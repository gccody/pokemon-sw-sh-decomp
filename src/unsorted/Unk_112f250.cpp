// Scope: common
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

void Unk_1131f60(Unk_2419ad0*, Unk_1132310_Key, f32);
void Unk_1132310(Unk_2419ad0*, Unk_1132310_Key);
template <class T>
inline void* Unk_AddressOf(T&& value) {
    return &value;
}
struct Unk_1130370;
struct Unk_619060_0;
void* Unk_1130370_getField460(const Unk_1130370*);
void Unk_619060(Unk_619060_0*, bool, const u64&);
void Unk_1129110(void*, void*);
struct Unk_112f250_Self {
    u8 _0[0x490];
    s32 field_490;
};
PKMN_OFFSET_ASSERT(Unk_112f250_Self, field_490, 0x490);

// 0x710112f250
void Unk_112f250(void* a0, bool a1) {
    Unk_112f250_Self* self = static_cast<Unk_112f250_Self*>(a0);
    Unk_619060(static_cast<Unk_619060_0*>(
                   Unk_1130370_getField460(reinterpret_cast<const Unk_1130370*>(self))),
               a1, 0);
    if (self->field_490 != 4)
        return;
    if (Unk_2419ad0* found = Unk_59bee0<Unk_2419ad0>(
            Unk_1139900_Owner(reinterpret_cast<const Unk_1139f10_Self*>(self)), {})) {
        if (a1)
            Unk_1131f60(found, {0x10bae3972d4ff062}, 0.0f);
        else
            Unk_1132310(found, {0x10bae3972d4ff062});
    }
    Unk_5cfad0_Literal names[2];
    names[0] = "Stop_Camp_BallAura_MirrorBall_lp";
    names[1] = "Play_Camp_BallAura_MirrorBall_lp";
    Unk_1129110(Unk_AddressOf(names[a1].Unk_5cfad0()), self);
}
