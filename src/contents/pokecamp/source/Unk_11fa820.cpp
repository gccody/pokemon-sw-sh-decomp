// Scope: common
//
// Gives the cooking's owner to the camp, and the party's Pokemon that takes part to its object
// (0x71011fa820), and finds the camp's object of that Pokemon (0x71011faa90): the
// scene of a Pokemon of the camp that joins the team (0x71011fa390), and what comes before it
// (0x71011f9ce0).
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "contents/pokedex/Unk_register.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a418_Make.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_1127d00.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_d0c0.h"

class Unk_bc6eb0;
class Unk_2419c38;
struct Unk_bf05e0_Arg {};
Unk_2419c38* Unk_bf05e0(Unk_bc6eb0* self, const Unk_bf05e0_Arg& arg);
struct Unk_1136be0;

Unk_239a418_Ref<Unk_239a418> Unk_11f2be0();
void Unk_115a7e0(void* self, Unk_239a418_Ref<Unk_239a418> object);
void Unk_113afc0(void* self);
void Unk_1136be0_call(Unk_1136be0* self, void* value);

// The camp's object: its type getter is out of line (0x710117dca0).
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
// An object of the camp's that finds the one of its objects a callable is true for.
class Unk_1158640_Owner : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> Unk_1158640(const Unk_23d4470_Callable& callable);
};
struct Unk_11faa90_Camp {
    u8 _0[0x60];
    Unk_1127d00_Owner* field_60;
    u8 _68[0x2f0];
    Unk_239a418_Ref<Unk_1158640_Owner> field_358;
    u8 _360[8];
    Unk_239a418_Ref<Unk_239a418> field_368;
};
PKMN_OFFSET_ASSERT(Unk_11faa90_Camp, field_358, 0x358);
struct Unk_11faa90_Owner {
    u8 _0[0x60];
    Unk_239a498* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11faa90_Owner, field_60, 0x60);

// What a scene is told: how it went and the Pokemon it was of.
struct Unk_11fa390_Result {
    u32 field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
};

struct Unk_11fa820_Self {
    u8 _0[8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x58];
    Unk_11faa90_Owner* field_68;
    u8 _70[8];
    const Unk_7847d0* field_78;
    u64 field_80;  // the step of what the camera shows
    bool field_88;
    u8 _89[7];
    u64 field_90;  // the step
    Unk_bc6eb0* field_98;
    u8 _a0[0x638 - 0xa0];
    Unk_11fa390_Result field_638;
    bool field_648;
    u32 field_64c;  // the party's slot, 6 for the last one's
    u8 _650[4];
    u32 field_654;
    f32 field_658;  // the time
};
PKMN_OFFSET_ASSERT(Unk_11fa820_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11fa820_Self, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_11fa820_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11fa820_Self, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_11fa820_Self, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_11fa820_Self, field_654, 0x654);
PKMN_OFFSET_ASSERT(Unk_11fa820_Self, field_64c, 0x64c);

struct Unk_11fa820_Object {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
};

// A weak reference locked (src/gflib3/Unk_Lock.h): the object if it's a T, as what every class
// here is.
template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_LockObject(Unk_239a418_Handle* handle) {
    s32 count = handle->field_54.load(std::memory_order_relaxed);
    if (count == 0)
        return Unk_239a418_Ref<Unk_239a418>();
    do {
        if (!Unk_IsKind<T>(static_cast<const Unk_239a418_Type*>(handle->field_58)))
            return Unk_239a418_Ref<Unk_239a418>();
        if (handle->field_54.compare_exchange_weak(count, count + 1, std::memory_order_relaxed)) {
            Unk_239a418_Ref<Unk_239a418> result;
            result.m_ptr =
                static_cast<Unk_239a418*>(reinterpret_cast<Unk_239a498*>(handle->field_60));
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<Unk_239a418>();
}
template <class T>
inline Unk_239a418_Ref<Unk_239a418> Unk_LockObject(
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_LockObject<T>(handle.m_ptr)
                                   : Unk_239a418_Ref<Unk_239a418>();
}

// 0x71011fa820
void Unk_11fa820(Unk_11fa820_Self* self) {
    Unk_239a418_Ref<Unk_239a418> camp = Unk_11f2be0();
    if (!camp.m_ptr)
        return;
    Unk_239a418_Ref2<Unk_239a418> field = Unk_24ba5a8->field_90;
    Unk_239a418_Ref2<Unk_239a418> party =
        reinterpret_cast<const Unk_24ba5a8_Holder*>(field.m_ptr)->field_58;
    void* target = camp.m_ptr;
    Unk_2419c38* object = Unk_bf05e0(self->field_98, Unk_bf05e0_Arg());
    Unk_115a7e0(target, Unk_LockObject<Unk_27771c8>(
                            reinterpret_cast<const Unk_11fa820_Object*>(object)->field_68));
    Unk_113afc0(object);
    u32 slot = self->field_64c;
    if (slot == 6)
        slot = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party.m_ptr)) - 1;
    Unk_239a418_Ref<Unk_239a418> pokemon(
        static_cast<Unk_239a418*>(reinterpret_cast<Unk_24ba5a8_Party*>(party.m_ptr)->vf10(slot)));
    Unk_1136be0_call(reinterpret_cast<Unk_1136be0*>(object), &pokemon);
}

