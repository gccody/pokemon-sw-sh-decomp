// Scope: common
// The motions and blends of a graph, by name. Placeholder names: rename once the classes are
// known.
#include "gflib3/Unk_5be980.h"

// 0x71005b9ea0
Unk_5b9ea0::Unk_5b9ea0(Unk_239a418_Allocator* allocator, const Unk_5be980_Blends* data)
    : field_0(data) {
    if (field_0 != nullptr) {
        if (const auto* motions = field_0->field_4()) {
            field_8.reserve(motions->size());
            for (const Unk_5be980_File* motion : *motions) {
                auto item = Unk_2771620_MakeUnique<Unk_2398d08>(allocator, motion);
                const Unk_5cfaf0_Name& name = Unk_5b9ea0_NameOf(item.get());
                field_8.emplace(name, std::move(item));
            }
        }
        if (const auto* blends = field_0->field_6()) {
            field_60.reserve(blends->size());
            for (const Unk_5be980_Blend* blend : *blends) {
                auto item = Unk_2771620_MakeUnique<Unk_2398df8>(allocator, allocator, this, blend);
                const Unk_5cfaf0_Name& name = Unk_5b9ea0_NameOf(item.get());
                field_60.emplace(name, std::move(item));
            }
        }
    }
}

// 0x71005ba8e0: what an entry names, which has to be there.
void* Unk_5ba8e0(void* self_, void* entry) {
    Unk_5b9ea0* self = static_cast<Unk_5b9ea0*>(self_);
    u32 kind = Unk_5be770(entry);
    const Unk_5cfaf0_Name& name = Unk_5be980_NameOf(static_cast<Unk_5be6b0*>(entry));
    Unk_2398d50* item = nullptr;
    switch (kind) {
        case 0:
            item = self->field_8.find(name)->second.get();
            break;
        case 1:
            item = self->field_60.find(name)->second.get();
            break;
    }
    return item;
}
