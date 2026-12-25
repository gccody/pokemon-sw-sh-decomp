#pragma once
// The manager of the parameters that change over time (the object at
// 0x71024bbbf8): the parameters by their ID, and what follows them.
// Placeholder names.
#include <string.h>
#include "Unk_3babc0.h"
#include "Unk_KeyArray.h"

f32 Unk_32e6c0(void*, u32, void*, f32);

// A curve from a parameter's value to what it changes.
struct Unk_39d1b0_Curve {
    struct Point {
        f32 field_0;
        f32 field_4;
        u32 field_8;
    };
    struct Table {
        Point* field_0;
        u32 field_8;
        u32 field_c;

        Table() : field_0(nullptr), field_8(0), field_c(0) {}

        f32 Unk_Map(f32 x) {
            u32 index = 0;
            return Unk_32e6c0(this, 0, &index, x);
        }

        u32 Set(const void* points, u32 count, u32 scaling) {
            Term();
            field_0 = static_cast<Point*>(Unk_3045e0(Unk_237e820, sizeof(Point) * count));
            if (field_0 == nullptr) {
                field_8 = 0;
                return 0x34;
            }
            memcpy(field_0, points, static_cast<u32>(sizeof(Point) * count));
            field_8 = count;
            field_c = scaling;
            return 1;
        }

        void Term() {
            if (field_0 != nullptr) {
                Unk_PoolDefault::Free(field_0);
                field_0 = nullptr;
            }
            field_8 = 0;
            field_c = 0;
        }
    };

    u32 field_0;  // the curve's ID
    u32 field_4;  // the parameter's ID
    Table field_8;
};
PKMN_SIZE_ASSERT(Unk_39d1b0_Curve, 0x18);

// What follows parameters: one property of an object.
struct Unk_3a3d40_Item {
    struct Key {
        void* field_0;  // the object
        u32 field_8;  // the property

        bool operator!=(const Key& other) const { return !(field_0 == other.field_0 && field_8 == other.field_8); }
    };

    Key key;
    Unk_3a3d40_Item* next;
    Unk_3babc0_Key field_18;
    s32 field_48;
    u32 field_4c;
    Unk_Empty<Unk_GrowArray<Unk_39d1b0_Curve>> field_50;
};
PKMN_OFFSET_ASSERT(Unk_3a3d40_Item, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3a3d40_Item, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3a3d40_Item, field_50, 0x50);

struct Unk_3a3d40_Policy {
    typedef Unk_3a3d40_Item::Key K;
    static u32 Hash(K key) { return static_cast<u32>(reinterpret_cast<u64>(key.field_0)) + key.field_8; }
    static u32 Key(Unk_3a3d40_Item* item) { return Hash(item->key); }
    static const K& Id(Unk_3a3d40_Item* item) { return item->key; }
    static Unk_3a3d40_Item*& Next(Unk_3a3d40_Item* item) { return item->next; }
};

// The entries of a parameter, by their order and address.
struct Unk_39d1b0_EntryRef {
    Unk_3a3d40_Item* field_0;

    Unk_39d1b0_EntryRef() : field_0(nullptr) {}
    Unk_39d1b0_EntryRef(Unk_3a3d40_Item* entry) : field_0(entry) {}

    bool operator<(const Unk_39d1b0_EntryRef& other) const {
        return field_0->field_48 < other.field_0->field_48 || (field_0->field_48 == other.field_0->field_48 && field_0 < other.field_0);
    }
    bool operator>(const Unk_39d1b0_EntryRef& other) const {
        return field_0->field_48 > other.field_0->field_48 || (field_0->field_48 == other.field_0->field_48 && field_0 > other.field_0);
    }
    bool operator==(const Unk_39d1b0_EntryRef& other) const { return field_0 == other.field_0; }
};

void* Unk_378ac0(void*, void*);

struct Unk_39d1b0_Entries : Unk_SortedKeyArray<Unk_39d1b0_EntryRef, Unk_39d1b0_EntryRef, Unk_KeyIsItem<Unk_39d1b0_EntryRef>, Unk_PoolDefault, 2> {
    void Add(Unk_3a3d40_Item* entry) {
        Unk_3a3d40_Item** item = static_cast<Unk_3a3d40_Item**>(Unk_378ac0(this, entry));
        if (item != nullptr)
            *item = entry;
    }
};

struct Unk_3a1490_Item;

// How a parameter's value is to change.
struct Unk_39d1b0_Ramp {
    s32 field_0;  // the time
    u32 field_4;  // the curve
    bool field_8;  // true to change at once
};

struct Unk_3bdca0;
struct Unk_3bd6b0 {
    u8 _0[0xc];
    f32 field_c;  // the value now
};
struct Unk_3bdd90_Params;
Unk_3bd6b0* Unk_3bdd90(Unk_3bdca0* self, Unk_3bdd90_Params* params, bool paused, u32 kind);
void Unk_3be1a0(u64, void*, void*);
void Unk_3be290(void*, void*, u64, u32, u32, u32, f32);
extern void* Unk_24bbbe8;

// A change of a parameter's value over time, for one key.
struct Unk_2382c48 {
    Unk_2382c48(Unk_3a1490_Item* param, const Unk_3babc0_Key& key)
        : field_10(nullptr), field_18(param), field_20(key), field_50(false) {}
    ~Unk_2382c48() {
        if (field_10 != nullptr)
            Unk_3be1a0(reinterpret_cast<u64>(Unk_24bbbe8), field_10, this);
    }

    virtual void vf0();

    inline void Change(Unk_39d1b0_Ramp& ramp, f32 to, bool unset);
    inline bool Start(Unk_39d1b0_Ramp& ramp, f32 from, f32 to, bool unset);

