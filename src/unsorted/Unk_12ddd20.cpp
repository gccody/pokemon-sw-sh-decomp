// Scope: common
// Ends a view's choice by its state: two of its panes play what's next, and the parts of two are
// shown or hidden. Placeholder names: rename once the classes are known.
#include <types.h>

struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0* self, u32 index);
void Unk_14e1a00(void* self, bool shown);

struct Unk_12ddd20_Pane {
    u8 _0[0x600];
    void* field_600;
    void* field_608;
    void* field_610;
    void* field_618;
    void* field_620;
    void* field_628;
    void* field_630;
    void* field_638;
    void* field_640;
    void* field_648;
};
PKMN_OFFSET_ASSERT(Unk_12ddd20_Pane, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_12ddd20_Pane, field_648, 0x648);

struct Unk_12ddd20_Self {
    u8 _0[0x7c];
    u32 field_7c;
    u32 field_80;
    Unk_e807f0* field_88;
    Unk_e807f0* field_90;
    u8 _98[0x10];
    Unk_e807f0* field_a8;
    Unk_e807f0* field_b0;
    Unk_e807f0* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_12ddd20_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_12ddd20_Self, field_a8, 0xa8);

// NON_MATCHING: the original keeps the address of the second pane's field in a register across the
// arms of the switch and loads through it after them; here each load is from self.
// 0x71012ddd20
void Unk_12ddd20(void* a0) {
    Unk_12ddd20_Self* self = static_cast<Unk_12ddd20_Self*>(a0);
    switch (self->field_80) {
        case 1:
            Unk_eb6230(self->field_90, 3);
            Unk_eb6230(self->field_a8, 2);
            break;
        case 3:
            Unk_eb6230(self->field_90, 3);
            Unk_eb6230(self->field_b0, 2);
            break;
        case 4:
            Unk_eb6230(self->field_90, 3);
            Unk_eb6230(self->field_b8, 2);
            break;
        default:
            Unk_eb6230(self->field_88, 1);
            Unk_eb6230(self->field_90, 1);
            break;
    }
    self->field_7c = 7;
    Unk_14e1a00(reinterpret_cast<Unk_12ddd20_Pane*>(self->field_90)->field_600, true);
    Unk_12ddd20_Pane* pane = reinterpret_cast<Unk_12ddd20_Pane*>(self->field_88);
    Unk_14e1a00(pane->field_610, false);
    Unk_14e1a00(pane->field_618, false);
    Unk_14e1a00(pane->field_648, false);
    Unk_14e1a00(pane->field_640, false);
    Unk_14e1a00(pane->field_638, false);
    Unk_14e1a00(pane->field_628, false);
    Unk_14e1a00(pane->field_620, false);
}
