// Scope: common
// Tells the other players how the player goes on with their Pokémon: in the record that's kept and
// in a packet. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Random128.h"

struct Unk_1063fe0_Self;
struct Unk_106eac0;
struct Unk_106eb00;

// The Pokémon that's with the player.
struct Unk_f9d0b0_Pokemon {
    u32 field_0;
    u16 field_4;
    u32 field_8;
    bool field_c;
    bool field_d;
    u32 field_10;
    u32 field_14;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_f9d0b0_Pokemon, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f9d0b0_Pokemon, field_18, 0x18);

// The player as the others see them.
struct Unk_106f1c0_Value {
    u32 field_0[11];
};

struct Unk_f9d0b0_OptionalPokemon {
    explicit Unk_f9d0b0_OptionalPokemon(const Unk_f9d0b0_Pokemon& other) : field_4(other) {
        field_0 = true;
    }
    ~Unk_f9d0b0_OptionalPokemon() {
        if (field_0)
            field_0 = false;
    }

    bool field_0;
    Unk_f9d0b0_Pokemon field_4;
};
PKMN_OFFSET_ASSERT(Unk_f9d0b0_OptionalPokemon, field_4, 0x4);

struct Unk_f9d0b0_Packet {
    explicit Unk_f9d0b0_Packet(u8 kind);
    ~Unk_f9d0b0_Packet() {
        if (field_4)
            field_4 = false;
    }

    u8 field_0;
    alignas(4) bool field_4;
    u8 _8[0x44];
};

class Unk_2401e68 : public Unk_239a418 {
public:
    u8 _60[0x8];
    void* field_68;
    u8 _70[0x78];
    u32 field_e8;
    u8 _ec[0x15];
    u8 field_101;
    u8 field_102;
    u32 field_104;
    u16 field_108;
    u8 _10a[0x26e];
    u8 field_378;
    u8 field_379;
    bool field_37a;
    bool field_37b;
};
PKMN_OFFSET_ASSERT(Unk_2401e68, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2401e68, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2401e68, field_101, 0x101);
PKMN_OFFSET_ASSERT(Unk_2401e68, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_2401e68, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2401e68, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_2401e68, field_37b, 0x37b);

class Unk_2401f18 : public Unk_239a418 {
public:
    u8 _60[0x8];
    bool field_68;
};
PKMN_OFFSET_ASSERT(Unk_2401f18, field_68, 0x68);

struct Unk_f9d0b0_Self {
    u8 _0[0x60];
    Unk_239a418_Handle* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f9d0b0_Self, field_60, 0x60);

template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);
extern template Unk_239a418_Ref<Unk_2401e68> Unk_Lock<Unk_2401e68>(Unk_239a418_Handle*);
extern template Unk_239a418_Ref<Unk_2401f18> Unk_Lock<Unk_2401f18>(Unk_239a418_Handle*);
void Unk_1074cb0(void*, void*);
void Unk_106ef20(void*, void*, u8, u8, u32, u32, u32, u8, u32, u16, u8, u8);
void Unk_106e4e0(void*, u8);
void Unk_106e7c0(void*, void*);
void Unk_106eac0_setField45(Unk_106eac0*, u8);
void Unk_106eb00_set(Unk_106eb00*, bool);
void Unk_10646f0(Unk_1063fe0_Self*, const Unk_106f1c0_Value&);
void Unk_f18350(void*, void*);
extern void* Unk_24ba5b8;
extern void* Unk_24ba708;

inline Unk_f9d0b0_Packet::Unk_f9d0b0_Packet(u8 kind) {
    Unk_106e4e0(this, kind);
}

// A handle's object, if there's a handle.
template <class T>
inline Unk_239a418_Ref<T> Unk_f9d0b0_Object(Unk_239a418_Handle* handle) {
    if (handle != nullptr)
        return Unk_Lock<T>(handle);
    return Unk_239a418_Ref<T>();
}

// Which kind of packet it is, if it's given.
struct Unk_f9d0b0_Kind {
    u8 field_0;
    u8 field_1;
};

// Which kind it is by how the player goes on.
inline u8 Unk_f9d0b0_KindOf(Unk_239a418_Handle* handle) {
    const Unk_239a418_Ref<Unk_2401e68> data = Unk_Lock<Unk_2401e68>(handle);
    if (data.m_ptr->field_37a) {
        switch (data.m_ptr->field_378) {
            case 1:
                return 0x14;
            case 2:
                return 0x16;
            case 3:
                return 0x18;
            case 4:
                return 0x1a;
            default:
                return 0x12;
        }
    }
    switch (data.m_ptr->field_378) {
        case 1:
            return 0x13;
        case 2:
            return 0x15;
        case 3:
            return 0x17;
        case 4:
            return 0x19;
        default:
            return 0x11;
    }
}

inline bool Unk_f9d0b0_Flag(Unk_239a418_Handle* handle) {
    return Unk_f9d0b0_Object<Unk_2401f18>(handle).m_ptr->field_68;
}

// 0x7100f9d0b0
void Unk_f9d0b0(void* a0, void* a1, Unk_f9d0b0_Kind given) {
    Unk_f9d0b0_Self* self = static_cast<Unk_f9d0b0_Self*>(a0);
    Unk_f9d0b0_Packet packet(given.field_0 ? given.field_1 : Unk_f9d0b0_KindOf(self->field_60));
    const Unk_239a418_Ref<Unk_2401e68> data = Unk_f9d0b0_Object<Unk_2401e68>(self->field_60);
    const Unk_2401e68* player = data.m_ptr;
    Unk_f9d0b0_Pokemon pokemon;
    Unk_1074cb0(&pokemon, player->field_68);
    const bool flag = Unk_f9d0b0_Flag(*static_cast<Unk_239a418_Handle**>(a1));
    Unk_106f1c0_Value value;
    Unk_106ef20(&value, &pokemon, data.m_ptr->field_379, data.m_ptr->field_378,
                data.m_ptr->field_37a, data.m_ptr->field_37b, flag, player->field_e8,
                player->field_104, player->field_108, player->field_101, player->field_102);
    if (data.m_ptr->field_37b) {
        Unk_f9d0b0_OptionalPokemon with(pokemon);
        Unk_106e7c0(&packet, &with);
    }
    Unk_106eac0_setField45(reinterpret_cast<Unk_106eac0*>(&packet), Unk_RandomUpTo(0xff));
    Unk_106eb00_set(reinterpret_cast<Unk_106eb00*>(&packet), flag);
    if (Unk_24ba5b8 != nullptr)
        Unk_10646f0(static_cast<Unk_1063fe0_Self*>(Unk_24ba5b8), value);
    if (Unk_24ba708 != nullptr)
        Unk_f18350(Unk_24ba708, &packet);
}
