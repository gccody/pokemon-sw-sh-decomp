// Scope: common
// Wwise's audio manager (Unk_3358b0.h): the actions that are due. Placeholder
// names.
#include "Unk_3358b0.h"

// The nodes an action is about.
struct Unk_337f70_Targets {
    u8 _0[0x38];
    void** field_38;
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_337f70_Targets, field_40, 0x40);

void Unk_38fcb0(void* self, u32 id);
void Unk_396310(void* node);

extern void* Unk_24bbc08;
extern u32 Unk_24bcb48;

// 0x7100337f70
void Unk_337f70(Unk_3358b0_T* self) {
    for (;;) {
        auto it = self->field_28.BeginEx();
        if (it.item == nullptr || it.item->item.field_0 > self->field_78)
            break;
        Unk_3358b0_Action* action = it.item->item.field_8;
        self->field_28.Erase(it);

        Unk_3358b0_Params params;
        params.field_0 = 0;
        Unk_3358b0_Obj* obj = action->field_8;
        switch (obj->field_34) {
            case 0x403:
                action->field_8->vf11(&params);
                break;
            case 0x503:
                if (Unk_341ca0_get(reinterpret_cast<const Unk_341ca0*>(obj)))
                    action->field_8->vf11(&params);
                break;
        }

        Unk_337f70_Targets* targets = reinterpret_cast<Unk_337f70_Targets*>(action->field_40);
        if (targets != nullptr && targets->field_40 != 0) {
            void* node = targets->field_38[0];
            if (node != nullptr)
                Unk_396310(node);
        }
        action->field_8->vf8(action);
        if (action->field_30 != 0)
            Unk_38fcb0(Unk_24bbc08, action->field_30);
        action->field_8->vf3();
        int pool = Unk_237e820;
        action->vf1();
        Unk_3047c0(pool, action);
        Unk_24bcb48++;
    }
}
