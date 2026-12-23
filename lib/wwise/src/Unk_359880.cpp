// Scope: common
#include <types.h>
struct Unk_359880_Key {
    u64 field_0;
    u32 field_8;
    bool operator<(const Unk_359880_Key& other) const {
        return field_0 < other.field_0 || (field_0 == other.field_0 && field_8 < other.field_8);
    }
    bool operator>(const Unk_359880_Key& other) const {
        return field_0 > other.field_0 || (field_0 == other.field_0 && field_8 > other.field_8);
    }
};
struct Unk_359880_Item {
    Unk_359880_Key key;
    f32 value;
};
struct Unk_359880_Self {
    u8 _0[0x18];
    Unk_359880_Item* field_18;
    u32 field_20;

    Unk_359880_Item* Exists(const Unk_359880_Key& key) const {
        s32 top = field_20 - 1;
        s32 bottom = 0;
        while (bottom <= top) {
            s32 middle = bottom + (top - bottom) / 2;
            if (key < field_18[middle].key) {
                top = middle - 1;
            } else if (key > field_18[middle].key) {
                bottom = middle + 1;
            } else {
                return field_18 + middle;
            }
        }
        return nullptr;
    }
};

// 0x7100359880
f32 Unk_359880(void* a0, Unk_359880_Key key) {
    Unk_359880_Self* self = static_cast<Unk_359880_Self*>(a0);
    Unk_359880_Item* item = self->Exists(key);
    if (item != nullptr) {
        return item->value;
    }
    return 1.0f;
}
