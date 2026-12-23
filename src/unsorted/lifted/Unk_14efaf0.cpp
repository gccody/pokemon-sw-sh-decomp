// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14f76f0;
struct Unk_14f7960;
struct Unk_2445268_0 {
    virtual ~Unk_2445268_0() {}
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
    virtual void vf31(u32);
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    u8 _8[0x40];
};
struct Unk_2445268_48 {
    virtual ~Unk_2445268_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf48_5();
};
struct Unk_2445268_50 {
    virtual void vf50_0();
    virtual ~Unk_2445268_50() {}
    u8 _58[0x48];
};
struct Unk_2445268_a0 {
    virtual void vfa0_0();
    virtual void vfa0_1();
    virtual void vfa0_2();
    virtual void vf30();
    virtual void vf31(u32);
};
struct Unk_2445268_a8 {
    virtual ~Unk_2445268_a8() {}
    virtual void vfa8_2();
    virtual void vfa8_3();
    virtual void vfa8_4();
    virtual void vfa8_5();
    virtual void vfa8_6();
};
struct Unk_2445268 : Unk_2445268_0, Unk_2445268_48, Unk_2445268_50, Unk_2445268_a0, Unk_2445268_a8 {
    virtual void vf31(u32);
    ~Unk_2445268();
    u8 _b0[0x90];
    u64 field_140;
    u8 _148[0x18];
    u8 field_160[0x578];
    u8 field_6d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2445268, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2445268, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_2445268, field_6d8, 0x6d8);
struct Unk_14efaf0_Local38;
struct Unk_14efaf0_Local48 {
    Unk_14efaf0_Local38* field_0;
    Unk_14efaf0_Local38* field_8;
};
PKMN_OFFSET_ASSERT(Unk_14efaf0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14efaf0_Local48, field_8, 0x8);
struct Unk_14efaf0_Local38 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14efaf0_Local38, field_0, 0x0);
struct Unk_14efaf0_Local38_0 {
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
};
struct Unk_14f79b0_Result {
    Unk_14efaf0_Local38* field_0;
    u8 _8[0x8];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14f79b0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14f79b0_Result, field_10, 0x10);
Unk_14f79b0_Result* Unk_14f7960_findUsed(Unk_14f7960*, s32);
struct Unk_239a418;
void Unk_14e9160(Unk_239a418*, void*, bool);
void Unk_14e1a30(u64, bool);
void Unk_14f76f0_clear(Unk_14f76f0*);

// 0x71014efaf0
void Unk_2445268::vf31(u32 a0) {
    Unk_14f79b0_Result* r0 = Unk_14f7960_findUsed(reinterpret_cast<Unk_14f7960*>(field_6d8), a0);
    if (r0 == nullptr) {
        return;
    }
    Unk_14efaf0_Local38* p0 = r0->field_0;
    Unk_14efaf0_Local38 l0;
    *reinterpret_cast<Unk_14efaf0_Local38_0**>(&l0) = nullptr;
    Unk_14efaf0_Local48 l1;
    l1.field_0 = &l0;
    l1.field_8 = p0;
    Unk_14e9160(reinterpret_cast<Unk_239a418*>(this), &l1, false);
    Unk_14efaf0_Local38_0* p1 = *reinterpret_cast<Unk_14efaf0_Local38_0**>(&l0);
    Unk_14e1a30(reinterpret_cast<u64>(p1), false);
    p1->vf29();
    u64 v0 = field_140;
    if (v0 != 0) {
        Unk_14efaf0_Local38* p2 = r0->field_0;
        u32 v1 = r0->field_10;
        l1.field_0 = p2;
        l0.field_0 = a0;
        u32 l2;
        l2 = v1;
        reinterpret_cast<void (*)(void*, void*, void*, void*)>(v0)(field_160, &l0, &l1, &l2);
    }
    Unk_14f76f0_clear(reinterpret_cast<Unk_14f76f0*>(r0));
}
