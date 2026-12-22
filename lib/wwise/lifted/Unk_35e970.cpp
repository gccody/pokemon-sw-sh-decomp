// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <string.h>

struct Unk_35e970_Self {
    u64 _0[0x64];
    union { u8 field_320; struct { u8 : 5, field_320_5 : 1, : 2; }; };
};
PKMN_OFFSET_ASSERT(Unk_35e970_Self, field_320, 0x320);
struct Unk_2380d70_Base {
    virtual ~Unk_2380d70_Base();
    Unk_2380d70_Base();
    u64 field_8;
    u64 field_10;
    u32 field_18;
    u8 field_1c[0x10];
    u8 field_2c[0x14];
    u64 field_40;
    u32 field_48;
    u8 field_4c;
    u8 _4d[0x3];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_2380d70_Base, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2380d70_Base, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2380d70_Base, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2380d70_Base, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_2380d70_Base, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_2380d70_Base, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2380d70_Base, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2380d70_Base, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_2380d70_Base, field_50, 0x50);
struct Unk_2380d70 : Unk_2380d70_Base {
    ~Unk_2380d70();
    Unk_2380d70();
};
inline Unk_2380d70_Base::Unk_2380d70_Base() {
    field_50 = 0;
}

// 0x710035e970
void Unk_35e970(void* a0, bool a1) {
    Unk_35e970_Self* self = static_cast<Unk_35e970_Self*>(a0);
    self->field_320_5 = a1;
}

// 0x7100362e50
Unk_2380d70::Unk_2380d70() : Unk_2380d70_Base() {
    u8 v0 = field_4c;
    field_8 = 0;
    memset(field_1c, 0, 0x10);
    field_40 = 0;
    field_48 = 0;
    field_4c = v0 & 0x80 | 0x30;
    memset(field_2c, 0, 0x10);
    field_10 = 0;
    field_18 = 0;
}
