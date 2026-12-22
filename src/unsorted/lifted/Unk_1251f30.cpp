// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7a3810;
struct Unk_1251f30_Result;
struct Unk_1251f30_Self_0_68_60_48;
struct Unk_1251f30_Self_0_68_60 {
    virtual Unk_1251f30_Result* vf0();
    u8 _8[0x40];
    Unk_1251f30_Self_0_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_1251f30_Self_0_68_60, field_48, 0x48);
struct Unk_1251f30_Self_0_68;
struct Unk_1251f30_Self_0 {
    u8 _0[0x68];
    Unk_1251f30_Self_0_68* field_68;
    u8 _70[0x8];
    void* field_78;
    u8 _80[0x8];
    void* field_88;
    u8 _90[0x40];
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u8 field_f0[0x480];
    u32 field_570;
};
PKMN_OFFSET_ASSERT(Unk_1251f30_Self_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1251f30_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1251f30_Self_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1251f30_Self_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1251f30_Self_0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1251f30_Self_0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1251f30_Self_0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1251f30_Self_0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1251f30_Self_0, field_570, 0x570);
struct Unk_1251f30_Self_0_68 {
    u8 _0[0x60];
    Unk_1251f30_Self_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1251f30_Self_0_68, field_60, 0x60);
struct Unk_1251f30_Self_0_68_60_48 {
    u8 _0[0x310];
    u64 field_310;
    u8 _318[0x18];
    u8 field_330[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1251f30_Self_0_68_60_48, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_1251f30_Self_0_68_60_48, field_330, 0x330);
struct Unk_1251f30_Result {
    Unk_1251f30_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1251f30_Result, field_0, 0x0);
struct Unk_2426780 {
    static Unk_1251f30_Result* Unk_GetType();
};
void Unk_124a7e0(void*);
void Unk_7a3810_call(const Unk_7a3810*, bool);

// 0x7101251f30
void Unk_1251f30(void* a0) {
    Unk_1251f30_Self_0** self = static_cast<Unk_1251f30_Self_0**>(a0);
    Unk_1251f30_Self_0* p0 = *self;
    Unk_1251f30_Self_0_68_60* p1 = p0->field_68->field_60;
    Unk_1251f30_Result* r0 = p1->vf0();
    Unk_1251f30_Result* r1 = Unk_2426780::Unk_GetType();
    Unk_1251f30_Result* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_1251f30_Result* p3 = p2->field_0;
        p2 = p3;
    }
    if (p1->field_48->field_310 != 0) {
        Unk_1251f30_Self_0_68_60* p4 = p0->field_68->field_60;
        Unk_1251f30_Result* r2 = p4->vf0();
        Unk_1251f30_Result* r3 = Unk_2426780::Unk_GetType();
        Unk_1251f30_Result* p5 = r2;
        for (;;) {
            if (p5 == r3) {
                break;
            }
            Unk_1251f30_Result* p6 = p5->field_0;
            p5 = p6;
        }
        Unk_1251f30_Self_0_68_60_48* p7 = p4->field_48;
        reinterpret_cast<void (*)(void*)>(p7->field_310)(p7->field_330);
    }
    Unk_124a7e0(p0->field_88);
    if (p0->field_570 == 4) {
        Unk_7a3810_call(static_cast<const Unk_7a3810*>(p0->field_78), false);
    }
    u64 v0 = p0->field_d8;
    if (v0 != 0) {
        p0->field_e0 = 0;
        p0->field_e8 = 0;
        p0->field_d0 = 0;
        p0->field_d8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0->field_f0);
    }
    p0->field_570 = 0xe;
}
