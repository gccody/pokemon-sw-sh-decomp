// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23bb228_0 {
    virtual ~Unk_23bb228_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    u8 _8[0x40];
};
struct Unk_23bb228_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23bb228 : Unk_23bb228_0, Unk_23bb228_48 {
    ~Unk_23bb228();
    u8 _50[0x58];
};
struct Unk_8c85a0_Self_a8;
struct Unk_8c85a0_Self_b0;
struct Unk_8c85a0_Self_b8;
struct Unk_23bb318 : Unk_23bb228 {
    ~Unk_23bb318();
    virtual void vf5();
    virtual void vf6();
    static void operator delete(void*) {}
    Unk_8c85a0_Self_a8* field_a8;
    Unk_8c85a0_Self_b0* field_b0;
    Unk_8c85a0_Self_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_23bb318, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23bb318, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23bb318, field_b8, 0xb8);
struct Unk_8c85a0_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8c85a0_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8c85a0_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8c85a0_Self_b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8c85a0_Self_b0, field_48, 0x48);
struct Unk_8c85a0_Self_b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8c85a0_Self_b8, field_48, 0x48);
struct Unk_8c85a0_Self_a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8c85a0_Self_a8, field_48, 0x48);

// 0x71008c85a0
Unk_23bb318::~Unk_23bb318() {
    Unk_8c85a0_Self_b0* p0 = field_b0;
    field_b0 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8c85a0_Self_b0_48*>(&p0->field_48)->vf3();
    }
    Unk_8c85a0_Self_b8* p1 = field_b8;
    field_b8 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8c85a0_Self_b8_48*>(&p1->field_48)->vf3();
        Unk_8c85a0_Self_b8* p2 = field_b8;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_8c85a0_Self_b8_48*>(&p2->field_48)->vf3();
            field_b8 = nullptr;
        }
    }
    Unk_8c85a0_Self_b0* p3 = field_b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_8c85a0_Self_b0_48*>(&p3->field_48)->vf3();
        field_b0 = nullptr;
    }
    Unk_8c85a0_Self_a8* p4 = field_a8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_8c85a0_Self_a8_48*>(&p4->field_48)->vf3();
        field_a8 = nullptr;
    }
}
