// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_680d80_Table;
struct Unk_680d80_Table_e;
struct Unk_680d80_Table_e_8;
struct Unk_680d80_Table_e_8 : flatbuffers::Table {
    u32 field_4() const { return GetField<u32>(4, 0); }
};
struct Unk_680d80_Table_e : flatbuffers::Table {
    const Unk_680d80_Table_e_8* field_8() const {
        return GetPointer<const Unk_680d80_Table_e_8*>(8);
    }
};
struct Unk_680d80_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_680d80_Table_e>>* field_e() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_680d80_Table_e>>*>(14);
    }
};
struct Unk_680e00_Table;
struct Unk_680e00_Table_e;
struct Unk_680e00_Table_e_8;
struct Unk_680e00_Table_e_8 : flatbuffers::Table {
    f32 field_4() const { return GetField<f32>(4, 0.0f); }
};
struct Unk_680e00_Table_e : flatbuffers::Table {
    const Unk_680e00_Table_e_8* field_8() const {
        return GetPointer<const Unk_680e00_Table_e_8*>(8);
    }
};
struct Unk_680e00_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_680e00_Table_e>>* field_e() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_680e00_Table_e>>*>(14);
    }
};
struct Unk_680e70_Table;
struct Unk_680e70_Table_e;
struct Unk_680e70_Table_e_8;
struct Unk_680e70_Table_e_8 : flatbuffers::Table {
    u8 field_4() const { return GetField<u8>(4, 0); }
};
struct Unk_680e70_Table_e : flatbuffers::Table {
    const Unk_680e70_Table_e_8* field_8() const {
        return GetPointer<const Unk_680e70_Table_e_8*>(8);
    }
};
struct Unk_680e70_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_680e70_Table_e>>* field_e() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_680e70_Table_e>>*>(14);
    }
};
struct Unk_680f00_Table;
struct Unk_680f00_Table_e;
struct Unk_680f00_Table_e_8;
struct Unk_680f00_Table_e_8 : flatbuffers::Table {
    const flatbuffers::String* field_4() const { return GetPointer<const flatbuffers::String*>(4); }
};
struct Unk_680f00_Table_e : flatbuffers::Table {
    const Unk_680f00_Table_e_8* field_8() const {
        return GetPointer<const Unk_680f00_Table_e_8*>(8);
    }
};
struct Unk_680f00_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_680f00_Table_e>>* field_e() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_680f00_Table_e>>*>(14);
    }
};
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_680f00_Return {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_680f00_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_680f00_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_680f00_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_680f00_Return, field_18, 0x18);
extern "C" unsigned long strlen(const char*);

// 0x7100680d80
u32 Unk_680d80(void* a0, u64 a1) {
    const Unk_680d80_Table** self = static_cast<const Unk_680d80_Table**>(a0);
    u32 v0 = static_cast<u32>(a1 >> 0x20);
    return (*self)->field_e()->Get(v0)->field_8()->field_4();
}

// 0x7100680e00
f32 Unk_680e00(void* a0, u64 a1) {
    const Unk_680e00_Table** self = static_cast<const Unk_680e00_Table**>(a0);
    u32 v0 = static_cast<u32>(a1 >> 0x20);
    return (*self)->field_e()->Get(v0)->field_8()->field_4();
}

// 0x7100680e70
bool Unk_680e70(void* a0, u64 a1) {
    const Unk_680e70_Table** self = static_cast<const Unk_680e70_Table**>(a0);
    u32 v0 = static_cast<u32>(a1 >> 0x20);
    return (*self)->field_e()->Get(v0)->field_8()->field_4() != 0;
}

// 0x7100680f00
Unk_680f00_Return Unk_680f00(void* a0, u64 a1) {
    const Unk_680f00_Table** self = static_cast<const Unk_680f00_Table**>(a0);
    Unk_680f00_Return result;
    u32 v0 = static_cast<u32>(a1 >> 0x20);
    const flatbuffers::String* p0 = (*self)->field_e()->Get(v0)->field_8()->field_4();
    const char* p1 = p0->c_str();
    u64 r0 = strlen(p1);
    u64 v1 = Unk_Hash(p0->c_str());
    result.field_0 = v1;
    result.field_8 = p1;
    result.field_10 = r0;
    result.field_18 = 0;
    return result;
}
