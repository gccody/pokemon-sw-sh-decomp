// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_82aa10;
struct Unk_83fef0_Arg1 {
    u32 field_0;
    bool field_4;
};
PKMN_OFFSET_ASSERT(Unk_83fef0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83fef0_Arg1, field_4, 0x4);
struct Unk_83fef0_Arg2_10 {
    u8 _0[0xe];
    u8 field_e;
};
PKMN_OFFSET_ASSERT(Unk_83fef0_Arg2_10, field_e, 0xe);
struct Unk_83fef0_Arg2 {
    void* field_0;
    void* field_8;
    Unk_83fef0_Arg2_10* field_10;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_83fef0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83fef0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83fef0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83fef0_Arg2, field_18, 0x18);
u32 Unk_805ee0(void*, void*, void*, u8, bool);
void* Unk_82aa10_getField38(const Unk_82aa10*);
u32 Unk_83fff0(void*, void*, void*, void*, u8, u32);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
u32 Unk_7870a0(s32, s32);
u64 Unk_8062b0(Unk_804630_Flow*, const Unk_7ee6b0*, const Unk_7ee6b0*, u8, u32);

// 0x710083fef0
u64 Unk_83fef0(void* a0, void* a1, void* a2) {
    Unk_83fef0_Arg1* p1_ = static_cast<Unk_83fef0_Arg1*>(a1);
    Unk_83fef0_Arg2* p2_ = static_cast<Unk_83fef0_Arg2*>(a2);
    p1_->field_0 = 7;
    p1_->field_4 = false;
    u64 v3;
    if (p2_->field_10->field_e != 0x12) {
        u32 r0 = Unk_805ee0(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0)), p2_->field_0,
                            p2_->field_8, p2_->field_10->field_e, p2_->field_18);
        u32 v0;
        if (p2_->field_18 != 0) {
            v0 = r0;
        } else {
            u32 r1 = Unk_83fff0(a0, &p1_->field_4, p2_->field_0, p2_->field_8,
                                p2_->field_10->field_e, r0);
            v0 = r1;
        }
        u8 v1 = p2_->field_10->field_e;
        u32 v2;
        if (v1 == 9 && Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(p2_->field_8), 0x2a)) {
            u32 r2 = Unk_7870a0(v0, 8);
            v2 = r2;
        } else {
            v2 = v0;
        }
        u64 r3 =
            Unk_8062b0(static_cast<Unk_804630_Flow*>(
                           Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                       static_cast<const Unk_7ee6b0*>(p2_->field_0),
                       static_cast<const Unk_7ee6b0*>(p2_->field_8), p2_->field_10->field_e, v2);
        v3 = r3;
    } else {
        v3 = 7;
    }
    p1_->field_0 = static_cast<u32>(v3);
    return v3;
}
