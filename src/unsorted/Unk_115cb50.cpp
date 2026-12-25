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
const Unk_5cfad0_Literal* Unk_1164e20(u32);
void Unk_1128e40(void*);
extern const Unk_5cfad0_Literal Unk_2419118[];
inline Unk_1132310_Key Unk_115cb50_KeyOf(u32 index) {
    return Unk_1139900_Key(Unk_1306f20(Unk_2419118[index]));
}
template <class T>
inline void* Unk_AddressOf(T&& value) {
    return &value;
}

// 0x710115cb50
bool Unk_115cb50(void* a0, u32 a1, f32 a2) {
    if (a1 == 3)
        return false;
    const f32 value = a2 == FLT_EPSILON ? 1.5f : a2;
    if (Unk_2419ad0* found = Unk_59bee0<Unk_2419ad0>(
            Unk_1139900_Owner(reinterpret_cast<const Unk_1139f10_Self*>(a0)), {})) {
        for (u32 i = 0; i < 2; ++i)
            Unk_1132310(found, Unk_115cb50_KeyOf(i));
        Unk_1131f60(found, Unk_115cb50_KeyOf(a1), value);
    }
    Unk_1128e40(Unk_AddressOf(Unk_1164e20(a1)->Unk_5cfad0()));
    return true;
}
