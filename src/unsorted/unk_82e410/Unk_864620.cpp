// Scope: common
// Unk_23b1400's function (the TU of 0x7100864620-0x7100864760).
#include "unsorted/unk_82e410/Handler.h"

struct Unk_7fe1d0;
u64 Unk_7fe1d0_getField8(const Unk_7fe1d0* self);
// 0x71007f80f0: the Pokemon a move of `poke`'s is aimed at.
u8 Unk_7f80f0(void* main, u64 conArg, void* pokeArg, u32 move, u32 flag);

// What Unk_81ab90 passes.
struct Unk_81ab90_Arg {
    u8 field_0;
    u32 field_4;
};
PKMN_SIZE_ASSERT(Unk_81ab90_Arg, 0x8);

// What it gives back: the Pokemon (a u8 id, not Unk_23acc98_Result's flag).
// The name (from its caller, src/battle/battle_engine/Unk_819600.cpp) gives
// it as u64.
struct Unk_864650_Result {
    u8 field_0;
    u8 _1[7];
};
PKMN_SIZE_ASSERT(Unk_864650_Result, 0x8);

// 0x7100864650
void Unk_864650(void* self, u64* out, const Unk_81ab90_Arg* in) {
    Unk_864650_Result& result = *reinterpret_cast<Unk_864650_Result*>(out);
    Unk_23acc98* object = static_cast<Unk_23acc98*>(self);
    void* poke = Unk_23acc98_Object(object, in->field_0);
    void* main = Unk_23acc98_Field8(object);
    u64 con = Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(Unk_23acc98_Field10(object)));
    result.field_0 = Unk_7f80f0(main, con, poke, in->field_4, 0);
}
