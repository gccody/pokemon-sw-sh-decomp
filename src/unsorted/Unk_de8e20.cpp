// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <types.h>
#include <utility>
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_de9dd0.h"

extern template Unk_de9dd0& Unk_2771620_Map<u64, Unk_de9dd0>::operator[](u64&&);

struct Unk_de8e20_Self {
    u8 _0[0x78];
    Unk_2771620_Map<u64, Unk_de9dd0> field_78;
};
PKMN_SIZE_ASSERT(Unk_de8e20_Self, 0xd0);
PKMN_OFFSET_ASSERT(Unk_de8e20_Self, field_78, 0x78);

struct Unk_de8e20_Entry : flatbuffers::Table {
    bool field_1c() const { return GetField<u8>(0x1c, 0) != 0; }
};
struct Unk_de8e20_File : flatbuffers::Table {
    using List = flatbuffers::Vector<flatbuffers::Offset<Unk_de8e20_Entry>>;
    const List* Entries() const { return GetPointer<const List*>(4); }
    static const List* Read(const void* data) {
        return flatbuffers::GetRoot<Unk_de8e20_File>(data)->Entries();
    }
};

// 0x7100de8e20 (Shield 0x7100de8e50)
void Unk_de8e20(void* object, void* data) {
    auto* self = static_cast<Unk_de8e20_Self*>(object);
    const auto* list = Unk_de8e20_File::Read(data);

    for (auto it = list->begin(); it != list->end(); ++it) {
        Unk_de9dd0 entry;
        entry.field_0 = (*it)->GetField<u64>(0x1a, 0);
        entry.field_8 = (*it)->GetField<u32>(0x24, 0);
        entry.field_c = (*it)->GetField<s8>(0x14, 0);
        entry.field_10 = (*it)->GetField<u32>(0x18, 0);
        entry.field_14 = (*it)->GetField<u8>(0x20, 0);
        entry.field_18 = (*it)->GetField<u32>(0x26, 0);
        entry.field_1c = (*it)->GetField<u32>(0x2a, 0);
        entry.field_20 = (*it)->GetField<u32>(0x28, 0);
        entry.field_24 = (*it)->GetField<u32>(0x38, 0);
        entry.field_28 = (*it)->GetField<u32>(0x1e, 0);
        entry.field_30 = (*it)->GetField<u64>(0x4, 0);
        entry.field_38 = (*it)->GetField<u64>(0x6, 0);
        entry.field_40 = (*it)->GetField<u32>(0x22, 0);
        entry.field_44[0] = (*it)->GetField<u32>(0x3a, 0);
        entry.field_44[1] = (*it)->GetField<u32>(0x3c, 0);
        entry.field_44[2] = (*it)->GetField<u32>(0x3e, 0);
        entry.field_44[3] = (*it)->GetField<u32>(0x40, 0);
        entry.field_54 = (*it)->GetField<u8>(0x16, 0);
        entry.field_55 = (*it)->field_1c();
        entry.field_56[0] = (*it)->GetField<u8>(0x32, 0);
        entry.field_56[1] = (*it)->GetField<u8>(0x2e, 0);
        entry.field_56[2] = (*it)->GetField<u8>(0x30, 0);
        entry.field_56[3] = (*it)->GetField<u8>(0x34, 0);
        entry.field_56[4] = (*it)->GetField<u8>(0x36, 0);
        entry.field_56[5] = (*it)->GetField<u8>(0x2c, 0);
        entry.field_5c[0] = (*it)->GetField<u8>(0xe, 0);
        entry.field_5c[1] = (*it)->GetField<u8>(0xa, 0);
        entry.field_5c[2] = (*it)->GetField<u8>(0xc, 0);
        entry.field_5c[3] = (*it)->GetField<u8>(0x10, 0);
        entry.field_5c[4] = (*it)->GetField<u8>(0x12, 0);
        entry.field_5c[5] = (*it)->GetField<u8>(0x8, 0);
        entry.field_62 = true;
        self->field_78[std::move(entry.field_0)] = entry;
    }
}
