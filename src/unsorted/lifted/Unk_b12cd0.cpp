// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_b12cd0_Self_98;
struct Unk_b12cd0_Self_f8;
struct Unk_b12cd0_Self_100;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u64 _0[0x13];
    Unk_b12cd0_Self_98* field_98;
    u8 _a0[0xc];
    u8 field_ac;
    u8 _ad[0x4b];
    Unk_b12cd0_Self_f8* field_f8;
    Unk_b12cd0_Self_100* field_100;
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_100, 0x100);
struct Unk_b12cd0_Self_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b12cd0_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b12cd0_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b12cd0_Self_100 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b12cd0_Self_100, field_48, 0x48);
struct Unk_b12cd0_Self_f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b12cd0_Self_f8, field_48, 0x48);
struct Unk_b12cd0_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b12cd0_Self_98, field_48, 0x48);
struct Unk_23cdd28_0 {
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
    u8 _8[0x40];
};
struct Unk_23cdd28_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23cdd28_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23cdd28 : Unk_23cdd28_0, Unk_23cdd28_48, Unk_23cdd28_50 {
    void vf0();
    Unk_23cdd28() {}
};

// 0x7100b12cd0
void Unk_b12cd0(void* a0) {
    new (a0) Unk_23cdd28;
    Unk_b12cd0_Self_100* p0 = static_cast<Unk_23f43c8*>(a0)->field_100;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b12cd0_Self_100_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_100 = nullptr;
    }
    Unk_b12cd0_Self_f8* p1 = static_cast<Unk_23f43c8*>(a0)->field_f8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b12cd0_Self_f8_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_f8 = nullptr;
    }
    if (static_cast<Unk_23f43c8*>(a0)->field_ac != 0) {
        static_cast<Unk_23f43c8*>(a0)->field_ac = 0;
    }
    Unk_b12cd0_Self_98* p2 = static_cast<Unk_23f43c8*>(a0)->field_98;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_b12cd0_Self_98_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_98 = nullptr;
    }
    static_cast<Unk_23f43c8*>(a0)->~Unk_23f43c8();
}
