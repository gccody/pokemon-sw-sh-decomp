// Scope: common
// What a camp's objects are waited for with: the objects that four places keep (0x710117ab20) and
// the party's Pokemon that aren't in the camp yet (0x710117cf00). Placeholder names: rename once
// the classes are known.
#include <atomic>

#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1157ef0.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "contents/pokedex/Unk_register.h"

// The callables' functions: called, destroyed, copied, moved.
struct Unk_117b940;
struct Unk_117b950;
struct Unk_117de70;
struct Unk_117de90;
void Unk_117b750(void*, void*) __attribute__((visibility("hidden")));
void Unk_117b850_update() __attribute__((visibility("hidden")));
void Unk_117b940_set(const Unk_117b940*, Unk_117b940*) __attribute__((visibility("hidden")));
void Unk_117b950_set(const Unk_117b950*, Unk_117b950*) __attribute__((visibility("hidden")));
void Unk_117ddd0(void*, void*) __attribute__((visibility("hidden")));
void Unk_117de60_update() __attribute__((visibility("hidden")));
void Unk_117de70_set(const Unk_117de70*, Unk_117de70*) __attribute__((visibility("hidden")));
void Unk_117de90_set(const Unk_117de90*, Unk_117de90*) __attribute__((visibility("hidden")));

class Unk_bc6eb0;
class Unk_2419c38;
struct Unk_bf05e0_Arg {};
Unk_2419c38* Unk_bf05e0(Unk_bc6eb0* self, const Unk_bf05e0_Arg& arg);
struct Unk_1179f50;
struct Unk_1179f30;
Unk_239a418_Ref<Unk_239a418> Unk_117faf0(void* camp);
void* Unk_1179f50_getFieldd0Ptr(Unk_1179f50* self);
void Unk_1179f30_set(Unk_1179f30* self);
u32 Unk_11804b0(u64 camp, u32 slot);
bool Unk_767950(void* pokemon, u32 kind);

struct Unk_117ab20_Place {
    u64 field_0;
    u64 field_8;
};
struct Unk_117ab20_Places {
    Unk_117ab20_Place field_0[4];
};
PKMN_SIZE_ASSERT(Unk_117ab20_Places, 0x40);
struct Unk_117ab20_Objects {
    Unk_2419c38* field_0[9];
};
PKMN_SIZE_ASSERT(Unk_117ab20_Objects, 0x48);

namespace {

struct Handles {
    Unk_239a418_Ref<Unk_239a418_Handle> handles[9];
};

struct Unk_117b750_Captures {
    const Unk_117ab20_Places* field_0;
    Unk_239a418_Ref<Unk_239a418_Handle>** field_8;
};

// The handles of the objects that the places name.
inline Handles Collect(Unk_239a418_Ref<Unk_1158640_Owner> objects, const Unk_117ab20_Places& from) {
    const Unk_117ab20_Places places = from;
    Handles found;
    Unk_239a418_Ref<Unk_239a418_Handle>* to = found.handles;
    Unk_1157ef0_ForEach(objects.m_ptr, Unk_ea2670(Unk_117b750_Captures{&places, &to},
                                                  Unk_TableOf(&Unk_117b750, &Unk_117b850_update,
                                                              &Unk_117b940_set, &Unk_117b950_set)));
    return found;
}

inline Unk_27771c8* ObjectOf(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return nullptr;
    return Unk_DynamicCast<Unk_27771c8>(reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60));
}

inline bool IsAlive(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr && handle.m_ptr->field_54.load(std::memory_order_acquire) != 0;
}

}  // namespace

// 0x710117ab20
Unk_117ab20_Objects Unk_117ab20(const Unk_117ab20_Places& places,
                                const Unk_239a418_Ref<Unk_1158640_Owner>& objects) {
    const Handles found = Collect(objects, places);
    const Unk_239a418_Ref<Unk_239a418_Handle>* it = found.handles;
    const Unk_239a418_Ref<Unk_239a418_Handle>* end = it + 9;
    Unk_117ab20_Objects result = {};
    Unk_2419c38** to = result.field_0;
    for (; it != end; ++it) {
        const Unk_239a418_Ref<Unk_239a418_Handle>& handle = *it;
        if (!IsAlive(handle))
            continue;
        if (Unk_2419c38* object =
                Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(ObjectOf(handle)), Unk_bf05e0_Arg()))
            *to++ = object;
    }
    return result;
}

// The camp's object: its type getter is out of line (0x710117dca0).
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x358 - 0x60];
    Unk_239a418_Ref<Unk_1158640_Owner> field_358;
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_358, 0x358);

struct Unk_117cf00_Self {
    Unk_241cb78* Unk_CampOrNull() const {
        if (field_68 == nullptr)
            return nullptr;
        return Unk_DynamicCast<Unk_241cb78>(reinterpret_cast<Unk_239a498*>(field_68->field_60));
    }

    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
};
PKMN_OFFSET_ASSERT(Unk_117cf00_Self, field_68, 0x68);

// Which of the party's Pokemon come, by slot.
struct Unk_117cf00_Coming {
    u32 field_0[6];
    u64 field_18[4];
    u32 field_38;
    Unk_239a418_Ref2<Unk_239a418> field_40;
    u32 field_48;
    u32 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_117cf00_Coming, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_117cf00_Coming, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_117cf00_Coming, field_48, 0x48);

namespace {

struct Unk_117ddd0_Captures {
    void** field_0;
    u32* field_8;
    bool* field_10;
};

}  // namespace

// 0x710117cf00
void Unk_117cf00(void* a0) {
    Unk_241cb78* camp = static_cast<Unk_117cf00_Self*>(a0)->Unk_CampOrNull();
    Unk_239a418_Ref<Unk_239a418> state = Unk_117faf0(camp);
    Unk_117cf00_Coming* coming = static_cast<Unk_117cf00_Coming*>(
        Unk_1179f50_getFieldd0Ptr(reinterpret_cast<Unk_1179f50*>(state.m_ptr)));
    Unk_239a418_Ref2<Unk_239a418> party = Unk_GetParty();
    coming->field_40 = party;
    coming->field_38 = 0;
    coming->field_48 = 1;
    coming->field_4c = 1;
    for (u32& kind : coming->field_0)
        kind = 0;
    for (u64& value : coming->field_18)
        value = 0;
    for (u32 slot = 0; slot < Unk_CountPokemon(party); ++slot) {
        if (Unk_767950(Unk_AsParty(party)->vf10(slot), 2))
            continue;
        void* pokemon = Unk_AsParty(party)->vf10(slot);
        bool isComing = false;
        bool isThere =
            Unk_1158640_Find(
                Unk_239a418_Ref<Unk_1158640_Owner>(camp->field_358).m_ptr,
                Unk_ea2670(Unk_117ddd0_Captures{&pokemon, &coming->field_0[slot], &isComing},
                           Unk_TableOf(&Unk_117ddd0, &Unk_117de60_update, &Unk_117de70_set,
                                       &Unk_117de90_set)))
                .m_ptr != nullptr;
        if (!isThere) {
            if (u32 kind = Unk_11804b0(reinterpret_cast<u64>(camp), slot)) {
                coming->field_0[slot] = kind;
                isComing = true;
            }
        }
        if (isComing)
            Unk_1179f30_set(reinterpret_cast<Unk_1179f30*>(state.m_ptr));
    }
}
