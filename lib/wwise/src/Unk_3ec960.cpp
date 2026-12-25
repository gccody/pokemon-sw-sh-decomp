// Scope: common
// Rooms and the portals between them: one is made for a key the first time
// something is said about it.
// Placeholder names.
#include "Unk_BlockPool.h"
#include "hash_list.h"

void Unk_3e8340(void*);

struct Unk_3ec960_Item {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    bool field_20;
    u64 field_28;
    u64 field_30;
    void* field_38;  // the key
    Unk_3ec960_Item* field_40;  // the next one of the table's bucket
    f32 field_48;
    f32 field_4c;
    f32 field_50;
    f32 field_54;
    s32 field_58;
    s32 field_5c;
    u32 field_60;
    bool field_64;

    explicit Unk_3ec960_Item(void* a1)
    {
        field_20 = false;
        field_28 = 0;
        field_30 = 0;
        field_64 = false;
        field_48 = 0.0f;
        field_4c = 1.0f;
        field_10 = 0;
        field_18 = 0;
        field_0 = 0;
        field_8 = 0;
        field_38 = a1;
        field_40 = nullptr;
        field_50 = 1.0f;
        field_54 = 1.0f;
        field_58 = 0;
        field_5c = -1;
    }
    ~Unk_3ec960_Item() { Unk_3e8340(this); }
    u64 Key() const { return reinterpret_cast<u64>(field_38); }
};
PKMN_SIZE_ASSERT(Unk_3ec960_Item, 0x68);


// A new item from the pool.
// 0x71003ec960
Unk_3ec960_Item* Unk_3ec960(Unk_BlockPool<Unk_3ec960_Item, 64>* pool, void* a1) {
    Unk_3ec960_Item* item = pool->Take();
    if (item != nullptr)
        new (item) Unk_3ec960_Item(a1);
    return item;
}

// The table's Reserve is with the others, in hash_rehash.cpp.
struct Unk_HashMembers;
template <int Tag>
struct Unk_HashItem40;
extern template u32
    Unk_PoolHashListBare<Unk_HashItem40<0x3ee840>, Unk_HashMembers, Unk_Pool2385820>::Reserve(u32);
extern template u32
    Unk_PoolHashListBare<Unk_HashItem40<0x3eef50>, Unk_HashMembers, Unk_Pool2385820>::Reserve(u32);

// Items by key. Tag says which Reserve it uses.
template <class T, int Tag>
struct Unk_3ec7b0_Table {
    Unk_Array<T*, Unk_Pool2385820> field_0;  // buckets
    u32 field_10;  // number of items

    u32 HashSize() const { return field_0.Length(); }

    T* Exists(u64 key) const {
        if (HashSize() > 0) {
            u32 bucket = static_cast<u32>(key) % HashSize();
            T* item = field_0.field_0[bucket];
            while (item != nullptr) {
                if (item->Key() == key)
                    return item;
                item = item->field_40;
            }
        }
        return nullptr;
    }

    void Reserve(u32 size) {
        reinterpret_cast<Unk_PoolHashListBare<Unk_HashItem40<Tag>, Unk_HashMembers, Unk_Pool2385820>*>(this)
            ->Reserve(size);
    }

    // Grows a table that is more than 90% full.
    bool CheckSize() {
        if (HashSize() == 0 || static_cast<f32>(field_10) / static_cast<f32>(HashSize()) > 0.9f)
            Reserve(HashSize());
        return HashSize() > 0;
    }

    bool Set(T* item) {
        if (!CheckSize())
            return false;
        u32 bucket = static_cast<u32>(item->Key()) % HashSize();
        item->field_40 = field_0.field_0[bucket];
        field_0.field_0[bucket] = item;
        ++field_10;
        return true;
    }

    void Unset(u64 key) {
        if (HashSize() > 0) {
            u32 bucket = static_cast<u32>(key) % HashSize();
            T* item = field_0.field_0[bucket];
            T* prev = nullptr;
            while (item != nullptr) {
                if (item->Key() == key) {
                    if (prev != nullptr)
                        prev->field_40 = item->field_40;
                    else
                        field_0.field_0[bucket] = item->field_40;
                    --field_10;
                    break;
                }
                prev = item;
                item = item->field_40;
            }
        }
    }
};

