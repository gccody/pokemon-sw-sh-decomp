// Scope: common
// What the cooking session (vtable 0x7102423178) does when a peer sends its
// ingredients or leaves. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_1149b50.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_1127d00.h"

// The camp's object (its type getter is 0x710117dca0).
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_1127d00_Owner* field_60;
    u8 _68[0x10];
    u32 field_78;  // 3: it closes, 8: closed
    u8 _7c[0x14];
    u8 field_90[0x2a4];
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_90, 0x90);

// What holds it.
struct Unk_120a440_Owner {
    u8 _0[0x60];
    Unk_239a498* field_60;
};
PKMN_OFFSET_ASSERT(Unk_120a440_Owner, field_60, 0x60);

// The channel the peers' messages come through.
class alignas(16) Unk_120a440_Channel : public Unk_239a418 {
public:
    u8 _60[0x24];
    s16 field_84;  // the number of the round
    u8 _86[0x4a];
    u8 field_d0[0x1d0];
    Unk_239a418_Ref<Unk_239a418> field_2a0;
    u8 _2a8[0xd8];
};
PKMN_OFFSET_ASSERT(Unk_120a440_Channel, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_120a440_Channel, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_120a440_Channel, field_2a0, 0x2a0);

// An object as a T: it is one, so its types are gone through without an end.
template <class T>
T& Unk_120a440_Cast(Unk_239a498& object) {
    const Unk_239a418_Type* type = object.vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return static_cast<T&>(object);
}
// The same, or null when it isn't one.
template <class T>
T* Unk_120a440_Find(Unk_239a498* object) {
    if (object == nullptr)
        return nullptr;
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return static_cast<T*>(object);
    return nullptr;
}

s32 Unk_117a970(void* peers, u64 peer);
void Unk_117b010(void* peers, void* peer);
bool Unk_6d1070(void* object);
void Unk_120f370(void* self);

// The functions of the two callables (src/unsorted/leaf/Unk_120c500.cpp): the
// first holds an address, the second the session.
void Unk_120d8b0(void* bound, void* out);
void Unk_120d8c0_update();
struct Unk_120d8d0;
struct Unk_120d8d0_arg1;
void Unk_120d8d0_set(const Unk_120d8d0* self, Unk_120d8d0_arg1* value);
struct Unk_120d8e0;
struct Unk_120d8e0_arg1;
void Unk_120d8e0_set(const Unk_120d8e0* self, Unk_120d8e0_arg1* value);
struct Unk_120f350;
void Unk_120f350_call(const Unk_120f350* bound) __attribute__((visibility("hidden")));
void Unk_120f360_update() __attribute__((visibility("hidden")));
struct Unk_120f4d0;
struct Unk_120f4d0_arg1;
void Unk_120f4d0_set(const Unk_120f4d0* self, Unk_120f4d0_arg1* value)
    __attribute__((visibility("hidden")));
struct Unk_120f4e0;
struct Unk_120f4e0_arg1;
void Unk_120f4e0_set(const Unk_120f4e0* self, Unk_120f4e0_arg1* value)
    __attribute__((visibility("hidden")));

class Unk_120d8b0_Callable : public Unk_23d4470_Callable {
public:
    explicit Unk_120d8b0_Callable(void* target) {
        *reinterpret_cast<void**>(field_20) = target;
        field_0 = reinterpret_cast<u64>(&Unk_120d8b0);
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_120d8c0_update);
        field_10 = reinterpret_cast<u64>(&Unk_120d8d0_set);
        field_18 = reinterpret_cast<u64>(&Unk_120d8e0_set);
    }
};

// Keeps a callable that holds `target` under `hash`.
inline void Unk_120d8b0_Register(Unk_1127d00_Owner* owner, u64 hash, void* target, bool arg) {
    owner->field_60.Lock();
    {
        Unk_120d8b0_Callable callable(target);
        owner->Unk_1127d00(hash, callable, arg);
    }
    owner->field_60.Unlock();
}

// What a peer puts in the pot.
struct Unk_120a440_Ingredients {
    s32 ingredientsId;
    s32 berriesId[11];
};
PKMN_SIZE_ASSERT(Unk_120a440_Ingredients, 0x30);

struct Unk_120a440_Tent {
    u32 tentColor;
    bool useGolden;
};

// The peers of the session (0x710117a970 finds one's index).
struct Unk_120a440_Peers {
    u8 _0[0x80];
    Unk_120a440_Ingredients field_80[4];
    u8 _140[0x18];
    Unk_120a440_Tent field_158[4];
    u8 _178[0x130];
};
PKMN_OFFSET_ASSERT(Unk_120a440_Peers, field_158, 0x158);

// The camp's object, a weak reference to it, and the types it is locked as
// (as in src/contents/pokecamp/source/Unk_1139f10.cpp).
struct Unk_27d8f98 {
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_241b428 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};
class Unk_27e9f48 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b428::Unk_GetType());
        return &type;
    }
};
extern Unk_239a418_Ref<Unk_239a418_Handle> Unk_27ea710;

// The object a reference's handle has as a T, or none.
template <class T>
Unk_239a418_Ref<T> Unk_120a440_Lock(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<T>(handle.m_ptr) : Unk_239a418_Ref<T>();
}

