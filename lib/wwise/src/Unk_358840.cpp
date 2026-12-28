// Scope: common
// The game objects' lists of listeners with a gain for each, one list for the output and one for the
// sends: an object without a list of its own has the default object's. Placeholder names.
#include "Unk_HybridArray.h"
#include "Unk_PlacementNew.h"

struct Unk_358840_Key {
    u64 field_0;
    u32 field_8;

    Unk_358840_Key() : field_0(~0ull), field_8(0) {}
    Unk_358840_Key(u64 id, u32 device) : field_0(id), field_8(device) {}
    bool operator==(const Unk_358840_Key& other) const {
        return field_0 == other.field_0 && field_8 == other.field_8;
    }
    bool operator<(const Unk_358840_Key& other) const {
        return field_0 < other.field_0 || (field_0 == other.field_0 && field_8 < other.field_8);
    }
    bool operator>(const Unk_358840_Key& other) const {
        return field_0 > other.field_0 || (field_0 == other.field_0 && field_8 > other.field_8);
    }
};
struct Unk_358840_Item {
    Unk_358840_Key field_0;
    f32 field_10;
    Unk_358840_Item() : field_10(1.0f) {}
};
PKMN_SIZE_ASSERT(Unk_358840_Item, 0x18);

// Unk_3e7ef0.cpp
extern template u64* Unk_AllocSortedSet<u64, Unk_HybridAlloc<u64, 1>, 1>::Set(u64);

struct Unk_358840_Ids : Unk_AllocSortedSet<u64, Unk_HybridAlloc<u64, 1>, 1> {
    // Adds the items of another set.
    void Unk_35aef0(const Unk_358840_Ids& other);

    struct Iterator {
        u64* item;

        Iterator& operator++() {
            ++item;
            return *this;
        }
    };
    Iterator Erase(Iterator& it) {
        u64* last = field_0 + Length() - 1;
        for (Iterator p = it; p.item < last; ++p)
            p.item[0] = p.item[1];
        field_8--;
        return it;
    }
    void Unset(u64 key) {
        bool found;
        u64* item = BinarySearch(key, found);
        if (found) {
            Iterator it;
            it.item = item;
            Erase(it);
        }
    }
};

// A sorted array of IDs from outside.
struct Unk_35ab50_Ids {
    u64 field_0;
    u64* field_8;
    u32 field_10;

    u64* BinarySearch(u64 key, bool& found) const {
        s32 top = 0;
        s32 bottom = field_10 - 1;
        while (top <= bottom) {
            s32 mid = (bottom - top) / 2 + top;
            if (key < field_8[mid]) {
                bottom = mid - 1;
            } else if (key > field_8[mid]) {
                top = mid + 1;
            } else {
                found = true;
                return field_8 + mid;
            }
        }
        found = false;
        return field_8 != nullptr ? field_8 + top : nullptr;
    }
    u64* Exists(u64 key) const {
        bool found;
        u64* item = BinarySearch(key, found);
        return found ? item : nullptr;
    }
};

struct Unk_358840_Self {
    Unk_AllocArray<Unk_358840_Item, Unk_HybridAlloc<Unk_358840_Item, 1>, 4> field_0;
    Unk_358840_Ids field_28;

    // 1, or 2 without memory.
    u32 Copy(const Unk_358840_Self& other);
    void Unk_358a80();
    bool SetGain(f32 gain, Unk_358840_Key key);
    // The item of a key, added when it isn't there.
    Unk_358840_Item* Set(Unk_358840_Key key);

    Unk_358840_Item* BinarySearch(const Unk_358840_Key& key, bool& found) const {
        s32 top = 0;
        s32 bottom = field_0.Length() - 1;
        while (top <= bottom) {
            s32 mid = (bottom - top) / 2 + top;
            if (key < field_0.field_0[mid].field_0) {
                bottom = mid - 1;
            } else if (key > field_0.field_0[mid].field_0) {
                top = mid + 1;
            } else {
                found = true;
                return field_0.field_0 + mid;
            }
        }
        found = false;
        return field_0.field_0 != nullptr ? field_0.field_0 + top : nullptr;
    }

    Unk_358840_Item* Exists(const Unk_358840_Key& key) const {
        s32 top = 0;
        s32 bottom = field_0.Length() - 1;
        while (top <= bottom) {
            s32 mid = (bottom - top) / 2 + top;
            if (key < field_0.field_0[mid].field_0)
                bottom = mid - 1;
            else if (key > field_0.field_0[mid].field_0)
                top = mid + 1;
            else
                return field_0.field_0 + mid;
        }
        return nullptr;
    }

