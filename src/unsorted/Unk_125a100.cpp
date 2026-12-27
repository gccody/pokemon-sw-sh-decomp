// Scope: common
// What the option bar of the camp offers, by what the player can do there. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "contents/common/framework.h"
#include "contents/comp_organize/source/state/Unk_f498d0.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_125a100_Self {
    u8 _0[0x68];
    Unk_23f41d0* field_68;
    u8 _70[0x590];
    Unk_239a418_Ref<Unk_239a418> field_600;  // the message
    bool field_608;                          // whether the bar is shown
};
PKMN_OFFSET_ASSERT(Unk_125a100_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_125a100_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_125a100_Self, field_608, 0x608);

void Unk_eb75e0(u64 bar);

using Unk_125a100_Ref = Unk_239a418_Ref<Unk_239a418>;

static inline Unk_23f6118* Unk_125a100_Bar(Unk_125a100_Self* self) {
    return self->field_68->field_548->Unk_a7bb80<Unk_23f6118>("optionbar");
}
// Puts the message of a name into the text the camp keeps, and returns that.
static inline Unk_125a100_Ref Unk_125a100_Text(Unk_125a100_Self* self, Unk_5cfaf0_Name name) {
    Unk_239a418_Ref<Unk_e7eb10_Object> object = Unk_e7eb10(self->field_68->field_b8, 0);
    Unk_67d450(Unk_125a100_Ref(object.m_ptr->field_60).m_ptr, &name.field_0, self->field_600.m_ptr);
    return self->field_600;
}
static inline void Unk_125a100_Set(Unk_23f6118* bar, u32 index, u32 state, Unk_125a100_Ref text) {
    bar->Unk_eb7570(index, state, text);
}
u32 Unk_125ad90(Unk_125a100_Self* self, u32 kind, u32 index);

// 0x710125a100
void Unk_125a100(Unk_125a100_Self* self, u32 kind, u32 action) {
    Unk_23f6118* bar = Unk_125a100_Bar(self);
    Unk_eb75e0(reinterpret_cast<u64>(bar));
    Unk_125a100_Set(bar, 0, 3, Unk_125a100_Text(self, "msg_pokecamp_optionbar_put_out"));
    Unk_125a100_Set(bar, 1, 2, Unk_125a100_Text(self, "msg_pokecamp_optionbar_menu"));
    const u32 index = Unk_125ad90(self, kind, 2);
    switch (action) {
        case 1:
            Unk_125a100_Set(bar, index, 0,
                            Unk_125a100_Text(self, "msg_pokecamp_optionbar_come_on"));
            break;
        case 2:
            Unk_125a100_Set(bar, index, 0,
                            Unk_125a100_Text(self, "msg_pokecamp_optionbar_talk_01"));
            break;
        case 3:
            Unk_125a100_Set(bar, index, 0,
                            Unk_125a100_Text(self, "msg_pokecamp_optionbar_talk_02"));
            break;
        case 5:
            Unk_125a100_Set(bar, index, 0, Unk_125a100_Text(self, "msg_pokecamp_optionbar_stop"));
            break;
        case 4:
            Unk_125a100_Set(bar, index, 0,
                            Unk_125a100_Text(self, "msg_pokecamp_optionbar_receive"));
            break;
        case 6:
            Unk_125a100_Set(bar, index, 0,
                            Unk_125a100_Text(self, "msg_pokecamp_optionbar_talk_traner"));
            break;
        case 7:
            Unk_125a100_Set(bar, index, 0,
                            Unk_125a100_Text(self, "msg_pokecamp_optionbar_pick_up"));
            break;
        case 8:
            Unk_125a100_Set(bar, index, 0, Unk_125a100_Text(self, "msg_pokecamp_optionbar_throw"));
            break;
        case 9:
            Unk_125a100_Set(bar, index, 0, Unk_125a100_Text(self, "msg_pokecamp_optionbar_shake"));
            break;
    }
}

// Offers changing the target and the zoom; returns the next free entry.
// 0x710125ad90
u32 Unk_125ad90(Unk_125a100_Self* self, u32 kind, u32 index) {
    Unk_23f6118* bar = Unk_125a100_Bar(self);
    switch (kind) {
        case 0:
            Unk_125a100_Set(bar, index++, 5, Unk_125a100_Text(self, "msg_pokecamp_optionbar_zoom"));
            break;
        case 1:
            Unk_125a100_Set(bar, 0, 3, Unk_125a100_Text(self, "msg_pokecamp_optionbar_change"));
            Unk_125a100_Set(bar, index++, 5, Unk_125a100_Text(self, "msg_pokecamp_optionbar_zoom"));
            break;
        case 2:
            Unk_125a100_Set(bar, 0, 3, Unk_125a100_Text(self, "msg_pokecamp_optionbar_change"));
            Unk_125a100_Set(bar, index++, 5, Unk_125a100_Text(self, "msg_pokecamp_optionbar_zoom"));
            break;
    }
    return index;
}

// 0x710125b350
void Unk_125b350(Unk_125a100_Self* self, u32 kind) {
    Unk_23f6118* bar = Unk_125a100_Bar(self);
    Unk_eb75e0(reinterpret_cast<u64>(bar));
    switch (kind) {
        case 1:
            Unk_125a100_Set(bar, 1, 0, Unk_125a100_Text(self, "msg_pokecamp_optionbar_decide"));
            Unk_125a100_Set(bar, 0, 1, Unk_125a100_Text(self, "msg_pokecamp_optionbar_back"));
            break;
        case 2:
            Unk_125a100_Set(bar, 1, 0, Unk_125a100_Text(self, "msg_pokecamp_optionbar_change"));
            Unk_125a100_Set(bar, 0, 1, Unk_125a100_Text(self, "msg_pokecamp_optionbar_back"));
            break;
        case 3:
            if (self->field_608) {
                self->field_608 = false;
                Unk_eb77f0(bar);
            }
            return;
    }
    if (!self->field_608) {
        self->field_608 = true;
        Unk_eb7730(bar);
    }
}
