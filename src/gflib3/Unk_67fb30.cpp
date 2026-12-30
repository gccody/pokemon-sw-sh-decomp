// Scope: common
// Reads a file's tracks into the lists of a player (src/gflib3/Unk_67ed70.h), by their kind.
// Placeholder names: rename once the classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include "unsorted/Unk_6809a0.h"

namespace {

struct File : flatbuffers::Table {
    bool Has(u16 slot) const { return GetOptionalFieldOffset(slot) != 0; }

    const flatbuffers::Vector<flatbuffers::Offset<Unk_6809a0_Track>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_6809a0_Track>>*>(4);
    }
    u32 field_c() const { return GetField<u32>(0xc, 0); }
    u32 field_e() const { return GetField<u32>(0xe, 0); }
    u32 field_10() const { return GetField<u32>(0x10, 0); }
};

}  // namespace

// src/unsorted/Unk_6809a0.cpp has these.
extern template void Unk_6809a0_Items::__push_back_slow_path<Unk_6809a0_Item>(Unk_6809a0_Item&&);
extern template void Unk_6809a0_Items::reserve(size_type);

struct Unk_67fb30_Self {
    void* field_0;
    Unk_6809a0_Items field_8;
    Unk_6809a0_Items field_38;
    Unk_6809a0_Items field_68;
    f32 field_98;  // the time
};
PKMN_OFFSET_ASSERT(Unk_67fb30_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_67fb30_Self, field_98, 0x98);

// 0x710067fb30
void Unk_67fb30(void* a0, void* a1) {
    Unk_67fb30_Self* self = static_cast<Unk_67fb30_Self*>(a0);
    const File* file = static_cast<const File*>(a1);
    self->field_8.clear();
    self->field_38.clear();
    self->field_68.clear();
    self->field_98 = 0.0f;
    if (file == nullptr)
        return;
    if (!file->Has(4))
        return;
    const auto* tracks = file->field_4();
    if (tracks->size() == 0)
        return;
    self->field_8.reserve(file->field_c());
    self->field_38.reserve(file->field_e());
    self->field_68.reserve(file->field_10());
    for (u64 i = 0; i < tracks->size(); i++) {
        const Unk_6809a0_Track* track = tracks->Get(i);
        if (track->field_10())
            continue;
        switch (track->field_c()) {
            case 0:
                self->field_8.push_back(Unk_6809a0_Item(track));
                break;
            case 1:
                self->field_38.push_back(Unk_6809a0_Item(track));
                break;
            case 2:
                self->field_68.push_back(Unk_6809a0_Item(track));
                break;
        }
    }
}
