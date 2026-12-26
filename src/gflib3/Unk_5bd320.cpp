// Scope: common
// A blend of a graph's motions. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_5be980.h"

Unk_2398ca8_Ptr Unk_5ba8a0(void* graph, void* allocator, void* entry, void* source);
bool Unk_5ba880(void* graph, void* entry);

// 0x71005bd320
Unk_2398df8::Unk_2398df8(Unk_239a418_Allocator* allocator,
                         Unk_5b9ea0* owner,
                         const Unk_5be980_Blend* data)
    : Unk_2398d50(data->field_4()->c_str()), field_28(data), field_30(owner) {
    for (const Unk_5be980_Child* child : *field_28->field_8()) {
        const Unk_5be980_Motion* motion = child->field_4();
        f32 weight = child->field_6();
        field_38.emplace_back();
        Item& item = field_38.at(field_38.size() - 1);
        item.field_0 = Unk_2771620_MakeUnique<Unk_5be6b0>(allocator, motion);
        item.field_20 = weight;
    }
}

// 0x71005bda00: its destructor.
// 0x71005bdad0: and the one that frees it.

// 0x71005bd6b0
void Unk_2398df8::vf2(Unk_239a418_Allocator* allocator,
                      const Unk_5e20_Path& directory,
                      void* weak) {}

// 0x71005bd6c0
void Unk_2398df8::vf3() {}

// 0x71005bd6d0: whether what it plays is there.
bool Unk_2398df8::vf4() {
    for (const Item& item : field_38) {
        if (!Unk_5ba880(field_30, item.field_0.get()))
            return false;
    }
    return true;
}

// 0x71005bd750
void Unk_2398df8::vf5() {}

// 0x71005bd760
Unk_2398ca8_Ptr Unk_2398df8::vf6(Unk_239a418_Allocator* allocator, Unk_5be980_Source* source) {
    const char* chars = field_28->field_6()->field_4()->c_str();
    Unk_5cfaf0_Name name(chars, std::strlen(chars));
    Unk_5be980_Handle handle = source->vf6(name);
    auto player = Unk_2771620_MakeUnique<Unk_2398e40>(allocator, &handle);
    for (const Item& item : field_38) {
        Unk_2398ca8_Ptr child = Unk_5ba8a0(field_30, allocator, item.field_0.get(), source);
        player->Unk_5bdf00(std::move(child), item.field_20);
    }
    return std::move(player);
}
