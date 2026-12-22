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
    u8 _50[0x50];
};
struct Unk_8c1250_Self_a0;
struct Unk_8c1250_Self_a8;
struct Unk_8c1250_Self_b0;
struct Unk_23bab20 : Unk_23bb228 {
    ~Unk_23bab20();
    virtual void vf5();
    virtual void vf6();
    static void operator delete(void*) {}
    Unk_8c1250_Self_a0* field_a0;
    Unk_8c1250_Self_a8* field_a8;
    Unk_8c1250_Self_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_23bab20, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23bab20, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23bab20, field_b0, 0xb0);
struct Unk_8c1250_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8c1250_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8c1250_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8c1250_Self_a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8c1250_Self_a8, field_48, 0x48);
struct Unk_8c1250_Self_b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8c1250_Self_b0, field_48, 0x48);
struct Unk_8c1250_Self_a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8c1250_Self_a0, field_48, 0x48);

// 0x71008c1250
Unk_23bab20::~Unk_23bab20() {
    Unk_8c1250_Self_a8* p0 = field_a8;
    field_a8 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8c1250_Self_a8_48*>(&p0->field_48)->vf3();
    }
    Unk_8c1250_Self_b0* p1 = field_b0;
    field_b0 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8c1250_Self_b0_48*>(&p1->field_48)->vf3();
        Unk_8c1250_Self_b0* p2 = field_b0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_8c1250_Self_b0_48*>(&p2->field_48)->vf3();
            field_b0 = nullptr;
        }
    }
    Unk_8c1250_Self_a8* p3 = field_a8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_8c1250_Self_a8_48*>(&p3->field_48)->vf3();
        field_a8 = nullptr;
    }
    Unk_8c1250_Self_a0* p4 = field_a0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_8c1250_Self_a0_48*>(&p4->field_48)->vf3();
        field_a0 = nullptr;
    }
}
