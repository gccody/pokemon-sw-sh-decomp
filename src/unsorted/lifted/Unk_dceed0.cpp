// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23dd820_0 {
    virtual ~Unk_23dd820_0();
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
    u8 _8[0x40];
};
struct Unk_23dd820_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23dd820_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23dd820 : Unk_23dd820_0, Unk_23dd820_48, Unk_23dd820_50 {
    ~Unk_23dd820();
    Unk_23dd820(void*, void*, void*);
    u8 _58[0x500];
};
struct Unk_23f02c8_Base : Unk_23dd820 {
    ~Unk_23f02c8_Base();
    Unk_23f02c8_Base(void*, void*, void*);
    bool field_558;
    u8 _559[0x7];
    u64 field_560;
    u64 field_568;
    u32 field_570;
    u8 _574[0x4];
    u64 field_578;
};
PKMN_OFFSET_ASSERT(Unk_23f02c8_Base, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23f02c8_Base, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_23f02c8_Base, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_23f02c8_Base, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_23f02c8_Base, field_578, 0x578);
struct Unk_23f02c8 : Unk_23f02c8_Base {
    ~Unk_23f02c8();
    Unk_23f02c8(void*, void*, void*);
};
struct Unk_dceed0_Local50_18;
struct Unk_dceed0_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_dceed0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_dceed0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_dceed0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dceed0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_dceed0_Local50, field_18, 0x18);
struct Unk_dceed0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dceed0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dceed0_Local50_18, field_48, 0x48);
void Unk_c6cfa0(void*, void*, void*, u32);
inline Unk_23f02c8_Base::Unk_23f02c8_Base(void* a0, void* a1, void* a2) : Unk_23dd820(a0, a1, a2) {
    field_558 = false;
    field_578 = 0;
    field_570 = 0;
    field_568 = 0;
    field_560 = 0;
}

// 0x7100dceed0
Unk_23f02c8::Unk_23f02c8(void* a0, void* a1, void* a2) : Unk_23f02c8_Base(a0, a1, a2) {
    u64 l1;
    Unk_dceed0_Local50 l0;
    l0.field_0 = 0x948fda59bd23598d;
    l0.field_8 = "PartsA3";
    l1 = 0xf4445540341f74ef;
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_c6cfa0(this, &l1, &l0, static_cast<u32>(-1));
    Unk_dceed0_Local50_18* p0 = l0.field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_dceed0_Local50_18_48*>(&p0->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l1 = 0x771ab7df186f0b68;
    l0.field_0 = 0x948fda59bd23598d;
    l0.field_8 = "PartsA3";
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_c6cfa0(this, &l1, &l0, static_cast<u32>(-1));
    Unk_dceed0_Local50_18* p1 = l0.field_18;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_dceed0_Local50_18_48*>(&p1->field_48)->vf3();
    l0.field_18 = nullptr;
}
