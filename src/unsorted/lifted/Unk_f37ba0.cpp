// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_f26620;
struct Unk_f36020;
struct Unk_f37ba0_Self_68;
struct Unk_f37ba0_Self_88;
struct Unk_f37ba0_Self {
    u8 _0[0x68];
    Unk_f37ba0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x4];
    Unk_f37ba0_Self_88* field_88;
    void* field_90;
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_f37ba0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f37ba0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f37ba0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f37ba0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f37ba0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f37ba0_Self, field_98, 0x98);
struct Unk_f37ba0_Result;
struct Unk_f37ba0_Self_68_60_10;
struct Unk_f37ba0_Self_68_60 {
    virtual Unk_f37ba0_Result* vf0();
    u8 _8[0x8];
    Unk_f37ba0_Self_68_60_10* field_10;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_f37ba0_Self_68_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f37ba0_Self_68_60, field_18, 0x18);
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_f37ba0_Self_68 {
    u8 _0[0x60];
    Unk_f37ba0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f37ba0_Self_68, field_60, 0x60);
struct Unk_f37ba0_Self_68_60_10 {
    u8 _0[0x4];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_f37ba0_Self_68_60_10, field_4, 0x4);
struct Unk_f37ba0_Self_88 {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f37ba0_Self_88, field_2b0, 0x2b0);
struct Unk_f37ba0_Result {
    Unk_f37ba0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f37ba0_Result, field_0, 0x0);
struct Unk_23fbb10 {
    static Unk_f37ba0_Result* Unk_GetType();
};
void Unk_f36020_set(const Unk_f36020*, bool);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_f26620_call(const Unk_f26620*);
void Unk_f269e0(void*, u32);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);

// 0x7100f37ba0
void Unk_f37ba0(void* a0) {
    Unk_f37ba0_Self* self = static_cast<Unk_f37ba0_Self*>(a0);
    self->field_7c = 3;
    Unk_f36020_set(static_cast<const Unk_f36020*>(self->field_90), false);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_90), self->field_80 != 5 ? 3 : 1);
    Unk_f26620_call(reinterpret_cast<const Unk_f26620*>(self->field_88));
    Unk_f269e0(self->field_98, 3);
    Unk_f37ba0_Self_68_60* p0 = self->field_68->field_60;
    Unk_f37ba0_Result* r0 = p0->vf0();
    Unk_f37ba0_Result* r1 = Unk_23fbb10::Unk_GetType();
    Unk_f37ba0_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_f37ba0_Result* p2 = p1->field_0;
        p1 = p2;
    }
    if (p0->field_10->field_4 != 1) {
        return;
    }
    Unk_f37ba0_Self_68_60* p3 = self->field_68->field_60;
    Unk_f37ba0_Result* r2 = p3->vf0();
    Unk_f37ba0_Result* r3 = Unk_23fbb10::Unk_GetType();
    Unk_f37ba0_Result* p4 = r2;
    for (;;) {
        if (p4 == r3) {
            break;
        }
        Unk_f37ba0_Result* p5 = p4->field_0;
        p4 = p5;
    }
    if (p3->field_18 == 0) {
        return;
    }
    Unk_f37ba0_Self_68_60* p6 = self->field_68->field_60;
    Unk_f37ba0_Result* r4 = p6->vf0();
    Unk_f37ba0_Result* r5 = Unk_23fbb10::Unk_GetType();
    Unk_f37ba0_Result* p7 = r4;
    for (;;) {
        if (p7 == r5) {
            break;
        }
        Unk_f37ba0_Result* p8 = p7->field_0;
        p7 = p8;
    }
    p6->field_18 = 0;
    Unk_f37ba0_Self_88* p9 = self->field_88;
    u64 l0;
    l0 = 0x40a8bb4b5ca6074e;
    Unk_14aad40_Result* r6 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p9->field_2b0), *&l0);
    r6->field_58 |= 1;
}
