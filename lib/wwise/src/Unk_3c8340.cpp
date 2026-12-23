// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"

struct Unk_3c8340_Key {
    u32 field_0;
    u64 field_8;

    Unk_3c8340_Key() {}
    Unk_3c8340_Key(const Unk_3c8340_Key&) = default;

    bool operator<(const Unk_3c8340_Key& other) const {
        return field_0 < other.field_0 || (field_0 == other.field_0 && field_8 < other.field_8);
    }
    bool operator>(const Unk_3c8340_Key& other) const {
        return field_0 > other.field_0 || (field_0 == other.field_0 && field_8 > other.field_8);
    }
};

namespace {
struct Unk_3c8340_Item {
    Unk_3c8340_Key key;
    f32 field_10;

    Unk_3c8340_Item() : field_10(-3.40282347e+38f) {}
};
}

// 0x71003c8340
void* Unk_3c8340(void* a0, Unk_3c8340_Key a1) {
    typedef Unk_SortedKeyArray<Unk_3c8340_Key, Unk_3c8340_Item, Unk_KeyIsMember<Unk_3c8340_Key, Unk_3c8340_Item>, Unk_Pool2381488> Array;
    return static_cast<Array*>(a0)->Set(a1);
}
