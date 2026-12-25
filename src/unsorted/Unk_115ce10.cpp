// Scope: common
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

void Unk_1132310(Unk_2419ad0*, Unk_1132310_Key);
extern const Unk_5cfad0_Literal Unk_2419118[];
inline Unk_1132310_Key Unk_115ce10_KeyOf(u32 index) {
    return Unk_1139900_Key(Unk_1306f20(Unk_2419118[index]));
}

// 0x710115ce10
void Unk_115ce10(u64 a0, u32 a1) {
    if (a1 == 3)
        return;
    if (Unk_2419ad0* found = Unk_59bee0<Unk_2419ad0>(
            Unk_1139900_Owner(reinterpret_cast<const Unk_1139f10_Self*>(a0)), {}))
        Unk_1132310(found, Unk_115ce10_KeyOf(a1));
}