    struct Iterator {
        Unk_358840_Item* item;

        Iterator& operator++() {
            ++item;
            return *this;
        }
        bool operator!=(const Iterator& other) const { return item != other.item; }
    };
    Iterator Begin() const {
        Iterator it;
        it.item = field_0.field_0;
        return it;
    }
    Iterator End() const {
        Iterator it;
        it.item = field_0.field_0 + field_0.Length();
        return it;
    }

    // Removes an item, and its object's ID if it's the last item of that object.
    Iterator Erase(Iterator& it) {
        Unk_358840_Item* item = it.item;
        u64 id = item->field_0.field_0;
        if (id != ~0ull) {
            Unk_358840_Item* prev = item - 1;
            if (prev < field_0.field_0 || prev->field_0.field_0 != id) {
                Unk_358840_Item* next = item + 1;
                if (next > field_0.field_0 + field_0.Length() - 1 || next->field_0.field_0 != id)
                    field_28.Unset(id);
            }
        }
        Unk_358840_Item* last = field_0.field_0 + field_0.Length() - 1;
        for (Iterator p = it; p.item < last; ++p)
            p.item[0] = p.item[1];
        field_0.field_8--;
        return it;
    }

    // Set, with the object's ID in the list of IDs if it's the first item of that object.
    Unk_358840_Item* Add(Unk_358840_Key key) {
        Unk_358840_Item* item = Set(key);
        if (key.field_0 != ~0ull && item != nullptr) {
            Unk_358840_Item* prev = item - 1;
            if (prev >= field_0.field_0 && prev->field_0.field_0 == key.field_0)
                return item;
            Unk_358840_Item* next = item + 1;
            if (next <= field_0.field_0 + field_0.Length() - 1 && next->field_0.field_0 == key.field_0)
                return item;
            field_28.Set(key.field_0);
        }
        return item;
    }
};
PKMN_OFFSET_ASSERT(Unk_358840_Self, field_28, 0x28);

// 0x7100358840
u32 Unk_358840_Self::Copy(const Unk_358840_Self& other) {
    field_0.Term();
        if (!field_0.Resize(other.field_0.Length()))
            return 2;
        for (u32 i = 0; i < other.field_0.Length(); i++)
            field_0.field_0[i] = other.field_0.field_0[i];
        field_28.Term();
        if (!field_28.Resize(other.field_28.Length()))
            return 2;
        for (u32 i = 0; i < other.field_28.Length(); i++)
            field_28.field_0[i] = other.field_28.field_0[i];
        return 1;
}

// 0x7100359930: leaves the objects of a list, each with an item for device 0, and the items of
// other devices
bool Unk_359930(void* a0, const void* list) {
    Unk_358840_Self* self = static_cast<Unk_358840_Self*>(a0);
    const Unk_35ab50_Ids& ids = *static_cast<const Unk_35ab50_Ids*>(list);
    for (Unk_358840_Self::Iterator it = self->Begin(); it.item != &self->field_0.field_0[self->field_0.Length()];) {
        if (it.item->field_0.field_8 != 0 || ids.Exists(it.item->field_0.field_0) != nullptr)
            ++it;
        else
            it = self->Erase(it);
    }
    bool ok = true;
    for (u64* id = ids.field_8; id != ids.field_8 + ids.field_10; ++id)
        ok &= self->Add(Unk_358840_Key(*id, 0)) != nullptr;
    return ok;
}

// 0x7100358b00
Unk_358840_Item* Unk_358840_Self::Set(Unk_358840_Key key) {
    bool found;
    Unk_358840_Item* item = BinarySearch(key, found);
    if (!found) {
        if (item != nullptr)
            item = field_0.Insert(static_cast<u32>(item - field_0.field_0));
        else
            item = field_0.AddLastGrow();
        if (item != nullptr)
            item->field_0 = key;
    }
    return item;
}

// 0x710035aef0
// NON_MATCHING: the original reads *b once more before it stores *a, and loads this array's items
// before the other's.
void Unk_358840_Ids::Unk_35aef0(const Unk_358840_Ids& other) {
    u32 count = Length() + other.Length();
    u32 common = 0;
    if (Length() != 0) {
        const u64* a = field_0;
        const u64* b = other.field_0;
        do {
            if (b == other.field_0 + other.Length())
                break;
            if (*a == *b) {
                common++;
                ++a;
                ++b;
            } else if (*a < *b) {
                ++a;
            } else {
                ++b;
            }
        } while (a != field_0 + Length());
    }
    count -= common;
    Unk_358840_Ids merged;
    if (!merged.Resize(count))
        return;
    u64* out = merged.field_0;
    const u64* b = other.field_0;
    const u64* a = field_0;
    while (b != other.field_0 + other.Length() || a != field_0 + Length()) {
        if (b == other.field_0 + other.Length()) {
            *out = *a;
            ++a;
        } else if (a == field_0 + Length() || *b < *a) {
            *out = *b;
            ++b;
        } else {
            *out = *a;
            if (!(*a < *b))
                ++b;
            ++a;
        }
        ++out;
    }
    Transfer(merged);
}

