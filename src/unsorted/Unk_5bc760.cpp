// Scope: common
// A pool's free objects and the ones in use, and the growth of a vector of
// owned objects. Placeholder names: rename once the classes are known.
#include <memory>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_5bd160;

struct Unk_5bc760_Self {
    u8 _0[0x30];
    std::vector<Unk_5bd160*, Unk_2771620_Allocator<Unk_5bd160*>> field_30;  // free
    std::vector<Unk_5bd160*, Unk_2771620_Allocator<Unk_5bd160*>> field_60;  // in use
};
PKMN_OFFSET_ASSERT(Unk_5bc760_Self, field_60, 0x60);

// 0x71005bc760
Unk_5bd160* Unk_5bc760(void* a0) {
    Unk_5bc760_Self* self = static_cast<Unk_5bc760_Self*>(a0);
    Unk_5bd160* object = self->field_30.at(self->field_30.size() - 1);
    self->field_30.pop_back();
    self->field_60.push_back(object);
    return object;
}

// Destroyed only: its memory isn't freed with it.
struct Unk_5c3c70_T {
    virtual ~Unk_5c3c70_T();
    static void operator delete(void*) {}
};

struct Unk_5c3c70_Deleter {
    void operator()(Unk_5c3c70_T* p) const { p->~Unk_5c3c70_T(); }
};

using Unk_5c3c70_Item = std::unique_ptr<Unk_5c3c70_T, Unk_5c3c70_Deleter>;

// 0x71005c3c70
template void std::vector<Unk_5c3c70_Item, Unk_2771620_Allocator<Unk_5c3c70_Item>>::reserve(
    size_type);
