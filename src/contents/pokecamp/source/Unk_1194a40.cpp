// Scope: common
//
// An entry of a Pokemon's behaviour in the camp: now and then picks one of the things it can do
// (0x7101194a40). Placeholder names: rename
// once the class is known.
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_241df40.h"
#include "gflib3/Unk_239a418.h"

struct Unk_1134fa0;
Unk_239a418_Ref2<Unk_239a418>* Unk_1134fa0_getField710Ptr(Unk_1134fa0* self);
bool Unk_1109190(f32 chance);
bool Unk_11091d0(void* pokemon, u32 arg);
u32 Unk_1108740(void* pokemon);
void Unk_116f1d0(void* self, u32 arg);
bool Unk_11397d0(Unk_1139f10_Self* self, u32 value, u64 count);
void Unk_1137490(Unk_1139f10_Self* self, u32 kind, bool arg, f32 time);

struct Unk_1194a40_Timer {
    u64 field_0;
    s64 field_8;
};
struct Unk_1194a40_Clock {
    virtual const Unk_1194a40_Timer* vf0(u32 kind);
};

// What the entries' functions are handed: the clock.
struct Unk_23c1b18_Context {
    Unk_1194a40_Clock* field_0;
};

inline f32 Unk_Seconds(Unk_1194a40_Clock* clock) {
    return static_cast<f32>(static_cast<f64>(clock->vf0(1)->field_8) / 1000000000.0);
}
inline Unk_1139f10_Self* Unk_PokemonOf(void* self) {
    return static_cast<Unk_1139f10_Self*>(Unk_1197110(static_cast<Unk_241b640*>(self)));
}

// 0x7101194a40
Unk_1f2da68_Value Unk_1194a40(void* self, const Unk_23c1b18_Context& context) {
    Unk_239a418_Ref2<Unk_239a418> pokemon =
        *Unk_1134fa0_getField710Ptr(reinterpret_cast<Unk_1134fa0*>(Unk_PokemonOf(self)));
    if (Unk_1109190(Unk_Seconds(context.field_0) / 5.0f)) {
        const bool first = Unk_11091d0(pokemon.m_ptr, 42);
        const bool second = Unk_11091d0(pokemon.m_ptr, 39);
        if (first && second) {
            const u32 kind = Unk_1109190(0.5f) ? 42 : 39;
            Unk_11397d0(Unk_PokemonOf(self), kind, 1);
        } else if (first) {
            Unk_11397d0(Unk_PokemonOf(self), 42, 1);
        } else if (second) {
            Unk_11397d0(Unk_PokemonOf(self), 39, 1);
        } else {
            switch (Unk_1108740(pokemon.m_ptr)) {
                case 6:
                case 7:
                    Unk_116f1d0(Unk_1197210(static_cast<Unk_241b640*>(self)), 4);
                    break;
                case 4:
                case 5:
                    Unk_116f1d0(Unk_1197210(static_cast<Unk_241b640*>(self)), 6);
                    break;
                default:
                    Unk_116f1d0(Unk_1197210(static_cast<Unk_241b640*>(self)), 1);
                    break;
            }
        }
        Unk_1137490(Unk_PokemonOf(self), 3, false, 1.1920929e-07f);
    }
    return Unk_1f2da68;
}