    Unk_2382c48* next;
    Unk_3bd6b0* field_10;
    Unk_3a1490_Item* field_18;
    Unk_3babc0_Key field_20;
    bool field_50;  // the value is to be removed when it is reached
};
PKMN_SIZE_ASSERT(Unk_2382c48, 0x58);

// Whether `key` (a member left out is any) names `other`.
inline bool Unk_Matches(const Unk_3babc0_Key& key, const Unk_3babc0_Key& other) {
    return (key.field_0 == nullptr || other.field_0 == key.field_0) &&
           (key.field_8 == 0 || other.field_8 == key.field_8) &&
           (key.field_10 == 0 || other.field_10 == key.field_10) &&
           (key.field_18 == 0xff || other.field_18 == key.field_18) &&
           (key.field_20 == 0xff || other.field_20 == key.field_20) &&
           (key.field_28 == nullptr || other.field_28 == key.field_28);
}

inline bool operator==(const Unk_3babc0_Key& a, const Unk_3babc0_Key& b) {
    return a.field_0 == b.field_0 && a.field_8 == b.field_8 && a.field_10 == b.field_10 &&
           a.field_18 == b.field_18 && a.field_20 == b.field_20 && a.field_28 == b.field_28;
}

struct Unk_39d1b0_Changes {
    struct IteratorEx {
        Unk_2382c48* item;
        Unk_2382c48* prev;

        IteratorEx& operator++() {
            prev = item;
            item = item->next;
            return *this;
        }
    };

    Unk_2382c48* field_0;

    Unk_39d1b0_Changes() : field_0(nullptr) {}

    IteratorEx FindEx(const Unk_3babc0_Key& key) {
        IteratorEx it = {field_0, nullptr};
        while (it.item != nullptr) {
            if (it.item->field_20 == key)
                break;
            ++it;
        }
        return it;
    }

    IteratorEx BeginEx() const {
        IteratorEx it = {field_0, nullptr};
        return it;
    }

    // The first change of a key that `key` names.
    __attribute__((always_inline)) IteratorEx FindAny(const Unk_3babc0_Key& key) {
        IteratorEx it = {field_0, nullptr};
        while (it.item != nullptr) {
            if (Unk_Matches(key, it.item->field_20))
                break;
            ++it;
        }
        return it;
    }

    void AddFirst(Unk_2382c48* item) {
        if (field_0 == nullptr) {
            field_0 = item;
            item->next = nullptr;
        } else {
            item->next = field_0;
            field_0 = item;
        }
    }

    void Erase(const IteratorEx& it) {
        if (it.item == field_0)
            field_0 = it.item->next;
        else
            it.prev->next = it.item->next;
    }

    void Delete(const IteratorEx& it) {
        Erase(it);
        u32 pool = Unk_237e820;
        it.item->~Unk_2382c48();
        Unk_3047c0(pool, it.item);
    }
};

// A parameter: its default value and its values by key.
struct Unk_3a1490_Item {
    u32 key;
    Unk_3a1490_Item* next;
    f32 field_10;
    u32 field_14;  // how it changes: at once, by speed or by time
    f32 field_18;  // up
    f32 field_1c;  // down
    Unk_2382c80 field_20;
    Unk_39d1b0_Changes field_40;
    Unk_Empty<Unk_39d1b0_Entries> field_48;
    Unk_Empty<Unk_39d1b0_Entries> field_58;

    explicit Unk_3a1490_Item(u32 id) : key(id), field_10(0.0f), field_14(0), field_18(0.0f), field_1c(0.0f) {}
};
PKMN_SIZE_ASSERT(Unk_3a1490_Item, 0x68);
PKMN_OFFSET_ASSERT(Unk_3a1490_Item, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3a1490_Item, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3a1490_Item, field_48, 0x48);

struct Unk_3a1490_Policy {
    static u32 Key(Unk_3a1490_Item* item) { return item->key; }
    static u32 Id(Unk_3a1490_Item* item) { return item->key; }
    static u32 Hash(u32 key) { return key; }
    static Unk_3a1490_Item*& Next(Unk_3a1490_Item* item) { return item->next; }
};

bool Unk_378420(u64, u32, void*, u64);
extern void* Unk_24bbc18;

struct Unk_39d1b0_Manager {
    Unk_HashListBareEx<u32, Unk_3a1490_Item, Unk_3a1490_Policy> field_0;
    Unk_HashListBareEx<Unk_3a3d40_Item::Key, Unk_3a3d40_Item, Unk_3a3d40_Policy> field_18;

    // The value of a parameter for `key`: `isDefault` is true when the entry
    // is to be left as it is.
    __attribute__((always_inline)) inline bool GetValue(u32 id, Unk_3babc0_Key& key, u32 property, u32 type, f32& value, bool& special) {
        Unk_3a1490_Item* param = field_0.Exists(id);
        special = false;
        if (param != nullptr) {
            u32* found = Unk_3657c0(&param->field_20, &key);
            if (found != nullptr) {
                value = *reinterpret_cast<f32*>(found);
                return true;
            }
        } else {
            if (type != 1) {
                special = property == 0 || property == 7;
                if (property == 0 || property == 7) {
                    value = 1.0f;
                    return true;
                }
            }
            if (Unk_378420(reinterpret_cast<u64>(Unk_24bbc18), id, &key, reinterpret_cast<u64>(&value)))
                return true;
        }
        return false;
    }

    f32 GetDefault(u32 id) {
        Unk_3a1490_Item* param = field_0.Exists(id);
        return param != nullptr ? param->field_10 : 0.0f;
    }
};
PKMN_OFFSET_ASSERT(Unk_39d1b0_Manager, field_18, 0x18);
