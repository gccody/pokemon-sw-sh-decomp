// Scope: common
#include <memory>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_8ecd50_Array.h"

struct Unk_8ecd50_Entry {
    u64 field_0[5];
};

struct Unk_8ecd50_Item : Unk_8ecd50_Fields<Unk_8ecd50_Entry> {
    explicit Unk_8ecd50_Item(Unk_239a418_Allocator* allocator)
        : Unk_8ecd50_Fields<Unk_8ecd50_Entry>(0x80, allocator) {}

    u64 field_a0 = 0;
    u64 field_a8 = 0;
    u64 field_b0 = 0;
    u32 field_b8 = 0;
    u8 field_bc = 0;
};
PKMN_SIZE_ASSERT(Unk_8ecd50_Item, 0xc0);

template <class T>
using Unk_8ecd50_Ptr = std::unique_ptr<T[], Unk_23c9470_ArrayDeleter>;

template <class T>
inline Unk_8ecd50_Ptr<T> Unk_8ecd50_Make(Unk_239a418_Allocator* allocator,
                                         u64 count,
                                         Unk_239a418_Allocator*& entries) {
    const u64 size = count * sizeof(T);
    T* p = static_cast<T*>(allocator->vf2(size, alignof(T)));
    Unk_2771620_Scope scope(allocator);
    for (u64 i = 0; i < count; ++i)
        ::new (&p[i]) T(entries);
    return Unk_8ecd50_Ptr<T>(p, Unk_23c9470_ArrayDeleter{allocator, size, alignof(T)});
}

// 0x71008ecd50
template Unk_8ecd50_Ptr<Unk_8ecd50_Item> Unk_8ecd50_Make<Unk_8ecd50_Item>(Unk_239a418_Allocator*,
                                                                          u64,
                                                                          Unk_239a418_Allocator*&);

namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, int) noexcept;
}  // namespace detail
}  // namespace diag
}  // namespace nn

struct Unk_8ecc80_Self {
    u64 _0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0x48];
    Unk_8ecd50_Ptr<Unk_8ecd50_Item> field_58;
};

// 0x71008ecc80
void Unk_8ecc80(void* a0) {
    Unk_8ecc80_Self* self = static_cast<Unk_8ecc80_Self*>(a0);
    if (self->field_58)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Allocator* allocator = self->field_8;
    self->field_58 = Unk_8ecd50_Make<Unk_8ecd50_Item>(allocator, 7, allocator);
}
