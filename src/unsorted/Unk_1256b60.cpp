// Scope: common
// What the option bars of the camp's cooking say. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "contents/comp_organize/source/state/Unk_f498d0.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_23f6118 {
    void Unk_eb7570(u32 index, u32 state, const Unk_239a418_Ref<Unk_239a418>& message);
};
struct Unk_1256b60_Save {
    u8 _0[0x278];
    Unk_239a418_Ref<Unk_239a418> field_278;
};
PKMN_OFFSET_ASSERT(Unk_1256b60_Save, field_278, 0x278);
extern Unk_1256b60_Save* Unk_24ba4e0;

struct Unk_1256b60_Self {
    u8 _0[0x60];
    Unk_f498d0_Owner* field_60;
    u8 _68[0x564];
    u32 field_5cc;
    u8 _5d0[0x3f0];
    Unk_239a418_Ref<Unk_239a418> field_9c0;  // the message
    u8 _9c8[0x8];
    Unk_23f6118* field_9d0;  // the option bar
};
PKMN_OFFSET_ASSERT(Unk_1256b60_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_1256b60_Self, field_9c0, 0x9c0);
PKMN_OFFSET_ASSERT(Unk_1256b60_Self, field_9d0, 0x9d0);

void Unk_eb75e0(u64 bar);
s32 Unk_1370870(u64 self, u32 arg1);

using Unk_1256b60_Ref = Unk_239a418_Ref<Unk_239a418>;

// Puts the message of a name into the text the camp keeps, and returns that.
static inline Unk_1256b60_Ref Unk_1256b60_Text(Unk_1256b60_Self* self, Unk_5cfaf0_Name name) {
    Unk_239a418_Ref<Unk_e7eb10_Object> object = Unk_e7eb10(self->field_60->field_b0, 0);
    Unk_67d450(Unk_1256b60_Ref(object.m_ptr->field_60).m_ptr, &name.field_0, self->field_9c0.m_ptr);
    return self->field_9c0;
}
static inline void Unk_1256b60_Set(Unk_23f6118* bar, u32 index, u32 state, Unk_1256b60_Ref text) {
    bar->Unk_eb7570(index, state, text);
}

// 0x7101256b60
void Unk_1256b60(Unk_1256b60_Self* self) {
    if (self->field_9d0 == nullptr)
        return;
    Unk_eb75e0(reinterpret_cast<u64>(self->field_9d0));
    Unk_1256b60_Set(self->field_9d0, 0, 3, Unk_1256b60_Text(self, "msg_ui_pokecamp_cooking_30_10"));
    Unk_1256b60_Set(self->field_9d0, 1, 1, Unk_1256b60_Text(self, "msg_ui_pokecamp_cooking_30_01"));
    const Unk_1256b60_Ref bag = Unk_24ba4e0->field_278;
    if (Unk_1370870(reinterpret_cast<u64>(bag.m_ptr), self->field_5cc) >= 2) {
        Unk_1256b60_Set(self->field_9d0, 2, 5,
                        Unk_1256b60_Text(self, "msg_ui_pokecamp_cooking_30_11"));
    }
}
