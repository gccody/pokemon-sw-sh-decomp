// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_d0edc0_Self_390;
struct Unk_d0edc0_Self_398;
struct Unk_23dc940 {
    ~Unk_23dc940();
    u64 _0[0x72];
    Unk_d0edc0_Self_390* field_390;
    Unk_d0edc0_Self_398* field_398;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_398, 0x398);
struct Unk_d0edc0_Self_398_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d0edc0_Self_390_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_d0edc0_Self_390_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_d0edc0_Self_390_58, field_60, 0x60);
struct Unk_d0edc0_Self_390 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_d0edc0_Self_390_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_d0edc0_Self_390, field_58, 0x58);
struct Unk_d0edc0_Self_398 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d0edc0_Self_398, field_48, 0x48);
struct Unk_23de150_0 {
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
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    u8 _8[0x40];
};
struct Unk_23de150_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23de150_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23de150 : Unk_23de150_0, Unk_23de150_48, Unk_23de150_50 {
    void vf0();
    Unk_23de150() {}
};

// 0x7100d0edc0
void Unk_d0edc0(void* a0) {
    new (a0) Unk_23de150;
    Unk_d0edc0_Self_398* p0 = static_cast<Unk_23dc940*>(a0)->field_398;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d0edc0_Self_398_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_398 = nullptr;
    }
    Unk_d0edc0_Self_390* p1 = static_cast<Unk_23dc940*>(a0)->field_390;
    if (p1 != nullptr) {
        Unk_d0edc0_Self_390_58* p2 = p1->field_58;
        if (__atomic_fetch_sub(&p2->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p2->field_60 = 0;
            p1->vf3();
        }
        static_cast<Unk_23dc940*>(a0)->field_390 = nullptr;
    }
    static_cast<Unk_23dc940*>(a0)->~Unk_23dc940();
}
