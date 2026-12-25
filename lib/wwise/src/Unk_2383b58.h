// Scope: common
// The bank manager (vtable 0x7102383b58, its thread is "AK::BankManager"),
// what it is asked to do, the banks it has loaded and the data they bring.
// Written from the executable. Placeholder names.
#pragma once

#include <nn/os.h>
#include "containers.h"
#include "hash_list.h"
#include "list2.h"
#include "sorted_array.h"

// A lock for a scope.
struct Unk_2383b58_Lock {
    nn::os::MutexType* field_0;
    explicit Unk_2383b58_Lock(nn::os::MutexType* mutex) : field_0(mutex) { nn::os::LockMutex(field_0); }
    ~Unk_2383b58_Lock() { nn::os::UnlockMutex(field_0); }
};

extern nn::os::MutexType Unk_24bca78;  // the lock of the banks
extern nn::os::MutexType Unk_24bbc90;  // the lock of the objects

// A buffer the item owns or not.
struct Unk_341f80 {
    u64 field_0;
    u8 field_8;
};
void Unk_341f80_set(Unk_341f80* self);  // frees it (lib/wwise/leaf)

// What the thread is asked to do: 0x48 bytes.
struct Unk_2383b58_Data {
    u32 field_0;  // which of the things below
    u32 field_4;  // a bank's ID
    Unk_341f80 field_8;
    u64 field_18;  // who is told when it is done
    u64 field_20;  // and with what
    u32 field_28;
    u32 field_2c;
    union {
        struct {
            u32 field_30;
            bool field_34;
            union { u32* field_38_ids; void* field_38_object; u64 field_38; };
            u32 field_40;
        };
        struct {
            u32 _30;
            u32 field_34_id;
            bool field_38_on;
            u32 field_3c;
            union { u32 field_40_id; u32* field_40_ids; };
        };
    };

    u64 Unk_Object() const { return field_28 == 2 ? reinterpret_cast<u64>(field_38_object) : 0; }
};
PKMN_SIZE_ASSERT(Unk_2383b58_Data, 0x48);
struct Unk_2383b58_Item : Unk_2383b58_Data {
    Unk_2383b58_Item() {
        field_0 = 0xffffffff;
        field_4 = 0;
        field_18 = 0;
        field_20 = 0;
        field_8.field_0 = 0;
        field_8.field_8 = 0;
    }
    ~Unk_2383b58_Item() { Unk_341f80_set(&field_8); }
};
PKMN_SIZE_ASSERT(Unk_2383b58_Item, 0x48);

// An nn::os::EventType: 0x28 bytes aligned like a pointer, the state in the
// byte 0x13.
struct Unk_2383b58_Event {
    alignas(8) u8 field_0[0x28];

    nn::os::EventType* Get() { return reinterpret_cast<nn::os::EventType*>(field_0); }
    void Create() { nn::os::InitializeEvent(Get(), false, static_cast<nn::os::EventClearMode>(1)); }
    void Destroy() {
        if (field_0[0x13] == 1)
            nn::os::FinalizeEvent(Get());
    }
};

// An object that is counted: vf3 takes one away.
struct Unk_342590_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// The key of the table of the banks: an ID and an object.
struct Unk_34aa50_Key {
    u32 field_0;
    u64 field_8;
    Unk_34aa50_Key() {}
    Unk_34aa50_Key(u32 id, u64 object) : field_0(id), field_8(object) {}
};
struct Unk_34aa50_Item;
struct Unk_34aa50_Policy;
typedef Unk_HashListBareEx<Unk_34aa50_Key, Unk_34aa50_Item, Unk_34aa50_Policy> Unk_34aa50_Table;

// What a bank says of one of its media.
struct Unk_237f4b0_Media {
    u32 field_0;  // its ID, 0 for none
    u32 field_4;  // where it is in the data
    u32 field_8;  // its size
};

// A loaded bank.
struct Unk_237f4b0 {
    virtual void vf0(bool);  // lets go of its data (0x71003421d0)
    ~Unk_237f4b0() {
        if (field_78_1) {
            Unk_3047c0(Unk_237e820, field_30);
            field_78_1 = 0;
        }
        field_30 = nullptr;
    }
    u8 field_8_0 : 1;  // it is going
    u8 field_8_1 : 1;  // who uses its media is counted
    u8 _9[7];
    Unk_34aa50_Key field_10;
    Unk_237f4b0* field_20;  // next
    void* field_28;
    void* field_30;  // the media it brings (Unk_237f4b0_Media)
    u32 field_38;  // the size of field_28
    u8 _3c[4];
    s32 field_40;  // the pool of field_28
    bool field_44;  // that is only for it
    u32 field_48;  // number of field_30 that are loaded
    u32 field_4c;  // and of all
    u64 field_50;
    u64 field_58;
    Unk_Array<Unk_342590_Obj*> field_60;
    s32 field_70;
    s32 field_74;
    u8 field_78_0 : 1;
    u8 field_78_1 : 1;
    u8 field_78_2 : 1;
    u32 field_7c;