// 0x7100359ef0
template bool Unk_AllocArray<Unk_358840_Item, Unk_HybridAlloc<Unk_358840_Item, 1>, 4>::Resize(u32);

// 0x7100358a80
void Unk_358840_Self::Unk_358a80() {
    field_0.Term();
    field_28.Term();
}

// 0x7100359150
bool Unk_358840_Self::SetGain(f32 gain, Unk_358840_Key key) {
    Unk_358840_Item* item = Exists(key);
    if (item == nullptr)
        item = Add(key);
    if (item == nullptr)
        return false;
    item->field_10 = gain;
    return true;
}

// The list of all objects of one type (registered.cpp).
template <class T>
struct Unk_RegisteredObjects {
    u32 field_0;  // number of objects
    T* field_8;  // last
    T* field_10;  // first

    void AddLast(T* object) {
        object->field_18 = field_8;
        object->field_10 = nullptr;
        if (field_10 != nullptr)
            field_8->field_10 = object;
        else
            field_10 = object;
        field_8 = object;
        field_0++;
    }
};
struct Unk_2385850;
template <class T>
struct Unk_Registered {
    static Unk_RegisteredObjects<Unk_2385850> s_list;
};

struct Unk_2385850 {
    Unk_2385850() : field_8(0) { Unk_Registered<Unk_2385850>::s_list.AddLast(this); }
    virtual ~Unk_2385850();

    u64 field_8;
    Unk_2385850* field_10;  // next
    Unk_2385850* field_18;  // previous
};

struct Unk_2385828;
extern Unk_2385828* Unk_24bcaf8;

// A game object's lists.
struct Unk_2385828 : Unk_2385850 {
    Unk_358840_Self field_20;
    Unk_358840_Self field_60;
    Unk_358840_Ids field_a0;
    bool field_b8;
    bool field_b9;

    Unk_2385828() {}
    virtual ~Unk_2385828();

    static Unk_2385828* Default() {
        if (Unk_24bcaf8 == nullptr) {
            Unk_24bcaf8 = new (Unk_3045e0(Unk_237e820, sizeof(Unk_2385828))) Unk_2385828;
            Unk_24bcaf8->field_b8 = true;
            Unk_24bcaf8->field_b9 = true;
        }
        return Unk_24bcaf8;
    }

    const Unk_358840_Self& Sends() const { return field_b8 ? field_20 : Default()->Sends(); }
    const Unk_358840_Self& Outputs() const { return field_b9 ? field_60 : Default()->Outputs(); }

    void AddSends() { field_a0.Unk_35aef0(Sends().field_28); }
    void AddOutputs() { field_a0.Unk_35aef0(Outputs().field_28); }
    // Updates every object of field_a0.
    void Notify();

    // Its own list, a copy of the default object's.
    bool OwnSends() {
        if (!field_b8) {
            if (field_20.Copy(Unk_24bcaf8->Sends()) != 1)
                return false;
            field_b8 = true;
        }
        return true;
    }
    bool OwnOutputs() {
        if (!field_b9) {
            if (field_60.Copy(Unk_24bcaf8->Outputs()) != 1)
                return false;
            field_b9 = true;
        }
        return true;
    }
};
PKMN_OFFSET_ASSERT(Unk_2385828, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2385828, field_b8, 0xb8);
PKMN_SIZE_ASSERT(Unk_2385828, 0xc0);

// Lists the IDs of both lists again and tells their objects.
void Unk_35a2f0(void* self);
struct Unk_35a8f0_Item {
    u64 field_0;
    u32 field_8;
    f32 field_c;
};
struct Unk_35b0d0_Object {
    virtual ~Unk_35b0d0_Object();

    u8 field_8[0x48];
    s32 field_50;

    void Release() {
        if (--field_50 == 0) Unk_Delete(this);
    }
};
Unk_35b0d0_Object* Unk_397bc0(void* registry, u64 id);
struct Unk_35b0d0_Owner;
struct Unk_237e7d0;
Unk_237e7d0* Unk_35b0d0(Unk_35b0d0_Owner* object);
extern void* Unk_24bbbd8;

