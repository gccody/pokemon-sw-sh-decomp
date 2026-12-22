// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"

struct Unk_1789940_Pool;
struct Unk_5faec0_Block;
struct Unk_239b130_0 {
    virtual ~Unk_239b130_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239b130_48 {
    virtual ~Unk_239b130_48() {}
    virtual void vf3();
    virtual void vf4();
};
struct Unk_239b130 : Unk_239b130_0, Unk_239b130_48 {
    ~Unk_239b130();
    u8 _50[0x8];
};
struct Unk_60eb80_Self_a0;
struct Unk_60eb80_Self_b8;
struct Unk_60eb80_Self_d0;
struct Unk_60eb80_Self_e8;
struct Unk_60eb80_Self_100;
struct Unk_239c658 : Unk_239b130 {
    ~Unk_239c658();
    static void operator delete(void*) {}
    u8 field_58[0x40];
    u8 field_98[0x8];
    Unk_60eb80_Self_a0* field_a0;
    u8 _a8[0x10];
    Unk_60eb80_Self_b8* field_b8;
    Unk_60eb80_Self_b8* field_c0;
    u64 field_c8;
    Unk_60eb80_Self_d0* field_d0;
    u8 _d8[0x10];
    Unk_60eb80_Self_e8* field_e8;
    Unk_60eb80_Self_e8* field_f0;
    u64 field_f8;
    Unk_60eb80_Self_100* field_100;
};
PKMN_OFFSET_ASSERT(Unk_239c658, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239c658, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239c658, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239c658, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239c658, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239c658, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239c658, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239c658, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_239c658, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239c658, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239c658, field_100, 0x100);
struct Unk_60eb80_Self_e8_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_60eb80_Self_e8_0;
struct Unk_60eb80_Self_e8_20;
struct Unk_60eb80_Self_e8 {
    Unk_60eb80_Self_e8_0* field_0;
    u8 _8[0x18];
    Unk_60eb80_Self_e8_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_60eb80_Self_e8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_60eb80_Self_e8, field_20, 0x20);
struct Unk_60eb80_Self_e8_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_60eb80_Self_100 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_60eb80_Self_b8_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_60eb80_Self_b8_0;
struct Unk_60eb80_Self_b8 {
    Unk_60eb80_Self_b8_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_60eb80_Self_b8, field_0, 0x0);
struct Unk_60eb80_Self_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_60eb80_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_60eb80_Self_e8_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60eb80_Self_e8_20, field_48, 0x48);
struct Unk_60eb80_Self_e8_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60eb80_Self_e8_0, field_48, 0x48);
struct Unk_60eb80_Self_b8_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60eb80_Self_b8_0, field_48, 0x48);
struct Unk_60eb80_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60eb80_Self_a0, field_48, 0x48);
void Unk_1789a60(Unk_1789940_Pool*, void*);
void Unk_5f7130(Unk_5faec0_Block*);
void Unk_1789930_update(u64);
extern u8 Unk_2773708;
struct alignas(8) Unk_60eb80_E0 {
    ~Unk_60eb80_E0() {
        Unk_60eb80_Self_b8* p10 = reinterpret_cast<Unk_60eb80_Self_b8*>(this + 1);
        Unk_60eb80_Self_b8* p11 = reinterpret_cast<Unk_60eb80_Self_b8*>(this + 1);
        Unk_60eb80_Self_b8_0* p12 =
            reinterpret_cast<Unk_60eb80_Self_b8*>(reinterpret_cast<u8*>(p11) - 0x10)->field_0;
        Unk_60eb80_Self_b8* p13 =
            reinterpret_cast<Unk_60eb80_Self_b8*>(reinterpret_cast<u8*>(p11) - 0x10);
        if (p12 != nullptr) {
            reinterpret_cast<Unk_60eb80_Self_b8_0_48*>(&p12->field_48)->vf3();
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p10) - 0x10) = 0;
        }
    }
    u8 _0[0x10];
};
struct alignas(8) Unk_60eb80_E1 {
    ~Unk_60eb80_E1() {
        Unk_60eb80_Self_e8* p2 = reinterpret_cast<Unk_60eb80_Self_e8*>(this + 1);
        Unk_60eb80_Self_e8* p3 =
            reinterpret_cast<Unk_60eb80_Self_e8*>(reinterpret_cast<u8*>(p2) - 0x40);
        Unk_60eb80_Self_e8_20* p4 = p3->field_20;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_60eb80_Self_e8_20_48*>(&p4->field_48)->vf3();
            p3->field_20 = nullptr;
        }
        Unk_60eb80_Self_e8_0* p5 = p3->field_0;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_60eb80_Self_e8_0_48*>(&p5->field_48)->vf3();
            p3->field_0 = nullptr;
        }
    }
    u8 _0[0x40];
};

// 0x710060eb80
Unk_239c658::~Unk_239c658() {
    if (field_e8 != field_f0) {
        Unk_1789a60(reinterpret_cast<Unk_1789940_Pool*>(field_58), &Unk_2773708);
    }
    reinterpret_cast<std::vector<Unk_60eb80_E1, Unk_2771620_Allocator<Unk_60eb80_E1>>*>(&field_e8)
        ->~vector();
    reinterpret_cast<std::vector<Unk_60eb80_E0, Unk_2771620_Allocator<Unk_60eb80_E0>>*>(&field_b8)
        ->~vector();
    Unk_5f7130(reinterpret_cast<Unk_5faec0_Block*>(field_98));
    Unk_60eb80_Self_a0* p15 = field_a0;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_60eb80_Self_a0_48*>(&p15->field_48)->vf3();
        field_a0 = nullptr;
    }
    Unk_1789930_update(reinterpret_cast<u64>(field_58));
}
