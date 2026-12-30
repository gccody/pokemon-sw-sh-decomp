// Scope: common
// Wwise: a table of counted objects by ID, and what takes one out of it.
// Placeholder names.
#include "Unk_24bcaf8.h"
#include "Unk_32c870.h"
#include "Unk_ChainPlace.h"
#include "containers.h"
#include "Unk_HashList.h"
#include "Unk_Indexed.h"
#include "hash_table.h"
#include "list2.h"
#include "sorted_array.h"

void Unk_3977a0(void*, void*);

struct Unk_3a56f0 {
    u64 field_0[4];
};
void Unk_3a56f0_set(Unk_3a56f0* self);

struct Unk_397630_Obj {
    virtual ~Unk_397630_Obj();
    Unk_3a56f0 field_8;
    u8 _28[0x10];
    u64 field_38;
    u64 field_40;
    u64 field_48;   // its ID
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

// The same item for the function that makes room in the table.
struct Unk_399620_Item {
    Unk_399620_Item* field_0;  // next
    u32 field_8;  // key
};
struct Unk_399620_Policy {
    static u32 Key(Unk_399620_Item* item) { return item->field_8; }
    static Unk_399620_Item*& Next(Unk_399620_Item* item) { return item->field_0; }
};
extern template u32 Unk_HashList<Unk_399620_Item, Unk_399620_Policy>::Reserve(u32);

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
    u64 field_28;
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

    Unk_397630_Obj** Unk_Exists(u64 id) {
        if (field_30.HashSize() > 0) {
            Unk_397630_Item* item = field_30.ExistsInList(id, field_30.Hash(id));
            if (item != nullptr)
                return &item->field_10;
        }
        return nullptr;
    }

    // The place of the object with this ID, a new one when there is none.
    Unk_397630_Obj** Unk_Set(u64 id) {
        if (field_30.HashSize() == 0 ||
            static_cast<f32>(field_30.field_10) / static_cast<f32>(field_30.HashSize()) > 0.9f)
            reinterpret_cast<Unk_HashList<Unk_399620_Item, Unk_399620_Policy>*>(&field_28)->Reserve(field_30.HashSize());
        if (field_30.HashSize() == 0)
            return nullptr;
        u32 bucket = field_30.Hash(id);
        Unk_397630_Item* item = field_30.ExistsInList(id, bucket);
        if (item != nullptr)
            return &item->field_10;
        item = static_cast<Unk_397630_Item*>(Unk_3045e0(Unk_237e820, sizeof(Unk_397630_Item)));
        if (item == nullptr)
            return nullptr;
        item->field_0 = field_30.field_0.field_0[bucket];
        item->field_8 = id;
        field_30.field_0.field_0[bucket] = item;
        ++field_30.field_10;
        return &item->field_10;
    }

    Unk_397630_Obj** Unk_Set(u64 id, Unk_397630_Obj* obj) {
        Unk_397630_Obj** place = Unk_Set(id);
        if (place != nullptr)
            *place = obj;
        return place;
    }

