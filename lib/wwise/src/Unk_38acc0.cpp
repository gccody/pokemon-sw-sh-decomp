// Scope: common
#include <types.h>
#include "wwise/src/containers.h"
void Unk_389600(void* a0);
void Unk_389590(void* a0);
struct Unk_38acc0_Item {
    u8 _0[0x40];
    u8 field_40;
    bool field_41;
    ~Unk_38acc0_Item() { Unk_389590(this); }
};
typedef Unk_Array<Unk_38acc0_Item*> Unk_38acc0_Array;
inline void Unk_Delete(Unk_38acc0_Item* item) {
    if (item != nullptr) {
        int poolId = Unk_237e820;
        item->~Unk_38acc0_Item();
        Unk_3047c0(poolId, item);
    }
}
// 0x710038acc0
u32 Unk_38acc0(Unk_38acc0_Array* self, Unk_38acc0_Item* a1) {
    if (a1->field_40 != 0 && --a1->field_40 != 0)
        return 1;
    if (a1->field_41)
        return 1;
    Unk_38acc0_Array::Iterator it = self->FindEx(a1);
    if (self->End() == it)
        return 0x24;
    Unk_38acc0_Item* item = *it;
    self->EraseSwap(it);
    Unk_389600(item);
    Unk_Delete(item);
    return 1;
}
