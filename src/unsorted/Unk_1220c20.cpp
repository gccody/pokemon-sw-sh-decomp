// Scope: common
// The camp: the Pokémon or the player that's nearest to where someone looks. Placeholder names:
// rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "contents/pokecamp/source/Unk_1220c20.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_VectorMath.h"

class Unk_27e9f48;
class Unk_11364d0_Self;
struct Unk_112e3d0;
struct Unk_1139f10_Self;
struct Unk_115a6e0;
struct Unk_115bb40;
struct Unk_115bc00;

// Whether an object is a T, through its +0x50 interface (src/contents/common/cast.h).
template <class T>
bool Unk_61a530(Unk_239a498* object);
template <>
bool Unk_61a530<Unk_27e9f48>(Unk_239a498* object);
// The same for the camp's Pokémon.
bool Unk_bf0730(u64 object);

bool Unk_112e3d0_getField75(const Unk_112e3d0* self);
bool Unk_11611a0(u64 object);
bool Unk_115bb40_getField3b1(const Unk_115bb40* self);
u8 Unk_115a6f0(const Unk_115a6e0* self);
u32 Unk_115bc00_getField3bc(const Unk_115bc00* self);
float32x4_t Unk_1136950(Unk_11364d0_Self* self);
float32x4_t Unk_115b710(void* player);
bool Unk_1139c30(const Unk_1139f10_Self* self);

// NON_MATCHING: two registers swapped (the way to the object and the way looked, v4 and v5).
// 0x7101220c20
void Unk_1220c20(const Unk_1220c20_Bound* bound, Unk_239a418* const& object) {
    Unk_239a418* const target = object;
    if (!Unk_112e3d0_getField75(reinterpret_cast<const Unk_112e3d0*>(target)))
        return;
    if (!Unk_11611a0(reinterpret_cast<u64>(target)))
        return;
    Unk_239a498& interface = *target;
    const bool isPokemon = Unk_bf0730(reinterpret_cast<u64>(&interface));
    Unk_239a418* pokemon = isPokemon ? target : nullptr;
    const bool isPlayer = Unk_61a530<Unk_27e9f48>(&interface);
    Unk_239a418* player = isPlayer ? target : nullptr;
    if (!isPokemon && !isPlayer)
        return;
    if (isPlayer) {
        if (Unk_115bb40_getField3b1(reinterpret_cast<const Unk_115bb40*>(player)))
            return;
        if (Unk_115a6f0(reinterpret_cast<const Unk_115a6e0*>(player)) == 0xfd)
            return;
        if (Unk_115bc00_getField3bc(reinterpret_cast<const Unk_115bc00*>(player)) == 2)
            return;
    }
    const float32x4_t position =
        isPokemon ? Unk_1136950(reinterpret_cast<Unk_11364d0_Self*>(pokemon)) : Unk_115b710(player);
    const float32x4_t to = position - bound->from.v;
    const f32 along = Unk_Length(to);
    const float32x4_t way = bound->way.v;
    const float32x4_t nearest = bound->from.v + way * along;
    f32 reach;
    if (isPokemon && Unk_1139c30(reinterpret_cast<const Unk_1139f10_Self*>(pokemon)))
        reach = 145.0f;
    else
        reach = isPlayer ? 75.0f : 300.0f;
    if (vgetq_lane_f32(Unk_LengthSq(position - nearest), 0) >= reach * reach)
        return;
    const f32 dot = Unk_Sum(way * Unk_Normalize(to));
    const f32 length = Unk_Length(position - bound->from.v);
    const f32 score = ((1.0f - dot) * 0.998f + 1.0f - 0.998f) * length;
    if (bound->best > score) {
        bound->found.field_0 = pokemon;
        bound->found.field_10 = player;
        bound->best = score;
    }
}