    Unk_237f4b0_Media* Unk_Media() { return static_cast<Unk_237f4b0_Media*>(field_30); }
    void Unk_FreeData();

    // Lets go of the objects, at most 255 under one lock.
    void Unk_FreeObjs() {
        typedef Unk_Array<Unk_342590_Obj*>::Iterator Unk_Iter;
        Unk_Iter it = field_60.Begin();
        while (it != field_60.End()) {
            Unk_2383b58_Lock lock(&Unk_24bbc90);
            u8 count = 1;
            while (it != field_60.End() && count != 0) {
                (*it)->vf3();
                ++it;
                ++count;
            }
        }
        field_60.Term();
    }
};

int Unk_3045b0(int poolId);
u32 Unk_3048a0(int poolId, void* ptr);
u32 Unk_305660(int poolId);

inline void Unk_237f4b0::Unk_FreeData() {
    if (field_28 != nullptr) {
        if (Unk_3045b0(field_40) & 8)
            Unk_3048a0(field_40, field_28);
        else
            Unk_3047c0(field_40, field_28);
        field_28 = nullptr;
        if (field_44) {
            Unk_305660(field_40);
            field_40 = -1;
        }
    }
}

// Sound data that banks bring, in the table by its ID.
struct Unk_348df0_Media {
    void* field_0;
    u32 field_8;
    struct Unk_Bank {
        Unk_237f4b0* field_0;
        void* field_8;  // where the bank has the data
        union {
            s32 field_10;  // and its size
            u64 field_10_all;
        };

        Unk_Bank& operator=(const Unk_Bank& other) {
            field_10_all = other.field_10_all;
            field_8 = other.field_8;
            field_0 = other.field_0;
            return *this;
        }
    };
    Unk_Array<Unk_Bank> field_10;
    u32 field_20;  // number of users
    u32 field_24;  // ID

    Unk_348df0_Media() : field_0(nullptr), field_10(), field_20(1) { field_8 = 0; }
};
struct Unk_348df0_Node {
    Unk_348df0_Node* field_0;
    u32 field_8;
    Unk_348df0_Media field_10;
};
PKMN_SIZE_ASSERT(Unk_348df0_Node, 0x38);
struct Unk_348df0_Policy {
    static u32 Key(const Unk_348df0_Node* item) { return item->field_8; }
    static Unk_348df0_Node*& Next(Unk_348df0_Node* item) { return item->field_0; }
};

struct Unk_348df0_Table : Unk_HashList<Unk_348df0_Node, Unk_348df0_Policy> {
    Unk_348df0_Media* Unk_Exists(u32 key) {
        if (HashSize() != 0) {
            u32 bucket = key % HashSize();
            Unk_348df0_Node* item = field_8.field_0[bucket];
            while (item != nullptr) {
                if (item->field_8 == key)
                    return &item->field_10;
                item = item->field_0;
            }
        }
        return nullptr;
    }

    // The media with this ID, made if there is none: null when out of memory.
    Unk_348df0_Media* Unk_Set(u32 key) {
        if (HashSize() == 0 || static_cast<f32>(field_18) / static_cast<f32>(HashSize()) > 0.9f)
            Reserve(HashSize());
        if (HashSize() == 0)
            return nullptr;
        u32 bucket = key % HashSize();
        for (Unk_348df0_Node* item = field_8.field_0[bucket]; item != nullptr; item = item->field_0) {
            if (item->field_8 == key)
                return &item->field_10;
        }
        Unk_348df0_Node* item = static_cast<Unk_348df0_Node*>(Unk_3045e0(Unk_237e820, sizeof(Unk_348df0_Node)));
        if (item == nullptr)
            return nullptr;
        item->field_0 = field_8.field_0[bucket];
        item->field_8 = key;
        new (&item->field_10, Unk_Placement()) Unk_348df0_Media;
        field_8.field_0[bucket] = item;
        ++field_18;
        return &item->field_10;
    }

    void Unk_RemoveItem(u32 bucket, Unk_348df0_Node* item, Unk_348df0_Node* prev) {
        if (prev != nullptr)
            prev->field_0 = item->field_0;
        else
            field_8.field_0[bucket] = item->field_0;
        item->field_10.field_10.Term();
        Unk_3047c0(Unk_237e820, item);
        --field_18;
    }

