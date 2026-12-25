// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include "unsorted/registry/Unk_236d228.h"

struct Unk_e83430;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_1443640_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1443640_Self_18;
struct Unk_1443640_Self {
    u64 _0[0x3];
    Unk_1443640_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1443640_Self, field_18, 0x18);
struct Unk_1443640_Arg1 {
    u64 _0[0x3];
    Unk_1443640_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1443640_Arg1, field_18, 0x18);
struct Unk_1443640_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1443640_Self_18, field_48, 0x48);
struct Unk_1447cb0_Self_2b0;
struct Unk_1447cb0_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    Unk_1447cb0_Self_2b0* field_2b0;
    u8 _2b8[0x2ba0];
    u8 field_2e58;
};
PKMN_OFFSET_ASSERT(Unk_1447cb0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1447cb0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1447cb0_Self, field_2e58, 0x2e58);
struct Unk_1447cb0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1447cb0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1447cb0_Self_2b0, field_48, 0x48);
struct Unk_23f41d0_0 {
    virtual ~Unk_23f41d0_0() {}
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    u8 _8[0x40];
};
struct Unk_23f41d0_48 {
    virtual ~Unk_23f41d0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f41d0_50 {
    virtual void vf50_0();
    virtual ~Unk_23f41d0_50() {}
};
struct Unk_23f41d0 : Unk_23f41d0_0, Unk_23f41d0_48, Unk_23f41d0_50 {
    ~Unk_23f41d0();
    u8 _58[0x520];
};
struct Unk_144be50_Self_580;
struct Unk_243c458 : Unk_23f41d0 {
    ~Unk_243c458();
    static void operator delete(void*) {}
    u8 field_578[0x8];
    Unk_144be50_Self_580* field_580;
    u8 _588[0x8];
    u64 field_590;
};
PKMN_OFFSET_ASSERT(Unk_243c458, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_243c458, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_243c458, field_590, 0x590);
struct Unk_144be50_Self_580 {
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_243c338 {
    virtual ~Unk_243c338();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_243c338() {}
};
struct Unk_243c378 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_243c378() {}
};
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23daca0() {}
};
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_14ab040(u64, const u64&, bool);
extern u8 Unk_1f354c0 __attribute__((visibility("hidden")));
extern u64 Unk_27f0b08;

// 0x7101443640
u64 Unk_1443640(void* a0, void* a1) {
    Unk_1443640_Self* self = static_cast<Unk_1443640_Self*>(a0);
    Unk_1443640_Arg1* p1_ = static_cast<Unk_1443640_Arg1*>(a1);
    *reinterpret_cast<Unk_Block<0x18>*>(self) = *reinterpret_cast<Unk_Block<0x18>*>(p1_);
    Unk_1443640_Self_18* p0 = p1_->field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1443640_Self_18_48*>(&p0->field_48)->vf2();
    }
    Unk_1443640_Self_18* p1 = self->field_18;
    self->field_18 = p0;
    if (p1 == nullptr) {
        return 0;
    }
    return reinterpret_cast<Unk_1443640_Self_18_48*>(&p1->field_48)->vf3();
}

// 0x7101447cb0
void Unk_1447cb0(void* a0) {
    Unk_1447cb0_Self* self = static_cast<Unk_1447cb0_Self*>(a0);
    if (self->field_2e58 != 0) {
        self->field_2e58 = 0;
        void* p0 = self->field_100;
        u64 l0;
        l0 = 0x612ec8bbf7a12049;
        Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
        Unk_1447cb0_Self_2b0* p1 = self->field_2b0;
        if (p1 == nullptr) {
            Unk_14ab040(0, *reinterpret_cast<u64*>(&Unk_1f354c0), 0);
            return;
        }
        reinterpret_cast<Unk_1447cb0_Self_2b0_48*>(&p1->field_48)->vf2();
        Unk_14ab040(reinterpret_cast<u64>(p1), *reinterpret_cast<u64*>(&Unk_1f354c0), 0);
        reinterpret_cast<Unk_1447cb0_Self_2b0_48*>(&p1->field_48)->vf3();
    }
}

// 0x710144be50
Unk_243c458::~Unk_243c458() {
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_243c338;
    new (reinterpret_cast<u8*>(this) + 0x578) Unk_243c378;
    Unk_27f0b08 = 0;
    if (field_590 != 0) {
        field_580->vf23();
    }
    reinterpret_cast<Unk_236d228*>(field_578)->~Unk_236d228();
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_23daca0;
}
