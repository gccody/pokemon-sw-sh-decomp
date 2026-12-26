// Scope: common
// The next thing that a playing item goes on with.
#include "Unk_3921b0.h"

void Unk_37a260(void*, u64, void*);
bool Unk_380d60(void*, void*, u32);

struct Unk_341d60_Self {
    u8 _0[0x30];
    u32 field_30;
    u8 _34[0x2c];
    Unk_3921b0_EntriesRef field_60;
    Unk_380dd0_History field_68;
};
PKMN_OFFSET_ASSERT(Unk_341d60_Self, field_68, 0x68);

// 0x7100341d60
bool Unk_341d60(Unk_341d60_Self* self, void* a1, u64 object, void*) {
    if (self->field_60.field_0 == nullptr)
        return true;
    u32 id;
    u16 index;
    while (!self->field_60.field_0->IsEmpty()) {
        Unk_3921b0_Entry& entry = self->field_60.field_0->Last();
        if (entry.field_18 == nullptr) {
            if (!Unk_380d60(entry.field_0, a1, 0)) {
                Unk_380dd0_Node* node = Unk_392c80(entry.field_0, object, &index, &id, &entry.field_8, entry.field_10);
                if (node != nullptr) {
                    self->field_68.SetLast(index);
                    self->field_30 = node->field_10;
                    node->vf3();
                    return false;
                }
                break;
            }
            --self->field_68.field_0.field_0;
            self->field_68.RemoveUnflagged();
            self->field_60.field_0->RemoveLast();
        } else {
            Unk_3921b0_EntriesRef next(nullptr);
            Unk_37a260(entry.field_18, reinterpret_cast<u64>(entry.field_20), &next.field_0);
            self->field_60.field_0->RemoveLast();
            if (next.field_0 != nullptr) {
                self->field_60.Set(next.field_0);
            } else {
                self->field_60.Set(nullptr);
                return true;
            }
        }
    }
    if (self->field_60.field_0->IsEmpty())
        self->field_60.Set(nullptr);
    return true;
}
