// Scope: common
// Changes that are to be made to playing nodes at a time (Unk_31b1a0.h).
// Placeholder names.
#include "Unk_31b1a0.h"

// How a change is made over time.
struct Unk_31acb0_Ramp {
    u64 field_0;
    u32 field_8;
};

// An item of kind 1 (vtable 0x710237db58).
class Unk_237db58 : public Unk_31b1a0_Item {
public:
    Unk_237db58(s32 time, void* owner, const Unk_31acb0_Ramp* ramp) : Unk_31b1a0_Item(time) {
        field_18 = owner;
        field_28 = ramp->field_8;
        field_20 = ramp->field_0;
    }
    ~Unk_237db58() override;
    s32 vf2() override;

    u64 field_20;
    u32 field_28;
};
PKMN_SIZE_ASSERT(Unk_237db58, 0x30);

// A playing node, in a list of them.
struct Unk_31acb0_Node {
    u8 _0[8];
    Unk_31acb0_Node* next;
    u8 _10[0x4a];
    u8 field_5a;
    u8 _5b[0x25];
    u64 field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_31acb0_Node, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_31acb0_Node, field_80, 0x80);

struct Unk_31acb0_T {
    u8 _0[0x30];
    Unk_31acb0_Node* field_30;
    u8 _38[0x28];
    Unk_237dba8 field_60;
};
PKMN_OFFSET_ASSERT(Unk_31acb0_T, field_60, 0x60);

struct Unk_31acb0_Arg1 {
    u8 _0[0x10];
    u64 field_10;
};

bool Unk_31df00(void* a0, u16 a1);

// 0x710031acb0: gives each node that `a1` is for an item at `time`, instead
// of any later one it has
void Unk_31acb0(void* a0, void* a1, u32 time, void* a3) {
    Unk_31acb0_T* self = static_cast<Unk_31acb0_T*>(a0);
    Unk_31acb0_Arg1* arg = static_cast<Unk_31acb0_Arg1*>(a1);
    Unk_31acb0_Node* node = self->field_30;
    while (node != nullptr) {
        Unk_31acb0_Node* next = node->next;
        if ((node->field_5a & 0xe) == 0 && node->field_80 == arg->field_10 &&
            !Unk_31df00(arg, static_cast<u16>(node->field_88))) {
            bool found = false;
            Unk_31b1a0_Item* prev = nullptr;
            Unk_31b1a0_Item* item = self->field_60.list.field_8;
            while (item != nullptr) {
                if (item->vf2() == 1 && item->field_18 == node) {
                    if (item->field_10 <= static_cast<s32>(time)) {
                        found = true;
                        break;
                    }
                    Unk_31b1a0_Item* following = item->next;
                    self->field_60.list.RemoveItem(item, prev);
                    Unk_Delete(item);
                    item = following;
                } else {
                    prev = item;
                    item = item->next;
                }
            }
            if (!found) {
                void* p = Unk_PoolDefault::Alloc(sizeof(Unk_237db58));
                if (p != nullptr) {
                    Unk_31b1f0(&self->field_60, Unk_PlacementNew(p) Unk_237db58(
                                                    time, node, static_cast<Unk_31acb0_Ramp*>(a3)));
                }
            }
        }
        node = next;
    }
}
