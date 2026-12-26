// Scope: common
// Battle event handler: the user loses its type 9. Placeholder names.
#include "unsorted/unk_82e410/Calls.h"
#include "unsorted/unk_82e410/Unk_862a90.h"

struct Unk_7f2360;
u32 Unk_7f2360_getField2b0(const Unk_7f2360*);

// 0x710087b7c0
void Unk_87b7c0(void* self, u8 pokeId) {
    const u8 user = Unk_Value(self, 3);
    if (user != pokeId)
        return;
    Unk_7ee6b0* poke = Unk_Poke(self, pokeId);
    const u32 types = Unk_7f05d0(poke);
    u32 extra = Unk_7f2360_getField2b0(reinterpret_cast<const Unk_7f2360*>(poke));
    {
        Unk_856390_Arg arg;
        arg.field_0 = pokeId;
        arg.field_4 = 0x17;
        Unk_81a0e0(Unk_Flow(self), arg);
    }
    u8 first = types & 0x1f;
    u8 second = types >> 5 & 0x1f;
    u8 third = types >> 10 & 0x1f;
    if (third == 9)
        third = 0x12;
    if (second == 9)
        second = 0x12;
    if (first == 9)
        first = 0x12;
    if (third == 0x12)
        extra = 0;
    const u16 packed = Unk_862a90_Pack(first, second, third);
    {
        Unk_862a90_Arg arg;
        arg.field_0 = pokeId;
        arg.field_2 = packed;
        arg.field_4 = extra;
        arg.field_8 = 1;
        Unk_819fb0(Unk_Flow(self), arg);
    }
    Unk_840b50_Arg arg;
    arg.field_0 = pokeId;
    Unk_SetMessage(arg.field_4, 2, 0x740);
    Unk_AddValue(arg.field_4, user);
    Unk_81a030(Unk_Flow(self), arg);
}
