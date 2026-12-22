// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_118a330_Self_70;
struct Unk_118a330_Self_88;
struct Unk_118a330_Self_a0;
struct Unk_118a330_Self_b8;
struct Unk_118a330_Self_d0;
struct Unk_118a330_Self_d8;
struct Unk_241cec0_0 {
    virtual ~Unk_241cec0_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_241cec0_48 {
    virtual ~Unk_241cec0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_241cec0 : Unk_241cec0_0, Unk_241cec0_48 {
    ~Unk_241cec0();
    static void operator delete(void*) {}
    u8 _50[0x20];
    Unk_118a330_Self_70* field_70;
    Unk_118a330_Self_70* field_78;
    u64 field_80;
    Unk_118a330_Self_88* field_88;
    u8 _90[0x10];
    Unk_118a330_Self_a0* field_a0;
    Unk_118a330_Self_a0* field_a8;
    u64 field_b0;
    Unk_118a330_Self_b8* field_b8;
    u8 _c0[0x10];
    Unk_118a330_Self_d0* field_d0;
    Unk_118a330_Self_d8* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_241cec0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_241cec0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_241cec0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_241cec0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_241cec0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_241cec0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_241cec0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_241cec0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_241cec0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_241cec0, field_d8, 0xd8);
struct Unk_118a330_Self_d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_118a330_Self_d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_118a330_Self_d0* vf3();
};
struct Unk_118a330_Self_a0_m18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_118a330_Self_b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_118a330_Self_d0* vf3(void*, u64, u64);
};
struct Unk_118a330_Self_70_m20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_118a330_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_118a330_Self_a0 {};
struct Unk_118a330_Self_70 {};
struct Unk_118a330_Self_d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118a330_Self_d8, field_48, 0x48);
struct Unk_118a330_Self_d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118a330_Self_d0, field_48, 0x48);
struct Unk_118a330_Self_a0_m18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118a330_Self_a0_m18, field_48, 0x48);
struct Unk_118a330_Self_70_m20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118a330_Self_70_m20, field_48, 0x48);

// 0x710118a330
Unk_241cec0::~Unk_241cec0() {
    Unk_118a330_Self_d8* p0 = field_d8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_118a330_Self_d8_48*>(&p0->field_48)->vf3();
        field_d8 = nullptr;
    }
    Unk_118a330_Self_d0* p1 = field_d0;
    Unk_118a330_Self_d0* p2;
    if (p1 != nullptr) {
        Unk_118a330_Self_d0* r0 = reinterpret_cast<Unk_118a330_Self_d0_48*>(&p1->field_48)->vf3();
        field_d0 = nullptr;
        p2 = r0;
    } else {
        p2 = p1;
    }
    Unk_118a330_Self_a0* p3 = field_a0;
    Unk_118a330_Self_d0* p9;
    if (p3 != nullptr) {
        Unk_118a330_Self_a0* p4 = field_a8;
        if (p4 != p3) {
            Unk_118a330_Self_a0* p5 = p4;
            Unk_118a330_Self_a0* p6 = p4;
            do {
                Unk_118a330_Self_a0_m18* p7 =
                    *reinterpret_cast<Unk_118a330_Self_a0_m18**>(reinterpret_cast<u8*>(p6) - 0x18);
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_118a330_Self_a0_m18_48*>(&p7->field_48)->vf3();
                    *reinterpret_cast<Unk_118a330_Self_a0_m18**>(reinterpret_cast<u8*>(p5) - 0x18) =
                        nullptr;
                }
                p5 = reinterpret_cast<Unk_118a330_Self_a0*>(reinterpret_cast<u8*>(p6) - 0x18);
                p6 = reinterpret_cast<Unk_118a330_Self_a0*>(reinterpret_cast<u8*>(p6) - 0x18);
            } while (p3 != p6);
        }
        void* p8 = field_a0;
        field_a8 = p3;
        Unk_118a330_Self_d0* r1 = field_b8->vf3(p8, field_b0 - reinterpret_cast<u64>(p8), 8);
        p9 = r1;
    } else {
        p9 = p2;
    }
    Unk_118a330_Self_70* p10 = field_70;
    if (p10 != nullptr) {
        Unk_118a330_Self_70* p11 = field_78;
        if (p11 != p10) {
            Unk_118a330_Self_70* p12 = p11;
            Unk_118a330_Self_70* p13 = p11;
            do {
                Unk_118a330_Self_70_m20* p14 =
                    *reinterpret_cast<Unk_118a330_Self_70_m20**>(reinterpret_cast<u8*>(p13) - 0x20);
                if (p14 != nullptr) {
                    reinterpret_cast<Unk_118a330_Self_70_m20_48*>(&p14->field_48)->vf3();
                    *reinterpret_cast<Unk_118a330_Self_70_m20**>(reinterpret_cast<u8*>(p12) -
                                                                 0x20) = nullptr;
                }
                p12 = reinterpret_cast<Unk_118a330_Self_70*>(reinterpret_cast<u8*>(p13) - 0x20);
                p13 = reinterpret_cast<Unk_118a330_Self_70*>(reinterpret_cast<u8*>(p13) - 0x20);
            } while (p10 != p13);
        }
        void* p15 = field_70;
        field_78 = p10;
        field_88->vf3(p15, field_80 - reinterpret_cast<u64>(p15), 8);
        return;
    }
}