struct Unk_3ec7b0_Vector {
    f32 field_0;
    f32 field_4;
    f32 field_8;

    void Set(f32 x, f32 y, f32 z) {
        field_0 = x;
        field_4 = y;
        field_8 = z;
    }
};

// What a room or a portal is connected with: portals or rooms.
struct Unk_3ec7b0_Links {
    u8 _0[0x28];
    Unk_Array<void*, Unk_Pool2385820, 8> field_28;
};

// A portal between two rooms.
struct Unk_3eebe0_Item {
    f32 field_0[6];
    char* field_18;  // name
    bool field_20;  // the name is a copy
    Unk_Array<Unk_3ec7b0_Links*, Unk_Pool2385820> field_28;  // the rooms
    u64 field_38;  // key
    Unk_3eebe0_Item* field_40;  // the next one of the table's bucket
    f32 field_48[9];
    u8 _6c[4];
    u64 field_70;
    u32 field_78;
    u32 field_7c;
    s32 field_80;
    Unk_3ec7b0_Vector field_84;
    u8 _90[0x10];

    explicit Unk_3eebe0_Item(u64 key)
        : field_18(nullptr), field_20(false), field_38(key), field_40(nullptr), field_70(0), field_78(0), field_7c(0),
          field_80(-1) {

        field_28.field_0 = nullptr;
        field_28.field_8 = 0;
        field_28.field_c = 0;
        for (int i = 0; i < 6; i++)
            field_0[i] = 0.0f;
        for (int i = 0; i < 9; i++)
            field_48[i] = 0.0f;
        field_84.Set(1.0f, 0.0f, 0.0f);
        field_28.Reserve(2);
    }
    u64 Key() const { return field_38; }
};
PKMN_OFFSET_ASSERT(Unk_3eebe0_Item, field_70, 0x70);
PKMN_SIZE_ASSERT(Unk_3eebe0_Item, 0xa0);

// 0x71003eebe0
template Unk_3eebe0_Item* Unk_BlockPool<Unk_3eebe0_Item, 64>::Take();

struct Unk_3ec7b0_T {
    Unk_3ec7b0_Table<Unk_3ec960_Item, 0x3ee840> field_0;  // rooms
    Unk_3ec7b0_Table<Unk_3eebe0_Item, 0x3eef50> field_18;  // portals
    u8 _30[0x40];
    Unk_BlockPool<Unk_3ec960_Item, 64> field_70;
    Unk_BlockPool<Unk_3eebe0_Item, 64> field_78;
};
PKMN_OFFSET_ASSERT(Unk_3ec7b0_T, field_70, 0x70);

// A string that can be a copy of its own.
struct Unk_3ec7b0_String {
    const char* field_0;
    bool field_8;  // it is

    Unk_3ec7b0_String() : field_0(nullptr), field_8(false) {}
    ~Unk_3ec7b0_String() {
        if (field_0 != nullptr && field_8) {
            Unk_3047c0(Unk_2385820, const_cast<char*>(field_0));
            field_8 = false;
        }
    }
};

// What is said about a room.
struct Unk_3ec7b0_Params {
    Unk_3ec7b0_Vector field_0;
    Unk_3ec7b0_Vector field_c;
    u32 field_18;
    f32 field_1c;
    f32 field_20;
    f32 field_24;
    Unk_3ec7b0_String field_28;
    u32 field_38;
    bool field_3c;

    Unk_3ec7b0_Params() : field_18(0), field_1c(1.0f), field_20(1.0f), field_38(0), field_3c(false) {
        field_0.Set(0.0f, 1.0f, 0.0f);
        field_c.Set(0.0f, 0.0f, 1.0f);
    }
};
PKMN_SIZE_ASSERT(Unk_3ec7b0_Params, 0x40);

