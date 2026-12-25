// Scope: common
// Growth of more of gflib3's vectors, with the copies and destructors of their
// items that aren't inlined.
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_611bd0.h"

struct Unk_6809a0_Item {
    u64 field_0;
    Unk_5cf0f0_Name field_8;
    Unk_5cf0f0_Name field_28;
    u32 field_48;
};
PKMN_SIZE_ASSERT(Unk_6809a0_Item, 0x50);

// 0x71006809a0
// 0x7100680840 ~ vector<Unk_6809a0_Item, __swap_out
template void std::vector<Unk_6809a0_Item, Unk_2771620_Allocator<Unk_6809a0_Item>>::
    __push_back_slow_path<Unk_6809a0_Item>(Unk_6809a0_Item&&);

struct Unk_6903b0_Refs {
    Unk_239a418_Ref2<Unk_239a418> field_0;
    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_239a418_Ref2<Unk_239a418> field_10;
    Unk_239a418_Ref2<Unk_239a418> field_18;
    Unk_239a418_Ref2<Unk_239a418> field_20;
    Unk_239a418_Ref2<Unk_239a418> field_28;
    Unk_239a418_Ref2<Unk_239a418> field_30;
    Unk_239a418_Ref2<Unk_239a418> field_38;
    Unk_239a418_Ref2<Unk_239a418> field_40;
    Unk_239a418_Ref2<Unk_239a418> field_48;
    Unk_239a418_Ref2<Unk_239a418> field_50;
};
struct Unk_6903b0_Item {
    Unk_239a418_Ref2<Unk_239a418> field_0;
    Unk_6903b0_Refs field_8;
};
PKMN_SIZE_ASSERT(Unk_6903b0_Item, 0x60);

// 0x71006903b0
// 0x7100690610 ~ Unk_6903b0_Refs::Unk_6903b0_Refs( const&
// 0x7100690740 ~ Unk_6903b0_Refs::~
template void
std::vector<Unk_6903b0_Item, Unk_2771620_Allocator<Unk_6903b0_Item>>::__emplace_back_slow_path<>();

struct Unk_691f80_Item {
    u64 field_0[0x28];
    Unk_239a418_Ref2<Unk_239a418> field_140;
    Unk_239a418_Ref2<Unk_239a418> field_148;
    u32 field_150;
};
PKMN_SIZE_ASSERT(Unk_691f80_Item, 0x158);
PKMN_OFFSET_ASSERT(Unk_691f80_Item, field_140, 0x140);

// 0x7100691f80
// 0x7100692230 ~ vector<Unk_691f80_Item, __swap_out
template void std::vector<Unk_691f80_Item, Unk_2771620_Allocator<Unk_691f80_Item>>::__append(
    size_type);

struct Unk_657950_Item {
    Unk_5cf0f0_Name field_0;
    Unk_236d308 field_20;
    Unk_236d308 field_130;
};
PKMN_SIZE_ASSERT(Unk_657950_Item, 0x240);

// 0x7100657950
// 0x7100657c80 ~ vector<Unk_657950_Item, __swap_out
// 0x7100657800 ~ Unk_657950_Item::~
template void std::vector<Unk_657950_Item, Unk_2771620_Allocator<Unk_657950_Item>>::__append(
    size_type);

// A container allocator with a limit to its elements: constructs with its
// allocator current, like Unk_2771620_Allocator, but doesn't report a failed
// allocation.
template <class T>
class Unk_683020_Allocator {
public:
    using value_type = T;

    size_t max_size() const { return field_10; }
    T* allocate(size_t n) { return static_cast<T*>(field_8->vf2(n * sizeof(T), alignof(T))); }
    void deallocate(T* p, size_t n) {
        field_8->vf3(reinterpret_cast<u64>(p), n * sizeof(T), alignof(T));
    }
    template <class U, class... Args>
    void construct(U* p, Args&&... args) {
        Unk_2771620_Scope scope(field_8);
        ::new (static_cast<void*>(p)) U(std::forward<Args>(args)...);
    }

    u64 field_0;
    Unk_239a418_Allocator* field_8;
    u64 field_10;
};

struct Unk_683020_Item : Unk_239a418_Ref2<Unk_239a418> {};

// 0x7100683020
template void std::vector<Unk_683020_Item, Unk_683020_Allocator<Unk_683020_Item>>::
    __push_back_slow_path<Unk_683020_Item>(Unk_683020_Item&&);
