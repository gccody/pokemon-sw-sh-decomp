// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12def10_Self_80;
struct Unk_12def10_Self {
    u8 _0[0x78];
    u32 field_78;
    u32 field_7c;
    Unk_12def10_Self_80* field_80;
    void* field_88;
    void* field_90;
    void* field_98;
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_12def10_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12def10_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_12def10_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12def10_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12def10_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12def10_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12def10_Self, field_a0, 0xa0);
struct Unk_12def10_Self_80 {
    u8 _0[0x610];
    void* field_610;
    void* field_618;
    void* field_620;
    void* field_628;
    u8 _630[0x8];
    void* field_638;
    void* field_640;
    void* field_648;
};
PKMN_OFFSET_ASSERT(Unk_12def10_Self_80, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_12def10_Self_80, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_12def10_Self_80, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_12def10_Self_80, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_12def10_Self_80, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_12def10_Self_80, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_12def10_Self_80, field_648, 0x648);
void Unk_12d1f00(void*, u32, bool);
void Unk_14e1a00(void*, bool);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);

// 0x71012def10
void Unk_12def10(void* a0) {
    Unk_12def10_Self* self = static_cast<Unk_12def10_Self*>(a0);
    self->field_78 = 5;
    Unk_12def10_Self_80* p0 = self->field_80;
    Unk_12d1f00(p0, 4, 0);
    Unk_12def10_Self_80* p1 = self->field_80;
    void* p2 = p1->field_610;
    Unk_14e1a00(p2, 0);
    void* p3 = p1->field_618;
    Unk_14e1a00(p3, 0);
    void* p4 = p1->field_648;
    Unk_14e1a00(p4, 0);
    void* p5 = p1->field_640;
    Unk_14e1a00(p5, 0);
    void* p6 = p1->field_638;
    Unk_14e1a00(p6, 0);
    void* p7 = p1->field_620;
    Unk_14e1a00(p7, 0);
    void* p8 = p1->field_628;
    Unk_14e1a00(p8, 0);
    u32 v0 = self->field_7c;
    if (v0 != 3) {
        if (v0 != 2) {
            if (v0 == 0) {
                void* p9 = self->field_88;
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p9), 3);
                void* p10 = self->field_a0;
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p10), 2);
                return;
            }
            void* p11 = self->field_88;
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p11), 1);
            Unk_12def10_Self_80* p12 = self->field_80;
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p12), 1);
            return;
        }
        void* p13 = self->field_88;
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p13), 3);
        void* p14 = self->field_90;
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p14), 2);
        return;
    }
    void* p15 = self->field_88;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p15), 3);
    void* p16 = self->field_98;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p16), 2);
}
