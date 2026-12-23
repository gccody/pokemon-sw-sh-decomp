// Scope: common
#include <types.h>
#include "wwise/src/containers.h"

namespace {
struct Unk_24df348_Item {
    u64 field_0;
    void* field_8;
};
struct Unk_24df348_Items : Unk_Array<Unk_24df348_Item, Unk_PoolDefault> {
    Iterator Erase(Iterator& it) {
        Unk_24df348_Item* last = this->field_0 + this->field_8 - 1;
        for (Iterator p = it; p.item < last; ++p)
            p.item[0] = p.item[1];
        this->field_8--;
        return it;
    }
};
}
extern "C" Unk_24df348_Items Unk_24df348;

// 0x71003f8580
void Unk_3f8580(u64 a0) {
    Unk_24df348_Items::Iterator it = Unk_24df348.Begin();
    while (it != Unk_24df348.End()) {
        if (it.item->field_8 == reinterpret_cast<void*>(a0)) {
            it = Unk_24df348.Erase(it);
        } else {
            ++it;
        }
    }
}
