// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"

namespace {
struct Unk_378ac0_T {
    u8 _0[0x48];
    s32 field_48;
};
struct Unk_378ac0_Key {
    Unk_378ac0_T* field_0;

    Unk_378ac0_Key() : field_0(nullptr) {}
    Unk_378ac0_Key(Unk_378ac0_T* object) : field_0(object) {}

    bool operator<(const Unk_378ac0_Key& other) const {
        return field_0->field_48 < other.field_0->field_48 || (field_0->field_48 == other.field_0->field_48 && field_0 < other.field_0);
    }
    bool operator>(const Unk_378ac0_Key& other) const {
        return field_0->field_48 > other.field_0->field_48 || (field_0->field_48 == other.field_0->field_48 && field_0 > other.field_0);
    }
};
}

// 0x7100378ac0
void* Unk_378ac0(void* a0, void* a1) {
    typedef Unk_SortedKeyArray<Unk_378ac0_Key, Unk_378ac0_Key, Unk_KeyIsItem<Unk_378ac0_Key>, Unk_PoolDefault, 2> Array;
    Unk_378ac0_Key* item;
        Array* self = static_cast<Array*>(a0);
    bool found;
    item = self->BinarySearch(static_cast<Unk_378ac0_T*>(a1), found);
    if (item != nullptr) return self->Insert(static_cast<u32>(item - self->field_0));
    return self->AddLastGrow();
}
