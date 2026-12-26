// Scope: common
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

void Unk_1131f60(Unk_2419ad0*, Unk_1132310_Key, f32);
struct Unk_59a4f0;
class Unk_23982a8;
void Unk_59a4f0_setField40c(Unk_59a4f0*, f32);
inline Unk_241c218_Pair Unk_1138460_Id(u64 value) {
    Unk_241c218_Pair id;
    id.field_0 = value;
    id.field_8 = 0;
    return id;
}

// 0x7101138460
void Unk_1138460(Unk_1139f10_Self* self) {
    const Unk_1132310_Key key = Unk_1139900_KeyOf(14);
    Unk_1131f60(Unk_59bee0<Unk_2419ad0>(Unk_1139900_Owner(self), {}), key, 0.0f);
    Unk_59a4f0_setField40c(
        reinterpret_cast<Unk_59a4f0*>(Unk_59bee0<Unk_23982a8>(Unk_1139900_Owner(self), {})), 0.0f);
    self->SetState(5);
    Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(self), Unk_1138460_Id(0x16debc0f88d5c007), 0);
}
