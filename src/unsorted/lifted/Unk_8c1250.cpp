// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_8c1250_Self_a0;
struct Unk_8c1250_Self_a8;
struct Unk_8c1250_Self_b0;
struct Unk_23bb228 {
    ~Unk_23bb228();
    u64 _0[0x14];
    Unk_8c1250_Self_a0* field_a0;
    Unk_8c1250_Self_a8* field_a8;
    Unk_8c1250_Self_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_23bb228, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23bb228, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23bb228, field_b0, 0xb0);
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
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8c1250_Self_a8, field_48, 0x48);
struct Unk_8c1250_Self_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8c1250_Self_b0, field_48, 0x48);
struct Unk_8c1250_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8c1250_Self_a0, field_48, 0x48);
struct Unk_23bab20_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23bab20_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23bab20 : Unk_23bab20_0, Unk_23bab20_48 {
    void vf0();
    Unk_23bab20() {}
};

// 0x71008c1250
void Unk_8c1250(void* a0) {
    new (a0) Unk_23bab20;
    Unk_8c1250_Self_a8* p0 = static_cast<Unk_23bb228*>(a0)->field_a8;
    static_cast<Unk_23bb228*>(a0)->field_a8 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8c1250_Self_a8_48*>(&p0->field_48)->vf3();
    }
    Unk_8c1250_Self_b0* p1 = static_cast<Unk_23bb228*>(a0)->field_b0;
    static_cast<Unk_23bb228*>(a0)->field_b0 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8c1250_Self_b0_48*>(&p1->field_48)->vf3();
        Unk_8c1250_Self_b0* p2 = static_cast<Unk_23bb228*>(a0)->field_b0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_8c1250_Self_b0_48*>(&p2->field_48)->vf3();
            static_cast<Unk_23bb228*>(a0)->field_b0 = nullptr;
        }
    }
    Unk_8c1250_Self_a8* p3 = static_cast<Unk_23bb228*>(a0)->field_a8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_8c1250_Self_a8_48*>(&p3->field_48)->vf3();
        static_cast<Unk_23bb228*>(a0)->field_a8 = nullptr;
    }
    Unk_8c1250_Self_a0* p4 = static_cast<Unk_23bb228*>(a0)->field_a0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_8c1250_Self_a0_48*>(&p4->field_48)->vf3();
        static_cast<Unk_23bb228*>(a0)->field_a0 = nullptr;
    }
    static_cast<Unk_23bb228*>(a0)->~Unk_23bb228();
}
