// Scope: common
#include <types.h>

struct Unk_8ada60_Self {
    u8 _0[0x253c];
    u32 field_253c;
    u32 field_2540;
    u8 _2544[0x3];
    bool field_2547;
    bool field_2548;
    bool field_2549;
};
PKMN_OFFSET_ASSERT(Unk_8ada60_Self, field_253c, 0x253c);
PKMN_OFFSET_ASSERT(Unk_8ada60_Self, field_2547, 0x2547);

// 0x71008ada60
void Unk_8ada60(void* a0, u32 a1, u32 a2) {
    Unk_8ada60_Self* self = static_cast<Unk_8ada60_Self*>(a0);
    if (!self->field_2547)
        return;
    if (self->field_2548)
        return;
    self->field_253c = a1;
    self->field_2540 = a2;
    self->field_2548 = true;
    self->field_2549 = true;
}
