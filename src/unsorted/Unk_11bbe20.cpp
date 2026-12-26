// Scope: common
//
// Two readings of flatbuffers files: an entry by an object's kind, with up to ten of its values
// (0x71011b9f10), and one of a file's values by chance, by their weights (0x71011bbe20).
// Placeholder names: rename once the classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include "gflib3/Unk_Random128.h"

extern "C" void abort();

struct Unk_11b9f10_Self {
    u8 _0[0x68];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_11b9f10_Self, field_68, 0x68);

struct Unk_11b9f10_Value {
    u16 field_0;
    u16 field_2;
    u16 field_4;
};
// An array that checks its indices.
template <typename T, size_t N>
struct Unk_11b9f10_Array {
    T& operator[](size_t index) {
        if (index >= N)
            abort();
        return field_0[index];
    }

    T field_0[N];
};
struct Unk_11b9f10_Result {
    u8 field_0;
    u8 field_1;
    Unk_11b9f10_Array<Unk_11b9f10_Value, 10> field_2;
};
PKMN_SIZE_ASSERT(Unk_11b9f10_Result, 0x3e);

struct Unk_11b9f10_FileValue : private flatbuffers::Table {
    u8 Unk_Field_4() const { return GetField<u8>(4, 0); }
    u32 Unk_Field_6() const { return GetField<u32>(6, 0); }
    u8 Unk_Field_8() const { return GetField<u8>(8, 0); }
};
struct Unk_11b9f10_FileEntry : private flatbuffers::Table {
    u8 Unk_Field_4() const { return GetField<u8>(4, 0); }
    u8 Unk_Field_6() const { return GetField<u8>(6, 0); }
    const flatbuffers::Vector<flatbuffers::Offset<Unk_11b9f10_FileValue>>* Unk_Field_8() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_11b9f10_FileValue>>*>(
            8);
    }
};
struct Unk_11b9f10_File : private flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_11b9f10_FileEntry>>* Unk_Field_6() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_11b9f10_FileEntry>>*>(
            6);
    }
};

static inline u64 Unk_11b9f10_Index(u32 kind) {
    switch (kind) {
        case 1:
            return 1;
        case 2:
            return 2;
        case 3:
            return 3;
        case 4:
            return 5;
        case 5:
            return 6;
        case 6:
            return 4;
        case 7:
            return 7;
        case 8:
            return 8;
    }
    return 0;
}

// 0x71011b9f10
Unk_11b9f10_Result Unk_11b9f10(const Unk_11b9f10_Self* self, const Unk_11b9f10_File* file) {
    const u64 index = Unk_11b9f10_Index(self->field_68);
    const Unk_11b9f10_FileEntry* entry = file->Unk_Field_6()->Get(index);
    Unk_11b9f10_Result result = {};
    result.field_0 = entry->Unk_Field_4();
    result.field_1 = entry->Unk_Field_6();
    const u64 count = entry->Unk_Field_8()->size();
    for (u64 i = 0; i < count; ++i) {
        const Unk_11b9f10_FileValue* value = entry->Unk_Field_8()->Get(i);
        result.field_2[i].field_0 = value->Unk_Field_4();
        result.field_2[i].field_2 = value->Unk_Field_6();
        result.field_2[i].field_4 = value->Unk_Field_8();
    }
    return result;
}

struct Unk_11bbe20_Entry : private flatbuffers::Table {
    u32 Unk_Field_4() const { return GetField<u32>(4, 0); }
    s32 Unk_Field_6() const { return GetField<s32>(6, 0); }
};
struct Unk_11bbe20_File : private flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_11bbe20_Entry>>* Unk_Field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_11bbe20_Entry>>*>(4);
    }
};
struct Unk_11bbe20_Data {
    u8 _0[0x170];
    bool field_170;
    u8 _171[0x1f];
    const void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_11bbe20_Data, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_11bbe20_Data, field_190, 0x190);
struct Unk_11bbe20_Self {
    const Unk_11bbe20_File* Root() const {
        return flatbuffers::GetRoot<Unk_11bbe20_File>(field_68->field_190);
    }

    u8 _0[0x68];
    const Unk_11bbe20_Data* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11bbe20_Self, field_68, 0x68);

// 0x71011bbe20
u32 Unk_11bbe20(const Unk_11bbe20_Self* self) {
    if (self->field_68 == nullptr || !self->field_68->field_170)
        return 0;
    if (self->Root()->Unk_Field_4()->size() == 0)
        return 0;
    s32 total = 0;
    for (const Unk_11bbe20_Entry* entry : *self->Root()->Unk_Field_4())
        total += entry->Unk_Field_6();
    s32 left = Unk_RandomBelow(total);
    for (const Unk_11bbe20_Entry* entry : *self->Root()->Unk_Field_4()) {
        left -= entry->Unk_Field_6();
        if (left <= 0)
            return entry->Unk_Field_4();
    }
    return 0;
}
