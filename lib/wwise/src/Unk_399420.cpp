// Scope: common
// Written from the executable. Placeholder names.
#include "Unk_24bcaf8.h"

// Sorted IDs.
struct Unk_399420_Ids {
    u64* field_0;
    u32 field_8;
    u32 field_c;

    u64* Begin() const { return field_0; }
    u64* End() const { return field_0 + field_8; }
};

struct Unk_399420_Arg {
    u64 field_0;
    Unk_399420_Ids field_8;
};
PKMN_OFFSET_ASSERT(Unk_399420_Arg, field_8, 0x8);

struct Unk_399420_Owner {
    u8 _0[0x38];
    Unk_24bcaf8_Data_0** field_38;
    u32 field_40;

    Unk_24bcaf8_Data_0* Get(u32 index) const {
        return index < field_40 ? field_38[index] : nullptr;
    }
};
PKMN_OFFSET_ASSERT(Unk_399420_Owner, field_40, 0x40);

struct Unk_399420_Item {
    u64 field_0;
    Unk_399420_Owner* field_8;
    Unk_399420_Item* field_10;  // next
    u8 _18[8];
    u8 field_20[0x38];
    u8 field_58_0 : 1;
};
PKMN_OFFSET_ASSERT(Unk_399420_Item, field_10, 0x10);

struct Unk_2382bd0;
template <>
struct Unk_Registered<Unk_2382bd0> {
    static struct List {
        u32 field_0;
        Unk_399420_Item* field_8;
        Unk_399420_Item* field_10;
    } s_list;
};

struct Unk_237e7d0;
struct Unk_35b0d0_Owner;
Unk_237e7d0* Unk_35b0d0(Unk_35b0d0_Owner*);
void Unk_35ab00(void*, u64);
void Unk_35ab50(void*, void*);
void Unk_35ad50(void*, void*);
void Unk_3983c0(void*, void*);
void Unk_3c5b10(bool);

// The game objects by ID.
struct Unk_398570_Self {
    struct Item {
        Item* next;
        u64 field_8;  // its ID
        Unk_35b0d0_Owner* field_10;
    };

    u8 _0[0x30];
    Item** field_30;
    u32 field_38;

    Item* Find(u64 id) const {
        if (field_38 != 0) {
            u32 index = static_cast<u32>(id) % field_38;
            for (Item* item = field_30[index]; item != nullptr; item = item->next) {
                if (item->field_8 == id)
                    return item;
            }
        }
        return nullptr;
    }
};
PKMN_OFFSET_ASSERT(Unk_398570_Self, field_38, 0x38);

// 0x7100398570: changes the default IDs in one of three ways, and tells the
// objects that go by them
void Unk_398570(void* a0, void* a1, u32 mode) {
    Unk_398570_Self* self = static_cast<Unk_398570_Self*>(a0);
    Unk_399420_Arg* arg = static_cast<Unk_399420_Arg*>(a1);
    if (mode != 2) {
        for (const u64* id = arg->field_8.Begin(); id != arg->field_8.End(); ++id) {
            Unk_398570_Self::Item* found = self->Find(*id);
            if (found != nullptr)
                Unk_35b0d0(found->field_10);
        }
    }
    Unk_24bcaf8_Data_0* own = Unk_3e5160_Get();
    switch (mode) {
    case 0:
        Unk_35ab00(own, reinterpret_cast<u64>(arg));
        break;
    case 1:
        Unk_35ab50(own, arg);
        break;
    case 2:
        Unk_35ad50(own, arg);
        break;
    }
    Unk_3c5b10(false);
    Unk_399420_Item* item = Unk_Registered<Unk_2382bd0>::s_list.field_10;
    for (; item != nullptr; item = item->field_10) {
        Unk_24bcaf8_Data_0* data = item->field_8->Get(1);
        if (data == nullptr || !data->field_b8) {
            item->field_58_0 = 1;
            Unk_3983c0(item->field_20, own->field_a0);
        }
    }
}

// Whether two sets have an ID in common.
static inline bool Unk_399420_Meet(const Unk_399420_Ids& a, const Unk_399420_Ids& b) {
    const u64* p = a.Begin();
    const u64* q = b.Begin();
    while (p != a.End() && q != b.End()) {
        if (*p == *q)
            return true;
        if (*p < *q)
            ++p;
        else
            ++q;
    }
    return false;
}

// 0x7100399420: flags the objects with one of the IDs
void Unk_399420(void* a0, Unk_399420_Arg* a1) {
    Unk_399420_Item* item = Unk_Registered<Unk_2382bd0>::s_list.field_10;
    for (; item != nullptr; item = item->field_10) {
        Unk_24bcaf8_Data_0* data = item->field_8->Get(1);
        if (data == nullptr)
            data = Unk_3e5160_Get();
        if (Unk_399420_Meet(a1->field_8, *reinterpret_cast<Unk_399420_Ids*>(&data->field_a8)))
            item->field_58_0 = 1;
    }
}
