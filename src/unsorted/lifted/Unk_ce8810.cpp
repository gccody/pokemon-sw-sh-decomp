// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_ce8810_Return;
struct Unk_ce9de0_Self_390;
struct Unk_ce9de0_Self_398;
struct Unk_23dc940 {
    Unk_ce8810_Return vf34(Unk_239a418_Allocator*);
    ~Unk_23dc940();
    u64 _0[0x72];
    Unk_ce9de0_Self_390* field_390;
    Unk_ce9de0_Self_398* field_398;
    u8 _3a0[0x90];
    u64 field_430;
    u64 field_438;
    u64 field_440;
    u64 field_448;
    u32 field_450;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_450, 0x450);
struct Unk_ce8810_Return_0 {
    u64 _0[0x14];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u16 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_ce8810_Return_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_ce8810_Return_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_ce8810_Return_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ce8810_Return_0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ce8810_Return_0, field_c0, 0xc0);
struct Unk_ce8810_Return {
    Unk_ce8810_Return() {}
    Unk_ce8810_Return(const Unk_ce8810_Return&);
    Unk_ce8810_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ce8810_Return, field_0, 0x0);
struct Unk_ce9de0_Self_398_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ce9de0_Self_390_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_ce9de0_Self_390_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_ce9de0_Self_390_58, field_60, 0x60);
struct Unk_ce9de0_Self_390 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_ce9de0_Self_390_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_ce9de0_Self_390, field_58, 0x58);
struct Unk_ce9de0_Self_398 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ce9de0_Self_398, field_48, 0x48);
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

// 0x7100ce8810
Unk_ce8810_Return Unk_ce8810(void* a0, void* a1) {
    Unk_ce8810_Return result;
    new (&result) Unk_ce8810_Return(
        static_cast<Unk_23dc940*>(a0)->vf34(static_cast<Unk_239a418_Allocator*>(a1)));
    Unk_ce8810_Return_0* p0 = result.field_0;
    u64 v0 = static_cast<Unk_23dc940*>(a0)->field_448;
    p0->field_a8 = static_cast<Unk_23dc940*>(a0)->field_438;
    u64 v1 = static_cast<Unk_23dc940*>(a0)->field_440;
    p0->field_a0 = static_cast<Unk_23dc940*>(a0)->field_430;
    p0->field_b0 = v1;
    p0->field_b8 = v0;
    p0->field_c0 = static_cast<Unk_23dc940*>(a0)->field_450;
    return result;
}

// 0x7100ce9de0
void Unk_ce9de0(void* a0) {
    new (a0) Unk_23de150;
    Unk_ce9de0_Self_398* p0 = static_cast<Unk_23dc940*>(a0)->field_398;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ce9de0_Self_398_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_398 = nullptr;
    }
    Unk_ce9de0_Self_390* p1 = static_cast<Unk_23dc940*>(a0)->field_390;
    if (p1 != nullptr) {
        Unk_ce9de0_Self_390_58* p2 = p1->field_58;
        if (__atomic_fetch_sub(&p2->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p2->field_60 = 0;
            p1->vf3();
        }
        static_cast<Unk_23dc940*>(a0)->field_390 = nullptr;
    }
    static_cast<Unk_23dc940*>(a0)->~Unk_23dc940();
}
