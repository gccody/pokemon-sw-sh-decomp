// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"

struct Unk_NodeChildren;

namespace {
struct Unk_34c330_Node {
    u8 _0[0x10];
    u32 field_10;
};
struct Unk_34c330_Item;

struct Unk_34c330_GetKey {
    static u32& Get(Unk_34c330_Item*& item) { return reinterpret_cast<Unk_34c330_Node*&>(item)->field_10; }
};
}

// 0x710034c330
void* Unk_34c330(Unk_NodeChildren* a0, u32 a1) {
    auto* self = reinterpret_cast<Unk_SortedKeyArray<u32, Unk_34c330_Item*, Unk_34c330_GetKey>*>(a0);
    bool found;
    Unk_34c330_Item** item = self->BinarySearch(a1, found);
    if (item != nullptr) {
        return self->Insert(static_cast<u32>(item - self->field_0));
    }
    return self->AddLastGrow();
}