    void Unk_UnsetInList(u32 key, u32 bucket) {
        Unk_348df0_Node* item = field_8.field_0[bucket];
        Unk_348df0_Node* prev = nullptr;
        while (item != nullptr) {
            if (item->field_8 == key)
                break;
            prev = item;
            item = item->field_0;
        }
        if (item != nullptr)
            Unk_RemoveItem(bucket, item, prev);
    }

    void Unk_Unset(u32 key) {
        if (HashSize() != 0)
            Unk_UnsetInList(key, key % HashSize());
    }
};

struct Unk_343b50_Policy {
    static const Unk_34aa50_Key& Id(const Unk_237f4b0* item) { return item->field_10; }
    static u32 Key(const Unk_237f4b0* item) { return item->field_10.field_0 + static_cast<u32>(item->field_10.field_8); }
    static Unk_237f4b0*& Next(Unk_237f4b0* item) { return item->field_20; }
};
struct Unk_343b50_Table : Unk_HashListBareEx<Unk_34aa50_Key, Unk_237f4b0, Unk_343b50_Policy> {
    static void Unk_Next(IteratorEx& it) {
        it.prev = it.item;
        it.item = it.item->field_20;
        while (it.item == nullptr && ++it.bucket < it.table->Length()) {
            it.prev = nullptr;
            it.item = it.table->field_0[it.bucket];
        }
    }
};

// A media to load: they are sorted by where they are in the file.
struct Unk_3496f0_Prep {
    u32 field_0;  // its ID
    u32 field_4;
    u32 field_8;  // its size
    u32 field_c;
    u64 field_10;
    u64 field_18;
};
PKMN_SIZE_ASSERT(Unk_3496f0_Prep, 0x20);
struct Unk_3496f0_Key {
    static u32& Get(Unk_3496f0_Prep& prep) { return prep.field_4; }
};
typedef Unk_SortedKeyArray<u32, Unk_3496f0_Prep, Unk_3496f0_Key, Unk_PoolDefault, 8> Unk_3496f0_Preps;

void Unk_34d450(void* self, u64 callback, u32 id, u64 object, u32 result, u32 pool, u64 cookie);
// The bank manager.
struct Unk_2383b58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u32 vf9(Unk_237f4b0* bank, u64 callback, u64 cookie);
    u8 field_8[0x40];  // what reads the banks
    nn::os::MutexType field_48;
    Unk_348df0_Table field_68;
    u8 field_88[0x18];  // the banks by ID
    u8 field_a0[0x20];
    Unk_3496f0_Preps field_c0;
    bool field_d0;
    u32 field_d4;  // the last result
    u8 field_d8[0x58];  // the users to tell
    Unk_2383b58_Event field_130;
    bool field_158;  // the thread stops
    u8 _159[7];
    nn::os::MutexType field_160;
    Unk_List2Ex<Unk_2383b58_Item> field_180;  // what is asked

    Unk_34aa50_Table* Unk_Banks() { return reinterpret_cast<Unk_34aa50_Table*>(field_88); }
    Unk_343b50_Table* Unk_Banks2() { return reinterpret_cast<Unk_343b50_Table*>(field_88); }
    void Unk_Notify(const Unk_2383b58_Data& item, u32 result);
    void Unk_Tell(u64 callback, u32 id, u64 object, u32 result, u32 pool, u64 cookie) {
        field_d4 = result;
        Unk_34d450(field_d8, callback, id, object, result, pool, cookie);
    }
    void Unk_Unprepare(u32 id, bool all);
    void Unk_Remove(const Unk_34aa50_Key& key, Unk_237f4b0* bank);
    u32 Unk_LoadPrepared();
    u32 Unk_Prepare(Unk_2383b58_Data item, u32 id);
    u32 Unk_UnprepareEvents(Unk_2383b58_Data item);
    u32 Unk_ClearEvents(Unk_2383b58_Data item);
    u32 Unk_PrepareBank(Unk_2383b58_Data item);
    u32 Unk_UnprepareBank(Unk_2383b58_Data item);
};
PKMN_OFFSET_ASSERT(Unk_2383b58, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2383b58, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2383b58, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2383b58, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2383b58, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2383b58, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_2383b58, field_180, 0x180);
PKMN_SIZE_ASSERT(Unk_2383b58, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_237f4b0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_237f4b0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_237f4b0, field_7c, 0x7c);

