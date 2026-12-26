// Scope: common
// Battle event handler: gives the Pokemon the type of the field's terrain, or its own types
// again. Placeholder names.
#include "unsorted/unk_82e410/Calls.h"
#include "unsorted/unk_82e410/Unk_862a90.h"

struct Unk_7ee7e0;
struct Unk_7ee7f0;
struct Unk_7f2340;
struct Unk_7f2360;
u8 Unk_7ee7e0_call(const Unk_7ee7e0*);
u8 Unk_7ee7f0_call(const Unk_7ee7f0*);
u8 Unk_7f2340_getField2ae(const Unk_7f2340* self);
u32 Unk_7f2360_getField2b0(const Unk_7f2360*);

// 0x710088f1f0
void Unk_88f1f0(void* self, u8 pokeId) {
    Unk_7ee6b0* poke = Unk_Poke(self, pokeId);
    const u8 third = Unk_7f2340_getField2ae(reinterpret_cast<const Unk_7f2340*>(poke));
    u8 first;
    u8 second;
    bool own = false;
    switch (u8(Unk_819810(Unk_Flow(self)))) {
        case 1:
            first = second = 0xb;
            break;
        case 2:
            first = second = 0x11;
            break;
        case 3:
            first = second = 0xc;
            break;
        case 4:
            first = second = 0xd;
            break;
        default:
            first = Unk_7ee7e0_call(reinterpret_cast<const Unk_7ee7e0*>(poke));
            second = Unk_7ee7f0_call(reinterpret_cast<const Unk_7ee7f0*>(poke));
            own = true;
            break;
    }
    Unk_862a90_Arg arg;
    arg.field_0 = pokeId;
    arg.field_2 = Unk_862a90_Pack(first, second, third);
    arg.field_4 = Unk_7f2360_getField2b0(reinterpret_cast<const Unk_7f2360*>(poke));
    arg.field_a = 1;
    if (own) {
        arg.field_8 = 1;
        Unk_SetMessage(arg.field_c, 2, 0x7d2);
        Unk_AddValue(arg.field_c, pokeId);
    }
    Unk_819fb0(Unk_Flow(self), arg);
}
