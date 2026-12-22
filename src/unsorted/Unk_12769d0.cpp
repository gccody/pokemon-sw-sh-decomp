// Scope: common
//
// The camp cooking game's views (src/unsorted/Unk_12769d0.h): the invoker of
// Unk_2429118's callables, and Unk_2429218's slot 8 and the functions that
// play its layout's controller animations.
#include "unsorted/Unk_12769d0.h"

// 0x7101276a00
bool Unk_1276a00(const Unk_1276a00_Capture* capture) {
    Unk_2429118* view = capture->field_0;
    if (!view->Unk_IsDone(capture->field_8))
        return false;
    view->field_5d0.field_0(view->field_5d0.field_20);
    return true;
}

// 0x7101276ac0
void Unk_2429218::vf8() {
    Unk_e806b0(this, false, true);
    Unk_PlayOut();
}

// 0x7101276b10
void Unk_2429218::Unk_1276b10(void*) {
    Unk_e806b0(this, true, true);
    Unk_e83a40(&field_100);
}

// 0x7101276b40
void Unk_2429218::Unk_1276b40(void*) {
    Unk_PlayOut();
}

// 0x7101276b80
void Unk_2429218::Unk_1276b80(void*) {
    Unk_23f4760* body = &field_100;
    Unk_e83870(body, "anime_ptn_text", 0.0f);
    Unk_e83870(body, "anime_L_controller_00_icon_change", 1.0f);
    u64 key = 0xa6777447af64c85f;
    Unk_14aad40(Parts(), key)->field_58 |= 1;
    Unk_e837c0(body, "anime_L_controller_00_throw");
    Unk_e837c0(body, "anime_L_controller_00_keep_mix_joycon");
    Unk_e833a0(body, "anime_L_controller_00_keep_swing_joycon");
    Unk_e833a0(body, "anime_L_controller_00_keep_btn");
    Unk_e833a0(body, "anime_L_controller_00_in");
    Unk_PlayIn();
}

// 0x7101276c80
void Unk_2429218::Unk_1276c80(void*) {
    Unk_PlayOut();
}

// 0x7101276cc0
void Unk_2429218::Unk_1276cc0(void*) {
    Unk_23f4760* body = &field_100;
    Unk_e83870(body, "anime_ptn_text", 1.0f);
    Unk_e83870(body, "anime_L_controller_00_icon_change", 0.0f);
    u64 key = 0xa6777447af64c85f;
    Unk_14aad40(Parts(), key)->field_58 |= 1;
    Unk_e837c0(body, "anime_L_controller_00_keep_swing_joycon");
    Unk_e833a0(body, "anime_L_controller_00_keep_mix_joycon");
    Unk_e833a0(body, "anime_L_controller_00_keep_btn");
    Unk_e833a0(body, "anime_L_controller_00_in");
    Unk_PlayIn();
}

// 0x7101276db0
void Unk_2429218::Unk_1276db0(void*) {
    Unk_PlayOut();
}

// 0x7101276df0
void Unk_2429218::Unk_1276df0(void*) {
    Unk_23f4760* body = &field_100;
    Unk_e83870(body, "anime_ptn_text", 2.0f);
    Unk_e83870(body, "anime_L_controller_00_icon_change", 1.0f);
    u64 key = 0xa6777447af64c85f;
    Unk_14aad40(Parts(), key)->field_58 &= ~1;
    Unk_e837c0(body, "anime_L_controller_00_keep_swing_joycon");
    Unk_e837c0(body, "anime_L_controller_00_keep_mix_joycon");
    Unk_e833a0(body, "anime_L_controller_00_throw");
    Unk_e833a0(body, "anime_L_controller_00_in");
    Unk_PlayIn();
}

// 0x7101276ee0
void Unk_2429218::Unk_1276ee0(void*) {
    Unk_23f4760* body = &field_100;
    Unk_e837c0(body, "anime_L_controller_00_throw");
    Unk_e833a0(body, "anime_L_controller_00_out");
    Unk_PlayOut();
}
