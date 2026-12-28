// Scope: common
//
// A step of an object in the camp: once it's ready it does something by its kind, then counts
// field_100 down. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_112a570.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_241df40.h"
#include "gflib3/Unk_239a418.h"

struct Unk_11364c0;
struct Unk_11364d0_Self;
struct Unk_1108730;
struct Unk_5cfad0_Literal;
struct Unk_762930;

struct Unk_11938e0_Self {
    u8 _0[0xa2];
    u8 field_a2;
    u8 _a3[0xb0 - 0xa3];
    u64 field_b0;
    u8 _b8[0x100 - 0xb8];
    s32 field_100;
    s32 field_104;
    u8 field_108;
    u8 _109[0x110 - 0x109];
    s32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_11938e0_Self, field_a2, 0xa2);
PKMN_OFFSET_ASSERT(Unk_11938e0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11938e0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11938e0_Self, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_11938e0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_11938e0_Self, field_110, 0x110);

bool Unk_116cc60(void* self, u32 arg);
void Unk_116d920(void* self, u32 arg);
void Unk_116f1d0(void* self, u32 arg);
void Unk_11973d0(void* self, u64 position, u32 kind);
bool Unk_11364c0_getField30c(const Unk_11364c0* self);
void* Unk_1136c20(Unk_11364d0_Self* self);
const Unk_5cfad0_Literal* Unk_1164ee0(s32 index);
void Unk_1129060(const Unk_5cfaf0_Name& name, Unk_239a418* object);
void Unk_12fef00(void* self, u32 kind, s32 a, s32 b);
u32 Unk_1108740(void* self);
Unk_239a418* Unk_1108730_getField58(const Unk_1108730* self);
u32 Unk_762930_call(const Unk_762930* self);
u16 Unk_762940_call(const Unk_762930* self);
void Unk_1137490(Unk_1139f10_Self* self, u32 kind, bool flag, f32 speed);

static void Unk_11938e0_Use(Unk_241b640* object, u32 flag) {
    void* camp = Unk_1136c20(reinterpret_cast<Unk_11364d0_Self*>(Unk_1197110(object)));
    const u32 kind = Unk_762930_call(
        reinterpret_cast<const Unk_762930*>(Unk_1108730_getField58(*Unk_1197470(object))));
    const u16 power = Unk_762940_call(
        reinterpret_cast<const Unk_762930*>(Unk_1108730_getField58(*Unk_1197470(object))));
    Unk_12fef00(camp, kind, power, flag);
}

// Whether it goes on to its last step.
static bool Unk_11938e0_Ready(Unk_241b640* object) {
    Unk_11938e0_Self* self = reinterpret_cast<Unk_11938e0_Self*>(object);
    if (self->field_110 > 0)
        --self->field_110;
    if (!Unk_116cc60(Unk_11971b0(object), 3))
        return false;
    Unk_116d920(Unk_11971b0(object), 0);
    Unk_11973d0(object, reinterpret_cast<u64>(&self->field_b0), 1);
    if (Unk_11364c0_getField30c(reinterpret_cast<const Unk_11364c0*>(Unk_1197110(object))))
        return false;
    if (self->field_110 != 0)
        return false;
    if (self->field_104 > 0) {
        --self->field_104;
        return false;
    }
    if (self->field_a2 != 0 && self->field_108 == 0) {
        switch (Unk_1108740(*Unk_1197470(object))) {
            case 0:
                Unk_1137490(reinterpret_cast<Unk_1139f10_Self*>(Unk_1197110(object)), 2, false,
                            1.1920929e-07f);
                break;
            case 1:
                Unk_1137490(reinterpret_cast<Unk_1139f10_Self*>(Unk_1197110(object)), 5, false,
                            1.1920929e-07f);
                break;
            case 2:
            case 3:
                Unk_1137490(reinterpret_cast<Unk_1139f10_Self*>(Unk_1197110(object)), 4, false,
                            1.1920929e-07f);
                break;
            case 4:
            case 5:
            case 6:
            case 7:
                Unk_1137490(reinterpret_cast<Unk_1139f10_Self*>(Unk_1197110(object)), 3, false,
                            1.1920929e-07f);
                break;
        }
        switch (Unk_1108740(*Unk_1197470(object))) {
            case 2:
            case 3:
                Unk_116f1d0(Unk_1197210(object), 0xd);
                break;
            case 4:
                Unk_116f1d0(Unk_1197210(object), 6);
                break;
            case 5:
                Unk_116f1d0(Unk_1197210(object), 7);
                break;
            case 6:
            case 7:
                Unk_116f1d0(Unk_1197210(object), 4);
                break;
            default:
                Unk_116f1d0(Unk_1197210(object), 1);
                break;
        }
        if (Unk_762930_call(reinterpret_cast<const Unk_762930*>(
                Unk_1108730_getField58(*Unk_1197470(object)))) == 0x19 ||
            Unk_762930_call(reinterpret_cast<const Unk_762930*>(
                Unk_1108730_getField58(*Unk_1197470(object)))) == 0x85) {
            Unk_5cfaf0_Name name = Unk_1164ee0(Unk_1108740(*Unk_1197470(object)))->Unk_5cfad0();
            Unk_1129060(name, Unk_1197110(object));
        } else {
            switch (Unk_1108740(*Unk_1197470(object))) {
                case 4:
                case 5:
                case 6:
                case 7:
                    Unk_11938e0_Use(object, 1);
                    break;
                case 2:
                case 3:
                    Unk_11938e0_Use(object, 0);
                    break;
                case 0:
                    Unk_11938e0_Use(object, 2);
                    break;
            }
        }
        self->field_108 = 1;
    }
    return true;
}

// 0x71011938e0
Unk_1f2da68_Value Unk_11938e0(void* a0) {
    Unk_241b640* object = static_cast<Unk_241b640*>(a0);
    Unk_11938e0_Self* self = reinterpret_cast<Unk_11938e0_Self*>(object);
    if (Unk_11938e0_Ready(object)) {
        if (self->field_100 <= 0)
            return Unk_1f2da68_Value{0x382a1ad1d1a63ec8, 0};
        --self->field_100;
    }
    return Unk_1f2da68;
}
