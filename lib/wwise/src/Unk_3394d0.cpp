// Scope: common
// Plays a node on an object, on behalf of a playing ID.
#include "Unk_380dd0.h"

// 0x71003394d0
void Unk_3394d0(void* self, u32 id, u64 object, const Unk_380dd0_User& user) {
    Unk_380dd0_Node* node = Unk_3351b0(Unk_24bbbb8, id, 0);
    if (node != nullptr) {
        Unk_380dd0_Transition transition;
        Unk_380dd0_Params params;
        params.field_0 = 0;
        params.field_8 = node;
        params.field_38.Clear();
        params.SetUser(user);
        params.field_80 = 0;
        params.field_84 = 0;
        params.field_188_1 = true;
        params.field_10 = object;
        params.field_18 = &transition;
        params.field_88 = nullptr;
        params.field_90 = 0;
        node->Play(params);
        node->vf3();
    }
}
