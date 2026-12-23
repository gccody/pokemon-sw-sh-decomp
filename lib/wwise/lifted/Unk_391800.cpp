// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3045e0_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0xc0];
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    void* field_f0;
    u32 field_f8;
    union { u8 field_fc; struct { u8 field_fc_0 : 6, : 2; }; };
};
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_fc, 0xfc);
struct Unk_2382680_0 {
    virtual ~Unk_2382680_0();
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
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    u8 _8[0x10];
};
struct Unk_2382680_18 {
    virtual void vf18_0();
    virtual void vf18_1();
    virtual void vf18_2();
    virtual void vf18_3();
    virtual void vf18_4();
    virtual void vf18_5();
    virtual void vf18_6();
    virtual void vf18_7();
    virtual void vf18_8();
    virtual void vf18_9();
    virtual void vf18_10();
    virtual void vf18_11();
    virtual void vf18_12();
    virtual void vf18_13();
    virtual void vf18_14();
    virtual void vf18_15();
    virtual void vf18_16();
    u8 _20[0x10];
};
struct Unk_2382680_30 {
    virtual void vf30_0();
    virtual void vf30_1();
    virtual void vf30_2();
};
struct Unk_2382680 : Unk_2382680_0, Unk_2382680_18, Unk_2382680_30 {
    ~Unk_2382680();
    Unk_2382680();
    u8 _38[0xa0];
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    void* field_f0;
    u32 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_2382680, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2382680, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2382680, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2382680, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2382680, field_f8, 0xf8);
Unk_3045e0_Result* Unk_3045e0(s32, u64);
void Unk_365e90(void*, u32);
u32 Unk_391730(void*);
extern u32 Unk_237e820;
inline Unk_2382680::Unk_2382680() {
    field_d8 = 0;
    field_e0 = 0;
    field_e8 = 0;
    field_f0 = nullptr;
    field_f8 = 0;
}

// 0x7100391800
Unk_3045e0_Result* Unk_391800(u32 a0, u16 a1) {
    u32 v0 = Unk_237e820;
    Unk_3045e0_Result* r0 = Unk_3045e0(v0, 0x100);
    if (r0 == nullptr) {
        return nullptr;
    }
    Unk_365e90(r0, a0);
    new (r0) Unk_2382680();
    u16 v1 = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(r0) + 0xfd);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(r0) + 0xf4) = 1;
    r0->field_c8 = 0;
    r0->field_d0 = 0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(r0) + 0xfd) = a1 & 7 | v1 & 0xfe00 & -8 | 0x90;
    r0->field_fc_0 = 0;
    if (Unk_391730(r0) != 1) {
        r0->vf3();
        return nullptr;
    }
    return r0;
}
