// Scope: common
//
// One of a flatbuffers file's values by chance, by their weights (0x71011bbe20).
// Placeholder names: rename once the classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include "gflib3/Unk_Random128.h"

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
