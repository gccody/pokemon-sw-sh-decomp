// Scope: common
#include <initializer_list>

#include "gflib3/Unk_239a418.h"

class Unk_1311c60;
void Unk_67d450(Unk_239a418* target, u64* hash, Unk_239a418* object);
void Unk_1311c60_call(Unk_1311c60* self, void* pane, void* object);

// What the two functions fill in: a pane with its state, and the panes in it.
struct Unk_bbd240_State {
    void* field_0;
    void* field_8;
    bool field_10;
    bool field_11;
    bool field_12;
};
PKMN_OFFSET_ASSERT(Unk_bbd240_State, field_12, 0x12);
struct Unk_bbd240_Panes {
    Unk_bbd240_Panes(std::initializer_list<void*> list) {
        u32 count = 0;
        for (void* pane : list)
            field_0[count++] = pane;
    }
    void* field_0[5] = {};
    void* field_28[2] = {};
    bool field_38 = true;
    u16 field_3a = 0xffff;
    u16 field_3c = 0;
};
PKMN_OFFSET_ASSERT(Unk_bbd240_Panes, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_bbd240_Panes, field_3a, 0x3a);

struct Unk_bbd240_Self {
    void Unk_SetText(void* pane, u64* key) {
        Unk_67d450(field_98, key, field_68);
        Unk_1311c60_call(field_a0, pane, field_68);
    }
    bool Unk_On(u32 kind) const {
        switch (kind) {
            case 1:
                return true;
            case 2:
                return false;
            default:
                return !field_b1;
        }
    }

    u8 _0[0x60];
    void* field_60;
    Unk_239a418* field_68;
    void* field_70;
    void* field_78;
    void* field_80;
    u8 _88[0x98 - 0x88];
    Unk_239a418* field_98;
    Unk_1311c60* field_a0;
    u8 _a8[0xb1 - 0xa8];
    bool field_b1;
};
PKMN_OFFSET_ASSERT(Unk_bbd240_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bbd240_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_bbd240_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_bbd240_Self, field_b1, 0xb1);

// NON_MATCHING: the constant 1 is made before the test on the kind, and the
// panes are read in another order.
// 0x7100bbd240
void Unk_bbd240(void* a0, void* a1, void* a2, void* a3, void* a4, u32 kind) {
    Unk_bbd240_Self* self = static_cast<Unk_bbd240_Self*>(a0);
    u64* keys = static_cast<u64*>(a4);
    self->Unk_SetText(self->field_60, static_cast<u64*>(a3));
    self->Unk_SetText(self->field_70, &keys[0]);
    self->Unk_SetText(self->field_78, &keys[1]);
    const bool on = self->Unk_On(kind);
    const Unk_bbd240_State state = {self->field_60, nullptr, false, on, false};
    const Unk_bbd240_Panes panes{self->field_70, self->field_78};
    *static_cast<Unk_bbd240_State*>(a1) = state;
    *static_cast<Unk_bbd240_Panes*>(a2) = panes;
}

// NON_MATCHING: the constant 1 is made before the test on the kind, and the
// panes are read in another order.
// 0x7100bbfac0
void Unk_bbfac0(void* a0, void* a1, void* a2, void* a3, void* a4, u32 kind) {
    Unk_bbd240_Self* self = static_cast<Unk_bbd240_Self*>(a0);
    u64* keys = static_cast<u64*>(a4);
    self->Unk_SetText(self->field_60, static_cast<u64*>(a3));
    self->Unk_SetText(self->field_70, &keys[0]);
    self->Unk_SetText(self->field_78, &keys[1]);
    self->Unk_SetText(self->field_80, &keys[2]);
    const bool on = self->Unk_On(kind);
    const Unk_bbd240_State state = {self->field_60, nullptr, false, on, false};
    const Unk_bbd240_Panes panes{self->field_70, self->field_78, self->field_80};
    *static_cast<Unk_bbd240_State*>(a1) = state;
    *static_cast<Unk_bbd240_Panes*>(a2) = panes;
}
