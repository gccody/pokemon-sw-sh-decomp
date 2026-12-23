// Scope: common
#include <types.h>
#include "wwise/src/list2.h"
struct Unk_395ed0_Key {
    u32 field_0;
    bool field_4;
    bool operator==(const Unk_395ed0_Key& o) const { return field_0 == o.field_0 && field_4 == o.field_4; }
};
struct Unk_395ed0_Self {
    u64 _0[0x4];
    Unk_List2Ex<Unk_395ed0_Key> field_20;
};
struct Unk_395ed0_Arg1 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x88];
    u32 field_9c_0 : 17;
    u32 field_9c_17 : 1;
};

// 0x7100395ed0
u32 Unk_395ed0(void* a0, void* a1) {
    Unk_395ed0_Self* self = static_cast<Unk_395ed0_Self*>(a0);
    Unk_395ed0_Arg1* p1_ = static_cast<Unk_395ed0_Arg1*>(a1);
    Unk_395ed0_Key key;
    key.field_0 = p1_->field_10;
    key.field_4 = p1_->field_9c_17;
    for (auto it = self->field_20.Begin(); it != self->field_20.End(); ++it) {
        if (key == *it) {
            return 1;
        }
    }
    Unk_395ed0_Key* item = self->field_20.AddLast();
    if (item == nullptr) {
        return 2;
    }
    *item = key;
    return 1;
}
