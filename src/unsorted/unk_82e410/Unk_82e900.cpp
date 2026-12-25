// Scope: common
// Unk_23aceb8's neighbour (the TU of 0x710082e8d0): the battlers of one side
// handed to Unk_82c6b0.
#include "unsorted/unk_82e410/Handler.h"

struct Unk_7ee6b0;
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
u8 Unk_7cb490(u8 pokeId);
bool Unk_7cce80(void* self, u8 side, u8 arg2);
struct Unk_819c80_Out {
    u8 field_0;
    u8 _1[0xf];
};
void Unk_82c6b0(void* self, Unk_819c80_Out* out, const void* in);

inline void Unk_Add(Unk_85cfe0_Arg& arg, u8 pokeId) {
    reinterpret_cast<u8*>(&arg)[arg.field_26 + 8] = pokeId;
    ++arg.field_26;
}

// 0x710082e900
u8 Unk_82e900(void* a0, u32 a1) {
    const Unk_23acc98* self = static_cast<const Unk_23acc98*>(a0);
    Unk_85cfe0_Arg arg;
    arg.field_0 = 0x1f;
    arg.field_4 = 0x2d;
    arg.field_26 = 0;
    void* object;
    Unk_804200_Iterator it;
    void* field_8 = Unk_23acc98_Field8(self);
    Unk_804200(&it, field_8, Unk_23acc98_Field10(self));
    while (Unk_804480(&it, &object)) {
        u8 side = Unk_7cb490(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(object)));
        if (Unk_7cce80(Unk_23acc98_Field8(self), side, a1))
            Unk_Add(arg, Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(object)));
    }
    Unk_819c80_Out out;
    Unk_82c6b0(Unk_7e0080_Getb20(Unk_23acc98_Holder(self)), &out, &arg);
    return out.field_0;
}
