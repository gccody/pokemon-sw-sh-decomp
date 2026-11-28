// Scope: common
// Unk_23b13c0's function (the TU of 0x7100864480-0x7100864560).
#include "unsorted/unk_82e410/Handler.h"

struct Unk_812de0;
void Unk_812de0_set(Unk_812de0* self);

struct Unk_8644b0_Arg;

// 0x71008644b0
void Unk_8644b0(Unk_23b13c0* self, Unk_23acc98_Result& /*result*/, const Unk_8644b0_Arg& /*arg*/) {
    Unk_812de0_set(reinterpret_cast<Unk_812de0*>(Unk_23acc98_Data(self)->field_10));
}
