// Scope: common
// Empties three lists: objects with a reference count, and two of items with arrays.
#include <types.h>
#include "../../lib/wwise/src/Unk_KeyArray.h"
#include "../../lib/wwise/src/Unk_PlacementNew.h"
#include "../../lib/wwise/src/block_pool.h"

struct Unk_373fd0;
void Unk_3739f0(Unk_373fd0*);
void Unk_304740(s32, void*);
struct Unk_374480_Alloc {
    static void* Alloc(size_t size);
    static void Free(void* p) { Unk_304740(Unk_237e820, p); }
};

struct Unk_374480_A {
    virtual ~Unk_374480_A();
    void Unk_Release() {
        if (--field_64 == 0)
            Unk_Delete(this);
    }
    Unk_374480_A* next;
    u8 _10[0x54];
    s32 field_64;  // reference count
};
PKMN_OFFSET_ASSERT(Unk_374480_A, field_64, 0x64);

struct Unk_374480_B {
    Unk_374480_B* next;
    Unk_GrowArray<void*, Unk_374480_Alloc> field_8;
    Unk_GrowArray<void*, Unk_374480_Alloc> field_18;
    u32 field_28;
    u32 field_2c;
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_374480_B, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_374480_B, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_374480_B, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_374480_B, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_374480_B, field_30, 0x30);

typedef Unk_ListPolicy<Unk_374480_B, Unk_ListCount, Unk_ListLast> Unk_374480_BList;
static inline void Unk_374480_Free(Unk_374480_B* item) {
    int pool = Unk_237e820;
    if (item->field_30 != nullptr)
        Unk_304740(pool, item->field_30);
    item->field_2c = 0;
    item->field_30 = nullptr;
    item->field_8.Term();
    item->field_18.Term();
    Unk_3047c0(pool, item);
}

static inline void Unk_374480_Clear(Unk_374480_BList& list) {
    Unk_374480_B* item = list.First();
    while (item != nullptr) {
        item->field_8.RemoveAll();
        item->field_18.RemoveAll();
        Unk_374480_B* next = item->next;
        Unk_374480_Free(item);
        item = next;
    }
    list.RemoveAll();
}

struct Unk_374480_T {
    Unk_ListPolicy<Unk_374480_A, Unk_ListCount, Unk_ListLast> field_0;
    Unk_374480_BList field_18;
    Unk_374480_BList field_30;
};
PKMN_OFFSET_ASSERT(Unk_374480_T, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_374480_T, field_30, 0x30);

// 0x7100374480
void Unk_374480(u64 a0) {
    Unk_374480_T* self = reinterpret_cast<Unk_374480_T*>(a0);
    while (!self->field_0.IsEmpty()) {
        Unk_374480_A* item = self->field_0.First();
        self->field_0.RemoveItem(item, nullptr);
        Unk_3739f0(reinterpret_cast<Unk_373fd0*>(item));
        item->Unk_Release();
    }
    self->field_0.RemoveAll();
    Unk_374480_Clear(self->field_18);
    Unk_374480_Clear(self->field_30);
}