// The functions of the callable that tells whether an object is the one of a Pokemon.
void Unk_11fb340(void* storage, void* object) __attribute__((visibility("hidden")));
void Unk_11fb4d0_update() __attribute__((visibility("hidden")));
struct Unk_11fb4e0;
void Unk_11fb4e0_set(const Unk_11fb4e0* self, Unk_11fb4e0* value)
    __attribute__((visibility("hidden")));
struct Unk_11fb4f0;
void Unk_11fb4f0_set(const Unk_11fb4f0* self, Unk_11fb4f0* value)
    __attribute__((visibility("hidden")));
// The functions of a callable that calls another one.
struct Unk_SceneRef;
struct Unk_11268d0;
struct Unk_11268d0_arg1;
struct Unk_11268e0;
struct Unk_11268e0_arg1;
void Unk_1126530(void* storage, Unk_SceneRef* object);
void Unk_11266e0_update();
void Unk_11268d0_set(const Unk_11268d0* self, Unk_11268d0_arg1* value);
void Unk_11268e0_set(const Unk_11268e0* self, Unk_11268e0_arg1* value);

class Unk_11fb340_Callable : public Unk_23d4470_Callable {
public:
    struct Captures {
        Unk_11fa820_Self* self;
        void* const* pokemon;
    };
    // What it holds goes in first, then its functions.
    explicit Unk_11fb340_Callable(Captures&& captures) {
        ::new (field_20) Captures(static_cast<Captures&&>(captures));
        field_0 = reinterpret_cast<u64>(&Unk_11fb340);
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_11fb4d0_update);
        field_10 = reinterpret_cast<u64>(&Unk_11fb4e0_set);
        field_18 = reinterpret_cast<u64>(&Unk_11fb4f0_set);
    }
};
class Unk_1126530_Callable : public Unk_23d4470_Callable {
public:
    explicit Unk_1126530_Callable(const Unk_23d4470_Callable& target) {
        *reinterpret_cast<const Unk_23d4470_Callable**>(field_20) = &target;
        field_0 = reinterpret_cast<u64>(&Unk_1126530);
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_11266e0_update);
        field_10 = reinterpret_cast<u64>(&Unk_11268d0_set);
        field_18 = reinterpret_cast<u64>(&Unk_11268e0_set);
    }
};
inline Unk_239a418_Ref<Unk_239a418> Unk_11faa90_Find(Unk_1158640_Owner* owner,
                                                     const Unk_23d4470_Callable& callable) {
    return owner->Unk_1158640(Unk_1126530_Callable(callable));
}

inline Unk_11faa90_Camp* Unk_11faa90_FindCamp(const Unk_11fa820_Self* self) {
    if (self->field_68 == nullptr)
        return nullptr;
    Unk_239a498* object = self->field_68->field_60;
    if (object == nullptr || !Unk_61a530<Unk_241cb78>(object))
        return nullptr;
    return reinterpret_cast<Unk_11faa90_Camp*>(static_cast<Unk_239a418*>(object));
}

// Whether there's a next one of the party's to take part.
inline bool Unk_11faa90_HasNext(const Unk_11fa820_Self* self) {
    Unk_239a418_Ref2<Unk_239a418> field = Unk_24ba5a8->field_90;
    Unk_239a418_Ref2<Unk_239a418> party =
        reinterpret_cast<const Unk_24ba5a8_Holder*>(field.m_ptr)->field_58;
    if (Unk_7847d0_getField88(self->field_78) <
        Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party.m_ptr)))
        return true;
    return self->field_64c != 6;
}

// 0x71011faa90: the camp's object of the party's Pokemon that takes part, if it has one.
Unk_239a418_Ref<Unk_239a418> Unk_11faa90(Unk_11fa820_Self* self) {
    if (!Unk_11faa90_HasNext(self))
        return Unk_239a418_Ref<Unk_239a418>();
    const u32 slot = self->field_64c;
    if (slot >= 6)
        return Unk_239a418_Ref<Unk_239a418>();
    Unk_11faa90_Camp* camp = Unk_11faa90_FindCamp(self);
    Unk_239a418_Ref2<Unk_239a418> field = Unk_24ba5a8->field_90;
    Unk_239a418_Ref2<Unk_239a418> party =
        reinterpret_cast<const Unk_24ba5a8_Holder*>(field.m_ptr)->field_58;
    void* pokemon = reinterpret_cast<Unk_24ba5a8_Party*>(party.m_ptr)->vf10(self->field_64c);
    Unk_239a418_Ref<Unk_1158640_Owner> owner = camp->field_358;
    return Unk_11faa90_Find(owner.m_ptr, Unk_11fb340_Callable({self, &pokemon}));
}

