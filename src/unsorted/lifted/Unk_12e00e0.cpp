// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12e00e0_Self_80;
struct Unk_12e00e0_Self_98;
struct Unk_12e00e0_Self {
    u8 _0[0x78];
    u32 field_78;
    u32 field_7c;
    Unk_12e00e0_Self_80* field_80;
    void* field_88;
    void* field_90;
    Unk_12e00e0_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_12e00e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12e00e0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_12e00e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12e00e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12e00e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12e00e0_Self, field_98, 0x98);
struct Unk_12e00e0_Self_80_5e8 {
    u8 _0[0x84];
    u8 field_84;
};
PKMN_OFFSET_ASSERT(Unk_12e00e0_Self_80_5e8, field_84, 0x84);
struct Unk_12e00e0_Self_80_608 {
    u8 _0[0x84];
    u8 field_84;
};
PKMN_OFFSET_ASSERT(Unk_12e00e0_Self_80_608, field_84, 0x84);
struct Unk_12e00e0_Self_80_628 {
    u8 _0[0x84];
    u8 field_84;
};
PKMN_OFFSET_ASSERT(Unk_12e00e0_Self_80_628, field_84, 0x84);
struct Unk_12e00e0_Self_98 {
    u8 _0[0x5e0];
    void* field_5e0;
    u8 _5e8[0x28];
    void* field_610;
    void* field_618;
    void* field_620;
    void* field_628;
    u8 _630[0x8];
    void* field_638;
    void* field_640;
    void* field_648;
};
PKMN_OFFSET_ASSERT(Unk_12e00e0_Self_98, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_12e00e0_Self_98, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_12e00e0_Self_98, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_12e00e0_Self_98, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_12e00e0_Self_98, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_12e00e0_Self_98, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_12e00e0_Self_98, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_12e00e0_Self_98, field_648, 0x648);
struct Unk_12e00e0_Self_80 {
    u8 _0[0x5e8];
    Unk_12e00e0_Self_80_5e8* field_5e8;
    u8 _5f0[0x18];
    Unk_12e00e0_Self_80_608* field_608;
    u8 _610[0x18];
    Unk_12e00e0_Self_80_628* field_628;
};
PKMN_OFFSET_ASSERT(Unk_12e00e0_Self_80, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_12e00e0_Self_80, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_12e00e0_Self_80, field_628, 0x628);
void Unk_14e1a00(void*, bool);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);

// 0x71012e00e0
void Unk_12e00e0(void* a0) {
    Unk_12e00e0_Self* self = static_cast<Unk_12e00e0_Self*>(a0);
    self->field_78 = 4;
    Unk_12e00e0_Self_98* p0 = self->field_98;
    void* p1 = p0->field_5e0;
    Unk_14e1a00(p1, 0);
    Unk_12e00e0_Self_98* p2 = self->field_98;
    void* p3 = p2->field_610;
    Unk_14e1a00(p3, 0);
    void* p4 = p2->field_618;
    Unk_14e1a00(p4, 0);
    void* p5 = p2->field_648;
    Unk_14e1a00(p5, 0);
    void* p6 = p2->field_640;
    Unk_14e1a00(p6, 0);
    void* p7 = p2->field_638;
    Unk_14e1a00(p7, 0);
    void* p8 = p2->field_620;
    Unk_14e1a00(p8, 0);
    void* p9 = p2->field_628;
    Unk_14e1a00(p9, 0);
    Unk_12e00e0_Self_80* p10 = self->field_80;
    Unk_12e00e0_Self_80_5e8* p11 = p10->field_5e8;
    p11->field_84 = 1;
    Unk_12e00e0_Self_80_608* p12 = p10->field_608;
    p12->field_84 = 1;
    Unk_12e00e0_Self_80_628* p13 = p10->field_628;
    p13->field_84 = 1;
    u32 v0 = self->field_7c;
    if (v0 != 2) {
        if (v0 == 0) {
            Unk_12e00e0_Self_80* p14 = self->field_80;
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p14), 3);
            void* p15 = self->field_88;
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p15), 2);
            return;
        }
        Unk_12e00e0_Self_80* p16 = self->field_80;
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p16), 1);
        Unk_12e00e0_Self_98* p17 = self->field_98;
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p17), 1);
        return;
    }
    Unk_12e00e0_Self_80* p18 = self->field_80;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p18), 3);
    void* p19 = self->field_90;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p19), 2);
}
