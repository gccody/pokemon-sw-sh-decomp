// Scope: common
// Strings that several have, by ID: the last one that gives a string back frees
// it. Placeholder names.
#include "hash_table.h"
#include "nn/os.h"
struct Unk_24df218_String {
    char* field_0;
    bool field_8;  // whether it is its own copy

    ~Unk_24df218_String() {
        if (field_0 != nullptr && field_8) {
            Unk_3047c0(Unk_2385820, field_0);
            field_8 = false;
        }
        field_0 = nullptr;
    }
};

// A string that several have.
struct Unk_24df218_Item {
    Unk_24df218_Item* field_0;  // the next one of the bucket
    u32 field_8;  // ID
    Unk_24df218_String field_10;
    u32 field_20;  // how many have it
};
PKMN_OFFSET_ASSERT(Unk_24df218_Item, field_20, 0x20);
struct Unk_24df218_Key {
    static u32 Id(Unk_24df218_Item* item) { return item->field_8; }
    static Unk_24df218_Item*& Next(Unk_24df218_Item* item) { return item->field_0; }
};

// A table that owns its items.
struct Unk_24df218_Table : Unk_HashTable<Unk_24df218_Item, Unk_24df218_Key, Unk_Pool2385820> {
    IteratorEx Find(u32 key) {
        IteratorEx it;
        it.table = &field_0;
        if (HashSize() > 0) {
            it.bucket = key % HashSize();
            it.item = field_0.field_0[it.bucket];
            it.prev = nullptr;
            while (it.item != nullptr) {
                if (it.item->field_8 == key)
                    return it;
                it.prev = it.item;
                it.item = it.item->field_0;
            }
            return it;
        }
        it.bucket = 0;
        it.item = nullptr;
        it.prev = nullptr;
        return it;
    }

    void Delete(const IteratorEx& it) {
        Unk_24df218_Item* next = it.item->field_0;
        if (it.prev != nullptr)
            it.prev->field_0 = next;
        else
            field_0.field_0[it.bucket] = next;
        it.item->~Unk_24df218_Item();
        Unk_3047c0(Unk_2385820, it.item);
        --field_10;
    }
};
struct Unk_24df218_T {
    u8 _0[0x10];
    Unk_24df218_Table field_10;
    nn::os::MutexType field_28;
};
PKMN_OFFSET_ASSERT(Unk_24df218_T, field_28, 0x28);
extern Unk_24df218_T* Unk_24df218;

// NON_MATCHING: register allocation in the search: the original has the item
// twice there.
// 0x71003e6b10
void Unk_3e6b10(void* a0) {
    u32& id = *static_cast<u32*>(a0);
    if (id != 0) {
        nn::os::LockMutex(&Unk_24df218->field_28);
        auto it = Unk_24df218->field_10.Find(id);
        if (--it.item->field_20 == 0) {
            Unk_24df218->field_10.Delete(it);
        }
        nn::os::UnlockMutex(&Unk_24df218->field_28);
        id = 0;
    }
}
