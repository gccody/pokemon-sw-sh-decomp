// Scope: common
// Of Unk_241e768 (src/contents/pokecamp/source/Unk_11a0f10.cpp), a class of the camp Pokémon's:
// what it does while two of them battle, every two seconds. Placeholder names: rename once the
// classes are known.
#include <bitset>

#include <types.h>

#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_119bb00.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d9fa10.h"

struct Unk_1165dc0;
struct Unk_1167c40;
struct Unk_1161280_Self;
Unk_239a418_Ref<Unk_239a418> Unk_113a4d0(const Unk_1139f10_Self* self);
// How many Pokémon a battle has, whose turn it is and the ones at a place (0x7101167c10: the
// other's).
u64 Unk_1165dc0_get(const Unk_1165dc0* self);
u64 Unk_1167c40_getField60(const Unk_1167c40* self);
u64 Unk_1165de0(void* self, u64 index);
u64 Unk_1167c10(void* self, u64 index);
bool Unk_11659b0(void* self, u32 arg1);
bool Unk_1161280(Unk_1161280_Self* self, const Unk_241c218_Pair& id);
std::bitset<5> Unk_113e980(s32 index);
// What plays a sound of an object's, by its name.
void Unk_1129060(const Unk_5cfaf0_Name& name, Unk_239a418* object);

struct Unk_11a1230_Self {
    u8 _0[0xa8];
    u64 field_a8;  // 0: waiting, 1: the next one's turn
    u64 field_b0;
    f32 field_b8;  // the time waited
    s32 field_bc;  // whose turn it is
    s32 field_c0;  // how many there were
};
PKMN_OFFSET_ASSERT(Unk_11a1230_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11a1230_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_11a1230_Self, field_c0, 0xc0);

inline f32 Unk_Seconds(const Unk_23c1b18_Context& context) {
    return static_cast<f32>(static_cast<f64>(context.field_0->vf0(1)->field_8) / 1000000000.0);
}

// 0x71011a1230
Unk_1f2da68_Value Unk_11a1230(void* a0, const Unk_23c1b18_Context& context) {
    Unk_11a1230_Self* self = static_cast<Unk_11a1230_Self*>(a0);
    Unk_241b640* object = static_cast<Unk_241b640*>(a0);
    Unk_239a418_Ref<Unk_239a418> battle =
        Unk_113a4d0(reinterpret_cast<const Unk_1139f10_Self*>(Unk_1197110(object)));
    if (battle.m_ptr == nullptr)
        return {0x44d86c6f774e203b, 0};
    s32 index;
    switch (static_cast<s32>(self->field_a8)) {
        case 0:
            self->field_b8 += Unk_Seconds(context);
            if (self->field_b8 < 2.0f)
                break;
            ++self->field_a8;
            // fallthrough
        case 1: {
            self->field_a8 = 0;
            ++self->field_c0;
            ++self->field_bc;
            const u64 count = Unk_1165dc0_get(reinterpret_cast<const Unk_1165dc0*>(battle.m_ptr));
            index = self->field_bc % count;
            self->field_bc = index;
            self->field_b8 = 0.0f;
            if (self->field_c0 > 10) {
                Unk_11659b0(Unk_1197110(object), 2);
                break;
            }
            if (Unk_1167c40_getField60(reinterpret_cast<const Unk_1167c40*>(battle.m_ptr)) ==
                index) {
                Unk_1129060(Unk_5cfaf0_Name("@Play_Camp_Battle"),
                            reinterpret_cast<Unk_239a418*>(Unk_1167c10(battle.m_ptr, 0)));
                return {0x2a4b6cce9ab71d72, Unk_113e980(1).to_ulong()};
            }
            Unk_1129060(Unk_5cfaf0_Name("@Play_Camp_Battle"), Unk_1197110(object));
            {
                Unk_1161280_Self* other =
                    reinterpret_cast<Unk_1161280_Self*>(Unk_1165de0(battle.m_ptr, self->field_bc));
                Unk_241c218_Pair id;
                id.field_0 = 0x2a4b6cce9ab71d72;
                id.field_8 = 0;
                Unk_1161280(other, id);
            }
            break;
        }
        default:
            self->field_a8 = 0;
            break;
    }
    return Unk_1f2da68;
}
