// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3187b0_T;
struct Unk_318fd0;
struct Unk_3127c0_Arg1 {
    u64 _0[0x23];
    u32 field_118;
    u8 _11c[0x4];
    u64 field_120;
    u8 field_128;
};
PKMN_OFFSET_ASSERT(Unk_3127c0_Arg1, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_3127c0_Arg1, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_3127c0_Arg1, field_128, 0x128);
struct Unk_318fa0_Result_8 {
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
    virtual u64 vf20(void*);
};
struct Unk_318fa0_Result_0;
struct Unk_318fa0_Result {
    Unk_318fa0_Result_0* field_0;
    Unk_318fa0_Result_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_318fa0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_318fa0_Result, field_8, 0x8);
struct Unk_318fa0_Result_0_8 {
    u64 _0[0xd];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_318fa0_Result_0_8, field_68, 0x68);
struct Unk_318fa0_Result_0 {
    u64 _0[0x1];
    Unk_318fa0_Result_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_318fa0_Result_0, field_8, 0x8);
Unk_318fa0_Result* Unk_318fa0(void*);
u64 Unk_318fe0(Unk_3187b0_T*);
u64 Unk_318fd0_set(Unk_318fd0*, u64, bool);

// 0x71003127c0
u64 Unk_3127c0(void*, void* a1) {
    Unk_3127c0_Arg1* p1_ = static_cast<Unk_3127c0_Arg1*>(a1);
    ++p1_->field_118;
    Unk_318fa0_Result* r0 = Unk_318fa0(p1_);
    u64 r1 = r0->field_8->vf20(p1_);
    Unk_318fa0_Result_0* p0 = r0->field_0;
    u64 v2;
    if (p0 != nullptr) {
        u64 v0 = p0->field_8->field_68;
        u64 r2 = Unk_318fe0(reinterpret_cast<Unk_3187b0_T*>(p1_));
        u64 v1 = v0 - r2;
        if (p1_->field_128 != 0 || p1_->field_120 > v1) {
            u64 r3 = Unk_318fd0_set(reinterpret_cast<Unk_318fd0*>(p1_), v1, false);
            v2 = r3;
        } else {
            v2 = r2;
        }
    } else {
        v2 = r1;
    }
    --p1_->field_118;
    return v2;
}
