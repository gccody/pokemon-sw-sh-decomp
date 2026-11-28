// Scope: common
// Unk_23b13a0's function (the TU of 0x7100864390-0x7100864480).
#include "unsorted/unk_82e410/Handler.h"

struct Unk_812e30;
void Unk_812e30_setField6(Unk_812e30* self, u8 value);

struct Unk_8643c0_Arg {
    u8 field_0;
};

// 0x71008643c0
void Unk_8643c0(Unk_23b13a0* self, Unk_23acc98_Result& /*result*/, const Unk_8643c0_Arg& arg) {
    Unk_812e30_setField6(reinterpret_cast<Unk_812e30*>(Unk_23acc98_Data(self)->field_10),
                         arg.field_0);
}
