// Scope: common
// A factor for each ID, kept only when it isn't 1. Written from the
// executable. Placeholder names.
#include "Unk_KeyArray.h"

// An ID and which of two kinds it is.
struct Unk_38cab0_Key {
    u64 field_0;
    bool field_8 : 1;

    bool operator==(const Unk_38cab0_Key& other) const {
        return field_0 == other.field_0 && field_8 == other.field_8;
    }
};
typedef Unk_KeyArray<Unk_38cab0_Key, f32> Unk_38cab0_Array;

void* Unk_383ec0(void* array, u64 id, u64 kind, void* value);  // sets a key's factor

// 0x710038cab0: gives an ID a factor. With `both` the other kind's factor
// for the ID goes for the first kind's, or stays instead of the second's.
void Unk_38cab0(void* array, void* arg1, u32 both, f32 value) {
    Unk_38cab0_Array* self = static_cast<Unk_38cab0_Array*>(array);
    const Unk_38cab0_Key& key = *static_cast<const Unk_38cab0_Key*>(arg1);
    if (both & 1) {
        Unk_38cab0_Key other = {key.field_0, !key.field_8};
        if (self->Exists(other) != nullptr) {
            if (key.field_8)
                return;
            self->Unset(other);
        }
    }
    if (value == 1.0f && !((both & 1) && !key.field_8))
        self->Unset(key);
    else
        Unk_383ec0(self, key.field_0, *reinterpret_cast<const u64*>(&key.field_0 + 1), &value);
}
