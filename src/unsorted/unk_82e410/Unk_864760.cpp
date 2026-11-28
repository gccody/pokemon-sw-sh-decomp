// Scope: common
// Unk_23b1420's function (the TU of 0x7100864760-0x7100864870).
#include "unsorted/unk_82e410/Handler.h"

struct Unk_7fe230;
struct Unk_8017c0;
struct Unk_8017c0_arg1 {
    u32 field_0;
};
void* Unk_7fe230_call(const Unk_7fe230* self, u32 value, u32 arg2);
void Unk_8017c0_set(Unk_8017c0* self, const Unk_8017c0_arg1* value);
void Unk_8150c0(u64 que, u32 cmd, ...);

struct Unk_864790_Arg {
    u8 field_0;
    u32 field_4;
    Unk_8017c0_arg1 field_8;
};
PKMN_SIZE_ASSERT(Unk_864790_Arg, 0xc);
PKMN_OFFSET_ASSERT(Unk_864790_Arg, field_8, 0x8);

// 0x7100864790
void Unk_864790(Unk_23b1420* self, Unk_23acc98_Result& /*result*/, const Unk_864790_Arg& arg) {
    const Unk_7fe230* table = static_cast<const Unk_7fe230*>(Unk_23acc98_Field10(self));
    u32 value = arg.field_4;
    u8 pokeId = arg.field_0;
    Unk_8017c0_set(static_cast<Unk_8017c0*>(Unk_7fe230_call(table, pokeId, value)), &arg.field_8);
    u64 que = reinterpret_cast<u64>(Unk_23acc98_Field18(self));
    u32 move = arg.field_4;
    u32 count = arg.field_8.field_0;
    Unk_8150c0(que, 0x45, move, arg.field_0, count);
}
