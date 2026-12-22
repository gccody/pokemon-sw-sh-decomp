// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_23f43c8_0 {
    virtual ~Unk_23f43c8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23f43c8_48 {
    virtual ~Unk_23f43c8_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_23f43c8_50 {
    virtual void vf6();
    virtual ~Unk_23f43c8_50() {}
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    ~Unk_23f43c8();
    u8 _58[0x18];
    u64 _70;
    u8 _78[0x20];
};
struct Unk_1200030_Self_98;
struct Unk_1200030_Self_a0;
struct Unk_1200030_Self_b0;
struct Unk_2422d48 : Unk_23f43c8 {
    ~Unk_2422d48();
    static void operator delete(void*) {}
    Unk_1200030_Self_98* field_98;
    Unk_1200030_Self_a0* field_a0;
    u64 field_a8;
    Unk_1200030_Self_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_2422d48, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2422d48, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2422d48, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2422d48, field_b0, 0xb0);
struct Unk_1200030_Self_98_8 {
    Unk_1200030_Self_98* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1200030_Self_98_8, field_0, 0x0);
struct Unk_1200030_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1200030_Self_98 {
    u64 _0[0x1];
    Unk_1200030_Self_98_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1200030_Self_98, field_8, 0x8);
struct Unk_1200030_Self_a0 {
    Unk_1200030_Self_98* field_0;
    Unk_1200030_Self_a0* field_8;
    u8 field_10[0x8];
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1200030_Self_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1200030_Self_a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1200030_Self_a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1200030_Self_a0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1200030_Self_a0, field_30, 0x30);

// 0x7101200030
Unk_2422d48::~Unk_2422d48() {
    Unk_1200030_Self_a0* p0 = reinterpret_cast<Unk_1200030_Self_a0*>(&field_98);
    u64 v0 = field_a8;
    if (v0 != 0) {
        Unk_1200030_Self_98* p1 = field_98;
        Unk_1200030_Self_a0* p2 = field_a0;
        p2->field_0->field_8 = p1->field_8;
        p1->field_8->field_0 = p2->field_0;
        field_a8 = 0;
        Unk_1200030_Self_a0* p3 = p2;
        while (p3 != p0) {
            Unk_1200030_Self_a0* p4 = p3->field_8;
            u64 v1 = p3->field_18;
            if (v1 != 0) {
                void* p5 = p3->field_30;
                memset(p3->field_10, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v1)(p5);
            }
            field_b0->vf3(p3, 0xa0, 0x10);
            p3 = p4;
        }
    }
}
