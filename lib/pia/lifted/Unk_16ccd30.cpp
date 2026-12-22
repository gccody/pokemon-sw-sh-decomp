// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16ccd30_Self_10;
struct Unk_16ccd30_Self {
    u8 _0[0x8];
    u8 field_8[0x8];
    Unk_16ccd30_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16ccd30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ccd30_Self, field_10, 0x10);
struct Unk_16ccd30_Self_10 {
    u8 _0[0x8];
    Unk_16ccd30_Self_10* field_8;
    u8 field_10[0x8];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16ccd30_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ccd30_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16ccd30_Self_10, field_18, 0x18);
struct Unk_16ce790_Self {
    u8 _0[0x38];
    u16 field_38;
};
PKMN_OFFSET_ASSERT(Unk_16ce790_Self, field_38, 0x38);
bool Unk_16cc2f0(void*, void*);
void Unk_16cb5b0(void*);

// 0x71016ccd30
void* Unk_16ccd30(void* a0, void* a1) {
    Unk_16ccd30_Self* self = static_cast<Unk_16ccd30_Self*>(a0);
    Unk_16ccd30_Self_10* p0 = self->field_10;
    if (p0 == reinterpret_cast<Unk_16ccd30_Self_10*>(self->field_8)) {
        return nullptr;
    }
    Unk_16ccd30_Self_10* p1 = p0;
    for (;;) {
        if (Unk_16cc2f0(p1->field_18, a1)) {
            break;
        }
        Unk_16ccd30_Self_10* p2 = p1->field_8;
        if (p2 == reinterpret_cast<Unk_16ccd30_Self_10*>(self->field_8)) {
            return nullptr;
        }
        p1 = p2;
    }
    return p1->field_10;
}

// 0x71016ce790
bool Unk_16ce790(void* a0) {
    Unk_16ce790_Self* self = static_cast<Unk_16ce790_Self*>(a0);
    Unk_16cb5b0(self);
    self->field_38 = 0;
    return true;
}
