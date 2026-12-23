// Scope: common
#include <types.h>
#include "wwise/src/containers.h"

namespace {
struct Unk_3fe9e0_Key {
    u64 field_0;
    u64 field_8;
    u8 _10[0x10];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_3fe9e0_Key, field_20, 0x20);

static s32 Compare(const Unk_3fe9e0_Key* a, const Unk_3fe9e0_Key* b) {
    if (a->field_20 < b->field_20) {
        return -1;
    }
    if (a->field_20 > b->field_20) {
        return 1;
    }
    if (a->field_0 > b->field_0) {
        return -1;
    }
    if (a->field_0 < b->field_0) {
        return 1;
    }
    if (a->field_8 < b->field_8) {
        return -1;
    }
    if (a->field_8 > b->field_8) {
        return 1;
    }
    return 0;
}

struct Unk_3fe9e0_Self {
    u8 _0[0x28];
    Unk_Array<Unk_3fe9e0_Key*, Unk_PoolDefault> field_28;

    // The place of `key` among the keys sorted by it, -1 where it isn't one.
    bool Find(const Unk_3fe9e0_Key* key, u32& index) const {
        s32 top = 0;
        s32 bottom = field_28.Length() - 1;
        do {
            u32 mid = (bottom - top) / 2 + top;
            const Unk_3fe9e0_Key* item = field_28.field_0[mid];
            s32 order = Compare(key, item);
            if (order < 0) {
                bottom = mid - 1;
            } else if (order > 0) {
                top = mid + 1;
            } else {
                index = mid;
                return true;
            }
        } while (top <= bottom);
        return false;
    }
};
PKMN_OFFSET_ASSERT(Unk_3fe9e0_Self, field_28, 0x28);
}

// 0x71003fe9e0
void Unk_3fe9e0(void* a0, void* a1) {
    Unk_3fe9e0_Self* self = static_cast<Unk_3fe9e0_Self*>(a0);
    Unk_3fe9e0_Key* key = static_cast<Unk_3fe9e0_Key*>(a1);
    u32 index;
    if (self->Find(key, index)) {
        self->field_28.Erase(index);
    }
    key->field_20 = static_cast<u32>(-1);
}