inline void Unk_2385828::Notify() {
    for (u64* id = field_a0.field_0; id != field_a0.field_0 + field_a0.Length(); ++id) {
        Unk_35b0d0_Object* object = Unk_397bc0(Unk_24bbbd8, *id);
        if (object != nullptr) {
            Unk_35b0d0(reinterpret_cast<Unk_35b0d0_Owner*>(object));
            object->Release();
        }
    }
}

// 0x710035a2f0
void Unk_35a2f0(void* p) {
    Unk_2385828* self = static_cast<Unk_2385828*>(p);
    self->field_a0.RemoveAll();
    self->AddSends();
    self->AddOutputs();
    self->Notify();
    if (Unk_24bcaf8 == self) {
        // The objects that have the default object's lists.
        for (Unk_2385850* it = Unk_Registered<Unk_2385850>::s_list.field_10; it != nullptr; it = it->field_10) {
            Unk_2385828* object = static_cast<Unk_2385828*>(it);
            if (object != self && !(object->field_b9 && object->field_b8)) {
                object->field_a0.RemoveAll();
                object->AddSends();
                object->AddOutputs();
                object->Notify();
            }
        }
    }
}

bool Unk_359c80(void* self, void* list);

// 0x710035ab50
bool Unk_35ab50(void* p, void* list) {
    Unk_2385828* self = static_cast<Unk_2385828*>(p);
    const Unk_35ab50_Ids& ids = *static_cast<const Unk_35ab50_Ids*>(list);
    if (!self->OwnSends())
        return false;
    u32 result = 1;
    for (u64* id = ids.field_8; id != ids.field_8 + ids.field_10; ++id)
        result &= self->field_20.Add(Unk_358840_Key(*id, 0)) != nullptr;
    if (result == 1) {
        Unk_35a2f0(self);
        return true;
    }
    return false;
}

// 0x710035ad50
bool Unk_35ad50(void* p, void* list) {
    Unk_2385828* self = static_cast<Unk_2385828*>(p);
    bool own = self->field_b8;
    if (!self->OwnSends())
        return false;
    if (Unk_359c80(&self->field_20, list)) {
        Unk_35a2f0(self);
        return true;
    }
    if (!own) {
        self->field_b8 = false;
        self->field_20.field_0.RemoveAll();
        self->field_20.field_28.RemoveAll();
        Unk_35a2f0(self);
    }
    return false;
}

// 0x710035a8f0
bool Unk_35a8f0(Unk_2385828* self, const Unk_35a8f0_Item* items, const u32& count) {
    self->field_b9 = true;
    u32 n = count;
    self->field_60.field_0.RemoveAll();
    self->field_60.field_28.RemoveAll();
    bool ok = true;
    for (u32 i = 0; i < n; i++) {
        const f32& gain = items[i].field_c;
        u32 device = items[i].field_8;
        if (device != 0 && gain > 0.0f)
            ok &= self->field_60.SetGain(gain, Unk_358840_Key(items[i].field_0, device));
    }
    if (!ok)
        return false;
    Unk_35a2f0(self);
    return true;
}

// 0x710035a190
bool Unk_35a190(Unk_2385828* self, u64 id, f32 gain) {
    self->OwnSends();
    if (!self->field_20.SetGain(gain, Unk_358840_Key(id, 0)))
        return false;
    Unk_35a2f0(self);
    return true;
}

// 0x710035a790
bool Unk_35a790(Unk_2385828* self, f32 gain) {
    self->OwnSends();
    for (Unk_358840_Item* item = self->field_20.field_0.field_0;
         item != self->field_20.field_0.field_0 + self->field_20.field_0.Length(); ++item)
        item->field_10 = gain;
    Unk_35a2f0(self);
    return true;
}

// 0x710035a9a0
bool Unk_35a9a0(Unk_2385828* self, u64 id, u32 device, f32 gain) {
    if (!self->OwnOutputs())
        return false;
    if (!self->field_60.SetGain(gain, Unk_358840_Key(id, device)))
        return false;
    Unk_35a2f0(self);
    return true;
}

bool Unk_3592a0(const Unk_358840_Self* outputs, u64 id, const Unk_358840_Ids* ids, f32 a, f32 b, f32 c);

// 0x71003512c0
void Unk_3512c0(Unk_2385828* self, u64 id, f32 a, f32 b, f32 c) {
    const Unk_358840_Self* outputs = &self->Outputs();
    Unk_3592a0(outputs, id, &self->Sends().field_28, a, b, c);
}