    void Unk_Unset(u64 id) {
        if (field_30.HashSize() == 0)
            return;
        u32 bucket = field_30.Hash(id);
        Unk_397630_Item* item = field_30.field_0.field_0[bucket];
        Unk_397630_Item* prev = nullptr;
        while (item != nullptr) {
            if (item->field_8 == id) {
                if (prev != nullptr)
                    prev->field_0 = item->field_0;
                else
                    field_30.field_0.field_0[bucket] = item->field_0;
                Unk_3047c0(Unk_237e820, item);
                --field_30.field_10;
                return;
            }
            prev = item;
            item = item->field_0;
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

typedef Unk_SortedKeyArray<u64, u64, Unk_KeyIsItem<u64>> Unk_3977a0_Ids;
struct Unk_3977a0_Kept {
    u64 field_0;
    Unk_3977a0_Ids field_8;
};

// 0x71003977a0: takes the objects out whose IDs aren't among `kept`, or all of
// them without it; the one with the ID -2 stays
void Unk_3977a0(void* a0, void* a1) {
    Unk_397630_Self* self = static_cast<Unk_397630_Self*>(a0);
    Unk_3977a0_Kept* kept = static_cast<Unk_3977a0_Kept*>(a1);
    Unk_397630_Table::IteratorEx it;
    it.table = &self->field_30.field_0;
    it.bucket = 0;
    it.item = nullptr;
    it.prev = nullptr;
    if (self->field_30.HashSize() > 0) {
        it.item = self->field_30.field_0.field_0[0];
        while (it.item == nullptr && ++it.bucket < self->field_30.HashSize())
            it.item = self->field_30.field_0.field_0[it.bucket];
    }
    while (it.item != nullptr) {
        u64 id = it.item->field_8;
        Unk_397630_Obj* obj = it.item->field_10;
        bool stays = id == static_cast<u64>(-2);
        if (!stays && kept != nullptr)
            stays = kept->field_8.Exists(id) != nullptr;
        if (!stays) {
            Unk_Release(obj);
            Unk_397630_Table::IteratorEx next = it;
            next.item = it.item->field_0;
            if (next.item == nullptr) {
                while (next.item == nullptr && ++next.bucket < self->field_30.HashSize()) {
                    next.prev = nullptr;
                    next.item = self->field_30.field_0.field_0[next.bucket];
                }
            }
            if (it.prev != nullptr)
                it.prev->field_0 = it.item->field_0;
            else
                self->field_30.field_0.field_0[it.bucket] = it.item->field_0;
            Unk_3047c0(Unk_237e820, it.item);
            --self->field_30.field_10;
            it = next;
        } else {
            it.prev = it.item;
            it.item = it.item->field_0;
            if (it.item == nullptr) {
                it.prev = nullptr;
                while (it.item == nullptr && ++it.bucket < self->field_30.HashSize())
                    it.item = self->field_30.field_0.field_0[it.bucket];
            }
        }
    }
}

struct Unk_35b0d0_Owner;
struct Unk_237e7d0;
struct Unk_2382b80;
Unk_237e7d0* Unk_35b0d0(Unk_35b0d0_Owner* self);
Unk_2382b80* Unk_3e9e60(void* self);
void Unk_3961e0(void* self, u64 channels, u32 count, u32 a3);
extern void* Unk_2382b38[];
extern const Unk_32c870_Vector Unk_1b1d7cc;  // the default front
extern const Unk_32c870_Vector Unk_1b1d7d8;  // and top
extern Unk_32c870_Channel Unk_24bd000;  // where an object is before it's told

static inline Unk_397630_Obj* Unk_397c20_Make(u64 id) {
    Unk_397630_Obj* obj = static_cast<Unk_397630_Obj*>(Unk_3045e0(Unk_237e820, sizeof(Unk_397630_Obj)));
    if (obj != nullptr) {
        Unk_3a56f0_set(&obj->field_8);
        obj->field_38 = 0;
        obj->field_40 = 0;
        obj->field_48 = id;
        obj->field_50 = 1;
        obj->field_54 = true;
        Unk_SetVtable(obj, Unk_2382b38);
    }
    return obj;
}

// 0x7100397c20: the object with this ID, made when there is none: 1, or 2
// when it can't be used
u32 Unk_397c20(void* a0, u64 id, u64) {
    Unk_397630_Self* self = static_cast<Unk_397630_Self*>(a0);
    Unk_397630_Obj* obj;
    Unk_397630_Obj** place = self->Unk_Exists(id);
    if (place != nullptr) {
        obj = *place;
    } else {
        obj = Unk_397c20_Make(id);
        if (obj == nullptr)
            return 2;
        place = self->Unk_Set(id, obj);
    }
    if (obj != nullptr) {
        u32 used = 0;  // bit 0: something takes it
        void* sender = Unk_3e9e60(obj);
        if (sender != nullptr) {
            Unk_24bd000.field_0.field_18.field_0 = 0.0f;
            Unk_24bd000.field_0.field_18.field_4 = 0.0f;
            Unk_24bd000.field_0.field_18.field_8 = 0.0f;
            Unk_24bd000.field_24 = 0x3ff3f;
            Unk_24bd000.field_0.field_0 = Unk_1b1d7cc;
            Unk_24bd000.field_0.field_c = Unk_1b1d7d8;
            Unk_3961e0(sender, reinterpret_cast<u64>(&Unk_24bd000), 1, 0);
            used = 1;
        }
        for (Unk_24bcaf8_Data_0* data = Unk_Registered<Unk_2385850>::s_list.field_10; data != nullptr; data = data->field_10) {
            if (reinterpret_cast<Unk_3977a0_Ids*>(&data->field_a8)->Exists(id) != nullptr) {
                if (Unk_35b0d0(reinterpret_cast<Unk_35b0d0_Owner*>(obj)) != nullptr)
                    used = 1;
            }
        }
        if (used & 1)
            return 1;
        int pool = Unk_237e820;
        obj->~Unk_397630_Obj();
        Unk_3047c0(pool, obj);
    }
    if (place != nullptr)
        self->Unk_Unset(id);
    return 2;
}
