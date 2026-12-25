// Scope: common
#include <cstring>
#include <memory>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_bb0bd0_Allocator.h"

struct Unk_8ecd50_Entry {
    u64 field_0[5];
};

// An array of trivially copyable elements on that allocator, 0x60 bytes (16-aligned for the
// callback) (the shape of src/unsorted/Unk_131fb20_Array.h): the elements, how many there are and
// how many fit. Growing moves the elements before and after where the new one goes, so appending
// and reserving share the code.
template <class T>
class Unk_8ecd50_Array {
public:
    explicit Unk_8ecd50_Array(Unk_239a418_Allocator* allocator)
        : m_allocator(allocator), m_data(nullptr), m_size(0), m_capacity(0) {}
    ~Unk_8ecd50_Array() {
        if (m_capacity)
            m_allocator.deallocate(m_data, m_capacity);
    }

    // Moves [first, last) to `out` (the two may overlap): the end of where
    // they went.
    static T* Unk_Move(T* first, T* last, T* out) {
        if (const u64 n = reinterpret_cast<u8*>(last) - reinterpret_cast<u8*>(first)) {
            std::memmove(out, first, n);
            out = reinterpret_cast<T*>(reinterpret_cast<u8*>(out) + n);
        }
        return out;
    }

    T* begin() { return m_data; }
    T* end() { return m_data + m_size; }
    T& operator[](u64 index) { return m_data[index]; }

    // Room for `n` elements: an insertion of none at the end.
    void reserve(u64 n) {
        if (n > m_capacity) {
            T* p = m_allocator.allocate(n);
            Unk_MoveTo(p, n, end());
        }
    }

    // Moves the elements to `start`, with room for `capacity`: the ones before
    // `pos`, then the ones from it.
    void Unk_MoveTo(T* start, u64 capacity, T* pos) {
        T* finish = start;
        T* const old = m_data;
        if (old) {
            finish = Unk_Move(old, pos, finish);
            finish = Unk_Move(pos, old + m_size, finish);
            // the size is read before the allocator and the storage after it
            u64 size = m_capacity * sizeof(T);
            m_allocator.field_0->vf3(reinterpret_cast<u64>(m_data), size, alignof(T));
        }
        m_data = start;
        m_size = finish - start;
        m_capacity = capacity;
    }

    Unk_bb0bd0_Allocator<T> m_allocator;
    T* m_data;
    u64 m_size;
    u64 m_capacity;
};

// What the classes have in common.
template <class T>
struct Unk_8ecd50_Fields {
    Unk_8ecd50_Fields(u32 count, Unk_239a418_Allocator* allocator)
        : field_60(allocator), field_a0(allocator) {
        field_a0.reserve(count);
    }

    Unk_bb0bd0_Allocator<T> field_60;
    Unk_8ecd50_Array<T> field_a0;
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