void Unk_3e8730(void* room, void* params, u64 a2);
u32 Unk_3ecce0(void* a0, void* room, bool a2);

// 0x71003ec7b0
u32 Unk_3ec7b0(void* a0, u64 key, void* params, u64 a3) {
    Unk_3ec7b0_T* self = static_cast<Unk_3ec7b0_T*>(a0);
    Unk_3ec960_Item* room = self->field_0.Exists(key);
    if (room == nullptr) {
        room = Unk_3ec960(&self->field_70, reinterpret_cast<void*>(key));
        if (room == nullptr)
            return 0x34;
        if (!self->field_0.Set(room)) {
            room->~Unk_3ec960_Item();
            self->field_70.Put(room);
            return 0x34;
        }
    }
    Unk_3e8730(room, params, a3);
    return 1;
}

// 0x71003ecab0
u32 Unk_3ecab0(void* a0, void* a1, u64 key) {
    Unk_3ec7b0_T* self = static_cast<Unk_3ec7b0_T*>(a0);
    Unk_3ec960_Item* room = self->field_0.Exists(key);
    if (room == nullptr) {
        room = Unk_3ec960(&self->field_70, reinterpret_cast<void*>(key));
        if (room == nullptr)
            return 0x34;
        if (!self->field_0.Set(room)) {
            room->~Unk_3ec960_Item();
            self->field_70.Put(room);
            return 0x34;
        }
        Unk_3ec7b0_Params params;
        if (key == static_cast<u64>(-1)) {
            params.field_20 = 0.0f;
            params.field_28.field_0 = "Outdoors";
        }
        Unk_3e8730(room, &params, static_cast<u64>(-1));
    }
    Unk_3ecce0(a1, room, true);
    return 1;
}

// What is said about a portal.
struct Unk_3ed2b0_Params {
    u8 _0[0x48];
    u64 field_48;  // the keys of the rooms
    u64 field_50;
};

void Unk_3ea700(void* portal, void* params);
void Unk_3ed5e0(void* pool, void* portal);  // deletes it

// Takes the portal away from its rooms.
static inline void Unk_3ed2b0_Disconnect(Unk_3eebe0_Item* portal) {
    for (auto it = portal->field_28.Begin(); it != portal->field_28.End(); ++it) {
        Unk_3ec7b0_Links* room = *it;
        for (auto p = room->field_28.Begin(); p != room->field_28.End(); ++p) {
            if (*p == portal) {
                room->field_28.Erase(p);
                break;
            }
        }
    }
    portal->field_28.RemoveAll();
}

// NON_MATCHING: the original tests `portal` for null again after the second
// call.
// 0x71003ed2b0
u32 Unk_3ed2b0(void* a0, u64 key, void* a2) {
    Unk_3ec7b0_T* self = static_cast<Unk_3ec7b0_T*>(a0);
    Unk_3ed2b0_Params* params = static_cast<Unk_3ed2b0_Params*>(a2);
    Unk_3eebe0_Item* portal = self->field_18.Exists(key);
    if (portal == nullptr) {
        portal = self->field_78.Take();
        if (portal == nullptr)
            return 0x34;
        new (portal) Unk_3eebe0_Item(key);
        if (!self->field_18.Set(portal)) {
            Unk_3ed5e0(&self->field_78, portal);
            return 0x34;
        }
    }
    Unk_3ea700(portal, params);
    Unk_3ed2b0_Disconnect(portal);
    u32 result = Unk_3ecab0(self, portal, params->field_48);
    if (result == 1)
        result = Unk_3ecab0(self, portal, params->field_50);
    if (portal != nullptr && result != 1) {
        self->field_18.Unset(key);
        Unk_3ed5e0(&self->field_78, portal);
    }
    return result == 1 ? 1 : 0x34;
}

struct Unk_3ee1d0_Item {
    u8 _0[0x20];
};

// 0x71003ee1d0
template Unk_3ee1d0_Item* Unk_BlockPool<Unk_3ee1d0_Item, 64>::Take();
