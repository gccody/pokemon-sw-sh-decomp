// Scope: common
// Instances of a vector of 0x140-byte items, four optional values each, on
// the allocator stack's allocator. Placeholder names: rename once the class
// is known.
#include <types.h>

#include <vector>

#include "unsorted/Unk_2771620.h"

// A value or none.
template <class T>
class Unk_e4afa0_Optional {
public:
    Unk_e4afa0_Optional() : field_0(false) {}
    Unk_e4afa0_Optional(const Unk_e4afa0_Optional& other) : field_0(false) {
        if (other.field_0)
            Unk_Set(*other.Unk_Get());
    }
    ~Unk_e4afa0_Optional() {
        if (field_0) {
            Unk_Get()->~T();
            field_0 = false;
        }
    }
    void Unk_Set(const T& value) {
        new (Unk_Get()) T(value);
        field_0 = true;
    }
    T* Unk_Get() { return reinterpret_cast<T*>(&field_8); }
    const T* Unk_Get() const { return reinterpret_cast<const T*>(&field_8); }

    bool field_0;
    typename std::aligned_storage<sizeof(T), alignof(T)>::type field_8;
};
struct alignas(16) Unk_e4afa0_A {
    u8 field_0[0xa0];
};
struct Unk_e4afa0_B {
    u32 field_0[0x13];
};
struct Unk_e4afa0_C {
    u32 field_0[2];
};
struct Unk_e4afa0_D {
    u64 field_0;
    u64 field_8[4];
};
struct Unk_e4afa0_Item {
    Unk_e4afa0_Item(const Unk_e4afa0_Item&) = default;
    Unk_e4afa0_Item(Unk_e4afa0_Item&& other) {
        if (other.field_110.field_0)
            field_110.Unk_Set(*other.field_110.Unk_Get());
        if (other.field_100.field_0)
            field_100.Unk_Set(*other.field_100.Unk_Get());
        if (other.field_b0.field_0)
            field_b0.Unk_Set(*other.field_b0.Unk_Get());
        if (other.field_0.field_0)
            field_0.Unk_Set(*other.field_0.Unk_Get());
    }

    Unk_e4afa0_Optional<Unk_e4afa0_A> field_0;
    Unk_e4afa0_Optional<Unk_e4afa0_B> field_b0;
    Unk_e4afa0_Optional<Unk_e4afa0_C> field_100;
    Unk_e4afa0_Optional<Unk_e4afa0_D> field_110;
};
PKMN_OFFSET_ASSERT(Unk_e4afa0_Item, field_100, 0x100);
PKMN_SIZE_ASSERT(Unk_e4afa0_Item, 0x140);
using Unk_e4afa0_Vector = std::vector<Unk_e4afa0_Item, Unk_2771620_Allocator<Unk_e4afa0_Item>>;

// 0x7100e4afa0
template void Unk_e4afa0_Vector::reserve(size_t);
// 0x7100e53140
template void Unk_e4afa0_Vector::__swap_out_circular_buffer(
    std::__split_buffer<Unk_e4afa0_Item, Unk_2771620_Allocator<Unk_e4afa0_Item>&>&);
// 0x7100e565f0
template void Unk_e4afa0_Vector::__push_back_slow_path<const Unk_e4afa0_Item&>(
    const Unk_e4afa0_Item&);
// 0x71010fa280
template void Unk_e4afa0_Vector::__push_back_slow_path<Unk_e4afa0_Item>(Unk_e4afa0_Item&&);
