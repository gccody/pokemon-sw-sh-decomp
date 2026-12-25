// Scope: common
// Game Freak's data documents (src/unsorted/Unk_1106320.h), kept in
// FlatBuffers data: the root's objects (+4), values (+6) and keys (+8). An
// object has the objects below it (its elements or members), the index of its
// value and that of its members' keys, each index -1 when it has none. First
// the functions of a node, then what flatc writes for the schema's tables:
// each checks its fields, then those of the tables it leads to. Placeholder
// names: rename once the schema is known.
#include <stdlib.h>
#include <string.h>

#include <types.h>

#include <flatbuffers/flatbuffers.h>

#include "unsorted/Unk_1106320.h"

// A member's key: its name's hash.
struct Unk_1107e30_Table : private flatbuffers::Table {
    u64 field_4() const { return GetField<u64>(4, 0); }
    bool Verify(flatbuffers::Verifier& verifier) const;
};

// The keys of an object's members.
struct Unk_1107c20_Table : private flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_1107e30_Table>>* field_6() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_1107e30_Table>>*>(6);
    }
    bool Verify(flatbuffers::Verifier& verifier) const;
};

// A string value.
struct Unk_1107a80_Table : private flatbuffers::Table {
    const flatbuffers::String* field_4() const { return GetPointer<const flatbuffers::String*>(4); }
    bool Verify(flatbuffers::Verifier& verifier) const;
};

// An object: the indices of the objects below it, of its value and of its
// members' keys.
struct Unk_1107420_Table : private flatbuffers::Table {
    u32 field_8() const { return GetField<u32>(8, 0); }
    u32 field_a() const { return GetField<u32>(0xa, 0); }
    const flatbuffers::Vector<u32>* field_6() const {
        return GetPointer<const flatbuffers::Vector<u32>*>(6);
    }
    bool Verify(flatbuffers::Verifier& verifier) const;
};

