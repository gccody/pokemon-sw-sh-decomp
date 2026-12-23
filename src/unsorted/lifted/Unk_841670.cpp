// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_80e820;
struct Unk_813270;
struct Unk_813330;
struct Unk_82a9e0;
struct Unk_82aa30;
struct Unk_82aa30_Result {
    u32 _0[0xd];
    u8 field_34;
};
PKMN_OFFSET_ASSERT(Unk_82aa30_Result, field_34, 0x34);
struct Unk_841670_Arg2 {
    void* field_0;
    u64 field_8;
    u64 field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_841670_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_841670_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_841670_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_841670_Arg2, field_18, 0x18);
u32 Unk_813270_getField4c(const Unk_813270*);
void Unk_8416f0(void*, void*, u64, u64, void*);
bool Unk_813330_check(const Unk_813330*);
void Unk_80e820_call(const Unk_80e820*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
Unk_82aa30_Result* Unk_82aa30_call(const Unk_82aa30*);

// 0x7100841670
void Unk_841670(void* a0, void*, void* a2) {
    Unk_841670_Arg2* p2_ = static_cast<Unk_841670_Arg2*>(a2);
    u32 r0 = Unk_813270_getField4c(static_cast<const Unk_813270*>(p2_->field_18));
    Unk_8416f0(a0, p2_->field_0, p2_->field_8, p2_->field_10, p2_->field_18);
    if (r0 < 2) {
        return;
    }
    if (!Unk_813330_check(static_cast<const Unk_813330*>(p2_->field_18))) {
        return;
    }
    Unk_80e820_call(
        static_cast<const Unk_80e820*>(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))));
    Unk_82aa30_call(static_cast<const Unk_82aa30*>(a0))->field_34 = 1;
}
