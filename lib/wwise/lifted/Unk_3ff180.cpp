// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3ff180_Arg2_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    u32 field_20;
    u16 field_24;
};
PKMN_OFFSET_ASSERT(Unk_3ff180_Arg2_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3ff180_Arg2_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3ff180_Arg2_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3ff180_Arg2_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3ff180_Arg2_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3ff180_Arg2_0, field_24, 0x24);
struct Unk_3ff180_Arg1 {
    u64 field_0;
    u64 field_8;
    u8 _10[0x8];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_3ff180_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3ff180_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3ff180_Arg1, field_18, 0x18);
Unk_3ff180_Arg2_0* Unk_3045e0(s32, u64);
extern u32 Unk_2385a38;

// 0x71003ff180
void Unk_3ff180(u64, void* a1, void* a2) {
    Unk_3ff180_Arg1* p1_ = static_cast<Unk_3ff180_Arg1*>(a1);
    Unk_3ff180_Arg2_0** p2_ = static_cast<Unk_3ff180_Arg2_0**>(a2);
    Unk_3ff180_Arg2_0* r0 = Unk_3045e0(Unk_2385a38, 0x28);
    *p2_ = r0;
    if (r0 == nullptr) {
        return;
    }
    u64 v0 = p1_->field_8;
    r0->field_0 = 0;
    r0->field_8 = v0;
    r0->field_10 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x18) = 0;
    r0->field_20 = static_cast<u32>(-1);
    r0->field_24 = 0;
    (*p2_)->field_18 = p1_->field_18;
    (*p2_)->field_0 = p1_->field_0;
}
