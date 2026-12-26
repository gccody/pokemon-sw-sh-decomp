// Scope: common
// Plays a node for a note of a track.
#include "Unk_380dd0.h"

void Unk_380fd0_set();

struct Unk_3c4f40_Self {
    u8 _0[0x10];
    u64 field_10;
    u8 _18[0x14];
    u32 field_2c;
};

// 0x71003c4f40
void Unk_3c4f40(void* a0, void* a1, void* a2, u64 object, const Unk_380dd0_User& user, const Unk_380dd0_Midi& midi) {
    Unk_3c4f40_Self* self = static_cast<Unk_3c4f40_Self*>(a0);
    Unk_380dd0_Node* node = static_cast<Unk_380dd0_Node*>(a1);
    if (node->vf4() != 0xb) {
        Unk_380dd0_Params params;
        params.field_0 = 0;
        params.field_8 = a2;
        params.field_90 = 0;
        params.field_38.Clear();
        params.SetUser(user);
        params.field_80 = 0;
        params.field_84 = self->field_2c;
        params.field_188_1 = true;
        Unk_380dd0_Transition transition;
        params.field_10 = object;
        params.field_88 = nullptr;
        params.field_18 = &transition;
        params.field_98.field_0 = midi;
        params.field_98.field_8 = self->field_10;
        node->Play(params);
        Unk_380fd0_set();
    }
}
