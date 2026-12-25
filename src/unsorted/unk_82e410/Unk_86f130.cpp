// Scope: common
// A battle event handler: lowers a value of the user after its move, except
// for some species of it. Placeholder names.
#include "unsorted/unk_82e410/Unk_8798c0.h"

struct Unk_7f2520;
s32 Unk_7f2520_getField34c(const Unk_7f2520* self);
void Unk_81a6b0(const Unk_819600_Self* self, const Unk_855ba0_Arg& arg);

inline bool Unk_86f130_IsExcluded(s32 value) {
    switch (value) {
        case 0xb6:
        case 0xc5:
        case 0xcb:
        case 0x1d5:
        case 0x1f5:
        case 0x231:
        case 0x24c:
        case 0x254:
        case 0x295:
        case 0x2e7:
        case 0x318:
            return true;
    }
    return false;
}

// 0x710086f130
// NON_MATCHING: the original compares with 0x318 before 0x2e7, clang puts 0x2e7 first here
void Unk_86f130(void* self, u8 pokeId) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x12) !=
        Unk_819690_call(static_cast<const Unk_819690*>(self)))
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    Unk_7ee6b0* poke = Unk_8196d0(flow, pokeId);
    if (Unk_86f130_IsExcluded(Unk_7f2520_getField34c(reinterpret_cast<const Unk_7f2520*>(poke))))
        return;
    Unk_855ba0_Arg arg;
    arg.field_0 = pokeId;
    arg.field_1 = 3;
    arg.field_2 = 0;
    Unk_81a6b0(flow, arg);
}
