// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d25bd0_Result {
    u8 _0[0x69a];
    bool field_69a;
};
PKMN_OFFSET_ASSERT(Unk_d25bd0_Result, field_69a, 0x69a);
struct Unk_13c5630_Arg1 {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13c5630_Arg1, field_8, 0x8);
Unk_d25bd0_Result* Unk_d25bd0();

// 0x71013c5630
Unk_d25bd0_Result* Unk_13c5630(void*, void* a1) {
    Unk_13c5630_Arg1* p1_ = static_cast<Unk_13c5630_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    Unk_d25bd0_Result* r0 = Unk_d25bd0();
    if (r0 != nullptr) {
        r0->field_69a = v0 != 0;
        return reinterpret_cast<Unk_d25bd0_Result*>(0x1);
    }
    return r0;
}
