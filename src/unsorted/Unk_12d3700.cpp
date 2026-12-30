// Scope: common
//
// A slot of the Pokémon list: whether its Pokémon can't be moved for the team it's in
// (0x71012d3700: one of the shown box in a battle team that's locked, or one of a box's slots held
// for such a team), and another Pokémon put in it (0x71012d8f90).
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"

struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_90, 0x90);
struct Unk_24ba4e0_Data {
    u8 _0[0x220];
    Unk_239a418_Ref<Unk_239a418> field_220;  // the Pokémon of the boxes
    Unk_239a418_Ref<Unk_239a418> field_228;  // the boxes
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_228, 0x228);
extern Unk_24ba5a8_Data* Unk_24ba5a8;
extern Unk_24ba4e0_Data* Unk_24ba4e0;

struct Unk_1354890;
u32 Unk_1354890_getField56e(const Unk_1354890* boxes);
bool Unk_1353c70(u64 boxes, u32 box, u32 index, u32 team);
bool Unk_1354400(void* boxes, u32 team);
u32 Unk_1353ad0(u64 boxes, u32 box, u32 index);
u32 Unk_1353b00(Unk_239a418* boxes, u32 box, u32 index);
bool Unk_1354430(void* boxes, u32 box, u32 index);

struct Unk_12d3700_Slot {
    s32 field_0;  // where it is
    u32 field_4;  // the slot
    u32 field_8;  // the box
    u8 _c[0x28 - 0xc];
    Unk_239a418_Ref<Unk_239a418> field_28;  // the Pokémon
};
PKMN_OFFSET_ASSERT(Unk_12d3700_Slot, field_28, 0x28);

inline Unk_239a418_Ref<Unk_239a418> Unk_Boxes() {
    Unk_239a418_Ref<Unk_239a418> owner = Unk_24ba5a8->field_90;
    return Unk_24ba4e0->field_228;
}

// Whether a slot of the shown box is in no locked team.
static bool Unk_12d3700_IsFree(const Unk_12d3700_Slot& slot) {
    Unk_239a418_Ref<Unk_239a418> boxes = Unk_Boxes();
    const u32 box = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(boxes.m_ptr));
    for (u32 team = 0; team < 6; ++team) {
        if (Unk_1353c70(reinterpret_cast<u64>(boxes.m_ptr), box, slot.field_4, team) &&
            Unk_1354400(boxes.m_ptr, team))
            return false;
    }
    return true;
}

// Whether a box's slot is held for one.
static bool Unk_12d3700_IsHeld(const Unk_12d3700_Slot& slot) {
    Unk_239a418_Ref<Unk_239a418> boxes = Unk_Boxes();
    return Unk_1354430(boxes.m_ptr,
                       Unk_1353ad0(reinterpret_cast<u64>(boxes.m_ptr), slot.field_8, slot.field_4),
                       Unk_1353b00(boxes.m_ptr, slot.field_8, slot.field_4));
}

// 0x71012d3700
bool Unk_12d3700(void* a0) {
    const Unk_12d3700_Slot* slot = static_cast<const Unk_12d3700_Slot*>(a0);
    switch (slot->field_0) {
        case 2:
            if (!Unk_12d3700_IsFree(*slot))
                return true;
            break;
        case 6:
            if (Unk_12d3700_IsHeld(*slot))
                return true;
            break;
    }
    return false;
}

class Unk_23a7aa8;
void Unk_76f6c0(void* object, Unk_23a7aa8& from);
void Unk_134f3e0(u64 boxes, void* object, u32 box, u32 index);
// Puts a Pokémon in a box's slot.
inline void Unk_PutInBox(Unk_239a418* boxes,
                         Unk_239a418_Ref<Unk_239a418> pokemon,
                         u32 box,
                         u32 index) {
    Unk_134f3e0(reinterpret_cast<u64>(boxes), &pokemon, box, index);
}
// The Pokémon of the boxes.
inline Unk_239a418_Ref<Unk_239a418> Unk_BoxPokemon() {
    static_cast<void>(Unk_239a418_Ref2<Unk_239a418>(Unk_24ba5a8->field_90.m_ptr));
    return Unk_24ba4e0->field_220;
}

// 0x71012d8f90
void Unk_12d8f90(void* a0, void* pokemon) {
    Unk_12d3700_Slot* slot = static_cast<Unk_12d3700_Slot*>(a0);
    switch (slot->field_0) {
        case 2: {
            if (slot->field_28.m_ptr != pokemon)
                Unk_76f6c0(slot->field_28.m_ptr, *reinterpret_cast<Unk_23a7aa8*>(pokemon));
            Unk_239a418_Ref<Unk_239a418> all = Unk_BoxPokemon();
            Unk_PutInBox(all.m_ptr, slot->field_28,
                         Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(
                             Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_228.m_ptr).m_ptr)),
                         slot->field_4);
            break;
        }
        case 6: {
            if (slot->field_28.m_ptr != pokemon)
                Unk_76f6c0(slot->field_28.m_ptr, *reinterpret_cast<Unk_23a7aa8*>(pokemon));
            Unk_239a418_Ref<Unk_239a418> all = Unk_BoxPokemon();
            Unk_PutInBox(
                all.m_ptr, slot->field_28,
                Unk_1353ad0(reinterpret_cast<u64>(
                                Unk_239a418_Ref<Unk_239a418>(Unk_24ba4e0->field_228).m_ptr),
                            slot->field_8, slot->field_4),
                Unk_1353b00(Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_228.m_ptr).m_ptr,
                            slot->field_8, slot->field_4));
            break;
        }
    }
}
