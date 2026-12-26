#pragma once
// What the views of live communication are set up from: the parts of their layouts, and the arrows
// they make. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_24450e8.h"

// A part of the view's layout: its size and whether it's shown.
struct Unk_f23d80_Size {
    f32 field_0;
    f32 field_4;
};
struct Unk_f23d80_Pane {
    void Show(bool on) { field_58_0 = on; }
    const Unk_f23d80_Size& GetSize() const { return field_50; }
    void SetSize(const Unk_f23d80_Size& size) {
        field_50 = size;
        field_58_4 = true;
    }

    u8 _0[0x50];
    Unk_f23d80_Size field_50;
    u8 field_58_0 : 1;
    u8 field_58_1 : 3;
    u8 field_58_4 : 1;
    u8 field_58_5 : 3;
};
PKMN_OFFSET_ASSERT(Unk_f23d80_Pane, field_50, 0x50);

// Makes an arrow, which is appended to the view's panes.
inline void Unk_f23d80_Append(void* self, Unk_24450e8*& kept, u64 key) {
    Unk_24450e8_State* state = static_cast<Unk_24450e8_State*>(self);
    Unk_239a418_Ref<Unk_2444570> root = state->field_4c0->field_58;
    Unk_239a418_Ref<Unk_24450e8> child(Unk_New().Create<Unk_24450e8>(state->field_8));
    Unk_24450e8* node = child.m_ptr;
    node->field_60 = key;
    {
        Unk_239a418_Ref<Unk_2444570> base =
            Unk_24450e8_ToBase<Unk_2444570>(static_cast<Unk_239a418_Ref<Unk_24450e8>&&>(child));
        root.m_ptr->vf26(base);
    }
    kept = node;
}

inline void Unk_f23d80_SetSound(Unk_24450e8* node, const Unk_5cfad0_Literal& name) {
    node->field_2b0 = name.Unk_5cfad0();
}
