// Scope: common
//
// Queries of a flatbuffers file an object holds (+0x68, as
// src/unsorted/Unk_ead240.cpp: whether it's in, +0x170, and the file,
// +0x190), once Unk_13083a0_check says the object at +0x170 is ready: the
// hash of an entry of the file's first vector, the size of its second, and
// an entry of the second. Placeholder names: rename once the classes are
// known.
#include <flatbuffers/flatbuffers.h>
#include <nn/os.h>
#include <types.h>

// An entry of the file's first vector.
struct Unk_1185330_Entry : private flatbuffers::Table {
    u64 Unk_Field_a() const { return GetField<u64>(0xa, 0); }
};

// An entry of the second: some values and one more.
struct Unk_1185480_File : private flatbuffers::Table {
    const flatbuffers::Vector<u32>* Unk_Field_4() const {
        return GetPointer<const flatbuffers::Vector<u32>*>(4);
    }
    u32 Unk_Field_6() const { return GetField<u32>(6, 0); }
};

// The file's root table.
struct Unk_1185330_Table : private flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_1185330_Entry>>* Unk_Field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_1185330_Entry>>*>(4);
    }
    const flatbuffers::Vector<flatbuffers::Offset<Unk_1185480_File>>* Unk_Field_6() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_1185480_File>>*>(6);
    }
};

// The object holding the file.
struct Unk_1185330_Data {
    u8 _0[0x170];
    bool field_170;
    u8 _171[0x1f];
    const u8* field_190;
};
PKMN_OFFSET_ASSERT(Unk_1185330_Data, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_1185330_Data, field_190, 0x190);

struct Unk_13083a0;
// 0x71013083a0 (src/unsorted/leaf/Unk_12ffd80.cpp).
bool Unk_13083a0_check(const Unk_13083a0* self);

struct Unk_1185330_Holder {
    u8 _0[0x68];
    Unk_1185330_Data* field_68;
    u8 _70[0x100];
    const Unk_13083a0* field_170;
};
PKMN_OFFSET_ASSERT(Unk_1185330_Holder, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1185330_Holder, field_170, 0x170);

// An entry of the second vector: a value and up to 11 more.
struct Unk_1185480_Entry {
    u32 field_0;
    u32 field_4[11];
};
PKMN_SIZE_ASSERT(Unk_1185480_Entry, 0x30);

namespace {

// Whether the file is in and the object at +0x170 is ready.
inline bool Unk_IsReady(const Unk_1185330_Holder* self) {
    return self->field_68 != nullptr && self->field_68->field_170 &&
           Unk_13083a0_check(self->field_170);
}

inline const Unk_1185330_Table* Unk_Root(const Unk_1185330_Holder* self) {
    return flatbuffers::GetRoot<Unk_1185330_Table>(self->field_68->field_190);
}

}  // namespace

// 0x7101185330
u64 Unk_1185330(const Unk_1185330_Holder* self, u64 index) {
    if (Unk_IsReady(self)) {
        const Unk_1185330_Table* root = Unk_Root(self);
        if (index < root->Unk_Field_4()->size())
            return root->Unk_Field_4()->Get(index)->Unk_Field_a();
    }
    return 0xcbf29ce484222645;
}

// 0x71011853f0
u64 Unk_11853f0(const Unk_1185330_Holder* self) {
    if (!Unk_IsReady(self))
        return 0;
    return Unk_Root(self)->Unk_Field_6()->size();
}

// 0x7101185480
Unk_1185480_Entry Unk_1185480(const Unk_1185330_Holder* self, u64 index) {
    if (Unk_IsReady(self)) {
        const Unk_1185330_Table* root = Unk_Root(self);
        if (index < root->Unk_Field_6()->size()) {
            Unk_1185480_Entry result = {};
            const Unk_1185480_File* entry = root->Unk_Field_6()->Get(index);
            result.field_0 = entry->Unk_Field_6();
            for (u32 i = 0; i < entry->Unk_Field_4()->size(); i++)
                result.field_4[i] = entry->Unk_Field_4()->Get(i);
            return result;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}
