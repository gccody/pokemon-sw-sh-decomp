// Scope: common
//
// What goes with a Pokemon that was got (0x71013000b0): where and when it was met (0x7101300280),
// by the way it was got, and the player's Pokedex, but for what three rules leave as it is
// (0x7101300420). Placeholder names: rename once the classes are known.
#include <time.h>

#include <iterator>
#include <new>

#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_1300cf0;
struct Unk_1300cf0_arg1;
struct Unk_1300d00;
struct Unk_1300d00_arg1;
struct Unk_5c6450;
struct Unk_762fd0;
using Unk_1300420_Pokemon = Unk_239a418_Ref<Unk_239a418>;
u64 Unk_5c63d0();
u64 Unk_5c6450_getField0(const Unk_5c6450* self);
bool Unk_767950(void*, u32);
s32 Unk_1300800();
s32 Unk_1300ab0();
void Unk_1300d10(void* pokemon, void* trainer, u32 place, void* data);
void Unk_1301010(void* pokemon);
void Unk_1301170(void* pokemon);
void Unk_1301240(void* pokemon, void* trainer, u32 place, void* data);
void Unk_1301490(void* pokemon, u32 place, u32 year, u32 month, u32 day);
void Unk_1301590(void* pokemon, void* trainer, u32 place, void* data);

// The player's Pokedex.
class Unk_2432ae0 : public Unk_239a418 {
public:
    void Unk_1379700(const Unk_762fd0* pokemon, u32 arg);
};

struct Unk_1300280_Owner {
    u8 _0[0x1e8];
    Unk_239a418_Ref2<Unk_239a418> field_1e8;
    u8 _1f0[0x8];
    Unk_239a418_Ref2<Unk_2432ae0> field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_1300280_Owner, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_1300280_Owner, field_1f8, 0x1f8);
extern Unk_1300280_Owner* Unk_24ba4e0;

struct Unk_1300280_Date {
    u16 field_0;
    u8 field_2;
    u8 field_3;
};

// Today: the year of its century, the month from 1 and the day.
inline Unk_1300280_Date Unk_Today() {
    const u64 now = Unk_5c63d0();
    const time_t time = Unk_5c6450_getField0(reinterpret_cast<const Unk_5c6450*>(&now));
    const tm* today = localtime(&time);
    return {static_cast<u16>(today->tm_year % 100), static_cast<u8>(today->tm_mon + 1),
            static_cast<u8>(today->tm_mday)};
}

// The rules: 0x7101300c80 calls the function that's kept, the other three keep it.
bool Unk_13006d0(void* pokemon);
bool Unk_1300740(void* pokemon, u32 kind);
bool Unk_13007e0(void* pokemon, u32 kind);
bool Unk_1300c80(void*, void*, void*);
void Unk_1300ce0_update();
void Unk_1300cf0_set(const Unk_1300cf0*, Unk_1300cf0_arg1*);
void Unk_1300d00_set(const Unk_1300d00*, Unk_1300d00_arg1*);

class Unk_1300420_Rule {
public:
    template <typename T>
    Unk_1300420_Rule(T function) : field_0(nullptr), field_8(nullptr), field_10(0), field_18(0) {
        new (field_20) T(function);
        field_0 = &Unk_1300c80;
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_1300ce0_update);
        field_10 = reinterpret_cast<u64>(&Unk_1300cf0_set);
        field_18 = reinterpret_cast<u64>(&Unk_1300d00_set);
    }
    ~Unk_1300420_Rule() {
        if (void (*manager)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = nullptr;
            manager(field_20);
        }
    }

    bool operator()(const Unk_1300420_Pokemon& pokemon, const u32& kind) const {
        return Unk_Call(const_cast<u8*>(field_20), pokemon, kind);
    }

private:
    bool Unk_Call(void* storage, Unk_1300420_Pokemon pokemon, u32 kind) const {
        return Unk_Invoke(storage, pokemon, kind);
    }
    bool Unk_Invoke(void* storage, Unk_1300420_Pokemon pokemon, u32 kind) const {
        return field_0(storage, &pokemon, &kind);
    }

    bool (*field_0)(void*, void*, void*);
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_1300420_Rule, 0x80);

void Unk_1300280(void* data, Unk_1300420_Pokemon pokemon, u32 kind, u32 place);
bool Unk_1300420(Unk_1300420_Pokemon pokemon, u32 kind);

// The way it was got, for a Pokémon that has been in an egg.
inline u32 Unk_13000b0_Egg(u32 kind) {
    switch (kind) {
        case 2:
            return 12;
        case 3:
            return 13;
        case 4:
            return 14;
        default:
            return kind;
    }
}

// 0x71013000b0
u32 Unk_13000b0(u64 pool, Unk_239a418_Ref<Unk_239a418> pokemon, u32 kind, u32 place) {
    if ((kind == 2 || kind == 3 || kind == 4) && Unk_767950(pokemon.m_ptr, 2))
        kind = Unk_13000b0_Egg(kind);
    Unk_1300280(reinterpret_cast<void*>(pool), pokemon, kind, place);
    if (Unk_1300420(pokemon, kind))
        return 0;
    switch (kind) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 11: {
            const Unk_239a418_Ref2<Unk_239a418> copy(pokemon.m_ptr);
            const Unk_239a418_Ref2<Unk_2432ae0> dex = Unk_24ba4e0->field_1f8;
            dex.m_ptr->Unk_1379700(reinterpret_cast<const Unk_762fd0*>(copy.m_ptr), 0);
            break;
        }
    }
    return 1;
}

// 0x7101300280
void Unk_1300280(void* data, Unk_1300420_Pokemon pokemon, u32 kind, u32 place) {
    Unk_239a418_Ref2<Unk_239a418> trainer = Unk_24ba4e0->field_1e8;
    const s32 here = Unk_1300800();
    switch (kind) {
        case 0:
        case 1:
            Unk_1300d10(pokemon.m_ptr, trainer.m_ptr, here, data);
            break;
        case 3:
        case 13:
            Unk_1301170(pokemon.m_ptr);
            break;
        case 4:
        case 14:
            Unk_1301010(pokemon.m_ptr);
            break;
        case 8:
            Unk_1301240(pokemon.m_ptr, trainer.m_ptr, here, data);
            break;
        case 9:
            Unk_1301590(pokemon.m_ptr, trainer.m_ptr, 60002, data);
            break;
        case 11:
            Unk_1300d10(pokemon.m_ptr, trainer.m_ptr, Unk_1300ab0(), data);
            break;
        case 12:
            Unk_1301590(pokemon.m_ptr, trainer.m_ptr, static_cast<u16>(place), data);
            break;
        case 2: {
            const Unk_1300280_Date today = Unk_Today();
            Unk_1301490(pokemon.m_ptr, static_cast<u16>(place), today.field_0, today.field_2,
                        today.field_3);
            break;
        }
    }
}

// 0x7101300420
bool Unk_1300420(Unk_1300420_Pokemon pokemon, u32 kind) {
    const Unk_1300420_Rule rules[] = {&Unk_13006d0, &Unk_1300740, &Unk_13007e0};
    for (size_t i = 0; i < std::size(rules); ++i) {
        if (rules[i](pokemon, kind))
            return true;
    }
    return false;
}
