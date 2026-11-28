// Scope: common
// Unk_23b1360's function (the TU of 0x7100864170-0x7100864280).
#include "unsorted/unk_82e410/Handler.h"

struct Unk_811d90_Self;
struct Unk_7ee6b0;
void Unk_810b00(const Unk_811d90_Self* self, const Unk_7ee6b0* poke);

// What Unk_819600's queries of a byte pass.
struct Unk_819600_Byte {
    u8 field_0;
    u8 _1[7];
};
PKMN_SIZE_ASSERT(Unk_819600_Byte, 0x8);

// 0x71008641a0
// The result is a Unk_23acc98_Result: the name (from its caller,
// src/battle/battle_engine/Unk_819600.cpp) gives it as u64.
void Unk_8641a0(void* self, u64* out, const Unk_819600_Byte* in) {
    Unk_23acc98_Result& result = *reinterpret_cast<Unk_23acc98_Result*>(out);
    Unk_23acc98* object = static_cast<Unk_23acc98*>(self);
    void* poke = Unk_23acc98_Object(object, in->field_0);
    Unk_810b00(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(object)),
               static_cast<const Unk_7ee6b0*>(poke));
    result.field_0 = true;
}
