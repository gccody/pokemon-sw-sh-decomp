// Scope: common
#include <list>
#include <vector>
#include <types.h>
#include "unsorted/Unk_2771620.h"
struct Unk_dd9090_Item {
    explicit Unk_dd9090_Item(Unk_239a418_Allocator* heap)
        : field_0(Unk_2771620_Allocator<void*>(heap)) {}

    std::vector<void*, Unk_2771620_Allocator<void*>> field_0;
};
using Unk_dd9090_Ptr = std::unique_ptr<Unk_dd9090_Item, Unk_23f4660_Deleter>;
struct Unk_dd9090_Self {
    Unk_239a418_Allocator* field_0;
    u64 _8[2];
    std::list<Unk_dd9090_Ptr, Unk_2771620_Allocator<Unk_dd9090_Ptr>> field_18;
};

// 0x7100dd9090
Unk_dd9090_Item* Unk_dd9090(Unk_dd9090_Self* self) {
    Unk_dd9090_Ptr item = Unk_2771620_MakeUnique<Unk_dd9090_Item>(self->field_0, self->field_0);
    Unk_dd9090_Item* result = item.get();
    self->field_18.push_back(std::move(item));
    return result;
}