// A number.
template <typename T>
struct Unk_1107610_Value : private flatbuffers::Table {
    T field_4() const { return GetField<T>(4, 0); }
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

// A value: its type (Unk_1107610_VerifyUnion's) and its table.
struct Unk_1107610_Table : private flatbuffers::Table {
    u8 field_4() const { return GetField<u8>(4, 0); }
    const void* field_6() const { return GetPointer<const void*>(6); }
    template <typename T>
    T Unk_Number() const {
        return static_cast<const Unk_1107610_Value<T>*>(field_6())->field_4();
    }
    const flatbuffers::String* Unk_String() const {
        return static_cast<const Unk_1107a80_Table*>(field_6())->field_4();
    }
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

// The document a node is in.
inline const Unk_1106fe0_Table* Unk_1106320_Document(const Unk_1106320_Node& node) {
    return static_cast<const Unk_1106fe0_Table*>(node.field_0);
}

// 0x7101106220
bool Unk_1106220(void* self) {
    const Unk_1106320_Node& node = *static_cast<const Unk_1106320_Node*>(self);
    if (node.field_0 != nullptr && node.field_8 != -1) {
        auto objects = Unk_1106320_Document(node)->field_4();
        if (objects != nullptr && objects->Get(node.field_8) != nullptr)
            return true;
    }
    return false;
}

// 0x7101106280
u64 Unk_1106280(const Unk_1106320_Node& node) {
    if (node.field_0 == nullptr || node.field_8 == -1)
        return 0;
    auto objects = Unk_1106320_Document(node)->field_4();
    if (objects == nullptr)
        return 0;
    const Unk_1107420_Table* object = objects->Get(node.field_8);
    if (object == nullptr)
        return 0;
    return object->field_6()->size();
}

// 0x7101106320
Unk_1106320_Node Unk_1106320_Node::Unk_1106320(size_t index) const {
    if (field_0 == nullptr || field_8 == -1)
        return Unk_1106320_Node();
    auto objects = Unk_1106320_Document(*this)->field_4();
    if (objects == nullptr)
        return Unk_1106320_Node();
    const Unk_1107420_Table* object = objects->Get(field_8);
    if (object == nullptr)
        return Unk_1106320_Node();
    if (index >= object->field_6()->size())
        return Unk_1106320_Node();
    return Unk_1106320_Node(field_0, object->field_6()->Get(index));
}

// 0x71011063e0
Unk_1106320_Node Unk_1106320_Node::Unk_11063e0(const Unk_112dd40& name) const {
    if (field_0 == nullptr || field_8 == -1)
        return Unk_1106320_Node();
    auto objects = Unk_1106320_Document(*this)->field_4();
    if (objects == nullptr)
        return Unk_1106320_Node();
    const Unk_1107420_Table* object = objects->Get(field_8);
    if (object == nullptr)
        return Unk_1106320_Node();
    u32 index = object->field_a();
    if (index == 0xffffffff)
        return Unk_1106320_Node();
    const Unk_1107c20_Table* keys = Unk_1106320_Document(*this)->field_8()->Get(index);
    for (u32 i = 0; i < keys->field_6()->size(); ++i) {
        if (keys->field_6()->Get(i)->field_4() == name.hash) {
            if (i >= object->field_6()->size())
                return Unk_1106320_Node();
            return Unk_1106320_Node(field_0, object->field_6()->Get(i));
        }
    }
    return Unk_1106320_Node();
}

// 0x71011065b0
s32 Unk_1106320_Node::Unk_11065b0(s32 value) const {
    if (field_0 == nullptr || field_8 == -1)
        return value;
    auto objects = Unk_1106320_Document(*this)->field_4();
    if (objects == nullptr)
        return value;
    const Unk_1107420_Table* object = objects->Get(field_8);
    if (object == nullptr)
        return value;
    u32 index = object->field_8();
    if (index == 0xffffffff)
        return value;
    const Unk_1107610_Table* data = Unk_1106320_Document(*this)->field_6()->Get(index);
    switch (data->field_4()) {
        case 1:
            return data->Unk_Number<s32>();
        case 2:
            return static_cast<s32>(data->Unk_Number<f32>());
        case 3:
            return atoi(data->Unk_String()->c_str());
        case 4:
            return static_cast<s32>(data->Unk_Number<u64>());
    }
    return value;
}

// 0x71011067c0
f32 Unk_1106320_Node::Unk_11067c0(f32 value) const {
    if (field_0 == nullptr || field_8 == -1)
        return value;
    auto objects = Unk_1106320_Document(*this)->field_4();
    if (objects == nullptr)
        return value;
    const Unk_1107420_Table* object = objects->Get(field_8);
    if (object == nullptr)
        return value;
    u32 index = object->field_8();
    if (index == 0xffffffff)
        return value;
    const Unk_1107610_Table* data = Unk_1106320_Document(*this)->field_6()->Get(index);
    switch (data->field_4()) {
        case 1:
            return static_cast<f32>(data->Unk_Number<s32>());
        case 2:
            return data->Unk_Number<f32>();
        case 3:
            return static_cast<f32>(atof(data->Unk_String()->c_str()));
        case 4:
            return static_cast<f32>(data->Unk_Number<u64>());
    }
    return value;
}

// 0x71011069b0
Unk_11069b0_String Unk_1106320_Node::Unk_11069b0(const Unk_11069b0_String& value) const {
    if (field_0 == nullptr || field_8 == -1)
        return value;
    auto objects = Unk_1106320_Document(*this)->field_4();
    if (objects == nullptr)
        return value;
    const Unk_1107420_Table* object = objects->Get(field_8);
    if (object == nullptr)
        return value;
    u32 index = object->field_8();
    if (index == 0xffffffff)
        return value;
    const Unk_1107610_Table* data = Unk_1106320_Document(*this)->field_6()->Get(index);
    if (data->field_4() != 3)
        return Unk_11069b0_String();
    const flatbuffers::String* str = data->Unk_String();
    return Unk_11069b0_String(str->c_str(), str->size());
}

// 0x7101106bc0
const char* Unk_1106bc0(const Unk_1106320_Node& node, const char* value) {
    if (node.field_0 == nullptr || node.field_8 == -1)
        return value;
    auto objects = Unk_1106320_Document(node)->field_4();
    if (objects == nullptr)
        return value;
    const Unk_1107420_Table* object = objects->Get(node.field_8);
    if (object == nullptr)
        return value;
    u32 index = object->field_8();
    if (index == 0xffffffff)
        return value;
    const Unk_1107610_Table* data = Unk_1106320_Document(node)->field_6()->Get(index);
    if (data->field_4() != 3)
        return value;
    return data->Unk_String()->c_str();
}

// The 64-bit FNV-1a hash of a string of a known length.
inline u64 Unk_1106cd0_Hash(const char* str, size_t len) {
    u64 hash = 0xcbf29ce484222645;
    while (len-- != 0)
        hash = (hash ^ static_cast<u8>(*str++)) * 0x100000001b3;
    return hash;
}

// 0x7101106cd0
u64 Unk_1106cd0(const Unk_1106320_Node& node, const u64& value) {
    if (node.field_0 == nullptr || node.field_8 == -1)
        return value;
    auto objects = Unk_1106320_Document(node)->field_4();
    if (objects == nullptr)
        return value;
    const Unk_1107420_Table* object = objects->Get(node.field_8);
    if (object == nullptr)
        return value;
    u32 index = object->field_8();
    if (index == 0xffffffff)
        return value;
    const Unk_1107610_Table* data = Unk_1106320_Document(node)->field_6()->Get(index);
    switch (data->field_4()) {
        case 1:
            return data->Unk_Number<s32>();
        case 2:
            return static_cast<u64>(data->Unk_Number<f32>());
        case 3: {
            const flatbuffers::String* str = data->Unk_String();
            return Unk_1106cd0_Hash(str->c_str(), str->size());
        }
        case 4:
            return data->Unk_Number<u64>();
    }
    return value;
}

// 0x7101106f30
Unk_1106320_Node Unk_1106f30(const void* data, size_t size) {
    if (data == nullptr)
        return Unk_1106320_Node();
    flatbuffers::Verifier verifier(static_cast<const u8*>(data), size);
    if (!verifier.VerifyBuffer<Unk_1106fe0_Table>(nullptr))
        return Unk_1106320_Node();
    return Unk_1106320_Node(flatbuffers::GetRoot<Unk_1106fe0_Table>(data), 0);
}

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
