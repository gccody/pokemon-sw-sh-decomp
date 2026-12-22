// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_d06e90_Return;
struct Unk_d07f60_Self_c40;
struct Unk_d07f60_Self_c58;
struct Unk_23dc940 {
    Unk_d06e90_Return vf34(Unk_239a418_Allocator*);
    ~Unk_23dc940();
    u64 _0[0x74];
    u8 field_3a0[0x8a0];
    Unk_d07f60_Self_c40* field_c40;
    u64 field_c48;
    u8 _c50[0x4];
    u8 field_c54;
    u8 field_c55;
    u16 field_c56;
    Unk_d07f60_Self_c58* field_c58;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_c40, 0xc40);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_c48, 0xc48);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_c54, 0xc54);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_c55, 0xc55);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_c56, 0xc56);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_c58, 0xc58);
struct Unk_d06e90_Return_0 {
    u64 _0[0x14];
    u64 field_a0;
    u16 field_a8;
    u16 field_aa;
    u16 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_d06e90_Return_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d06e90_Return_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_d06e90_Return_0, field_aa, 0xaa);
PKMN_OFFSET_ASSERT(Unk_d06e90_Return_0, field_ac, 0xac);
struct Unk_d06e90_Return {
    Unk_d06e90_Return() {}
    Unk_d06e90_Return(const Unk_d06e90_Return&);
    Unk_d06e90_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d06e90_Return, field_0, 0x0);
struct Unk_d07f60_Self_c58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d07f60_Self_c40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d07f60_Self_c58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d07f60_Self_c58, field_48, 0x48);
struct Unk_d07f60_Self_c40 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d07f60_Self_c40, field_48, 0x48);
struct Unk_23e7370_0 {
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
    u8 _8[0x40];
};
struct Unk_23e7370_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23e7370_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23e7370 : Unk_23e7370_0, Unk_23e7370_48, Unk_23e7370_50 {
    void vf0();
    Unk_23e7370() {}
};
struct Unk_23e7560_0 {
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
    u8 _8[0x40];
};
struct Unk_23e7560_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23e7560_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23e7560 : Unk_23e7560_0, Unk_23e7560_48, Unk_23e7560_50 {
    void vf0();
    Unk_23e7560() {}
};
void Unk_d083b0(void*);

// 0x7100d06e90
Unk_d06e90_Return Unk_d06e90(void* a0, void* a1) {
    Unk_d06e90_Return result;
    new (&result) Unk_d06e90_Return(
        static_cast<Unk_23dc940*>(a0)->vf34(static_cast<Unk_239a418_Allocator*>(a1)));
    Unk_d06e90_Return_0* p0 = result.field_0;
    p0->field_a0 = static_cast<Unk_23dc940*>(a0)->field_c48;
    p0->field_a8 = static_cast<Unk_23dc940*>(a0)->field_c54;
    p0->field_aa = static_cast<Unk_23dc940*>(a0)->field_c55;
    p0->field_ac = static_cast<Unk_23dc940*>(a0)->field_c56;
    return result;
}

// 0x7100d07f60
void Unk_d07f60(void* a0) {
    new (a0) Unk_23e7370;
    Unk_d07f60_Self_c58* p0 = static_cast<Unk_23dc940*>(a0)->field_c58;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d07f60_Self_c58_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_c58 = nullptr;
    }
    Unk_d07f60_Self_c40* p1 = static_cast<Unk_23dc940*>(a0)->field_c40;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d07f60_Self_c40_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_c40 = nullptr;
    }
    new (a0) Unk_23e7560;
    Unk_d083b0(static_cast<Unk_23dc940*>(a0)->field_3a0);
    static_cast<Unk_23dc940*>(a0)->~Unk_23dc940();
}
