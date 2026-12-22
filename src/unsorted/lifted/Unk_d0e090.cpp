// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_23de150;
struct Unk_23e7b38;
struct Unk_d0e090_Self {
    u64 _0[0xa0];
    u8 field_500[0x10];
    u32 field_510;
    u32 field_514;
    u32 field_518;
    u8 _51c[0x4];
    u8 field_520[0x40];
    u64 field_560;
    u64 field_568;
    u64 field_570;
    bool field_578;
    u8 _579[0x3];
    u32 field_57c;
    u32 field_580;
};
PKMN_OFFSET_ASSERT(Unk_d0e090_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_d0e090_Self, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_d0e090_Self, field_514, 0x514);
PKMN_OFFSET_ASSERT(Unk_d0e090_Self, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_d0e090_Self, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_d0e090_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_d0e090_Self, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_d0e090_Self, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_d0e090_Self, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_d0e090_Self, field_57c, 0x57c);
PKMN_OFFSET_ASSERT(Unk_d0e090_Self, field_580, 0x580);
struct Unk_23dc940_0 {
    virtual ~Unk_23dc940_0() {}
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
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    u8 _8[0x40];
};
struct Unk_23dc940_48 {
    virtual ~Unk_23dc940_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_23dc940_50 {
    virtual void vf6();
    virtual ~Unk_23dc940_50() {}
};
struct Unk_23dc940 : Unk_23dc940_0, Unk_23dc940_48, Unk_23dc940_50 {
    ~Unk_23dc940();
    u8 _58[0x2f8];
    u64 _350;
    u8 _358[0x38];
};
struct Unk_ce9d50_Self_398_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ce9d50_Self_390_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_ce9d50_Self_390_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_ce9d50_Self_390_58, field_60, 0x60);
struct Unk_ce9d50_Self_390 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_ce9d50_Self_390_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_ce9d50_Self_390, field_58, 0x58);
struct Unk_ce9d50_Self_398 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ce9d50_Self_398, field_48, 0x48);
void Unk_d0e150(void*);
void Unk_c88ef0(void*);
struct Unk_23de150 : Unk_23dc940 {
    ~Unk_23de150() {
        Unk_ce9d50_Self_398* p0 = field_398;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_ce9d50_Self_398_48*>(&p0->field_48)->vf3();
            field_398 = nullptr;
        }
        Unk_ce9d50_Self_390* p1 = field_390;
        if (p1 != nullptr) {
            Unk_ce9d50_Self_390_58* p2 = p1->field_58;
            if (__atomic_fetch_sub(&p2->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
                p2->field_60 = 0;
                p1->vf3();
            }
            field_390 = nullptr;
        }
    }
    virtual void vf47();
    virtual void vf48();
    virtual bool vf49();
    static void operator delete(void*) {}
    Unk_ce9d50_Self_390* field_390;
    Unk_ce9d50_Self_398* field_398;
};
PKMN_OFFSET_ASSERT(Unk_23de150, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23de150, field_398, 0x398);
struct Unk_23e7b38 : Unk_23de150 {
    virtual void vf18();
    static void operator delete(void*) {}
};

// 0x7100d0e090
void Unk_d0e090(Unk_d0e090_Self* a0, u32 a1) {
    if (a1 != 0) {
        a0->field_57c = 1;
        a0->field_510 = a1;
        a0->field_514 = a1;
        return;
    }
    a0->field_518 = static_cast<u32>(-1);
    memset(a0->field_500, 0, 0x10);
    memset(a0->field_520, 0, 0x20);
    a0->field_560 = 0x3f800000;
    a0->field_568 = 0;
    a0->field_578 = false;
    a0->field_570 = 0x3f8000003f800000;
    a0->field_580 = 0;
    a0->field_57c = 0;
    a0->field_510 = a1;
    a0->field_514 = a1;
}

// 0x7100d0e100
void Unk_23e7b38::vf18() {
    u32 v0 = vf49();
    if (!(v0 != 0)) {
        return;
    }
    Unk_d0e150(this);
    Unk_c88ef0(this);
}
