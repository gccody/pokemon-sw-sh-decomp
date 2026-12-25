// Scope: common
#include <types.h>
#include "wwise/src/list2.h"
struct Unk_3c4790;
struct Unk_341ba0_Item {
    u32 field_0;
    void* field_8;
};
struct Unk_341ba0_Data {
    u8 _0[0x68];
    Unk_List2Ex<Unk_341ba0_Item> field_68;
};
void Unk_3c4790_update(Unk_3c4790* a0);
struct Unk_341ba0_Self {
    u8 _0[0x104];
    u32 field_104;
    Unk_341ba0_Data* field_108;
};
// 0x7100341ba0
void Unk_341ba0(Unk_341ba0_Self* self, u32 a1, Unk_341ba0_Data* a2, u32* a3) {
    self->field_104 = *a3;
    self->field_108 = a2;
    if (a2 != nullptr) {
        Unk_3c4790_update(reinterpret_cast<Unk_3c4790*>(a2));
        Unk_341ba0_Item* item = self->field_108->field_68.AddLast();
        if (item != nullptr) {
            item->field_0 = a1;
            item->field_8 = self;
        }
    }
}