struct Unk_1134fa0;
struct Unk_1108730;
struct Unk_765ac0;
struct Unk_769050;
struct Unk_763010;
class Unk_2432458;
Unk_1108730** Unk_1134fa0_getField710Ptr(Unk_1134fa0* self);
const Unk_765ac0* Unk_1108730_getField58(const Unk_1108730* self);
u16 Unk_11b9db0(void* arg);
u32 Unk_13000b0(u64 pool, Unk_239a418_Ref<Unk_239a418> pokemon, u32 kind, u32 place);
void Unk_136e8b0(u32 arg);
void Unk_769050_call(const Unk_769050* self, u32 value);
void Unk_763010_call(const Unk_763010* self, u32 value);
bool Unk_12fac60(void* name, void* object);
void Unk_1367510(Unk_2432458* self, u16 arg1, u16 arg2);
void Unk_1539b10(void* context, u64 result);
bool Unk_1266170();
void Unk_1157860(void* self, void* object);
struct Unk_24ba4e0_Self {
    u8 _0[0x1d8];
    Unk_239a418_Ref<Unk_239a418> field_1d8;
};
extern Unk_24ba4e0_Self* Unk_24ba4e0;

inline void Unk_11fa390_Call(void* name, Unk_239a418_Ref<Unk_239a418> object) {
    Unk_12fac60(name, &object);
}
inline void Unk_11fa390_Give(Unk_1158640_Owner* owner, Unk_239a418_Ref<Unk_239a418> object) {
    Unk_1157860(owner, &object);
}

// The Pokemon that's met, if its object is there.
inline Unk_239a418* Unk_11fa390_Pokemon(Unk_2419c38* object) {
    if (object == nullptr)
        return nullptr;
    return const_cast<Unk_239a418*>(reinterpret_cast<const Unk_239a418*>(Unk_1108730_getField58(
        *Unk_1134fa0_getField710Ptr(reinterpret_cast<Unk_1134fa0*>(object)))));
}
inline u16 Unk_11fa390_Place(const Unk_11faa90_Camp* camp) {
    Unk_239a418_Ref2<Unk_239a418> place = camp->field_368;
    return Unk_11b9db0(place.m_ptr);
}

// 0x71011fa390: the Pokemon of the camp that joins the team: it's put in, then the scene's shown,
// then the next one's turn.
bool Unk_11fa390(Unk_11fa820_Self* self) {
    Unk_11faa90_Camp* camp = Unk_11faa90_FindCamp(self);
    switch (static_cast<u32>(self->field_90)) {
        case 0: {
            Unk_24ba5a8_Type* context = Unk_24ba5a8;
            Unk_239a418* pokemon =
                Unk_11fa390_Pokemon(Unk_bf05e0(self->field_98, Unk_bf05e0_Arg()));
            const u16 place = Unk_11fa390_Place(camp);
            UNK_CHECK(pokemon != nullptr);
            Unk_13000b0(reinterpret_cast<u64>(self->field_8), Unk_239a418_Ref<Unk_239a418>(pokemon),
                        0, 0);
            Unk_136e8b0(4);
            Unk_769050_call(reinterpret_cast<const Unk_769050*>(pokemon), 0x43);
            {
                Unk_5cfaf0_Name name("MEET_BY_EVENT");
                Unk_11fa390_Call(&name, Unk_239a418_Ref<Unk_239a418>(pokemon));
            }
            Unk_239a418_Ref2<Unk_239a418> data = Unk_24ba4e0->field_1d8;
            Unk_1367510(reinterpret_cast<Unk_2432458*>(data.m_ptr), place, 1);
            Unk_763010_call(reinterpret_cast<const Unk_763010*>(pokemon), place);
            self->field_638.field_0 = 0;
            self->field_654 = 0;
            self->field_648 = true;
            {
                Unk_239a418_Ref<Unk_239a418> kept(pokemon);
                std::swap(self->field_638.field_8.m_ptr, kept.m_ptr);
            }
            Unk_1539b10(context, reinterpret_cast<u64>(&self->field_638));
            ++self->field_90;
            break;
        }
        case 1:
            if (Unk_1266170())
                ++self->field_90;
            break;
        case 2:
            if (Unk_11faa90_HasNext(self)) {
                Unk_11fa820(self);
                Unk_239a418_Ref<Unk_239a418> next = Unk_11faa90(self);
                if (next.m_ptr != nullptr) {
                    Unk_239a418_Ref<Unk_1158640_Owner> owner = camp->field_358;
                    Unk_11fa390_Give(owner.m_ptr, Unk_239a418_Ref<Unk_239a418>(next.m_ptr));
                }
            } else {
                Unk_239a418_Ref<Unk_1158640_Owner> owner = camp->field_358;
                Unk_11fa390_Give(owner.m_ptr, Unk_239a418_Ref<Unk_239a418>(
                                                  reinterpret_cast<Unk_239a418*>(self->field_98)));
            }
            return true;
    }
    return false;
}

