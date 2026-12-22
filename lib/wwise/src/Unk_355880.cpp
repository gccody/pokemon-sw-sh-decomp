// Scope: common
// The action a node starts for itself: a delayed play of the node, handed to
// the queue of actions. Placeholder names.
#include "Unk_237ff98.h"
#include "Unk_33d920.h"

extern void* Unk_24bbbc0;

void Unk_33c6d0(void* self, void* arg);
void Unk_3382d0(void* self, void* item);

// The node an action is on, passed by value.
struct Unk_355880_Target {
    u32 field_0;
    bool field_4;  // a node, not a bus
};

struct Unk_355880_Action {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2();
    virtual u32 vf3();  // releases
    virtual void vf4();
    virtual void vf5(Unk_355880_Target target);
    virtual void vf6();
    virtual u32 vf7(u32 property, u32 value, s32 low, s32 high);
};

// What waits in the queue: 0x48 bytes.
struct Unk_355880_Item {
    void* field_0;
    Unk_355880_Action* field_8;
    u8 _10[0x38];
};
PKMN_SIZE_ASSERT(Unk_355880_Item, 0x48);

// 0x7100355880
u32 Unk_237ff98::Unk_355880() {
    u32 result = 2;
    Unk_33d850_T* object =
        static_cast<Unk_33d850_T*>(Unk_3045e0(Unk_237e820, sizeof(Unk_33d850_T)));
    if (object != nullptr) {
        Unk_357ac0(object, 0x1820, 0);
        Unk_355880_Action* action = reinterpret_cast<Unk_355880_Action*>(object);
        if (action->vf7(15, field_c8.field_0, 0, 0) == 1) {
            Unk_355880_Target target;
            target.field_0 = field_10;
            target.field_4 = true;
            action->vf5(target);
            Unk_355880_Item* item =
                static_cast<Unk_355880_Item*>(Unk_3045e0(Unk_237e820, sizeof(Unk_355880_Item)));
            if (item != nullptr) {
                Unk_33c6d0(item, nullptr);
                item->field_8 = action;
                Unk_3382d0(Unk_24bbbc0, item);
                result = 1;
            }
        }
        action->vf3();
    }
    return result;
}
