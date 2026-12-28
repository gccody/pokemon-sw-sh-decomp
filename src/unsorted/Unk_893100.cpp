// Scope: common
//
// Reads the next part of a block (0x7100892fa0 adds one): a byte with the
// part's kind and how many u64s it has, then the u64s. Placeholder names:
// rename once the class is known.
#include <cstring>

#include <types.h>

struct Unk_892fa0_Block {
    u8 field_0;  // how much of field_6 is used, counted from 2
    u8 field_1;  // a bit for each kind it has
    u8 field_2;  // how many parts
    u8 field_3;
    u8 field_4;
    u8 field_5;  // a part didn't fit
    u8 field_6[0x3e2];
};
PKMN_OFFSET_ASSERT(Unk_892fa0_Block, field_6, 0x6);

// 0x7100892fa0: adds a part, unless there's one of its kind.
void Unk_892fa0(void* a0, u32 kind, void* data, u8 count) {
    Unk_892fa0_Block* self = static_cast<Unk_892fa0_Block*>(a0);
    if (self->field_0 == 0) {
        self->field_3 = 1;
        self->field_0 = 2;
    }
    if (self->field_1 & (1 << kind))
        return;
    const u64 pos = self->field_0;
    const u64 size = static_cast<u64>(count) * 8;
    const u64 end = size + 1 + pos;
    if (end <= 1000) {
        self->field_1 |= 1 << kind;
        const u8 head = count | kind << 5;
        ++self->field_2;
        u8* part = &self->field_6[pos];
        *part = head;
        memcpy(part + 1, data, size);
        self->field_0 = end;
    } else {
        self->field_5 = 1;
    }
}

// 0x7100893100
bool Unk_893100(const Unk_892fa0_Block* self, u32* pos, u8* kind, u8* count, void* out) {
    if (*pos == 0)
        *pos = 2;
    if (*pos >= self->field_0)
        return false;
    u8 head = self->field_6[*pos];
    *kind = (head >> 5) & 7;
    u8 n = head & 0x1f;
    u32 size = n * 8;
    *count = n;
    ++*pos;
    memcpy(out, &self->field_6[*pos], size);
    *pos += size;
    return true;
}