struct Unk_11361a0;
u8* Unk_11361a0_getField370Ptr(Unk_11361a0* self);
void Unk_1136140(void* self);
void Unk_116d920(void* self, u32 kind);
u8 Unk_768e10(void* pokemon);
bool Unk_113a640(Unk_239a418* object);
bool Unk_1278500(void* owner, u64 hash, u64 flag);
void Unk_1131f60(Unk_2419ad0* self, Unk_1132310_Key key, f32 value);
// The fade.
extern u64 Unk_24ba638;
void Unk_c44410(u64 fade, u32 index, u32 kind, u64 from, u64 color, u32 frames, bool a6, bool a7);
bool Unk_c44310(u64 fade, u32 index);

inline Unk_241c218_Pair Unk_11f9ce0_Id(u64 value) {
    Unk_241c218_Pair id;
    id.field_0 = value;
    id.field_8 = 0;
    return id;
}
inline void* Unk_11f9ce0_PokemonOf(Unk_1139f10_Self* object) {
    return const_cast<Unk_765ac0*>(Unk_1108730_getField58(
        *Unk_1134fa0_getField710Ptr(reinterpret_cast<Unk_1134fa0*>(object))));
}

inline void Unk_11f9ce0_Give(const Unk_11fa820_Self* self) {
    Unk_239a418_Ref<Unk_1158640_Owner> owner = Unk_11faa90_FindCamp(self)->field_358;
    Unk_239a418_Ref<Unk_239a418> object(reinterpret_cast<Unk_239a418*>(self->field_98));
    Unk_1157860(owner.m_ptr, &object);
}

// 0x71011f9ce0: before that, the Pokemon does its motion, the screen fades, and when it's done the
// others go on.
bool Unk_11f9ce0(void* a0) {
    Unk_11fa820_Self* self = static_cast<Unk_11fa820_Self*>(a0);
    Unk_11faa90_Camp* camp = Unk_11faa90_FindCamp(self);
    const u64 fade = Unk_24ba638;
    switch (static_cast<u32>(self->field_80)) {
        case 0: {
            Unk_1139f10_Self* pokemon =
                reinterpret_cast<Unk_1139f10_Self*>(Unk_bf05e0(self->field_98, Unk_bf05e0_Arg()));
            if (Unk_113a640(pokemon) || self->field_658 >= 60.0f) {
                if (!Unk_113a640(pokemon)) {
                    Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(pokemon),
                                Unk_11f9ce0_Id(0x44283abd19e14af5), 0);
                    Unk_116d920(Unk_11361a0_getField370Ptr(reinterpret_cast<Unk_11361a0*>(pokemon)),
                                1);
                    Unk_1136140(pokemon);
                }
                Unk_2419ad0* state = Unk_59bee0<Unk_2419ad0>(Unk_1139900_Owner(pokemon), {});
                switch (Unk_768e10(Unk_11f9ce0_PokemonOf(pokemon))) {
                    case 1:
                        Unk_1131f60(state, Unk_1139900_KeyOf(19), 0.0f);
                        break;
                    case 2:
                        Unk_1131f60(state, Unk_1139900_KeyOf(20), 0.0f);
                        break;
                }
                camp->field_60->Unk_Register(0xf59c7a537bce72b0, false);
                ++self->field_80;
            }
            self->field_658 += 1.0f / 30.0f;
            break;
        }
        case 1:
            if (Unk_1278500(camp->field_60, 0xb84c4fa14ff352d3,
                            reinterpret_cast<u64>(&self->field_88))) {
                u64 from[2] = {};
                const float32x4_t color = {0.0f, 0.0f, 0.0f, 255.0f};
                Unk_c44410(fade, 0, 0, reinterpret_cast<u64>(from), reinterpret_cast<u64>(&color),
                           30, false, false);
                self->field_80 = 2;
            }
            break;
        case 2:
            if (Unk_c44310(fade, 0))
                self->field_80 = self->field_88 ? 3 : 4;
            break;
        case 3:
            if (Unk_11fa390(self))
                self->field_80 = 5;
            break;
        case 4:
            Unk_11f9ce0_Give(self);
            self->field_80 = 5;
            break;
        case 5:
            camp->field_60->Unk_Register(0x86b9cd40be33023d, false);
            return true;
    }
    return false;
}
