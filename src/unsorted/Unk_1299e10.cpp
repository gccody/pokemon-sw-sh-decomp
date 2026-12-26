// Scope: common
//
// The effort values a job gives a Pokemon (0x7101299e10). Placeholder names: rename once the class
// is known.
#include "unsorted/Unk_1298270.h"

struct Unk_762d70;
struct Unk_7690e0;
u16 Unk_762d70_call(const Unk_762d70*);
bool Unk_7690e0_call(const Unk_7690e0*);

// What a job gives: to its own type, and to another (6: none).
struct Unk_1299e10_Efforts {
    u32 field_0;
    u32 field_4;
    u32 field_8;
};

inline u16 Unk_ItemOf(const Unk_762d70* const& pokemon) {
    return Unk_762d70_call(pokemon);
}

// 0x7101299e10
Unk_1299e10_Efforts Unk_1299e10(Unk_1298270_Jobs* self,
                                s32 index,
                                const Unk_762d70* const& pokemon) {
    u32 effort = self->Unk_129ea90(index);
    u32 rate = Unk_ItemOf(pokemon) == 0xd7 ? 2 : 1;
    u32 bonus = 8;
    if (Unk_7690e0_call(reinterpret_cast<const Unk_7690e0*>(pokemon))) {
        rate *= 2;
        bonus *= 2;
    }
    const s32 type = self->Unk_129ea20(index);
    u32 other = 6;
    u32 extra = 0;
    auto give = [&](s32 kind) {
        if (type != kind) {
            other = kind;
            extra = bonus;
        } else {
            effort += 8;
        }
    };
    if (Unk_ItemOf(pokemon) == 0x126)
        give(0);
    else if (Unk_ItemOf(pokemon) == 0x121)
        give(1);
    else if (Unk_ItemOf(pokemon) == 0x122)
        give(2);
    else if (Unk_ItemOf(pokemon) == 0x123)
        give(3);
    else if (Unk_ItemOf(pokemon) == 0x124)
        give(4);
    else if (Unk_ItemOf(pokemon) == 0x125)
        give(5);
    return {effort * rate, extra, other};
}
