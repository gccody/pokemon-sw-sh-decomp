// Scope: common
//
// Three colours kept in globals (0x71027e0c70, 0x71027e0c80, 0x71027e0c90),
// with their setters and resets, and the per-slot colour tables of an object
// whose entries are looked up by name. Placeholder names: rename once the
// classes are known.
#include <arm_neon.h>

#include <algorithm>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

// Four floats, copied as a whole.
struct Unk_ee3500_Color {
    float32x4_t value;
};
static_assert(sizeof(Unk_ee3500_Color) == 0x10, "Unk_ee3500_Color");

extern Unk_239a418_Ref<Unk_239a418_Handle> Unk_27e0c60;
extern Unk_ee3500_Color Unk_27e0c70;
extern Unk_ee3500_Color Unk_27e0c80;
extern Unk_ee3500_Color Unk_27e0c90;
// The colour the two others are reset to (all ones).
extern const Unk_ee3500_Color Unk_ee3500_One;

// An entry of the object at +0x218's table: the names its colours go by.
struct Unk_ee3500_Entry {
    u8 _0[0xd8];
    std::vector<Unk_5cfaf0_Name> field_d8;
    u8 _f0[0x4c0 - 0xf0];
};
static_assert(sizeof(Unk_ee3500_Entry) == 0x4c0, "Unk_ee3500_Entry");
PKMN_OFFSET_ASSERT(Unk_ee3500_Entry, field_d8, 0xd8);

struct Unk_ee3500_218 {
    u8 _0[0x290];
    Unk_ee3500_Entry* field_290;
};
PKMN_OFFSET_ASSERT(Unk_ee3500_218, field_290, 0x290);

// A slot: a colour per name of its entry.
struct Unk_ee3500_Slot {
    u8 _0[0x80];
    std::vector<float32x4_t> field_80;
    u8 _98[0xc8 - 0x98];
};
static_assert(sizeof(Unk_ee3500_Slot) == 0xc8, "Unk_ee3500_Slot");
PKMN_OFFSET_ASSERT(Unk_ee3500_Slot, field_80, 0x80);

struct Unk_ee3500_Object {
    // The index of a name in entry `i`, or -1.
    int Unk_FindName(int i, const Unk_5cfaf0_Name& name) const {
        const std::vector<Unk_5cfaf0_Name>& names = field_218->field_290[i].field_d8;
        auto it = std::find(names.begin(), names.end(), name);
        if (it == names.end())
            return -1;
        return static_cast<int>(it - names.begin());
    }

    u8 _0[0x218];
    Unk_ee3500_218* field_218;
    u8 _220[0x320 - 0x220];
    std::vector<Unk_ee3500_Slot> field_320;
};
PKMN_OFFSET_ASSERT(Unk_ee3500_Object, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_ee3500_Object, field_320, 0x320);

// 0x7100ee3500: the colour named "OnGameColor", in every slot.
void Unk_ee3500(void* object, void* color) {
    Unk_ee3500_Object* self = static_cast<Unk_ee3500_Object*>(object);
    const Unk_5cfad0_Literal key("OnGameColor");
    int count = static_cast<int>(self->field_320.size());
    for (int i = 0; i < count; ++i) {
        int index = self->Unk_FindName(i, key.Unk_5cfad0());
        if (index != -1)
            self->field_320.at(i).field_80.at(index) = *static_cast<const float32x4_t*>(color);
    }
}

// 0x7100ee36b0: the first slot's colour of a name, or zero.
float32x4_t Unk_ee36b0(const Unk_ee3500_Object* self, const Unk_5cfaf0_Name& name) {
    int count = static_cast<int>(self->field_320.size());
    for (int i = 0; i < count; ++i) {
        int index = self->Unk_FindName(i, name);
        if (index != -1)
            return self->field_320.at(i).field_80.at(index);
    }
    return vdupq_n_f32(0.0f);
}

// 0x7100ee37c0: a name's colour, in every slot.
void Unk_ee37c0(Unk_ee3500_Object* self, const Unk_5cfaf0_Name& name, const float32x4_t& color) {
    int count = static_cast<int>(self->field_320.size());
    for (int i = 0; i < count; ++i) {
        int index = self->Unk_FindName(i, name);
        if (index != -1)
            self->field_320.at(i).field_80.at(index) = color;
    }
}

// 0x7100ee3bb0
void Unk_ee3bb0(const Unk_ee3500_Color* color) {
    Unk_27e0c70 = *color;
}

// 0x7100ee3bd0
void Unk_ee3bd0() {
    Unk_27e0c60.Reset();
    Unk_27e0c70.value = float32x4_t{0.0f, -1.0f, 0.0f, 0.0f};
}

// 0x7100ee3c20
void Unk_ee3c20(void* color) {
    Unk_27e0c80 = *static_cast<const Unk_ee3500_Color*>(color);
}

// 0x7100ee3c40
void Unk_ee3c40() {
    Unk_27e0c80 = Unk_ee3500_One;
}

// 0x7100ee3c60
void Unk_ee3c60(void* color) {
    Unk_27e0c90 = *static_cast<const Unk_ee3500_Color*>(color);
}

// 0x7100ee3c80
void Unk_ee3c80() {
    Unk_27e0c90 = Unk_ee3500_One;
}
