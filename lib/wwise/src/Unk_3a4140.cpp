// Scope: common
// A sorted array of the instances that have something of their own: the first
// item not less than a key, and removing an object's. Written from the
// executable. Placeholder names.
#include "wwise/src/Unk_237c170.h"
#include "wwise/src/containers.h"

// An item of a sorted array: the instance it is for, and an object.
struct Unk_3a4140_Item : Unk_NodeKey {
    void* field_30;
    void* field_38;

    Unk_3a4140_Item& operator=(const Unk_3a4140_Item& o) {
        Unk_NodeKey::operator=(o);
        field_30 = o.field_30;
        field_38 = o.field_38;
        return *this;
    }
};
PKMN_SIZE_ASSERT(Unk_3a4140_Item, 0x40);

PKMN_OFFSET_ASSERT(Unk_3a4140_Item, field_38, 0x38);

// 0xff, for any, sorts before the others.
static inline u8 Unk_3a4140_Channel(const Unk_NodeKey& key) {
    return (key.field_18 + 1) & 0x1f;
}
static inline u8 Unk_3a4140_Note(const Unk_NodeKey& key) {
    return key.field_20 + 1;
}

static inline bool operator<(const Unk_NodeKey& a, const Unk_NodeKey& b) {
    if (a.field_0 < b.field_0)
        return true;
    if (a.field_0 == b.field_0) {
        if (a.field_8 < b.field_8)
            return true;
        if (a.field_8 == b.field_8) {
            if (a.field_10 < b.field_10)
                return true;
            if (a.field_10 == b.field_10) {
                if (Unk_3a4140_Channel(a) < Unk_3a4140_Channel(b))
                    return true;
                if (a.field_18 == b.field_18) {
                    if (Unk_3a4140_Note(a) < Unk_3a4140_Note(b))
                        return true;
                    if (a.field_20 == b.field_20)
                        return a.field_28 < b.field_28;
                }
            }
        }
    }
    return false;
}
static inline bool operator==(const Unk_NodeKey& a, const Unk_NodeKey& b) {
    return a.field_0 == b.field_0 && a.field_8 == b.field_8 && a.field_10 == b.field_10 && a.field_18 == b.field_18 &&
           a.field_20 == b.field_20 && a.field_28 == b.field_28;
}

struct Unk_3a4140_Array {
    Unk_3a4140_Item* field_0;
    u32 field_8;
    u32 field_c;
};

Unk_3a4140_Item* Unk_3a4140(void* a0, const Unk_NodeKey& a1);

struct Unk_3a4250_Object {
    u8 _0[0x10];
    Unk_NodeKey field_10;
};

PKMN_OFFSET_ASSERT(Unk_3a4250_Object, field_10, 0x10);

// 0x71003a4250
bool Unk_3a4250(void* a0, void* a1) {
    Unk_3a4140_Array* self = static_cast<Unk_3a4140_Array*>(a0);
    Unk_3a4250_Object* object = static_cast<Unk_3a4250_Object*>(a1);
    Unk_3a4140_Item* it = Unk_3a4140(self, object->field_10);
    Unk_3a4140_Item* end = self->field_0 + self->field_8;
    for (; end != it && *it == object->field_10; ++it) {
        if (it->field_38 == object) {
            Unk_3a4140_Item* last = self->field_0 + self->field_8 - 1;
            if (last > it) {
                for (Unk_3a4140_Item* p = it; p < last; ++p)
                    p[0] = p[1];
            }
            --self->field_8;
            return true;
        }
    }
    return false;
}

// 0x71003a4140
Unk_3a4140_Item* Unk_3a4140(void* a0, const Unk_NodeKey& a1) {
    Unk_3a4140_Array* self = static_cast<Unk_3a4140_Array*>(a0);
    const Unk_NodeKey& key = a1;
    Unk_3a4140_Item* items = self->field_0;
    if (items == nullptr)
        return nullptr;
    s32 low = 0;
    s32 high = self->field_8;
    while (low < high) {
        s32 middle = (low + high) / 2;
        if (items[middle] < key)
            low = middle + 1;
        else
            high = middle;
    }
    return items + high;
}
