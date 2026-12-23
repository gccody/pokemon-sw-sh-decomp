// Scope: common
#include <types.h>
#include "wwise/src/list2.h"
struct Unk_399350_Key {
    u32 field_0;
    bool field_4;
    bool operator==(const Unk_399350_Key& o) const { return field_0 == o.field_0 && field_4 == o.field_4; }
};
struct Unk_399350_Self {
    Unk_List2Ex<Unk_399350_Key> field_0;
};
struct Unk_399350_Arg1 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x88];
    u32 field_9c_0 : 17;
    u32 field_9c_17 : 1;
};
struct Unk_2382098;

// 0x7100399350
void Unk_399350(void* a0, Unk_2382098* a1) {
    Unk_399350_Self* self = static_cast<Unk_399350_Self*>(a0);
    Unk_399350_Arg1* p1_ = reinterpret_cast<Unk_399350_Arg1*>(a1);
    Unk_399350_Key key;
    key.field_0 = p1_->field_10;
    key.field_4 = p1_->field_9c_17;
    for (auto it = self->field_0.Begin(); it != self->field_0.End(); ++it) {
        if (key == *it) {
            return;
        }
    }
    Unk_399350_Key* item = self->field_0.AddLast();
    if (item != nullptr) {
        *item = key;
    }
}
