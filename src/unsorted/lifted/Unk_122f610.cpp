// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type;
struct Unk_122f610_Self_60_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_122f610_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122f610_Self_60;
struct Unk_122f610_Self_220;
struct Unk_122f610_Self_228;
struct Unk_122f610_Self {
    u64 _0[0xc];
    Unk_122f610_Self_60* field_60;
    u8 field_68[0x1b8];
    Unk_122f610_Self_220* field_220;
    Unk_122f610_Self_228* field_228;
    u64 field_230;
    u64 field_238;
};
PKMN_OFFSET_ASSERT(Unk_122f610_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_122f610_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_122f610_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_122f610_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_122f610_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_122f610_Self, field_238, 0x238);
struct Unk_122f610_Self_220_c0;
struct Unk_122f610_Self_220_c0_8 {
    Unk_122f610_Self_220_c0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_122f610_Self_220_c0_8, field_0, 0x0);
struct Unk_122f610_Self_220_c8;
struct Unk_122f610_Self_220_d8;
struct Unk_122f610_Self_220 {
    u64 _0[0xc];
    u8 field_60[0x60];
    Unk_122f610_Self_220_c0* field_c0;
    Unk_122f610_Self_220_c8* field_c8;
    u64 field_d0;
    Unk_122f610_Self_220_d8* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_122f610_Self_220, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_122f610_Self_220, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_122f610_Self_220, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_122f610_Self_220, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_122f610_Self_220, field_d8, 0xd8);
struct Unk_122f610_Self_220_c8_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122f610_Self_220_c8_10;
struct Unk_122f610_Self_220_c8 {
    Unk_122f610_Self_220_c0* field_0;
    Unk_122f610_Self_220_c8* field_8;
    Unk_122f610_Self_220_c8_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_122f610_Self_220_c8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_122f610_Self_220_c8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_122f610_Self_220_c8, field_10, 0x10);
struct Unk_122f610_Self_220_d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_122f610_Self_228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_122f610_S0;
struct Unk_122f610_S1 {
    u64 _0[0x7b];
    Unk_122f610_S0* field_3d8;
};
PKMN_OFFSET_ASSERT(Unk_122f610_S1, field_3d8, 0x3d8);
struct Unk_122f610_Self_220_c0 {
    u64 _0[0x1];
    Unk_122f610_Self_220_c0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_122f610_Self_220_c0, field_8, 0x8);
struct Unk_122f610_Self_60 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_122f610_Self_60, field_50, 0x50);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_122f610_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122f610_S0, field_48, 0x48);
struct Unk_122f610_Self_220_c8_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122f610_Self_220_c8_10, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_11bc8d0(void*);
void Unk_1231b50(void*);
void Unk_e7b610(void*);

// 0x710122f610
void Unk_122f610(void* a0) {
    Unk_122f610_Self* self = static_cast<Unk_122f610_Self*>(a0);
    Unk_122f610_Self_60_50* p0 =
        reinterpret_cast<Unk_122f610_Self_60_50*>(&self->field_60->field_50);
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_122f610_S0* p3 =
        reinterpret_cast<Unk_122f610_S1*>(reinterpret_cast<u64>(p0) - 0x50)->field_3d8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_122f610_S2*>(&p3->field_48)->vf2();
    }
    Unk_11bc8d0(p3);
    if (p3 != nullptr) {
        reinterpret_cast<Unk_122f610_S2*>(&p3->field_48)->vf3();
    }
    Unk_122f610_Self_220* p4 = self->field_220;
    self->field_220 = nullptr;
    if (p4 != nullptr) {
        Unk_122f610_Self_220_c8* p5 = reinterpret_cast<Unk_122f610_Self_220_c8*>(&p4->field_c0);
        if (p4->field_d0 != 0) {
            Unk_122f610_Self_220_c0* p6 = p4->field_c0;
            Unk_122f610_Self_220_c8* p7 = p4->field_c8;
            p7->field_0->field_8 = p6->field_8;
            p6->field_8->field_0 = p7->field_0;
            p4->field_d0 = 0;
            Unk_122f610_Self_220_c8* p8 = p7;
            while (p8 != p5) {
                Unk_122f610_Self_220_c8* p9 = p8->field_8;
                Unk_122f610_Self_220_c8_10* p10 = p8->field_10;
                if (p10 != nullptr) {
                    reinterpret_cast<Unk_122f610_Self_220_c8_10_48*>(&p10->field_48)->vf3();
                    p8->field_10 = nullptr;
                }
                p4->field_d8->vf3(p8, 0x18, 8);
                p8 = p9;
            }
        }
        Unk_1231b50(p4->field_60);
        Unk_1231b50(p4);
        self->field_228->vf3(p4, self->field_230, self->field_238);
    }
    Unk_e7b610(self->field_68);
}
