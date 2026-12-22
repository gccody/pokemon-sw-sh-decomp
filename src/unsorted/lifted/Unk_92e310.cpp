// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0() {}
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_23f4660_48 {
    virtual ~Unk_23f4660_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4660_50() {}
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
};
struct Unk_23bf6a8 : Unk_23f4660 {
    ~Unk_23bf6a8();
    virtual void vf17();
    virtual void vf18();
    static void operator delete(void*) {}
};
struct Unk_92e310_S1;
struct Unk_92e310_S9;
struct Unk_92e310_S0 {
    u8 _0[0x6d8];
    Unk_92e310_S1* field_6d8;
    Unk_92e310_S9* field_6e0;
    u64 field_6e8;
    u64 field_6f0;
};
PKMN_OFFSET_ASSERT(Unk_92e310_S0, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_92e310_S0, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_92e310_S0, field_6e8, 0x6e8);
PKMN_OFFSET_ASSERT(Unk_92e310_S0, field_6f0, 0x6f0);
struct Unk_92e310_S7;
struct Unk_92e310_S6;
struct Unk_92e310_S4;
struct Unk_92e310_S2;
struct Unk_92e310_S1 {
    u8 _0[0x88];
    Unk_92e310_S7* field_88;
    u8 _90[0xe0];
    u64 field_170;
    Unk_92e310_S6* field_178;
    u64 field_180;
    u64 field_188;
    Unk_92e310_S4* field_190;
    Unk_92e310_S2* field_198;
};
PKMN_OFFSET_ASSERT(Unk_92e310_S1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_92e310_S1, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_92e310_S1, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_92e310_S1, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_92e310_S1, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_92e310_S1, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_92e310_S1, field_198, 0x198);
struct Unk_92e310_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_92e310_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_92e310_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_92e310_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_92e310_S9 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_92e310_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_92e310_S2, field_48, 0x48);
struct Unk_92e310_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_92e310_S4, field_48, 0x48);
struct Unk_92e310_S7 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_92e310_S7, field_48, 0x48);
struct Unk_23bf7b8 {
    virtual ~Unk_23bf7b8();
    virtual void vf2();
    Unk_23bf7b8() {}
};

// 0x710092e310
Unk_23bf6a8::~Unk_23bf6a8() {
    u64 v0 = 0;
    do {
        Unk_92e310_S0* p0 = reinterpret_cast<Unk_92e310_S0*>(reinterpret_cast<u8*>(this) + v0);
        Unk_92e310_S1* p1 = p0->field_6d8;
        p0->field_6d8 = nullptr;
        if (p1 != nullptr) {
            Unk_92e310_S2* p2 = p1->field_198;
            new (p1) Unk_23bf7b8;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_92e310_S3*>(&p2->field_48)->vf3();
                p1->field_198 = nullptr;
            }
            Unk_92e310_S4* p3 = p1->field_190;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_92e310_S5*>(&p3->field_48)->vf3();
                p1->field_190 = nullptr;
            }
            u64 v1 = p1->field_170;
            p1->field_170 = 0;
            if (v1 != 0) {
                p1->field_178->vf3(v1, p1->field_180, p1->field_188);
            }
            Unk_92e310_S7* p4 = p1->field_88;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_92e310_S8*>(&p4->field_48)->vf3();
                p1->field_88 = nullptr;
            }
            p0->field_6e0->vf3(p1, p0->field_6e8, p0->field_6f0);
        }
        v0 = v0 - 0x20;
    } while (v0 != static_cast<u64>(-192));
}
