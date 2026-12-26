// Scope: common
// A pool of players of motions: which are free, and which are in use. Placeholder names: rename
// once the classes are known.
#include <algorithm>
#include <vector>

#include <types.h>

#include "gflib3/Unk_59e480.h"

struct Unk_5bc2e0 {
    Unk_5bc2e0(Unk_239a418_Allocator* allocator, void* model, u32 count);

    std::vector<Unk_59e480, Unk_2771620_Allocator<Unk_59e480>> field_0;
    std::vector<Unk_59e480*, Unk_2771620_Allocator<Unk_59e480*>> field_30;  // free
    std::vector<Unk_59e480*, Unk_2771620_Allocator<Unk_59e480*>> field_60;  // in use
};
PKMN_SIZE_ASSERT(Unk_5bc2e0, 0x90);

// 0x71005bc2e0
Unk_5bc2e0::Unk_5bc2e0(Unk_239a418_Allocator* allocator, void* model, u32 count) {
    field_0.reserve(count);
    field_30.reserve(count);
    field_60.reserve(count);
    for (u32 i = 0; i < count; ++i)
        field_0.emplace_back(allocator, model);
    for (size_t i = 0; i < count; ++i)
        field_30.push_back(&field_0[i]);
}

// 0x71005bc760: takes a free one.
void* Unk_5bc760(void* a0) {
    Unk_5bc2e0* self = static_cast<Unk_5bc2e0*>(a0);
    Unk_59e480* player = self->field_30.at(self->field_30.size() - 1);
    self->field_30.pop_back();
    self->field_60.push_back(player);
    return player;
}

// 0x71005bc820: gives one back.
void Unk_5bc820(void* a0, void* a1) {
    Unk_5bc2e0* self = static_cast<Unk_5bc2e0*>(a0);
    Unk_59e480* player = static_cast<Unk_59e480*>(a1);
    if (player == nullptr)
        return;
    self->field_60.erase(std::find(self->field_60.begin(), self->field_60.end(), player));
    self->field_30.push_back(player);
}
