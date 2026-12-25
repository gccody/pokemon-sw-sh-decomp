// Scope: common
// Wwise: a table of counted objects by ID, and what takes one out of it.
// Placeholder names.
#include <types.h>
#include "Unk_ChainPlace.h"
#include "containers.h"
#include "hash_table.h"
#include "list2.h"

void Unk_3977a0(void*, void*);

struct Unk_397630_Obj {
    virtual ~Unk_397630_Obj();
    u8 _8[0x48];
    u32 field_50;   // how many use it
    bool field_54;  // whether it's in the table
};
PKMN_OFFSET_ASSERT(Unk_397630_Obj, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_397630_Obj, field_54, 0x54);

struct Unk_395cb0_Item {
    u64 field_0;
};
extern template void Unk_List2Ex<Unk_395cb0_Item>::Term();

struct Unk_397630_Item {
    Unk_397630_Item* field_0;
    u64 field_8;
    Unk_397630_Obj* field_10;
};

struct Unk_397630_Policy {
    static u64 Id(const Unk_397630_Item* item) { return item->field_8; }
    static Unk_397630_Item*& Next(Unk_397630_Item* item) { return item->field_0; }
};
typedef Unk_HashTable<Unk_397630_Item, Unk_397630_Policy> Unk_397630_Table;
typedef Unk_ChainPlace<Unk_397630_Item> Unk_397630_Place;

static void Unk_Release(Unk_397630_Obj* obj) {
    obj->field_54 = false;
    if (--obj->field_50 == 0) {
        int pool = Unk_237e820;
        obj->~Unk_397630_Obj();
        Unk_3047c0(pool, obj);
    }
}

struct Unk_397630_Self {
    Unk_List2Ex<Unk_395cb0_Item> field_0;
    u8 _28[0x8];
    Unk_397630_Table field_30;

    void Unk_Erase(u64 id) {
        Unk_397630_Place it = Unk_FindPlace(field_30.field_0, id);
        if (it.item != nullptr) {
            Unk_397630_Obj* obj = it.item->field_10;
            Unk_Unlink(field_30.field_0, it);
            Unk_3047c0(Unk_237e820, it.item);
            --field_30.field_10;
            Unk_Release(obj);
        }
    }

    void Unk_EraseAll() {
        for (u32 i = 0; i < field_30.HashSize(); ++i) {
            Unk_397630_Item* item = field_30.field_0.field_0[i];
            while (item != nullptr) {
                Unk_397630_Item* next = item->field_0;
                Unk_3047c0(Unk_237e820, item);
                item = next;
            }
            field_30.field_0.field_0[i] = nullptr;
        }
        field_30.field_10 = 0;
    }

    void Unk_Term() {
        Unk_EraseAll();
        field_30.field_0.Term();
    }
};
PKMN_OFFSET_ASSERT(Unk_397630_Self, field_30, 0x30);

// 0x7100397630
void Unk_397630(void* a0) {
    Unk_397630_Self* self = static_cast<Unk_397630_Self*>(a0);
    Unk_3977a0(self, nullptr);
    self->Unk_Erase(static_cast<u64>(-2));
    self->Unk_Term();
    self->field_0.Term();
}

// 0x7100397ad0
void Unk_397ad0(void* a0, u64 id) {
    Unk_397630_Self* self = static_cast<Unk_397630_Self*>(a0);
    Unk_397630_Place it = Unk_FindPlace(self->field_30.field_0, id);
    if (it.item != nullptr) {
        Unk_397630_Obj* obj = it.item->field_10;
        Unk_Unlink(self->field_30.field_0, it);
        Unk_3047c0(Unk_237e820, it.item);
        --self->field_30.field_10;
        Unk_Release(obj);
    }
}
