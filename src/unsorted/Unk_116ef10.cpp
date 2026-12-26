// Scope: common
//
// Unk_2419f78 (vtable 0x7102419f78), a table of 14 pairs: its constructor, with the pairs it starts
// from, and its reading from a file. Placeholder names: rename once the class is known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_116ef10_Pair {
    u32 field_0 = 0;
    u32 field_4 = 0;
};

// What was found by a name, if it was.
struct Unk_116ef10_Id {
    bool m_set = false;
    u32 m_value;
};

class Unk_2419f78 {
public:
    Unk_2419f78();
    virtual ~Unk_2419f78();

    void* field_8;
    Unk_116ef10_Pair field_10[14];
    Unk_116ef10_Id field_80;
    Unk_116ef10_Id field_88;
};
PKMN_OFFSET_ASSERT(Unk_2419f78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2419f78, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2419f78, field_88, 0x88);

// 0x710116ef10
Unk_2419f78::Unk_2419f78() : field_8(nullptr) {
    field_10[0] = {1, 1};
    field_10[1] = {1, 5};
    field_10[2] = {3, 2};
    field_10[3] = {3, 3};
    field_10[4] = {4, 2};
    field_10[5] = {7, 4};
    field_10[6] = {6, 2};
    field_10[7] = {6, 3};
    field_10[8] = {3, 1};
    field_10[9] = {7, 4};
    field_10[10] = {6, 1};
    field_10[11] = {5, 4};
    field_10[12] = {3, 1};
    field_10[13] = {0, 0};
}

// The file: a pair for each of the first 13.
struct Unk_116f0e0_Pair : private flatbuffers::Table {
    u32 Unk_Field_4() const { return GetField<u32>(4, 0); }
    u32 Unk_Field_6() const { return GetField<u32>(6, 0); }
};
struct Unk_116f0e0_File : private flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_116f0e0_Pair>>* Unk_Field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_116f0e0_Pair>>*>(4);
    }
};

// 0x710116f0e0
void Unk_116f0e0(Unk_2419f78* self, const Unk_116f0e0_File* file) {
    if (file == nullptr)
        return;
    const auto* pairs = file->Unk_Field_4();
    const u64 count = pairs->size();
    if (count != 13)
        return;
    for (u64 i = 0; i < count; ++i) {
        self->field_10[i].field_0 = pairs->Get(i)->Unk_Field_4() + 1;
        self->field_10[i].field_4 = pairs->Get(i)->Unk_Field_6() + 1;
    }
}
