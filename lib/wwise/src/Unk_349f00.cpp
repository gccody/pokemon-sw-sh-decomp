// Scope: common
// The hash tables' Reserve (Unk_HashList.h) for three kinds of items, and the table that looks an
// item up by an ID and an object. Placeholder names.
#include <nn/os.h>

#include "hash_list.h"

extern nn::os::MutexType Unk_24bca78;

template <int Tag>
struct Unk_349f00_Item {
    Unk_349f00_Item* next;
    u32 key;
};
struct Unk_349f00_Policy {
    template <class T>
    static u32 Key(const T* item) {
        return item->key;
    }
    template <class T>
    static T*& Next(T* item) {
        return item->next;
    }
};

// 0x7100349f00
template u32 Unk_HashList<Unk_349f00_Item<0x349f00>, Unk_349f00_Policy>::Reserve(u32);
// 0x710034a2b0
template u32 Unk_HashList<Unk_349f00_Item<0x34a2b0>, Unk_349f00_Policy>::Reserve(u32);

// An ID and an object.
struct Unk_34aa50_Key {
    u32 field_0;
    u64 field_8;

    bool operator!=(const Unk_34aa50_Key& other) const {
        return field_0 != other.field_0 || field_8 != other.field_8;
    }
};
struct Unk_34aa50_Item {
    u64 _0[0x2];
    Unk_34aa50_Key field_10;
    Unk_34aa50_Item* field_20;  // next
};
PKMN_OFFSET_ASSERT(Unk_34aa50_Item, field_20, 0x20);
struct Unk_34aa50_Policy {
    static const Unk_34aa50_Key& Id(const Unk_34aa50_Item* item) { return item->field_10; }
    static u32 Hash(Unk_34aa50_Key key) { return key.field_0 + static_cast<u32>(key.field_8); }
    static u32 Key(const Unk_34aa50_Item* item) { return Hash(item->field_10); }
    static Unk_34aa50_Item*& Next(Unk_34aa50_Item* item) { return item->field_20; }
};
typedef Unk_HashListBareEx<Unk_34aa50_Key, Unk_34aa50_Item, Unk_34aa50_Policy> Unk_34aa50_Table;

// 0x710034aa50
template u32 Unk_HashListBare<Unk_34aa50_Item, Unk_34aa50_Policy>::Reserve(u32);

// 0x710034a800
void Unk_34a800(Unk_34aa50_Table* self, Unk_34aa50_Key key, Unk_34aa50_Item* item) {
    nn::os::LockMutex(&Unk_24bca78);
    if (self->Exists(key) == nullptr) {
        item->field_10 = key;
        self->Set(item);
    }
    nn::os::UnlockMutex(&Unk_24bca78);
}

struct Unk_34a900_Lock {
    nn::os::MutexType* field_0;

    explicit Unk_34a900_Lock(nn::os::MutexType* mutex) : field_0(mutex) { nn::os::LockMutex(field_0); }
    ~Unk_34a900_Lock() { nn::os::UnlockMutex(field_0); }
};

// 0x710034a900
Unk_34aa50_Item* Unk_34a900(Unk_34aa50_Table* self, Unk_34aa50_Key key) {
    Unk_34a900_Lock lock(&Unk_24bca78);
    return self->Exists(key);
}
