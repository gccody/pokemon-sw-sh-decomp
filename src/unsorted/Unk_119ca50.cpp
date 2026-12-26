// Scope: common
// Of Unk_241e0c8 (src/contents/pokecamp/source/Unk_119c630.cpp), a class of the camp Pokémon's:
// what it does while it goes up to the other of its battle. Placeholder names: rename once the
// classes are known.
#include <arm_neon.h>
#include <types.h>

#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_119bb00.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_VectorMath.h"

struct Unk_11364c0;
struct Unk_113a540;
Unk_239a418_Ref<Unk_239a418> Unk_113a4d0(const Unk_1139f10_Self* self);
bool Unk_116cc60(void* self, u32 kind);
void Unk_116d920(void* self, u32 kind);
u64 Unk_1167c10(void* self, u64 index);
const Unk_11364d0_Vector& Unk_11635b0(Unk_241b640* self);
void Unk_1136250(Unk_239a418* self);
void Unk_1197420(void* self, void* rotation, u32 kind);
bool Unk_11364c0_getField30c(const Unk_11364c0* self);
bool Unk_113a540_getField840(const Unk_113a540* self);
bool Unk_11447b0(void* object);
void Unk_1136c50(Unk_11364d0_Self* self, const Unk_11364d0_Vector& to, Unk_241c218_Callable done);

// The functions of a callable that does nothing (src/unsorted/leaf/Unk_119c5e0.cpp).
void Unk_119d950_update();
void Unk_119d960_update();
void Unk_119d970_update();
void Unk_119d980_update();

inline Unk_241c218_Callable Unk_119d950_Callable() {
    Unk_241c218_Callable callable;
    callable.header.field_0 = reinterpret_cast<u64>(&Unk_119d950_update);
    callable.header.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_119d960_update);
    callable.header.field_10 = reinterpret_cast<void (*)(void*, void*)>(&Unk_119d970_update);
    callable.header.field_18 = reinterpret_cast<u64>(&Unk_119d980_update);
    return callable;
}

struct Unk_119ca50_Self {
    u8 _0[0xb0];
    float32x4_t field_b0;  // the way it turns
    u64 field_c0;          // where it is
};
PKMN_OFFSET_ASSERT(Unk_119ca50_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_119ca50_Self, field_c0, 0xc0);

inline Unk_239a418* Unk_PokemonOf(void* self) {
    return Unk_1197110(static_cast<Unk_241b640*>(self));
}
inline void* Unk_ModelOf(void* self) {
    return Unk_11971b0(static_cast<Unk_241b640*>(self));
}
inline bool Unk_IsHost(void* self) {
    return Unk_113a540_getField840(reinterpret_cast<const Unk_113a540*>(Unk_PokemonOf(self)));
}
// Whether an object of the camp's is this player's (a reference of its own handed over).
inline bool Unk_IsOwn(Unk_239a418_Ref<Unk_239a418> object) {
    return Unk_11447b0(&object);
}
inline f32 Unk_DistanceSq(const Unk_11364d0_Vector& a, const Unk_11364d0_Vector& b) {
    return vgetq_lane_f32(Unk_LengthSq(Unk_11364d0_Load(a) - Unk_11364d0_Load(b)), 0);
}

// 0x710119ca50
Unk_1f2da68_Value Unk_119ca50(void* a0) {
    Unk_119ca50_Self* self = static_cast<Unk_119ca50_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> battle =
        Unk_113a4d0(reinterpret_cast<const Unk_1139f10_Self*>(Unk_PokemonOf(a0)));
    if (battle.m_ptr == nullptr)
        return {0x44d86c6f774e203b, 0};
    if (!Unk_116cc60(Unk_ModelOf(a0), 3))
        return Unk_1f2da68;
    switch (static_cast<s32>(self->field_c0)) {
        case 0: {
            const Unk_11364d0_Vector to =
                Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(Unk_1167c10(battle.m_ptr, 0)));
            if (Unk_DistanceSq(Unk_11635b0(static_cast<Unk_241b640*>(a0)), to) >= 90000.0f) {
                Unk_116d920(Unk_ModelOf(a0), 2);
                Unk_1136c50(reinterpret_cast<Unk_11364d0_Self*>(Unk_PokemonOf(a0)), to,
                            Unk_119d950_Callable());
                break;
            }
            Unk_116d920(Unk_ModelOf(a0), 1);
            Unk_1136250(Unk_PokemonOf(a0));
            ++self->field_c0;
            break;
        }
        case 1:
            Unk_1197420(a0, &self->field_b0, 1);
            ++self->field_c0;
            // fallthrough
        case 2:
            if (Unk_11364c0_getField30c(reinterpret_cast<const Unk_11364c0*>(Unk_PokemonOf(a0))))
                break;
            ++self->field_c0;
            // fallthrough
        case 3:
            if (Unk_IsHost(a0)) {
                if (Unk_IsOwn(Unk_239a418_Ref<Unk_239a418>(Unk_PokemonOf(a0))))
                    return {0x1afc5c1fa7040e8d, 0};
            }
            return {Unk_IsHost(a0) ? 0x42c20dd3019787c2ul : 0x3b190de6954005f0ul, 0};
        default:
            self->field_c0 = 0;
            break;
    }
    return Unk_1f2da68;
}
