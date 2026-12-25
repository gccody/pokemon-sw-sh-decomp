// Scope: common
// Which tracks an animation of flags changes: the entries of its file whose
// names the model has, and a bit for each of the model's items that the
// animation leaves alone (Unk_2398808, src/gflib3/Unk_5abb20.cpp, blends them).
// Placeholder names: rename once the classes are known.
#define BOOST_DISABLE_ASSERTS
#include <boost/dynamic_bitset.hpp>
#include <vector>

#include <types.h>

#include "gflib3/Unk_5b4370.h"
#include "unsorted/Unk_2771620.h"

struct Unk_596e80;

u8* Unk_596e80_getFieldc8Ptr(Unk_596e80* self);
bool Unk_5971f0(void* self, const u64* key);
s32 Unk_615bd0(void* state, void* name);

// An item of the owner's state: 0x60 bytes, its key at +0x20.
struct Unk_5a8800_Item {
    u8 _0[0x20];
    u64 field_20;
    u8 _28[0x38];
};
PKMN_SIZE_ASSERT(Unk_5a8800_Item, 0x60);

struct Unk_5a8800_Items {
    u8 _0[0x260];
    std::vector<Unk_5a8800_Item> field_260;
};
PKMN_OFFSET_ASSERT(Unk_5a8800_Items, field_260, 0x260);

struct Unk_5a8800_State {
    u8 _0[0x68];
    Unk_5a8800_Items* field_68;
};
PKMN_OFFSET_ASSERT(Unk_5a8800_State, field_68, 0x68);

struct Unk_5a8800_Owner {
    u8 _0[0x360];
    Unk_5a8800_State* field_360;
};
PKMN_OFFSET_ASSERT(Unk_5a8800_Owner, field_360, 0x360);

// The file: flatbuffers tables.
struct Unk_5a8800_String {
    u32 field_0;
    char field_4[1];
};

struct Unk_5a8800_Tables {
    struct Iterator {
        const Unk_5b4150_Table* operator*() const {
            return reinterpret_cast<const Unk_5b4150_Table*>(field_0 +
                                                             Unk_5b4150_Table::Read<u32>(field_0));
        }
        Iterator& operator++() {
            field_0 += sizeof(u32);
            return *this;
        }
        bool operator!=(const Iterator& other) const { return field_0 != other.field_0; }

        const u8* field_0;
    };

    const u8* Data() const { return reinterpret_cast<const u8*>(&field_0 + 1); }
    Iterator begin() const { return Iterator{Data()}; }
    Iterator end() const { return Iterator{Data() + field_0 * sizeof(u32)}; }

    u32 field_0;
};

// An entry of the file, the index of the item it is for, and whether it's used.
struct Unk_5a9500 {
    const Unk_5b4150_Table* field_0;
    s32 field_8;
    bool field_c;
};
PKMN_SIZE_ASSERT(Unk_5a9500, 0x10);

struct Unk_5a8800_Self {
    u8 _0[0x10];
    std::vector<Unk_5a9500, Unk_2771620_Allocator<Unk_5a9500>> field_10;
    boost::dynamic_bitset<u8, Unk_2771620_Allocator<u8>> field_40;
};
PKMN_OFFSET_ASSERT(Unk_5a8800_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a8800_Self, field_40, 0x40);

// 0x71005a8800: a bit for each item, set if its name is one of arg's.
void Unk_5a8800(Unk_5a8800_Self* self, Unk_5a8800_Owner* owner, Unk_596e80* arg) {
    self->field_40.resize(static_cast<u32>(owner->field_360->field_68->field_260.size()));
    self->field_40.set();
    u8* names = Unk_596e80_getFieldc8Ptr(arg);
    for (size_t i = 0; self->field_40.size() > i; i++) {
        if (!Unk_5971f0(names, &owner->field_360->field_68->field_260[i].field_20)) {
            self->field_40.reset(i);
        }
    }
}

// 0x71005a89a0
void Unk_5a89a0(Unk_5a8800_Self* self,
                Unk_5a8800_Owner* owner,
                const Unk_5b4150_Table* file,
                Unk_596e80* arg) {
    self->field_10.clear();
    Unk_5a8800(self, owner, arg);
    if (file == nullptr) {
        return;
    }
    const Unk_5b4150_Table* flags = file->GetPointer<Unk_5b4150_Table>(0xa);
    if (flags == nullptr) {
        return;
    }
    const Unk_5a8800_Tables* entries = flags->GetPointer<Unk_5a8800_Tables>(4);
    const u32 count = entries->field_0;
    u8* names = Unk_596e80_getFieldc8Ptr(arg);
    self->field_10.reserve(count);
    for (const Unk_5b4150_Table* entry : *entries) {
        const char* string = entry->GetPointer<Unk_5a8800_String>(4)->field_4;
        Unk_5b4150_Name name(string);
        const s32 index = Unk_615bd0(owner->field_360, &name);
        if (index < 0) {
            continue;
        }
        self->field_40.reset(index);
        if (!Unk_5971f0(names, &name.field_0)) {
            continue;
        }
        self->field_10.push_back(Unk_5a9500{entry, index, true});
    }
}
