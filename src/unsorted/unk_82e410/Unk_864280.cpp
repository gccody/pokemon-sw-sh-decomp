// Scope: common
// Unk_23b1380's function (the TU of 0x7100864280-0x7100864390).
#include "unsorted/unk_82e410/Handler.h"

// What Unk_23acc58 (Unk_7e0080::field_680) takes, 0x710082a2a0.
struct Unk_82a2a0_Arg {
    Unk_82a2a0_Arg(u32 value0, u64 value8) : field_0(value0), field_8(value8) {}

    u32 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_82a2a0_Arg, 0x10);
void Unk_82a2a0(Unk_23acc58* self, Unk_23acc98_Result& result, const Unk_82a2a0_Arg& arg);

struct Unk_8642b0_Arg {
    u32 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_8642b0_Arg, 0x10);

// 0x71008642b0
void Unk_8642b0(Unk_23b1380* self, Unk_23acc98_Result& result, const Unk_8642b0_Arg& arg) {
    Unk_82a2a0_Arg passed(arg.field_0, arg.field_8);
    Unk_23acc98_Result inner;
    Unk_82a2a0(Unk_7e0080_Get680(Unk_23acc98_Holder(self)), inner, passed);
    result.field_0 = inner.field_0;
}
