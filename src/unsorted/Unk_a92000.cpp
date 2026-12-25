// Scope: common
#include <cstring>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_bb0bd0_Allocator.h"

struct Unk_922b80_Entry {
    s32 field_0;
    s32 field_4;
    s32 field_8;
};
PKMN_SIZE_ASSERT(Unk_922b80_Entry, 0xc);

struct Unk_a92000_Entry {
    u16 field_0;
    u16 field_2;
    u16 field_4;
};

// An array of trivially copyable elements on that allocator, 0x60 bytes (16-aligned for the
// callback) (the shape of src/unsorted/Unk_131fb20_Array.h): the elements, how many there are and
// how many fit. Growing moves the elements before and after where the new one goes, so appending
// and reserving share the code.
template <class T>
class Unk_a92000_Array {
public:
    explicit Unk_a92000_Array(Unk_239a418_Allocator* allocator)
        : m_allocator(allocator), m_data(nullptr), m_size(0), m_capacity(0) {}
    ~Unk_a92000_Array() {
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
struct Unk_a92000_Fields {
    Unk_a92000_Fields(u32 count, Unk_239a418_Allocator* allocator)
        : field_60(allocator), field_a0(allocator) {
        field_a0.reserve(count);
    }

    Unk_bb0bd0_Allocator<T> field_60;
    Unk_a92000_Array<T> field_a0;
};

class Unk_23c80d0 : public Unk_239a418 {
public:
    Unk_23c80d0(u32 count, Unk_239a418_Allocator* allocator) : field_60(count, allocator) {}
    ~Unk_23c80d0() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual u32 vf10();

    Unk_a92000_Fields<Unk_a92000_Entry> field_60;
};

class Unk_23beb30 : public Unk_239a418 {
public:
    Unk_23beb30(u32 count, Unk_239a418_Allocator* allocator) : field_60(count, allocator) {}
    ~Unk_23beb30() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual u32 vf10();

    Unk_a92000_Fields<Unk_922b80_Entry> field_60;
};

class Unk_243ce10 : public Unk_239a418 {
public:
    Unk_243ce10(u32 count, Unk_239a418_Allocator* allocator) : field_60(count, allocator) {}
    ~Unk_243ce10() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual u32 vf10();

    Unk_a92000_Fields<Unk_922b80_Entry> field_60;
};

// Entries are made from the allocator the object keeps too.
template <class T, class N>
static inline T* Unk_a92000_Make(Unk_239a418_Allocator* allocator,
                                 N& count,
                                 Unk_239a418_Allocator*& entries) {
    return Unk_New().Create<T>(allocator, count, entries);
}

// 0x7100922b80
Unk_23beb30* Unk_922b80(void*,
                        Unk_239a418_Allocator* allocator,
                        u8& count,
                        Unk_239a418_Allocator*& entries) {
    return Unk_a92000_Make<Unk_23beb30>(allocator, count, entries);
}

// 0x7100a92000
Unk_23c80d0* Unk_a92000(void*,
                        Unk_239a418_Allocator* allocator,
                        u32& count,
                        Unk_239a418_Allocator*& entries) {
    return Unk_a92000_Make<Unk_23c80d0>(allocator, count, entries);
}

// 0x710145d3d0
Unk_243ce10* Unk_145d3d0(void*, void* allocator, void* count, void* entries) {
    return Unk_a92000_Make<Unk_243ce10>(static_cast<Unk_239a418_Allocator*>(allocator),
                                        *static_cast<u16*>(count),
                                        *static_cast<Unk_239a418_Allocator**>(entries));
}
