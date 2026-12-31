// Scope: common
//
// What the camp's state does with the pokemon it's told of: one that's called or busy is asked
// what's next, the others follow the player. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1157ef0.h"
#include "contents/pokecamp/source/Unk_1217700.h"
#include "contents/pokecamp/source/Unk_LockIf.h"
#include "contents/pokecamp/source/Unk_ea2670.h"
#include "gflib3/Unk_239a418.h"

class Unk_11364d0_Self;
struct Unk_1139710;
struct Unk_113a8c0;
bool Unk_1139710_check(const Unk_1139710* self);
bool Unk_1139720(Unk_1139f10_Self* self);
bool Unk_113a150(Unk_1139f10_Self* self);
bool Unk_113a580(const Unk_1139f10_Self* self);
bool Unk_113a8c0_check(const Unk_113a8c0* self);
bool Unk_1136390(Unk_11364d0_Self* self);
bool Unk_1136450(void* self);
bool Unk_11659b0(void* self, u32 kind);
void Unk_1138c70(Unk_1139f10_Self* self, Unk_239a418_Ref<Unk_27771c8> target);
void Unk_115c990(u64 player);

// Two references, copied from others (src/unsorted/Unk_1220540.cpp).
struct Unk_1220790_Pair {
    Unk_239a418_Ref<Unk_27771c8> field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
};
PKMN_SIZE_ASSERT(Unk_1220790_Pair, 0x10);
void Unk_1220540(Unk_1127d00_Owner* owner,
                 u64 hash,
                 const Unk_239a418_Ref<Unk_239a418>& ref,
                 bool arg);
void Unk_1220790(Unk_1127d00_Owner* owner, u64 hash, const Unk_1220790_Pair& pair, bool arg);

// The functions of a callable that captures nothing.
struct Unk_1220ad0_Bound;
#pragma GCC visibility push(hidden)
void Unk_1220ad0(const Unk_1220ad0_Bound* bound, Unk_239a418** object);
void Unk_1220b30_update();
void Unk_1220b40_update();
void Unk_1220b50_update();
#pragma GCC visibility pop

namespace {
inline bool Unk_Ask(Unk_1139f10_Self* pokemon, const Unk_241c218_Pair& id) {
    return Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(pokemon), id, 0);
}
// Whose the pokemon is.
inline Unk_239a418_Ref<Unk_27771c8> Unk_OwnerOf(const Unk_1139f10_Self* pokemon) {
    return Unk_LockIf<Unk_27771c8>(pokemon->field_68.m_ptr);
}
}  // namespace

// 0x710121d3b0 (Shield 0x710121d3e0)
void Unk_121d3b0(void* a0, void* a1) {
    Unk_1217700_Self* self = static_cast<Unk_1217700_Self*>(a0);
    Unk_1139f10_Self* pokemon = static_cast<Unk_1139f10_Self*>(a1);
    Unk_1217700_Camp* camp = Unk_1217700_CampOf(self);
    const bool isReady = Unk_1139720(pokemon);
    const bool isCalled = Unk_1139710_check(reinterpret_cast<const Unk_1139710*>(pokemon));
    if (isReady && isCalled) {
        Unk_113a150(pokemon);
        return;
    }
    if (isReady) {
        if (!Unk_Ask(pokemon, {0xf037268a5af0b7f7, 0}))
            return;
        if (Unk_113a8c0_check(reinterpret_cast<const Unk_113a8c0*>(pokemon))) {
            const Unk_239a418_Ref<Unk_27771c8> owner = Unk_OwnerOf(pokemon);
            Unk_1220540(camp->field_60, 0xebbc5c2e9ccc92b7,
                        reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(owner), false);
            camp->field_78 = 13;
        } else {
            Unk_1220790_Pair pair = {};
            pair.field_0 = Unk_OwnerOf(pokemon);
            Unk_1220790(camp->field_60, 0x1d001dbf9f080f4d, pair, false);
            camp->field_78 = 10;
        }
        return;
    }
    if (Unk_113a580(pokemon)) {
        Unk_11659b0(pokemon, 1);
        return;
    }
    if (Unk_1136450(pokemon))
        return;
    if (Unk_1136390(reinterpret_cast<Unk_11364d0_Self*>(pokemon))) {
        {
            Unk_239a418_Ref<Unk_1158640_Owner> objects = camp->field_358;
            Unk_1157ef0_ForEach27d8f98(
                objects.m_ptr, Unk_ea2670(Unk_TableOf(&Unk_1220ad0, &Unk_1220b30_update,
                                                      &Unk_1220b40_update, &Unk_1220b50_update)));
        }
        Unk_Ask(pokemon, {0xa6514906bdd85577, 0});
        const Unk_239a418_Ref<Unk_27771c8> owner = Unk_OwnerOf(pokemon);
        Unk_1220540(camp->field_60, 0xe6563fdfe605025c,
                    reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(owner), false);
        camp->field_78 = 11;
        return;
    }
    Unk_1138c70(
        pokemon,
        Unk_LockIf<Unk_27771c8>(
            reinterpret_cast<const Unk_1139f10_Self*>(Unk_1217700_Player())->field_68.m_ptr));
    Unk_115c990(reinterpret_cast<u64>(Unk_11f2be0().m_ptr));
}
