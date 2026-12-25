// Scope: common
//
// A class on gflib3's reference-counted object (vtable 0x7102435cb8): a
// vector of 0x40-byte elements that start with a reference, with room for ten
// from the start. Its destructor is its key function: its vtable and thunks are
// emitted here. Placeholder names: rename once the class is known.
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

// The vector's element: 16-aligned (the vector frees it with that alignment).
struct alignas(16) Unk_2435cb8_Element {
    Unk_239a418_Ref2<Unk_239a418> field_0;
    alignas(16) u64 field_10;
    u64 field_18[4];
};
static_assert(sizeof(Unk_2435cb8_Element) == 0x40, "Unk_2435cb8_Element");

class Unk_2435cb8 : public Unk_239a418 {
public:
    // Its type, whose parent is the object's.
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    Unk_2435cb8();
    ~Unk_2435cb8() override;
    // 0x71013d3b80, inline: it comes out with the vtable here, and so do its
    // thunks (0x71013d3e30 at +0x48, 0x71013d3e40 at +0x50).
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    std::vector<Unk_2435cb8_Element, Unk_2771620_Allocator<Unk_2435cb8_Element>> field_60;
};
static_assert(sizeof(Unk_2435cb8) == 0x90, "Unk_2435cb8");

// 0x71013d35d0
Unk_2435cb8::Unk_2435cb8() {
    field_60.reserve(10);
}

// 0x71013d39c0, 0x71013d3aa0 (D0), thunks 0x71013d3c70/0x71013d3d50 (+0x48)
// and 0x71013d3e50/0x71013d3f30 (+0x50)
Unk_2435cb8::~Unk_2435cb8() {}

// 0x71013d3660
template void std::vector<Unk_2435cb8_Element, Unk_2771620_Allocator<Unk_2435cb8_Element>>::reserve(
    size_type);
