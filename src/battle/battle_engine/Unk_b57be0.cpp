// Scope: common
// The resource of bin/chara/table/autoblink.bin (Unk_23d07e0, on
// Unk_23f5d00): its constructor and vf5, the lookups in its tables and its
// file name's static initialiser. The constructor is in its own TU here: the
// makers in Unk_b573d0.cpp call it. Placeholder names: rename once the
// classes are known.
#include <algorithm>

#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include "battle/battle_engine/Unk_b573d0.h"

// 0x7100ead670: whether the resource's file is loaded.
bool Unk_ead670(Unk_23f5d00* self);

extern Unk_e3b230_Name Unk_27d86d8 __attribute__((visibility("hidden")));

// 0x7100b57be0
const char* Unk_b57be0(void* self) {
    return Unk_b573d0_RootString(self, 0xc);
}

// 0x7100b57c50
const char* Unk_b57c50(void* self) {
    return Unk_b573d0_RootString(self, 0xe);
}

// 0x7100b57cc0: the entry whose u64 field 4 is `key`.
const Unk_Table* Unk_b57cc0(void* self, const u64& key) {
    const Unk_e3b230_Tables* tables =
        Unk_e3b230_GetRequired<Unk_e3b230_Tables>(Unk_e3b230_Root(Unk_ead710(self)), 4);
    for (const Unk_Table* entry : *tables) {
        if (entry->Get<u64>(4, 0) == key) {
            return entry;
        }
    }
    return nullptr;
}

// 0x7100b57db0: the entry whose field 8 is `b` and whose field 0x2c is `a`
// (any, for -1).
// NON_MATCHING: the loop is unswitched on `a == -1` as in the original, but
// the original tests the entry count itself for an empty vector (and shifts it
// in each copy of the loop) where this tests count * 4, and its `a == -1` copy
// addresses the entries from the vector's pointer. An index loop, a separate
// emptiness test and two written-out loops were each further off.
const Unk_Table* Unk_b57db0(void* self, s32 a, s32 b) {
    const Unk_e3b230_Tables* tables =
        Unk_e3b230_GetRequired<Unk_e3b230_Tables>(Unk_e3b230_Root(Unk_ead710(self)), 4);
    for (const Unk_Table* entry : *tables) {
        if ((a == -1 || entry->Get<s32>(0x2c, 0) == a) && entry->Get<s32>(8, 0) == b) {
            return entry;
        }
    }
    return nullptr;
}

// 0x7100b57f60
const Unk_Table* Unk_b57f60(void* self, u32 index) {
    return Unk_e3b230_GetRequired<Unk_e3b230_Tables>(Unk_e3b230_Root(Unk_ead710(self)), 4)
        ->Get(index);
}

// 0x7100b57fb0: the string of the root's field 6 that the entry's field 0x40
// indexes (none for 0).
const char* Unk_b57fb0(void* self, const Unk_Table* entry) {
    const Unk_e3b230_Tables* strings =
        Unk_e3b230_Root(Unk_ead710(self))->GetPointer<Unk_e3b230_Tables>(6);
    u32 index = entry->Get<u32>(0x40, 0);
    if (index == 0) {
        return nullptr;
    }
    if (index < strings->m_size) {
        return reinterpret_cast<const Unk_b573d0_String*>(strings->Get(index))->c_str();
    }
    return nullptr;
}

// 0x7100b58090: the number of entries, -1 with no file.
s32 Unk_b58090(Unk_23f5d00* self) {
    if (!Unk_ead670(self)) {
        return -1;
    }
    return Unk_e3b230_GetRequired<Unk_e3b230_Tables>(Unk_e3b230_Root(Unk_ead710(self)), 4)->m_size;
}

// 0x7100b580f0
Unk_23d07e0::Unk_23d07e0() {}

// 0x7100b58170
u8* Unk_23d07e0::vf5() {
    return reinterpret_cast<u8*>(&Unk_27d86d8);
}

// Two lists of keys (hashes).
struct Unk_b58180_Table : flatbuffers::Table {
    const flatbuffers::Vector<u64>* field_4() const {
        return GetPointer<const flatbuffers::Vector<u64>*>(4);
    }
    const flatbuffers::Vector<u64>* field_6() const {
        return GetPointer<const flatbuffers::Vector<u64>*>(6);
    }
};

inline bool Unk_b58180_Has(const flatbuffers::Vector<u64>* keys, const u64& key) {
    return std::find(keys->begin(), keys->end(), key) != keys->end();
}

// 0x7100b58180
bool Unk_b58180(void* self, const u64& key) {
    const Unk_b58180_Table* table = flatbuffers::GetRoot<Unk_b58180_Table>(Unk_ead710(self));
    if (table != nullptr && Unk_b58180_Has(table->field_4(), key))
        return true;
    return false;
}

// 0x7100b58260
bool Unk_b58260(void* self, const u64& key) {
    const Unk_b58180_Table* table = flatbuffers::GetRoot<Unk_b58180_Table>(Unk_ead710(self));
    if (table != nullptr && Unk_b58180_Has(table->field_6(), key))
        return true;
    return false;
}

// 0x7100b58340
void Unk_b58340_init() {
    Unk_27d86d8.field_0 = 0xef5947cc9d67ad82;
    Unk_27d86d8.field_8 = "bin/chara/table/autoblink.bin";
    Unk_27d86d8.field_10 = 0x1d;
    Unk_27d86d8.field_18 = nullptr;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_611220_call), &Unk_27d86d8, &__dso_handle);
}
