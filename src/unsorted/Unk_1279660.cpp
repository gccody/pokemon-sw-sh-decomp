// Scope: common
#include <cstring>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_bb0bd0_Allocator.h"

struct Unk_1279660_Entry {
    void* field_0;
    u64 field_8;
};

// The array of Unk_bb0bd0.h, with two differences in how it moves its elements to
// new storage: the first part goes by its count, and the pointer to the old
// storage is read after the allocator's function.
template <class T>
struct Unk_1279660_Array {
    explicit Unk_1279660_Array(Unk_239a418_Allocator* allocator)
        : m_allocator(allocator), m_data(nullptr), m_size(0), m_capacity(0) {}

    static T* Unk_Move(T* first, u64 n, T* out) {
        if (n) {
            std::memmove(out, first, n * sizeof(T));
            out += n;
        }
        return out;
    }

    static void Unk_Free(Unk_bb0bd0_Allocator<T>& allocator, T* const& p, u64 n) {
        allocator.field_0->vf3(reinterpret_cast<u64>(p), n * sizeof(T), alignof(T));
    }

    void reserve(u64 n) {
        if (n > m_capacity) {
            T* p = m_allocator.allocate(n);
            T* out = p;
            if (T* old = m_data) {
                T* pos = old + m_size;
                out = Unk_Move(old, m_size, out);
                out = Unk_Move(pos, old + m_size - pos, out);
                Unk_Free(m_allocator, m_data, m_capacity);
            }
            m_data = p;
            m_size = out - p;
            m_capacity = n;
        }
    }

    Unk_bb0bd0_Allocator<T> m_allocator;
    T* m_data;
    u64 m_size;
    u64 m_capacity;
};

// What the classes have in common.
template <class T>
struct Unk_1279660_Fields {
    Unk_1279660_Fields(u64 count, Unk_239a418_Allocator* allocator)
        : field_60(allocator), field_a0(allocator) {
        field_a0.reserve(static_cast<u32>(count));
    }

    Unk_bb0bd0_Allocator<T> field_60;
    Unk_1279660_Array<T> field_a0;
};

class Unk_2429528 : public Unk_239a418 {
public:
    Unk_2429528(u64 count, Unk_239a418_Allocator* allocator) : field_60(count, allocator) {}
    ~Unk_2429528() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual u32 vf10();

    Unk_1279660_Fields<Unk_1279660_Entry> field_60;
};

// Entries are made from the allocator the object keeps too.
template <class T, class N>
static inline T* Unk_1279660_Make(Unk_239a418_Allocator* allocator,
                                  N& count,
                                  Unk_239a418_Allocator*& entries) {
    return Unk_New().Create<T>(allocator, count, entries);
}

// 0x7101279660
Unk_2429528* Unk_1279660(void*,
                         Unk_239a418_Allocator* allocator,
                         u64& count,
                         Unk_239a418_Allocator*& entries) {
    return Unk_1279660_Make<Unk_2429528>(allocator, count, entries);
}
