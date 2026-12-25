// Scope: common
#include <cfloat>

#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

void Unk_1131f60(Unk_2419ad0*, Unk_1132310_Key, f32);
void Unk_1132310(Unk_2419ad0*, Unk_1132310_Key);
const Unk_5cfad0_Literal* Unk_1164e00(u32);
void Unk_1129060(const Unk_5cfaf0_Name&, Unk_239a418*);

// 0x7101137490
bool Unk_1137490(Unk_1139f10_Self* self, u32 a1, bool a2, f32 a3) {
    if (a1 == 0x15)
        return false;
    const f32 value = a3 == FLT_EPSILON ? 1.5f : a3;
    Unk_2419ad0* found = Unk_59bee0<Unk_2419ad0>(Unk_1139900_Owner(self), {});
    for (u32 i = 0; i < 6; ++i)
        Unk_1132310(found, Unk_1139900_KeyOf(i));
    Unk_1131f60(found, Unk_1139900_KeyOf(a1), value);
    if (!a2)
        Unk_1129060(Unk_1164e00(a1)->Unk_5cfad0(), self);
    return true;
}
