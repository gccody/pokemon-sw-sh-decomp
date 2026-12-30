// Scope: common
// An entry of a Pokemon's behaviour in the camp: it waits by the player (0x7101194080).
// Placeholder names: rename once the class is known.
#include <bitset>

#include <nn/os.h>
#include <types.h>

#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "contents/pokecamp/source/Unk_241df40.h"
#include "contents/pokecamp/source/Unk_LockIf.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Random128.h"

struct Unk_1108720;
struct Unk_1108730;
struct Unk_1134fa0;
struct Unk_1137070;
struct Unk_115bb40;
struct Unk_115bbb0;
struct Unk_115bbc0;
struct Unk_115bbe0;
class Unk_27e9f48;
Unk_239a418_Ref<Unk_27771c8> Unk_1136fc0(const Unk_1139f10_Self* self);
Unk_239a418_Ref<Unk_27771c8> Unk_1136f20(const Unk_1139f10_Self* self);
Unk_239a418_Ref<Unk_27771c8> Unk_11633e0(Unk_241b640* self);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_115bdf0(void* self);
void Unk_11959a0(void* self);
bool Unk_115bbb0_check(const Unk_115bbb0* self);
bool Unk_115bb40_getField3b1(const Unk_115bb40* self);
u32 Unk_115bbc0_getField3b4(const Unk_115bbc0* self);
u32 Unk_115bbe0_getField3b8(const Unk_115bbe0* self);
bool Unk_116cc60(void* self, u32 kind);
void Unk_116f1c0_call(void* self);
void Unk_116f1d0(void* self, u32 kind);
bool Unk_1172950(u64 self);
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0* self);
u32 Unk_1108720_call(const Unk_1108720* self);
u32 Unk_1108740(void* pokemon);
std::bitset<5> Unk_113e980(s32 index);
void Unk_1138890(void* self);
void Unk_1137070_call(Unk_1137070* self);
bool Unk_11441c0(Unk_239a418_Ref<Unk_239a418> object);

struct Unk_1194080_Self {
    u8 _0[0xd0];
    s64 field_d0;  // when it began
    s64 field_d8;  // the time since
    u64 field_e0;  // how far it's got
};
PKMN_OFFSET_ASSERT(Unk_1194080_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1194080_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1194080_Self, field_e0, 0xe0);

inline Unk_1139f10_Self* Unk_1194080_Pokemon(void* self) {
    return reinterpret_cast<Unk_1139f10_Self*>(Unk_1197110(static_cast<Unk_241b640*>(self)));
}
inline s64 Unk_1194080_Now() {
    return nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0;
}
inline void Unk_1194080_Face(void* self) {
    switch (Unk_1108740(
        *Unk_1134fa0_getField710Ptr(reinterpret_cast<Unk_1134fa0*>(Unk_1194080_Pokemon(self))))) {
        case 5:
        case 6:
        case 7:
            Unk_116f1d0(Unk_1197210(static_cast<Unk_241b640*>(self)), 4);
            break;
        case 2:
        case 3:
        case 4:
            Unk_116f1d0(Unk_1197210(static_cast<Unk_241b640*>(self)), 6);
            break;
        default:
            Unk_116f1c0_call(Unk_1197210(static_cast<Unk_241b640*>(self)));
            break;
    }
}

// 0x7101194080
Unk_1f2da68_Value Unk_1194080(void* a0) {
    Unk_1194080_Self* self = static_cast<Unk_1194080_Self*>(a0);
    Unk_241b640* base = static_cast<Unk_241b640*>(a0);
    Unk_239a418_Ref<Unk_27771c8> owner = Unk_1136fc0(Unk_1194080_Pokemon(a0));
    if (owner.m_ptr == nullptr)
        return {0x5d4ac55afe52e7c7, 0};
    Unk_27e9f48* player = Unk_59bee0(owner.m_ptr, Unk_59bee0_Tag<Unk_27e9f48>());
    Unk_11959a0(a0);
    if (Unk_115bbb0_check(reinterpret_cast<const Unk_115bbb0*>(player))) {
        if (Unk_115bbc0_getField3b4(reinterpret_cast<const Unk_115bbc0*>(player)) == 1)
            return {0xd9c841b0fbb8e6cd, 0};
        if (Unk_115bbc0_getField3b4(reinterpret_cast<const Unk_115bbc0*>(player)) == 2)
            return {0x00a8e2d248346bb2, 0};
    }
    if (Unk_116cc60(Unk_11971b0(base), 2)) {
        if (Unk_115bbe0_getField3b8(reinterpret_cast<const Unk_115bbe0*>(player)) == 1) {
            if (Unk_LockIf<Unk_27771c8>(Unk_115bdf0(player).m_ptr).m_ptr == Unk_11633e0(base).m_ptr)
                Unk_1194080_Face(a0);
        } else {
            Unk_116f1c0_call(Unk_1197210(base));
        }
        self->field_d8 = Unk_1194080_Now() - self->field_d0;
        const f32 seconds = static_cast<f32>(static_cast<f64>(self->field_d8) / 1000000000.0);
        if (seconds < 10.0f)
            self->field_e0 = 0;
        if (Unk_115bb40_getField3b1(reinterpret_cast<const Unk_115bb40*>(player))) {
            switch (self->field_e0) {
                case 0:
                    if (seconds > 10.0f) {
                        self->field_e0 = 1;
                        return {0x6131934e0df2e1e0, Unk_113e980(1).to_ullong()};
                    }
                    break;
                case 1:
                    if (seconds > 30.0f) {
                        self->field_e0 = 2;
                        if (Unk_1172950(reinterpret_cast<u64>(Unk_1197180(base)))) {
                            self->field_e0 = 0;
                            self->field_d0 = Unk_1194080_Now();
                        } else if (Unk_1136f20(Unk_1194080_Pokemon(a0)).m_ptr == owner.m_ptr &&
                                   Unk_1108720_call(reinterpret_cast<const Unk_1108720*>(
                                       *Unk_1197470(base))) >= 180 &&
                                   Unk_RandomBelow(100) < 66) {
                            Unk_1138890(Unk_1194080_Pokemon(a0));
                        } else {
                            Unk_1137070_call(
                                reinterpret_cast<Unk_1137070*>(Unk_1194080_Pokemon(a0)));
                            Unk_11441c0(Unk_239a418_Ref<Unk_239a418>(Unk_1197110(base)));
                            return {0x5d4ac55afe52e7c7, 0};
                        }
                    }
                    break;
            }
        }
    }
    return Unk_1f2da68;
}
