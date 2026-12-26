// Scope: common
// The growth of a vector of owned objects. Placeholder names: rename once the classes are known.
#include <memory>
#include <vector>

#include <types.h>

#include "unsorted/Unk_2771620.h"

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
