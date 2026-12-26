#pragma once
// The names of a model's motions, from its file (a FlatBuffers table). Placeholder names: rename
// once the classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include "unsorted/Unk_112dd40.h"
#include "unsorted/Unk_23c1f90.h"

struct Unk_59a180_Name : flatbuffers::Table {
    const flatbuffers::String* field_4() const { return GetPointer<const flatbuffers::String*>(4); }
};
using Unk_59a180_NameList = flatbuffers::Vector<flatbuffers::Offset<Unk_59a180_Name>>;
struct Unk_59a180_Names : flatbuffers::Table {
    const Unk_59a180_NameList* field_4() const { return GetPointer<const Unk_59a180_NameList*>(4); }
};
struct Unk_59a180_Table : flatbuffers::Table {
    const Unk_59a180_Names* field_10() const { return GetPointer<const Unk_59a180_Names*>(16); }
};

const Unk_59a180_Table* Unk_5bee70(void* file);
// The model's file, kept loaded while it's held.
Unk_23c1f90 Unk_59a180(void* model);

struct Unk_59a180_File {
    u8 _0[0x170];
    bool field_170;  // loaded
};

// The file's table, none while it isn't loaded.
inline const Unk_59a180_Table* Unk_59a180_TableOf(const Unk_23c1f90& file) {
    Unk_239a418* object = file.field_8.m_ptr;
    if (object == nullptr)
        return nullptr;
    return reinterpret_cast<const Unk_59a180_File*>(object)->field_170 ? Unk_5bee70(object)
                                                                       : nullptr;
}

// Whether a name is in the list, by its hash.
inline bool Unk_59a180_Has(const Unk_59a180_NameList* list, u64 name) {
    for (auto i = list->begin(), last = list->end(); i != last; ++i) {
        if (Unk_112dd40_Hash((*i)->field_4()->c_str()) == name)
            return true;
    }
    return false;
}
