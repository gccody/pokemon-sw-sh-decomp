// Scope: common
#include <cstring>

#include "types.h"

struct Unk_8505a0;
struct Unk_8505c0;
void Unk_8505a0_set(Unk_8505a0* self);
void Unk_8505c0_set(Unk_8505c0* self);

// Reads data blocks (Unk_892e60 has their format). Each client has its own
// position in the data, and its own values.
struct Unk_7d1790_Reader {
    const u8* field_0;
    u32 field_8 : 31;  // the size
    u32 field_b : 1;   // the rest can't be read
    u32 field_c[5];    // each client's position
    u64 field_20[5][8];
};
PKMN_SIZE_ASSERT(Unk_7d1790_Reader, 0x160);
PKMN_OFFSET_ASSERT(Unk_7d1790_Reader, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_7d1790_Reader, field_20, 0x20);

// The first byte of an entry's part.
struct Unk_892c60_Part {
    u8 count : 5;  // of 8 bytes each
    u8 client : 3;
};
PKMN_SIZE_ASSERT(Unk_892c60_Part, 1);

// Reads on until there's an entry with values for `client`, and returns them.
// 0x7100892c60
const u64* Unk_892c60(Unk_7d1790_Reader* self, u8 client, u8* count, bool* flag, bool* done) {
    *done = false;
    if (!self->field_b) {
        u32& pos = self->field_c[client];
        do {
            if (pos >= self->field_8)
                break;
            const u8 head = self->field_0[pos];
            *flag = head >> 7;
            ++pos;
            if (pos > self->field_8)
                break;
            const u8 kind = (head >> 4) & 7;
            if (kind == 1) {
                const u8 parts = head & 0xf;
                if (parts == 0 || parts > 5)
                    break;
                const u64* found = nullptr;
                for (u32 i = 0; i < parts; ++i) {
                    const Unk_892c60_Part part =
                        reinterpret_cast<const Unk_892c60_Part&>(self->field_0[pos++]);
                    if (pos >= self->field_8)
                        break;
                    if (part.client != client) {
                        pos += part.count * 8;
                    } else {
                        const u8 n = part.count;
                        memcpy(self->field_20[client], &self->field_0[pos], sizeof(u64) * n);
                        pos += n * 8;
                        *count = n;
                        found = self->field_20[client];
                    }
                }
                if (found != nullptr)
                    return found;
            } else if (kind == 2) {
                *done = true;
            } else if (kind == 3) {
                Unk_8505a0_set(reinterpret_cast<Unk_8505a0*>(self->field_20[client]));
                *count = 1;
                *flag = false;
                return self->field_20[client];
            } else {
                break;
            }
        } while (pos < self->field_8);
        self->field_b = true;
    }
    Unk_8505c0_set(reinterpret_cast<Unk_8505c0*>(self->field_20[client]));
    *count = 1;
    *flag = false;
    return self->field_20[client];
}
