// Scope: common
// What flatc writes for the tables of a schema: each checks its fields, then those of the tables it
// leads to. Placeholder names.
#include <types.h>

#include <flatbuffers/flatbuffers.h>

struct Unk_1107e30_Table : private flatbuffers::Table {
    bool Verify(flatbuffers::Verifier& verifier) const;
};

struct Unk_1107c20_Table : private flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_1107e30_Table>>* field_6() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_1107e30_Table>>*>(6);
    }
    bool Verify(flatbuffers::Verifier& verifier) const;
};

struct Unk_1107a80_Table : private flatbuffers::Table {
    const flatbuffers::String* field_4() const { return GetPointer<const flatbuffers::String*>(4); }
    bool Verify(flatbuffers::Verifier& verifier) const;
};

struct Unk_1107420_Table : private flatbuffers::Table {
    const flatbuffers::Vector<u32>* field_6() const {
        return GetPointer<const flatbuffers::Vector<u32>*>(6);
    }
    bool Verify(flatbuffers::Verifier& verifier) const;
};

template <typename T>
struct Unk_1107610_Value : private flatbuffers::Table {
    bool Verify(flatbuffers::Verifier& verifier) const {
        return VerifyTableStart(verifier) && VerifyField<T>(verifier, 4) && verifier.EndTable();
    }
};

inline bool Unk_1107610_VerifyUnion(flatbuffers::Verifier& verifier, const void* object, u8 type) {
    switch (type) {
        case 0:
            return true;
        case 1:
            return verifier.VerifyTable(static_cast<const Unk_1107610_Value<s32>*>(object));
        case 2:
            return verifier.VerifyTable(static_cast<const Unk_1107610_Value<f32>*>(object));
        case 3:
            return verifier.VerifyTable(static_cast<const Unk_1107a80_Table*>(object));
        case 4:
            return verifier.VerifyTable(static_cast<const Unk_1107610_Value<f64>*>(object));
        default:
            return false;
    }
}

struct Unk_1107610_Table : private flatbuffers::Table {
    u8 field_4() const { return GetField<u8>(4, 0); }
    const void* field_6() const { return GetPointer<const void*>(6); }
    bool Verify(flatbuffers::Verifier& verifier) const;
};

struct Unk_1106fe0_Table : private flatbuffers::Table {
    template <typename T>
    using Tables = const flatbuffers::Vector<flatbuffers::Offset<T>>*;
    Tables<Unk_1107420_Table> field_4() const { return GetPointer<Tables<Unk_1107420_Table>>(4); }
    Tables<Unk_1107610_Table> field_6() const { return GetPointer<Tables<Unk_1107610_Table>>(6); }
    Tables<Unk_1107c20_Table> field_8() const { return GetPointer<Tables<Unk_1107c20_Table>>(8); }
    bool Verify(flatbuffers::Verifier& verifier) const;
};

// 0x7101106fe0
bool Unk_1106fe0_Table::Verify(flatbuffers::Verifier& verifier) const {
    return VerifyTableStart(verifier) && VerifyOffset(verifier, 4) &&
           verifier.VerifyVector(field_4()) && verifier.VerifyVectorOfTables(field_4()) &&
           VerifyOffset(verifier, 6) && verifier.VerifyVector(field_6()) &&
           verifier.VerifyVectorOfTables(field_6()) && VerifyOffset(verifier, 8) &&
           verifier.VerifyVector(field_8()) && verifier.VerifyVectorOfTables(field_8()) &&
           verifier.EndTable();
}

// 0x7101107420
bool Unk_1107420_Table::Verify(flatbuffers::Verifier& verifier) const {
    return VerifyTableStart(verifier) && VerifyField<u32>(verifier, 4) &&
           VerifyOffset(verifier, 6) && verifier.VerifyVector(field_6()) &&
           VerifyField<u32>(verifier, 8) && VerifyField<u32>(verifier, 0xa) && verifier.EndTable();
}

// 0x7101107610
bool Unk_1107610_Table::Verify(flatbuffers::Verifier& verifier) const {
    return VerifyTableStart(verifier) && VerifyField<u8>(verifier, 4) &&
           VerifyOffset(verifier, 6) && Unk_1107610_VerifyUnion(verifier, field_6(), field_4()) &&
           verifier.EndTable();
}

// 0x7101107a80
bool Unk_1107a80_Table::Verify(flatbuffers::Verifier& verifier) const {
    return VerifyTableStart(verifier) && VerifyOffset(verifier, 4) &&
           verifier.VerifyString(field_4()) && verifier.EndTable();
}

// 0x7101107c20
bool Unk_1107c20_Table::Verify(flatbuffers::Verifier& verifier) const {
    return VerifyTableStart(verifier) && VerifyField<u64>(verifier, 4) &&
           VerifyOffset(verifier, 6) && verifier.VerifyVector(field_6()) &&
           verifier.VerifyVectorOfTables(field_6()) && verifier.EndTable();
}

// 0x7101107e30
bool Unk_1107e30_Table::Verify(flatbuffers::Verifier& verifier) const {
    return VerifyTableStart(verifier) && VerifyField<u64>(verifier, 4) &&
           VerifyField<u64>(verifier, 6) && verifier.EndTable();
}
