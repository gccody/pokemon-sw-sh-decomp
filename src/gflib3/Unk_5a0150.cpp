// Scope: common
// Where a table's vector of named entries has the entry with a given name: the
// tables are flatbuffers, the names compared by their hashes (64-bit FNV-1a).
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_5b4370.h"

// A flatbuffers vector of tables that start with a name (their field 4): the
// count, then each one's offset from where the offset is.
struct Unk_5a0150_Entries {
    u32 size() const { return field_0; }
    const u8* Data() const { return reinterpret_cast<const u8*>(&field_0 + 1); }
    const Unk_5b4150_Table* Get(u32 i) const {
        const u8* p = Data();
        p += i * sizeof(u32);
        return reinterpret_cast<const Unk_5b4150_Table*>(p + Unk_5b4150_Table::Read<u32>(p));
    }

    u32 field_0;
};

// Whether there is one, and its index (their count if not).
struct Unk_5a0150_Id {
    bool field_0;
    u32 field_4;
};
PKMN_SIZE_ASSERT(Unk_5a0150_Id, 0x8);

struct Unk_5a0150_Object {
    const Unk_5b4150_Table* field_0;
};

// The name is there in every entry: no test of its offset.
static inline u64 Unk_HashOf(const Unk_5b4150_Table* entry) {
    const u8* table = entry->field_0;
    const u8* p = table + Unk_5b4150_Table::Read<u16>(entry->VTable() + 4);
    p += Unk_5b4150_Table::Read<u32>(p);
    return Unk_5b4150_Name::Hash(reinterpret_cast<const Unk_5b4150_String*>(p)->c_str());
}

static inline bool Unk_IsSame(u64 hash, const u64& name) {
    return name == hash;
}

static inline Unk_5a0150_Id Unk_Find(const Unk_5a0150_Entries* entries, const u64& name) {
    u32 i = 0;
    for (; i < entries->size(); ++i) {
        if (Unk_IsSame(Unk_HashOf(entries->Get(i)), name))
            return Unk_5a0150_Id{true, i};
    }
    return Unk_5a0150_Id{false, i};
}

// 0x71005a0150
Unk_5a0150_Id Unk_5a0150(void* object, void* name) {
    return Unk_Find(
        static_cast<Unk_5a0150_Object*>(object)->field_0->GetPointer<Unk_5a0150_Entries>(10),
        *static_cast<const u64*>(name));
}

// 0x7100680c80
Unk_5a0150_Id Unk_680c80(void* object, void* name) {
    return Unk_Find(
        static_cast<Unk_5a0150_Object*>(object)->field_0->GetPointer<Unk_5a0150_Entries>(14),
        *static_cast<const u64*>(name));
}
