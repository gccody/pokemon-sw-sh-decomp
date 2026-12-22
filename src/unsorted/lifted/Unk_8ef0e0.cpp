// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8ef0e0_Self_5f8 {
    u8 _0[0x60];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_8ef0e0_Self_5f8, field_60, 0x60);
struct Unk_8ef0e0_Self {
    u8 _0[0x5f8];
    Unk_8ef0e0_Self_5f8* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_8ef0e0_Self, field_5f8, 0x5f8);
struct Unk_8ef110_Self_600 {
    u8 _0[0x1dc];
    u32 field_1dc;
};
PKMN_OFFSET_ASSERT(Unk_8ef110_Self_600, field_1dc, 0x1dc);
struct Unk_8ef110_Self {
    u8 _0[0x600];
    Unk_8ef110_Self_600* field_600;
};
PKMN_OFFSET_ASSERT(Unk_8ef110_Self, field_600, 0x600);
struct Unk_8ef140_Self_600 {
    u8 _0[0x1dc];
    u32 field_1dc;
};
PKMN_OFFSET_ASSERT(Unk_8ef140_Self_600, field_1dc, 0x1dc);
struct Unk_8ef140_Self {
    u8 _0[0x600];
    Unk_8ef140_Self_600* field_600;
};
PKMN_OFFSET_ASSERT(Unk_8ef140_Self, field_600, 0x600);
void Unk_142aa00(void*);

// 0x71008ef0e0
bool Unk_8ef0e0(void* a0) {
    Unk_8ef0e0_Self* self = static_cast<Unk_8ef0e0_Self*>(a0);
    Unk_8ef0e0_Self_5f8* p0 = self->field_5f8;
    if (p0->field_60 == 0) {
        return true;
    }
    Unk_142aa00(p0);
    return true;
}

// 0x71008ef110
void Unk_8ef110(void* a0, u32 a1, u32 a2) {
    Unk_8ef110_Self* self = static_cast<Unk_8ef110_Self*>(a0);
    if (a1 - 1 > 1) {
        return;
    }
    Unk_8ef110_Self_600* p0 = self->field_600;
    p0->field_1dc = (a2 & 1) == 0 ? 2 : 1;
}

// 0x71008ef140
void Unk_8ef140(void* a0, u32 a1, bool a2) {
    Unk_8ef140_Self* self = static_cast<Unk_8ef140_Self*>(a0);
    if (a1 != 1) {
        return;
    }
    Unk_8ef140_Self_600* p0 = self->field_600;
    p0->field_1dc = (a2 & 1) == 0 ? 2 : 1;
}
