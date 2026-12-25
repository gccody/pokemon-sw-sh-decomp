// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12e7fe0_Self_80;
struct Unk_12e7fe0_Self_88;
struct Unk_12e7fe0_Self {
    u8 _0[0x78];
    u32 field_78;
    u32 field_7c;
    Unk_12e7fe0_Self_80* field_80;
    Unk_12e7fe0_Self_88* field_88;
    u8 _90[0x8];
    void* field_98;
    void* field_a0;
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_12e7fe0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12e7fe0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_12e7fe0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12e7fe0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12e7fe0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12e7fe0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_12e7fe0_Self, field_a8, 0xa8);
struct Unk_12e7fe0_Self_88 {
    u8 _0[0x5e0];
    void* field_5e0;
    u8 _5e8[0x40];
    void* field_628;
    void* field_630;
    void* field_638;
};
PKMN_OFFSET_ASSERT(Unk_12e7fe0_Self_88, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_12e7fe0_Self_88, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_12e7fe0_Self_88, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_12e7fe0_Self_88, field_638, 0x638);
struct Unk_12e7fe0_Self_80_5e8;
struct Unk_12e7fe0_Self_80 {
    u8 _0[0x5e8];
    Unk_12e7fe0_Self_80_5e8* field_5e8;
    u8 _5f0[0x20];
    void* field_610;
    void* field_618;
    void* field_620;
    void* field_628;
    void* field_630;
    void* field_638;
    void* field_640;
    void* field_648;
    u32 field_650;
};
PKMN_OFFSET_ASSERT(Unk_12e7fe0_Self_80, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_12e7fe0_Self_80, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_12e7fe0_Self_80, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_12e7fe0_Self_80, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_12e7fe0_Self_80, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_12e7fe0_Self_80, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_12e7fe0_Self_80, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_12e7fe0_Self_80, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_12e7fe0_Self_80, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_12e7fe0_Self_80, field_650, 0x650);
struct Unk_12e7fe0_Self_80_5e8 {
    u8 _0[0x15];
    u8 field_15;
};
PKMN_OFFSET_ASSERT(Unk_12e7fe0_Self_80_5e8, field_15, 0x15);
void Unk_14e1a00(void*, bool);
void Unk_12d3d90(void*);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);

// 0x71012e7fe0
void Unk_12e7fe0(void* a0) {
    Unk_12e7fe0_Self* self = static_cast<Unk_12e7fe0_Self*>(a0);
    Unk_12e7fe0_Self_88* p0 = self->field_88;
    void* p1 = p0->field_628;
    Unk_14e1a00(p1, 0);
    void* p2 = p0->field_630;
    Unk_14e1a00(p2, 0);
    void* p3 = p0->field_5e0;
    Unk_14e1a00(p3, 0);
    void* p4 = p0->field_638;
    Unk_14e1a00(p4, 0);
    Unk_12e7fe0_Self_80* p5 = self->field_80;
    self->field_78 = 5;
    void* p6 = p5->field_610;
    Unk_14e1a00(p6, 0);
    void* p7 = p5->field_618;
    Unk_14e1a00(p7, 0);
    void* p8 = p5->field_648;
    Unk_14e1a00(p8, 0);
    void* p9 = p5->field_640;
    Unk_14e1a00(p9, 0);
    void* p10 = p5->field_638;
    Unk_14e1a00(p10, 0);
    void* p11 = p5->field_620;
    Unk_14e1a00(p11, 0);
    void* p12 = p5->field_628;
    Unk_14e1a00(p12, 0);
    Unk_12e7fe0_Self_80* p13 = self->field_80;
    u32 v0 = p13->field_650;
    if (v0 == 3) {
        Unk_12e7fe0_Self_80_5e8* p14 = p13->field_5e8;
        u8 v1 = p14->field_15;
        if (v1 != 0) {
            Unk_12d3d90(p14);
        }
    }
    void* p15 = p13->field_630;
    Unk_14e1a00(p15, 0);
    u32 v2 = self->field_7c;
    if (v2 != 4) {
        if (v2 != 1) {
            if (v2 == 0) {
                Unk_12e7fe0_Self_88* p16 = self->field_88;
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p16), 3);
                void* p17 = self->field_a8;
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p17), 2);
                return;
            }
            Unk_12e7fe0_Self_88* p18 = self->field_88;
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p18), 1);
            Unk_12e7fe0_Self_80* p19 = self->field_80;
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p19), 1);
            return;
        }
        Unk_12e7fe0_Self_88* p20 = self->field_88;
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p20), 3);
        void* p21 = self->field_98;
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p21), 2);
        return;
    }
    Unk_12e7fe0_Self_88* p22 = self->field_88;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p22), 3);
    void* p23 = self->field_a0;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p23), 2);
}
