// Scope: common
// The texts of a row of five panes, as src/unsorted/Unk_bbd240.cpp sets those of three and four.
// Placeholder names: rename once the class is known.
#include <types.h>

#include "unsorted/Unk_bbd240.h"

// 0x71012a43e0: sets a pane's text by its key.
void Unk_12a43e0(void* self, void* pane, void* key);

struct Unk_12ad690_Self {
    bool Unk_On(u32 kind) const { return kind == 2 ? false : kind == 1 ? true : !field_b1; }

    u8 _0[0x60];
    void* field_60;
    void* field_68;
    void* field_70;
    void* field_78;
    void* field_80;
    void* field_88;
    u8 _90[0xb1 - 0x90];
    bool field_b1;
};
PKMN_OFFSET_ASSERT(Unk_12ad690_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12ad690_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12ad690_Self, field_b1, 0xb1);

// NON_MATCHING: the first two panes are loaded as a pair, not the last two.
// 0x71012ad690
void Unk_12ad690(void* a0, void* a1, void* a2, void* a3, void* a4, u32 kind) {
    Unk_12ad690_Self* self = static_cast<Unk_12ad690_Self*>(a0);
    u64* keys = static_cast<u64*>(a4);
    Unk_12a43e0(self, self->field_60, a3);
    Unk_12a43e0(self, self->field_70, &keys[0]);
    Unk_12a43e0(self, self->field_78, &keys[1]);
    Unk_12a43e0(self, self->field_80, &keys[2]);
    Unk_12a43e0(self, self->field_88, &keys[3]);
    const bool on = self->Unk_On(kind);
    const Unk_bbd240_State state = {self->field_60, nullptr, false, on, false};
    Unk_bbd240_Panes panes;
    panes.Unk_Set({self->field_70, self->field_78, self->field_80, self->field_88});
    *static_cast<Unk_bbd240_State*>(a1) = state;
    *static_cast<Unk_bbd240_Panes*>(a2) = panes;
}