Unk_34aa50_Item* Unk_34a900(Unk_34aa50_Table*, Unk_34aa50_Key);
void Unk_34a800(Unk_34aa50_Table*, Unk_34aa50_Key, Unk_34aa50_Item*);
void Unk_34a990(void*, u64, u64);
void Unk_3421d0(void*, bool);
void Unk_342590(void*, bool);
u32 Unk_3431d0(Unk_2383b58*, const Unk_2383b58_Data&);
u32 Unk_3433d0(Unk_2383b58*, Unk_2383b58_Data);
u32 Unk_3435d0(Unk_2383b58*, Unk_2383b58_Data);
u32 Unk_343880(Unk_2383b58*, Unk_2383b58_Data);
u32 Unk_343b50(Unk_2383b58*, Unk_2383b58_Data);
u32 Unk_343d90(Unk_2383b58*, Unk_2383b58_Data);
u32 Unk_343f80(Unk_2383b58*, Unk_2383b58_Data, Unk_237f4b0**, u32, bool, bool);
u32 Unk_346460(void*, void*, u32);
u32 Unk_346560(void*, u32);
u32 Unk_3463b0(void*, u64);
void Unk_346c20(void*);
u32 Unk_346d80(Unk_2383b58*, Unk_348df0_Media*);
void Unk_346eb0(Unk_2383b58*);
u32 Unk_3469b0(void*, void*, u32, bool, bool);
void Unk_348df0(void*, u32);
u32 Unk_342ea0(Unk_2383b58*, Unk_2383b58_Item*);
void Unk_342c00(void*);
u32 Unk_349210(Unk_2383b58*, Unk_3496f0_Prep*);
u32 Unk_3496f0(Unk_2383b58*, Unk_3496f0_Prep*);

inline void Unk_2383b58::Unk_Notify(const Unk_2383b58_Data& item, u32 result) {
    u32 id = 0;
    u32 pool = static_cast<u32>(-1);
    switch (item.field_0) {
    case 0:
    case 1:
        pool = item.field_30;
        id = item.field_4;
        break;
    case 2:
    case 3:
        id = item.field_30 == 1 ? static_cast<u32>(item.field_38) : 0;
        break;
    case 6:
    case 7:
        id = item.field_4;
        break;
    }
    Unk_Tell(item.field_18, id, item.Unk_Object(), result, pool, item.field_20);
}

inline void Unk_2383b58::Unk_Unprepare(u32 id, bool all) {
    Unk_237f4b0* bank = reinterpret_cast<Unk_237f4b0*>(Unk_34a900(Unk_Banks(), Unk_34aa50_Key(id, 0)));
    if (bank != nullptr) {
        if (bank->field_7c != 0)
            --bank->field_7c;
        Unk_342590(bank, all);
    }
}
// Loads the data of what was prepared.
inline u32 Unk_2383b58::Unk_LoadPrepared() {
    for (Unk_3496f0_Preps::Iterator it = field_c0.Begin(); it != field_c0.End(); ++it) {
        u32 result = Unk_3496f0(this, &*it);
        if (result != 1) {
            for (Unk_3496f0_Preps::Iterator done = field_c0.Begin(); done != it; ++done)
                Unk_348df0(this, (*done).field_0);
            return result;
        }
    }
    return 1;
}
inline u32 Unk_2383b58::Unk_Prepare(Unk_2383b58_Data item, u32 id) {
    return Unk_346460(this, &item, id);
}
inline u32 Unk_2383b58::Unk_UnprepareEvents(Unk_2383b58_Data item) {
    u32 result = 1;
    if (item.field_30 == 1) {
        result = Unk_346560(this, static_cast<u32>(item.field_38));
    } else {
        for (u32 i = 0; i < item.field_30; ++i) {
            result = Unk_346560(this, item.field_38_ids[i]);
            if (result != 1)
                break;
        }
        Unk_3047c0(Unk_237e820, item.field_38_ids);
        item.field_38_ids = nullptr;
    }
    Unk_Notify(item, result);
    return result;
}
inline u32 Unk_2383b58::Unk_ClearEvents(Unk_2383b58_Data item) {
    Unk_346c20(this);
    Unk_Notify(item, 1);
    return 1;
}
inline u32 Unk_2383b58::Unk_PrepareBank(Unk_2383b58_Data item) {
    u32 flags = item.field_30 == 1 ? 1 : 2;
    Unk_2383b58_Data copy = item;
    u32 result = Unk_3469b0(this, &copy, flags, true, item.field_34);
    Unk_Notify(item, result);
    return result;
}
inline u32 Unk_2383b58::Unk_UnprepareBank(Unk_2383b58_Data item) {
    Unk_Unprepare(item.field_4, false);
    Unk_Notify(item, 1);
    return 1;
}

inline void Unk_2383b58::Unk_Remove(const Unk_34aa50_Key& key, Unk_237f4b0* bank) {
    Unk_34a990(field_88, key.field_0, key.field_8);
    Unk_342590(bank, false);
}
