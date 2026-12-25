// Scope: common
// Adds what a node has for an ID to an array of such values, each once; the
// value 0 replaces them all. Placeholder names.
#include "Unk_237c170.h"
#include "Unk_KeyArray.h"

typedef Unk_GrowArray<u32, Unk_PoolDefault, 16> Unk_3b36d0_Array;

// What the node's list has (Unk_237c170.h's item, with the ID and the value
// after it).
struct Unk_3b36d0_Item : Unk_NodeB_16_Item {
    u8 _28[0x10];
    u32 field_38;  // ID
    u8 _3c[4];
    u8 field_40;
};
PKMN_OFFSET_ASSERT(Unk_3b36d0_Item, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3b36d0_Item, field_40, 0x40);

// 0x71003b36d0: whether the value was 0.
bool Unk_3b36d0(Unk_NodeB* self, u32 id, void* a2) {
    Unk_3b36d0_Array* values = static_cast<Unk_3b36d0_Array*>(a2);
    Unk_NodeB_16* list = self->b_vf16();
    if (list != nullptr) {
        Unk_3b36d0_Item* item = static_cast<Unk_3b36d0_Item*>(list->field_0);
        while (item != nullptr) {
            if (item->field_38 == id)
                break;
            item = static_cast<Unk_3b36d0_Item*>(item->field_10);
        }
        if (item != nullptr) {
            u32 value = item->field_40;
            if (value != 0) {
                bool found = false;
                for (auto it = values->Begin(); it != values->End(); ++it) {
                    if (*it == value) {
                        found = true;
                        break;
                    }
                }
                if (!found)
                    values->AddLast(value);
                return false;
            }
            values->RemoveAll();
            values->AddLast(value);
            return true;
        }
    }
    return false;
}
