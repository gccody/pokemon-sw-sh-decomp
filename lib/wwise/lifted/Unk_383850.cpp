// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_383850_Result {
    u64 _0[0x4];
    u8 field_20;
};
PKMN_OFFSET_ASSERT(Unk_383850_Result, field_20, 0x20);
struct Unk_383850_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4(u32);
};
struct Unk_383850_Self_38;
struct Unk_383850_Self {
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
    virtual u32 vf17();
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
    virtual void vf31(u32, u32, u64, u64);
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
    virtual void vf56(u32, u32);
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
    virtual Unk_383850_Result* vf68(u64);
    u8 _8[0x10];
    u64 field_18;
    u8 _20[0x18];
    Unk_383850_Self_38* field_38;
    u8 _40[0x38];
    Unk_383850_Self* field_78;
    u8 _80[0x18];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_383850_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_383850_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_383850_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_383850_Self, field_98, 0x98);
struct Unk_383850_Self_38 {
    u32 field_0;
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_383850_Self_38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_383850_Self_38, field_4, 0x4);

// 0x7100383850
void Unk_383850(Unk_383850_Self* a0, u32 a1, u32 a2, u64 a3, u32 a4) {
    Unk_383850_Result* r0 = a0->vf68(a3);
    if (r0 != nullptr) {
        r0->field_20 = r0->field_20 & ~a2 | a2 & a1;
    }
    if (a0->vf17() != 0) {
        a0->vf17();
    }
    if (a3 == 0) {
        a0->vf56(a1, a2);
    }
    u32 r1 = a0->vf17();
    Unk_383850_Self* p3;
    if (r1 != 0 && a0->vf17() != 0xa) {
        Unk_383850_Self* p0 = a0->field_78;
        Unk_383850_Self* p1 = p0;
        Unk_383850_Self* p2 = a0;
        for (;;) {
            if (p1 == nullptr) {
                p3 = p2;
                break;
            }
            if ((p2->field_98 & 0x1f000) != 0) {
                p3 = p2;
                break;
            }
            Unk_383850_Self* p4 = p1->field_78;
            p2 = p1;
            p1 = p4;
        }
    } else {
        p3 = a0;
    }
    Unk_383850_Self_38* p5 = p3->field_38;
    Unk_383850_Self_18* p6 = reinterpret_cast<Unk_383850_Self_18*>(&p3->field_18);
    u32 v0;
    if ((p5 != nullptr && *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p5) + 0x3) & 0x20) || p6->vf4(0x1d)) {
        v0 = a2 & -2;
    } else {
        v0 = a2;
    }
    Unk_383850_Self_38* p7 = p3->field_38;
    u32 v1;
    if ((p7 != nullptr && *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p7) + 0x3) & 0x40) || p6->vf4(0x1e)) {
        v1 = v0 & -3;
    } else {
        v1 = v0;
    }
    Unk_383850_Self_38* p8 = p3->field_38;
    u32 v2;
    if ((p8 != nullptr && static_cast<s32>(p8->field_0) < 0) || p6->vf4(0x1f)) {
        v2 = v1 & -5;
    } else {
        v2 = v1;
    }
    Unk_383850_Self_38* p9 = p3->field_38;
    u32 v3;
    if ((p9 != nullptr && p9->field_4 & 1) || p6->vf4(0x20)) {
        v3 = v2 & -9;
    } else {
        v3 = v2;
    }
    Unk_383850_Self_38* p10 = p3->field_38;
    u32 v4;
    if ((p10 != nullptr && p10->field_4 & 2) || p6->vf4(0x21)) {
        v4 = v3 & -17;
    } else {
        v4 = v3;
    }
    a0->vf31(a1, v4, a3, 0);
}
