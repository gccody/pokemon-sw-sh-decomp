// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_82b800_Self {
    u8 _0[0x8];
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_82b800_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82b800_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_82b800_Self, field_18, 0x18);
struct Unk_82b830_S0 {
    u8 _0[0x8];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_82b830_S0, field_8, 0x8);
struct Unk_82b850_S0 {
    u8 _0[0x8];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_82b850_S0, field_8, 0x8);

// 0x710082b800
void Unk_82b800(void* a0) {
    Unk_82b800_Self* self = static_cast<Unk_82b800_Self*>(a0);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1e) = 0;
    self->field_10 = 0;
    self->field_18 = 0;
    self->field_8 = 0;
}

// 0x710082b830
void Unk_82b830(u64 a0, u8 a1) {
    if (a1 > 0x1d) {
        return;
    }
    reinterpret_cast<Unk_82b830_S0*>(a0 + static_cast<u64>(a1))->field_8 = 1;
}

// 0x710082b850
bool Unk_82b850(u64 a0, u8 a1) {
    if (a1 > 0x1d) {
        return false;
    }
    return reinterpret_cast<Unk_82b850_S0*>(a0 + static_cast<u64>(a1))->field_8 != 0;
}
