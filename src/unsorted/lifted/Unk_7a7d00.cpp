// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7a7d00_Local50_18;
struct Unk_7a7d00_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_7a7d00_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_7a7d00_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7a7d00_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7a7d00_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7a7d00_Local50, field_18, 0x18);
struct Unk_7a7d00_Arg2_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7a7d00_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7a7d00_Arg2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7a7d00_Arg2, field_48, 0x48);
struct Unk_7a7d00_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7a7d00_Local50_18, field_48, 0x48);
void Unk_12fad80(void*, u32, void*);
u32 Unk_765520(void*);
u32 Unk_14db420(u32, u32);
u32 Unk_7651c0(void*);

// 0x71007a7d00
void Unk_7a7d00(u64, u32 a1, void* a2, bool a3) {
    Unk_7a7d00_Arg2* p2_ = static_cast<Unk_7a7d00_Arg2*>(a2);
    Unk_7a7d00_Arg2* l1;
    Unk_7a7d00_Local50 l0;
    l0.field_0 = 0xb7c68abc86bb246a;
    l0.field_8 = "USE_ITEM";
    l0.field_18 = nullptr;
    l1 = p2_;
    l0.field_10 = 8;
    if (p2_ != nullptr) {
        reinterpret_cast<Unk_7a7d00_Arg2_48*>(&p2_->field_48)->vf2();
    }
    Unk_12fad80(&l0, a1, &l1);
    Unk_7a7d00_Arg2* p0 = l1;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7a7d00_Arg2_48*>(&p0->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_7a7d00_Local50_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_7a7d00_Local50_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    if (!a3) {
        return;
    }
    u32 r0 = Unk_765520(p2_);
    if (Unk_14db420(r0, Unk_7651c0(p2_)) != 2) {
        return;
    }
    l0.field_0 = 0xbc109a1f0a395405;
    l0.field_8 = "USE_ITEM_FOR_PINCH";
    l0.field_10 = 0x12;
    l0.field_18 = nullptr;
    Unk_7a7d00_Arg2* l2;
    l2 = p2_;
    if (p2_ != nullptr) {
        reinterpret_cast<Unk_7a7d00_Arg2_48*>(&p2_->field_48)->vf2();
    }
    Unk_12fad80(&l0, a1, &l2);
    Unk_7a7d00_Arg2* p2 = l2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_7a7d00_Arg2_48*>(&p2->field_48)->vf3();
        l2 = nullptr;
    }
    Unk_7a7d00_Local50_18* p3 = l0.field_18;
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_7a7d00_Local50_18_48*>(&p3->field_48)->vf3();
    l0.field_18 = nullptr;
}
