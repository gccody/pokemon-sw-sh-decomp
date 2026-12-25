// Scope: common
// The box app's search menu: the wallpaper a button of it stands for.
// Placeholder names: rename once the class is known.
#include <stdio.h>

#include <types.h>

#include "unsorted/Unk_d0c0.h"

struct Unk_23f4760;

// The sound of a button (at +0x100 of what 0x7100e83e60 finds).
struct Unk_ab3f30_Button {
    u8 _0[0x100];
    Unk_5cfaf0_Name field_100;
};
PKMN_OFFSET_ASSERT(Unk_ab3f30_Button, field_100, 0x100);

extern Unk_5cfad0_Literal Unk_23c8630 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23c8648 __attribute__((visibility("hidden")));

Unk_ab3f30_Button* Unk_e83e60(Unk_23f4760* self, const u64& key);

// 0x7100ab4140: shows a label in a text pane.
void Unk_ab4140(void* self, u64 label, u64 pane);

struct Unk_ab3f30_Self {
    u8 _0[0x100];
    u8 field_100[8];

    Unk_23f4760* Layout() { return reinterpret_cast<Unk_23f4760*>(field_100); }
};

// 0x7100ab3f30
void Unk_ab3f30(Unk_ab3f30_Self* self, u32 wallpaper, u64 button, u32 pane) {
    char name[0x40];
    u64 label;
    if (wallpaper == 0x13) {
        Unk_5cfaf0_Name& sound = Unk_e83e60(self->Layout(), button)->field_100;
        sound = Unk_23c8630.Unk_5cfad0();
        label = 0xd670b86931941c2a;
    } else {
        snprintf(name, sizeof(name), "msg_ui_box_wallpaper_%02d", wallpaper + 1);
        label = Unk_5cfaf0_Name::Hash(name);
        Unk_5cfaf0_Name& sound = Unk_e83e60(self->Layout(), button)->field_100;
        sound = Unk_23c8648.Unk_5cfad0();
    }
    snprintf(name, sizeof(name), "pane_L_btn_search_sub_%02d_T_btn_sub_contents_00", pane);
    Unk_ab4140(self, label, Unk_5cfaf0_Name::Hash(name));
}
