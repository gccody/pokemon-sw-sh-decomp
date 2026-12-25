#pragma once
// What checks a battle team against a regulation (the object with vtable
// 0x71023bc560, Unk_8e0670.h). Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_8e0670_Owner;
struct Unk_762930;
struct Unk_762940;
struct Unk_762d70;
struct Unk_763dc0;
struct Unk_765dd0;
struct Unk_7847d0;

// A Pokemon's species, item, whether its form is a battle-only one, its
// moves, its ability, how many moves it has, its level; 0x7100767950 with 2 is
// whether it's an egg.
u32 Unk_762930_call(const Unk_762930* pokemon);
u16 Unk_762d70_call(const Unk_762d70* pokemon);
bool Unk_763dc0_call(const Unk_763dc0* pokemon);
u32 Unk_765dd0_call(const Unk_765dd0* pokemon, u8 index);
u32 Unk_762fe0_call(const Unk_765dd0* pokemon);
u8 Unk_765de0(void* pokemon);
u32 Unk_764b40(Unk_239a418* pokemon);
bool Unk_767950(void* pokemon, u32 arg);
u32 Unk_7847d0_getField88(const Unk_7847d0* team);

// The regulation's numbers, its rule about levels, its species with their
// forms (nine that a team needs and nine that it needs one of), its lists.
u32 Unk_8dfba0(u64 regulation, u32 key);
bool Unk_8e0730(Unk_8e0670_Owner* regulation, u8 kind);
u8 Unk_8e0b00(Unk_8e0670_Owner* regulation);
u16 Unk_8e0e30(Unk_8e0670_Owner* regulation, u8 index);
u8 Unk_8e0e70(Unk_8e0670_Owner* regulation, u8 index);
u16 Unk_8e0eb0(Unk_8e0670_Owner* regulation, u8 index);
u8 Unk_8e0ef0(Unk_8e0670_Owner* regulation, u8 index);
bool Unk_8e0d30(Unk_8e0670_Owner* regulation, u8 kind, u32 index);
bool Unk_8e0f30(Unk_8e0670_Owner* regulation, u16 species, u32 form);
bool Unk_8e0f50(Unk_8e0670_Owner* regulation, u16 species, u8 form);
bool Unk_8e13e0(Unk_8e0670_Owner* regulation, s32 ability);

// A team.
class Unk_8de510_Team : public Unk_239a418 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_239a418* vf10(u32 index);
    virtual Unk_239a418* vf11(u32 index);
};

using Unk_8de510_TeamRef = Unk_239a418_Ref<Unk_8de510_Team>;
using Unk_8de510_PokemonRef = Unk_239a418_Ref<Unk_239a418>;

struct Unk_8de510_Self {
    u32 Unk_Number(u32 key) { return Unk_8dfba0(reinterpret_cast<u64>(field_10), key); }

    u8 _0[0x10];
    Unk_8e0670_Owner* field_10;
};
PKMN_OFFSET_ASSERT(Unk_8de510_Self, field_10, 0x10);

inline u32 Unk_8de510_Count(const Unk_8de510_TeamRef& team) {
    return Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(team.m_ptr));
}

inline bool Unk_8de510_IsEgg(Unk_239a418* pokemon) {
    return Unk_767950(pokemon, 2);
}

inline u32 Unk_8de510_Species(Unk_239a418* pokemon) {
    return Unk_762930_call(reinterpret_cast<const Unk_762930*>(pokemon));
}

inline u16 Unk_8de510_Item(Unk_239a418* pokemon) {
    return Unk_762d70_call(reinterpret_cast<const Unk_762d70*>(pokemon));
}
