// Scope: common
// Wwise: adds a function and its cookie to a list. Placeholder names.
#include "Unk_KeyArray.h"

extern int Unk_2385a38;
struct Unk_Pool2385a38 {
    static void* Alloc(size_t size) { return Unk_3045e0(Unk_2385a38, size); }
    static void Free(void* ptr) { Unk_3047c0(Unk_2385a38, ptr); }
};
struct Unk_3f83c0_Item {
    u64 field_0;
    u64 field_8;
};
extern Unk_GrowArray<Unk_3f83c0_Item, Unk_Pool2385a38> Unk_24df348;

// 0x71003f83c0
u32 Unk_3f83c0(u64 a0, u64 a1) {
    Unk_3f83c0_Item* item = Unk_24df348.AddLast();
    if (item == nullptr)
        return 2;
    item->field_0 = a0;
    item->field_8 = a1;
    return 1;
}
