// Scope: common
// Wwise's audio manager: tells the waiting actions of type 0x503 that belong
// to a node, an object and an ID. In a file of its own: its callers pass the
// argument it doesn't use. Placeholder names.
#include "Unk_33a710.h"

// 0x710033ba10
void Unk_33ba10(void* a0, void* a1, u64 a2, u32, u32 a4) {
    Unk_3358b0_T* self = static_cast<Unk_3358b0_T*>(a0);
    Unk_33e810_Node* target = static_cast<Unk_33e810_Node*>(a1);
    auto it = self->field_28.BeginEx();
    while (it != self->field_28.End()) {
        Unk_3358b0_Action* action = it.item->item.field_8;
        Unk_3358b0_Obj* obj = action->field_8;
        Unk_33e810_Node* node = Unk_33a710_Target(obj);
        if ((target == nullptr || (node != nullptr && Unk_33a710_IsIn(node, target))) &&
            (a2 == 0 || action->field_40 == a2) && (a4 == 0 || action->field_30 == a4)) {
            if (obj->field_34 == 0x503)
                Unk_341d10(obj);
        }
        ++it;
        if (node != nullptr)
            node->vf3();
    }
}
