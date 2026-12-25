#pragma once
// An object of gflib3's whose slots hold values (switches, numbers, colours)
// looked up by name: its entries have the names, its slots the values.
// Placeholder names: rename once the classes are known.
#include <algorithm>
#include <vector>

#include <arm_neon.h>

#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

using Unk_ee3500_Names = std::vector<Unk_5cfaf0_Name>;

// An entry of the object at +0x218's table: the names its slot's values go by.
struct Unk_ee3500_Entry {
    u8 _0[0x78];
    Unk_ee3500_Names field_78;  // the switches'
    u8 _90[0xa8 - 0x90];
    Unk_ee3500_Names field_a8;  // the numbers'
    u8 _c0[0xd8 - 0xc0];
    Unk_ee3500_Names field_d8;  // the colours'
    u8 _f0[0x4c0 - 0xf0];
};
PKMN_SIZE_ASSERT(Unk_ee3500_Entry, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_ee3500_Entry, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ee3500_Entry, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_ee3500_Entry, field_d8, 0xd8);

struct Unk_ee3500_218 {
    u8 _0[0x290];
    Unk_ee3500_Entry* field_290;
};
PKMN_OFFSET_ASSERT(Unk_ee3500_218, field_290, 0x290);

// A slot: a value per name of its entry.
struct Unk_ee3500_Slot {
    u8 _0[0x20];
    std::vector<bool> field_20;
    u8 _38[0x50 - 0x38];
    std::vector<f32> field_50;
    u8 _68[0x80 - 0x68];
    std::vector<float32x4_t> field_80;
    u8 _98[0xc8 - 0x98];
};
PKMN_SIZE_ASSERT(Unk_ee3500_Slot, 0xc8);
PKMN_OFFSET_ASSERT(Unk_ee3500_Slot, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ee3500_Slot, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ee3500_Slot, field_80, 0x80);

// The type 0x7102777228: its getter is out of line.
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The type 0x71027d6250.
class Unk_2399d08 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

// The type 0x71027d6260.
class Unk_239ca40 : public Unk_2399d08 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());
        return &type;
    }

    // The index of a name, or -1.
    static int Unk_IndexOf(const Unk_ee3500_Names& names, const Unk_5cfaf0_Name& name) {
        auto it = std::find(names.begin(), names.end(), name);
        if (it == names.end())
            return -1;
        return static_cast<int>(it - names.begin());
    }
    // The index of a switch, a number or a colour of entry `i`, or -1.
    int Unk_FindSwitch(int i, const Unk_5cfaf0_Name& name) const {
        return Unk_IndexOf(field_218->field_290[i].field_78, name);
    }
    int Unk_FindNumber(int i, const Unk_5cfaf0_Name& name) const {
        return Unk_IndexOf(field_218->field_290[i].field_a8, name);
    }
    int Unk_FindName(int i, const Unk_5cfaf0_Name& name) const {
        return Unk_IndexOf(field_218->field_290[i].field_d8, name);
    }
    void Unk_SetColor(int i, int index, const float32x4_t& color) {
        field_320.at(i).field_80.at(index) = color;
    }

    u8 _60[0x218 - 0x60];
    Unk_ee3500_218* field_218;
    u8 _220[0x320 - 0x220];
    std::vector<Unk_ee3500_Slot> field_320;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_320, 0x320);

// Its test is out of line (0x710096ccf0, src/unsorted/types/Unk_96c6c0.cpp).
extern template bool Unk_61a530<Unk_239ca40>(Unk_239a498* object);

// A colour by name (src/unsorted/Unk_ee3500.cpp): the first slot's, or zero.
float32x4_t Unk_ee36b0(const Unk_239ca40* self, const Unk_5cfaf0_Name& name);
// Sets it in every slot.
void Unk_ee37c0(Unk_239ca40* self, const Unk_5cfaf0_Name& name, const float32x4_t& color);
