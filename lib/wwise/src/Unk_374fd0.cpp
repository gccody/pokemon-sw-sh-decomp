// Scope: common
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"
void* Unk_3046a0(int pool, size_t size, u32 align);
void Unk_304740(int pool, void* ptr);
struct Unk_AlignedPool {
    static void* Alloc(size_t size) { return Unk_3046a0(Unk_237e820, size, 0x10); }
    static void Free(void* ptr) { Unk_304740(Unk_237e820, ptr); }
};
struct Unk_374fd0_Item {
    u64 field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u64 field_18[4];
    Unk_374fd0_Item() : field_0(0), field_8(-1), field_c(0), field_10(0), field_18{0,0,0,0} {}
};
struct Unk_374fd0_List {
    Unk_374fd0_List* field_0;
    u64 field_8;
    u32 field_10;
    Unk_GrowArray<Unk_374fd0_Item, Unk_AlignedPool, 1> field_18;
    u32 field_28;
};
struct Unk_374fd0_Arg3 {
    u8 _0[0x50];
    Unk_374fd0_Item* field_50;
    u8 _58[0x20];
    u32 field_78;
};

// 0x7100374fd0
void Unk_374fd0(u64 a0, u64 a1, Unk_374fd0_List** a2, Unk_374fd0_Arg3* a3) {
    Unk_374fd0_List* list = *a2;
    a3->field_50 = list->field_18.AddLast();
    list->field_28 += a3->field_78;
    if (list->field_10 == list->field_18.Length())
        *a2 = (*a2)->field_0;
}