struct Unk_115ba20;
bool Unk_115ba20_getField3b0(const Unk_115ba20* self);
void Unk_6d7ac0(u64 session, u64 peer, bool arg2);

class Unk_2423168_78 {
public:
    virtual void vf78_0();
};
// An interface with one function (vtable 0x71023b8fb8, its slot pure): what the
// peer manager (Unk_24ba170) calls, with what happened and the peer.
class Unk_23b8fb8 {
public:
    virtual void vf0(s32 kind, u64 peer) = 0;
};
class Unk_2423168_Base : public Unk_239a418 {
public:
    u8 _60[0x8];
    Unk_120a440_Owner* field_68;
    u8 _70[0x8];
};
class Unk_2423168_Net : public Unk_2423168_78, public Unk_241a360 {
public:
    Unk_239a418_Ref<Unk_120a440_Channel> field_10;
    u8 _18[0x28];
};
PKMN_SIZE_ASSERT(Unk_2423168_Net, 0x40);

class Unk_2423168 : public Unk_2423168_Base, public Unk_2423168_Net, public Unk_23b8fb8 {
public:
    ~Unk_2423168() override;
    void vf0(const contents::pokecamp::pb::CookingData& cookingData, u64 peer) override;
    void vf0(s32 kind, u64 peer) override;

    Unk_241cb78& Unk_Camp() { return Unk_120a440_Cast<Unk_241cb78>(*field_68->field_60); }
    Unk_241cb78* Unk_FindCamp() {
        return field_68 != nullptr ? Unk_120a440_Find<Unk_241cb78>(field_68->field_60) : nullptr;
    }
    Unk_239a418_Ref<Unk_120a440_Channel> Unk_Channel() { return Unk_2423168_Net::field_10; }

    u8 _c0[0x110];
    Unk_120a440_Peers field_1d0;
    u8 _478[0x18];
    u8 field_490[0x530];
    Unk_23d4470_Callable field_9c0;
};
PKMN_OFFSET_ASSERT(Unk_2423168, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_2423168, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_2423168, field_9c0, 0x9c0);

// 0x710120a440
// 0x710120a7a0
void Unk_2423168::vf0(const contents::pokecamp::pb::CookingData& cookingData, u64 peer) {
    if (Unk_Camp().field_78 == 3)
        return;
    s32 index = Unk_117a970(&field_1d0, peer);
    if (index < 0)
        return;
    if (Unk_115ba20_getField3b0(reinterpret_cast<const Unk_115ba20*>(
            Unk_120a440_Lock<Unk_27e9f48>(Unk_27ea710).m_ptr)) &&
        Unk_Channel().m_ptr->field_84 != cookingData.sequence()) {
        {
            Unk_239a418_Ref2<Unk_120a440_Channel> channel(Unk_2423168_Net::field_10);
            Unk_6d7ac0(reinterpret_cast<u64>(channel.m_ptr->field_2a0.m_ptr), peer, true);
        }
        if (cookingData.sequence() == 2) {
            Unk_120a440_Ingredients ingredients = {};
            ingredients.ingredientsId = cookingData.ingredientsid();
            for (int i = 0; i < cookingData.berriesid_size(); ++i)
                ingredients.berriesId[i] = cookingData.berriesid(i);
            field_1d0.field_80[index] = ingredients;
            Unk_120a440_Tent tent = {cookingData.tentcolor(), cookingData.usegolden()};
            field_1d0.field_158[static_cast<u32>(index)] = tent;
        }
    }
}

// NON_MATCHING: the block of a null channel (the second test) comes last in the original, and the
// last callable's functions are stored as soon as the next one's address is made.
// 0x710120ab50
// 0x710120ae80
void Unk_2423168::vf0(s32 kind, u64 peer) {
    if (kind != 1)
        return;
    if (Unk_117a970(&field_1d0, peer) < 0)
        return;
    u32 state = field_68 != nullptr ? Unk_Camp().field_78 : 8;
    Unk_241cb78* camp = Unk_FindCamp();
    if (state == 8) {
        Unk_117b010(camp->field_90, &peer);
        return;
    }
    if (camp->field_78 == 3)
        return;
    Unk_Camp().field_78 = 3;
    if (Unk_6d1070(Unk_Channel().m_ptr->field_d0) &&
        Unk_239a418_Ref2<Unk_120a440_Channel>(Unk_2423168_Net::field_10).m_ptr->field_84 == 0) {
        Unk_120d8b0_Register(Unk_Camp().field_60, 0x94203cd73a4a7649, field_490, false);
    }
    field_9c0.~Unk_23d4470_Callable();
    *reinterpret_cast<Unk_2423168**>(field_9c0.field_20) = this;
    field_9c0.field_0 = reinterpret_cast<u64>(&Unk_120f350_call);
    field_9c0.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_120f360_update);
    field_9c0.field_10 = reinterpret_cast<u64>(&Unk_120f4d0_set);
    field_9c0.field_18 = reinterpret_cast<u64>(&Unk_120f4e0_set);
    Unk_120f370(this);
}
