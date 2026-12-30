// Scope: common
//
// Sets up the panels of a Pokemon's moves in a view: which panes and texts each one has, and the
// Pokemon it shows (0x71012ea0e0). Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The view's panes, by name.
class Unk_12ea0e0_Parts : public Unk_239a418 {
public:
    u8 _60[0x280];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_12ea0e0_Parts, field_2e0, 0x2e0);
PKMN_SIZE_ASSERT(Unk_12ea0e0_Parts, 0x2e8);

// The object of a group of texts.
class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);
PKMN_SIZE_ASSERT(Unk_e7eb10_Object, 0x68);

struct Unk_12ea0e0_Owner {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_12ea0e0_Owner, field_b0, 0xb0);
PKMN_SIZE_ASSERT(Unk_12ea0e0_Owner, 0xb8);

struct Unk_12ea0e0_Self {
    u8 _0[0x60];
    Unk_12ea0e0_Owner* field_60;
    u8 _68[0x2b0 - 0x68];
    Unk_239a418_Ref<Unk_12ea0e0_Parts> field_2b0;
    u8 _2b8[0x5d8 - 0x2b8];
    void* field_5d8;
    u8 _5e0[0x10];
    void* field_5f0[6];  // the panels
};
PKMN_OFFSET_ASSERT(Unk_12ea0e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12ea0e0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12ea0e0_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_12ea0e0_Self, field_5f0, 0x5f0);
PKMN_SIZE_ASSERT(Unk_12ea0e0_Self, 0x620);

// What a panel is set up with (0x71014da630).
struct Unk_12ea0e0_Panes {
    Unk_239a418_Ref<Unk_12ea0e0_Parts> field_0;
    u64 field_8[15] = {};
};
PKMN_SIZE_ASSERT(Unk_12ea0e0_Panes, 0x80);
struct Unk_12ea0e0_Texts {
    Unk_239a418_Ref<Unk_239a418> field_0;
    u64 field_8[10] = {};
};
PKMN_SIZE_ASSERT(Unk_12ea0e0_Texts, 0x58);
struct Unk_12ea0e0_Keys {
    u64 field_0 = 0;
    u64 field_8 = 0;
};
PKMN_SIZE_ASSERT(Unk_12ea0e0_Keys, 0x10);

// The names a panel's panes and texts are found by.
struct Unk_12ea0e0_Names {
    u64 field_0[10];
    u64 field_50[10];
    u64 field_a0;
    u64 field_a8[3];
};
PKMN_SIZE_ASSERT(Unk_12ea0e0_Names, 0xc0);
extern const Unk_12ea0e0_Names Unk_1f32358[6] __attribute__((visibility("hidden")));

Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);
void* Unk_12d2130(void* list);  // the chosen Pokemon
void Unk_12ea3b0(void* view);
void Unk_14da630(void* panel, void* panes, void* texts, void* keys);
void Unk_14da810(void* panel, void* pokemon, u32 index, bool arg3);

inline void Unk_Show(void* panel, Unk_239a418_Ref<Unk_239a418> pokemon, u32 index) {
    Unk_14da810(panel, &pokemon, index, false);
}

// 0x71012ea0e0
void Unk_12ea0e0(void* a0) {
    Unk_12ea0e0_Self* self = static_cast<Unk_12ea0e0_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> held =
        Unk_239a418_Ref<Unk_12ea0e0_Parts>(self->field_2b0).m_ptr->field_2e0;
    Unk_239a418* pokemon = static_cast<Unk_239a418*>(Unk_12d2130(self->field_5d8));
    Unk_239a418_Ref<Unk_239a418> object = Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60;
    Unk_12ea0e0_Panes panes;
    Unk_12ea0e0_Keys keys;
    Unk_12ea0e0_Texts texts;
    texts.field_0 = object;
    for (u32 i = 0; i < 6; ++i) {
        const Unk_12ea0e0_Names& names = Unk_1f32358[i];
        panes.field_0 = Unk_239a418_Ref<Unk_12ea0e0_Parts>(self->field_2b0);
        panes.field_8[0] = names.field_0[0];
        panes.field_8[3] = names.field_0[1];
        panes.field_8[1] = names.field_0[2];
        panes.field_8[7] = names.field_0[3];
        panes.field_8[8] = names.field_0[4];
        panes.field_8[9] = names.field_0[5];
        panes.field_8[10] = names.field_0[6];
        panes.field_8[11] = names.field_0[7];
        panes.field_8[12] = names.field_0[8];
        panes.field_8[13] = names.field_0[9];
        texts.field_8[0] = names.field_50[0];
        texts.field_8[1] = names.field_50[1];
        texts.field_8[3] = names.field_50[2];
        texts.field_8[4] = names.field_50[3];
        texts.field_8[5] = names.field_50[4];
        texts.field_8[6] = names.field_50[5];
        texts.field_8[7] = names.field_50[6];
        texts.field_8[8] = names.field_50[7];
        texts.field_8[9] = names.field_50[8];
        keys.field_8 = names.field_50[9];
        panes.field_8[14] = names.field_a0;
        keys.field_0 = names.field_a0;
        Unk_14da630(self->field_5f0[i], &panes, &texts, &keys);
        Unk_Show(self->field_5f0[i], pokemon, i % 4);
    }
    Unk_12ea3b0(self);
}
