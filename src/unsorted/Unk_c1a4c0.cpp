// Scope: common
#include <types.h>
struct Unk_c1a4c0_Self_88;
struct Unk_c1a4c0_Self_90;
struct Unk_c1a4c0_Self {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0x4];
    Unk_c1a4c0_Self_88* field_88;
    Unk_c1a4c0_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_c1a4c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c1a4c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c1a4c0_Self, field_90, 0x90);
struct Unk_239a418_Type;
struct Unk_c1a4c0_Self_88_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_c1a4c0_S0 {
    u64 _0[0x28];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_c1a4c0_S0, field_140, 0x140);
struct Unk_c1a4c0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(bool);
};
struct Unk_c1a4c0_Self_90 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_c1a4c0_Self_90, field_50, 0x50);
struct Unk_c1a4c0_Self_88 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_c1a4c0_Self_88, field_50, 0x50);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_239bd80 {
    static Unk_239a418_Type* Unk_GetType();
};

// 0x7100c1a4c0
void Unk_c1a4c0(void* a0, u32 a1) {
    Unk_c1a4c0_Self* self = static_cast<Unk_c1a4c0_Self*>(a0);
    u32 v0 = self->field_80;
    Unk_c1a4c0_Self_88_50* p3;
    Unk_c1a4c0_S0* p4;
    switch (v0) {
        case 1: {
            Unk_c1a4c0_Self_90* p5 = self->field_90;
            Unk_239a418_Type* r2 = reinterpret_cast<Unk_c1a4c0_Self_88_50*>(&p5->field_50)->vf0();
            Unk_239a418_Type* r3 = Unk_239bd80::Unk_GetType();
            Unk_239a418_Type* p6 = r2;
            for (;;) {
                if (p6 == r3) {
                    break;
                }
                Unk_239a418_Type* p7 = p6->field_0;
                p6 = p7;
            }
            p3 = reinterpret_cast<Unk_c1a4c0_Self_88_50*>(&p5->field_50);
            p4 = reinterpret_cast<Unk_c1a4c0_S0*>(reinterpret_cast<u64>(p3) - 0x50);
            break;
        }
        default: {
            p4 = nullptr;
            break;
        }
        case 0:
        case 2:
        case 3:
        case 4:
        case 5: {
            Unk_c1a4c0_Self_88* p0 = self->field_88;
            Unk_239a418_Type* r0 = reinterpret_cast<Unk_c1a4c0_Self_88_50*>(&p0->field_50)->vf0();
            Unk_239a418_Type* r1 = Unk_239bd80::Unk_GetType();
            Unk_239a418_Type* p1 = r0;
            for (;;) {
                if (p1 == r1) {
                    break;
                }
                Unk_239a418_Type* p2 = p1->field_0;
                p1 = p2;
            }
            p3 = reinterpret_cast<Unk_c1a4c0_Self_88_50*>(&p0->field_50);
            p4 = reinterpret_cast<Unk_c1a4c0_S0*>(reinterpret_cast<u64>(p3) - 0x50);
            break;
        }
    }
    p4->field_140 = a1;
    u32 v1 = self->field_80;
    bool v2;
    if (v1 == 0 || v1 == 3 || v1 == 5) {
        v2 = false;
    } else if (v1 <= 5) {
        v2 = true;
    } else {
        return;
    }
    Unk_c1a4c0_Self_88_50* p11;
    Unk_c1a4c0_S1* p12;
    switch (v1) {
        case 1: {
            Unk_c1a4c0_Self_90* p8 = self->field_90;
            Unk_239a418_Type* r4 = reinterpret_cast<Unk_c1a4c0_Self_88_50*>(&p8->field_50)->vf0();
            Unk_239a418_Type* r5 = Unk_239bd80::Unk_GetType();
            Unk_239a418_Type* p9 = r4;
            for (;;) {
                if (p9 == r5) {
                    break;
                }
                Unk_239a418_Type* p10 = p9->field_0;
                p9 = p10;
            }
            p11 = reinterpret_cast<Unk_c1a4c0_Self_88_50*>(&p8->field_50);
            p12 = reinterpret_cast<Unk_c1a4c0_S1*>(reinterpret_cast<u64>(p11) - 0x50);
            break;
        }
        case 0:
        case 2:
        case 3:
        case 4:
        case 5: {
            Unk_c1a4c0_Self_88* p13 = self->field_88;
            Unk_239a418_Type* r6 = reinterpret_cast<Unk_c1a4c0_Self_88_50*>(&p13->field_50)->vf0();
            Unk_239a418_Type* r7 = Unk_239bd80::Unk_GetType();
            Unk_239a418_Type* p14 = r6;
            for (;;) {
                if (p14 == r7) {
                    break;
                }
                Unk_239a418_Type* p15 = p14->field_0;
                p14 = p15;
            }
            p11 = reinterpret_cast<Unk_c1a4c0_Self_88_50*>(&p13->field_50);
            p12 = reinterpret_cast<Unk_c1a4c0_S1*>(reinterpret_cast<u64>(p11) - 0x50);
            break;
        }
        default: {
            p12 = nullptr;
            break;
        }
    }
    p12->vf13(v2);
}
