// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_38e5c0;
struct Unk_393800_Arg1 {
    u32 field_0;
    u8 _4[0xc];
    void* field_10;
    u8 _18[0x1c];
    u32 field_34;
    u32 field_38;
    u8 _3c[0x40];
    u32 field_7c;
    u8 _80[0x18];
    u8 field_98;
    u8 _99[0x2];
    u8 field_9b;
    u8 _9c[0xec];
    u8 field_188;
};
PKMN_OFFSET_ASSERT(Unk_393800_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_393800_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_393800_Arg1, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_393800_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_393800_Arg1, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_393800_Arg1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_393800_Arg1, field_9b, 0x9b);
PKMN_OFFSET_ASSERT(Unk_393800_Arg1, field_188, 0x188);
struct Unk_3921b0_Result {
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
    virtual u32 vf71(void*);
};
struct Unk_393800_S0 {
    u32 _0[0x1];
};
Unk_3921b0_Result* Unk_3921b0(void*, void*, void*, void*);
u32 Unk_37f560(void*, void*, u32, void*, u64, u32);
u32 Unk_38e5c0_get(const Unk_38e5c0*);
u32 Unk_380dd0(void*, void*);
struct Unk_380dd0_Params;
u32 Unk_37fbd0(void*, Unk_380dd0_Params*);

// 0x7100393800
u32 Unk_393800(void* a0, void* a1) {
    Unk_393800_Arg1* p1_ = static_cast<Unk_393800_Arg1*>(a1);
    u8 l2;
    Unk_393800_S0 l1;
    u16 l0;
    Unk_3921b0_Result* r0 = Unk_3921b0(a0, p1_->field_10, &l0, &l1);
    if (r0 != nullptr) {
        u32 v0 = p1_->field_38;
        if (v0 <= 0x1f) {
            u16 v1 = l0;
            p1_->field_7c &= ~static_cast<u32>(static_cast<u64>(1) << static_cast<u64>(v0));
            p1_->field_38 = v0 + 1;
            reinterpret_cast<u16*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(reinterpret_cast<u64>(p1_) + 0x38)) + 0x4)[v0] = v1;
        } else {
            p1_->field_38 = v0 + 1;
        }
        void* p0 = &p1_->field_98;
        u32 v2;
        if (p1_->field_98 == 0x90 && p1_->field_9b != 0) {
            l2 = p1_->field_188 & 1;
            u32 r1 = Unk_37f560(r0, p0, Unk_38e5c0_get(reinterpret_cast<const Unk_38e5c0*>(p1_)), &l2, reinterpret_cast<u64>(p1_->field_10), p1_->field_34);
            if (r1 != 1) {
                v2 = r1;
                r0->vf3();
                return v2;
            }
            u8 v3 = l2;
            p1_->field_188 = p1_->field_188 & 0xfe | v3;
        }
        u32 r2 = Unk_380dd0(r0, p1_);
        if (r2 == 1) {
            v2 = r0->vf71(p1_);
        } else {
            if (r2 != 3) {
                v2 = r2;
            } else {
                v2 = 1;
            }
        }
        r0->vf3();
        return v2;
    }
    if (p1_->field_0 == 0) {
        return 2;
    }
    u32 r3 = Unk_37fbd0(a0, reinterpret_cast<Unk_380dd0_Params*>(p1_));
    return r3;
}
