// Scope: common
// Plays a child of a container again for whoever it was kept for.
#include "Unk_380dd0.h"

struct Unk_3ba6a0_Item { Unk_3ba6a0_Item* field_0; u32 field_8; u32 _c; u32 field_10; };
struct Unk_3ba6a0_Self { u8 _0[0x128]; Unk_3ba6a0_Item* field_128; };
struct Unk_3ba6a0_Cont {
    u64 _0;
    Unk_380dd0_User field_8;
    u64 field_20;
    Unk_380dd0_History field_28;
    u32 field_70;
};

struct Unk_23837d0;
struct Unk_23837d0_Cont;

// 0x71003ba6a0
// NON_MATCHING: the entry's value and the kind of the event are stored one instruction early/late.
u32 Unk_3ba6a0(Unk_23837d0* a0, u32 id, Unk_23837d0_Cont* a2) {
    Unk_3ba6a0_Self* self = reinterpret_cast<Unk_3ba6a0_Self*>(a0);
    Unk_3ba6a0_Cont* cont = reinterpret_cast<Unk_3ba6a0_Cont*>(a2);
    Unk_380dd0_Node* node = Unk_3351b0(Unk_24bbbb8, id, 0);
    if (node == nullptr)
        return 2;
    Unk_380dd0_Transition transition;
    for (Unk_3ba6a0_Item* item = self->field_128; item != nullptr; item = item->field_0) {
        if (item->field_8 == id) {
            transition.field_0 = item->field_10;
            break;
        }
    }
    Unk_380dd0_Params params(cont->field_28);
    params.field_0 = 0;
    params.field_8 = node;
    params.field_10 = cont->field_20;
    params.field_18 = &transition;
    params.SetUser(cont->field_8);
    params.field_80 = cont->field_70;
    params.field_84 = 0;
    params.field_88 = nullptr;
    params.field_90 = 0;
    u32 result = node->Play(params);
    node->vf3();
    return result;
}
