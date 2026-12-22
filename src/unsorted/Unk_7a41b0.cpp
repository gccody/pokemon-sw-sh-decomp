// Scope: common
// Makers of the objects that hold an array of entries, with room for as many as
// asked for (Unk_23d3490 is another one, in game/comp_organize): the classes are
// alike, and two of them have several makers with the same code.
// Placeholder names.
#include <cstring>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_bb0bd0_Allocator.h"

namespace {

// The entries: a number and a flag (0x71012b5560 appends them), or an object and
// a flag.
struct Unk_7a41b0_Entry {
    s32 field_0;
    bool field_4;
};
PKMN_SIZE_ASSERT(Unk_7a41b0_Entry, 0x8);

struct Unk_c320b0_Entry {
    void* field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_c320b0_Entry, 0x10);

// The array of Unk_bb0bd0.h, with two differences in how it moves its elements to
// new storage: the first part goes by its count, and the pointer to the old
// storage is read after the allocator's function.
template <class T>
struct Unk_7a41b0_Array {
    explicit Unk_7a41b0_Array(Unk_239a418_Allocator* allocator)
        : m_allocator(allocator), m_data(nullptr), m_size(0), m_capacity(0) {}

    static T* Move(T* first, u64 n, T* out) {
        if (n) {
            std::memmove(out, first, n * sizeof(T));
            out += n;
        }
        return out;
    }

    static void Free(Unk_bb0bd0_Allocator<T>& allocator, T* const& p, u64 n) {
        allocator.field_0->vf3(reinterpret_cast<u64>(p), n * sizeof(T), alignof(T));
    }

    void reserve(u64 n) {
        if (n > m_capacity) {
            T* p = m_allocator.allocate(n);
            T* out = p;
            if (T* old = m_data) {
                T* pos = old + m_size;
                out = Move(old, m_size, out);
                out = Move(pos, old + m_size - pos, out);
                Free(m_allocator, m_data, m_capacity);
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
struct Unk_7a41b0_Fields {
    Unk_7a41b0_Fields(u32 count, Unk_239a418_Allocator* allocator)
        : field_60(allocator), field_a0(allocator) {
        field_a0.reserve(count);
    }

    Unk_bb0bd0_Allocator<T> field_60;
    Unk_7a41b0_Array<T> field_a0;
};
PKMN_SIZE_ASSERT(Unk_7a41b0_Fields<Unk_7a41b0_Entry>, 0xa0);

}  // namespace

class Unk_23a8d48 : public Unk_239a418 {
public:
    Unk_23a8d48(u32 count, Unk_239a418_Allocator* allocator) : field_60(count, allocator) {}
    ~Unk_23a8d48() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual u32 vf10();

    Unk_7a41b0_Fields<Unk_7a41b0_Entry> field_60;
};

class Unk_23c8000 : public Unk_239a418 {
public:
    Unk_23c8000(u32 count, Unk_239a418_Allocator* allocator) : field_60(count, allocator) {}
    ~Unk_23c8000() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual u32 vf10();

    Unk_7a41b0_Fields<Unk_7a41b0_Entry> field_60;
};

class Unk_23da768 : public Unk_239a418 {
public:
    Unk_23da768(u32 count, Unk_239a418_Allocator* allocator) : field_60(count, allocator) {}
    ~Unk_23da768() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual u32 vf10();

    Unk_7a41b0_Fields<Unk_c320b0_Entry> field_60;
};

class Unk_23f9178 : public Unk_239a418 {
public:
    Unk_23f9178(u32 count, Unk_239a418_Allocator* allocator) : field_60(count, allocator) {}
    ~Unk_23f9178() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual u32 vf10();

    Unk_7a41b0_Fields<Unk_c320b0_Entry> field_60;
};

class Unk_242fc60 : public Unk_239a418 {
public:
    Unk_242fc60(u32 count, Unk_239a418_Allocator* allocator) : field_60(count, allocator) {}
    ~Unk_242fc60() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual u32 vf10();

    Unk_7a41b0_Fields<Unk_c320b0_Entry> field_60;
};

class Unk_24483f0 : public Unk_239a418 {
public:
    Unk_24483f0(u32 count, Unk_239a418_Allocator* allocator) : field_60(count, allocator) {}
    ~Unk_24483f0() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual u32 vf10();

    Unk_7a41b0_Fields<Unk_7a41b0_Entry> field_60;
};

// Entries are made from the allocator the object keeps too.
template <class T, class N>
static inline T* Unk_7a41b0_Make(Unk_239a418_Allocator* allocator,
                                 N& count,
                                 Unk_239a418_Allocator*& entries) {
    return Unk_New().Create<T>(allocator, count, entries);
}

// 0x71007a41b0
Unk_23a8d48* Unk_7a41b0(void*,
                        Unk_239a418_Allocator* allocator,
                        u32& count,
                        Unk_239a418_Allocator*& entries) {
    return Unk_7a41b0_Make<Unk_23a8d48>(allocator, count, entries);
}

// 0x7100a73170
Unk_23a8d48* Unk_a73170(void*,
                        Unk_239a418_Allocator* allocator,
                        u32& count,
                        Unk_239a418_Allocator*& entries) {
    return Unk_7a41b0_Make<Unk_23a8d48>(allocator, count, entries);
}

// 0x7100a913e0
Unk_23c8000* Unk_a913e0(void*,
                        Unk_239a418_Allocator* allocator,
                        u32& count,
                        Unk_239a418_Allocator*& entries) {
    return Unk_7a41b0_Make<Unk_23c8000>(allocator, count, entries);
}

// 0x7100ab4670
Unk_23c8000* Unk_ab4670(void*,
                        Unk_239a418_Allocator* allocator,
                        u32& count,
                        Unk_239a418_Allocator*& entries) {
    return Unk_7a41b0_Make<Unk_23c8000>(allocator, count, entries);
}

// 0x7100c320b0
Unk_23da768* Unk_c320b0(void*,
                        Unk_239a418_Allocator* allocator,
                        u32& count,
                        Unk_239a418_Allocator*& entries) {
    return Unk_7a41b0_Make<Unk_23da768>(allocator, count, entries);
}

// 0x7100ef6d00
Unk_23f9178* Unk_ef6d00(void*,
                        Unk_239a418_Allocator* allocator,
                        u32& count,
                        Unk_239a418_Allocator*& entries) {
    return Unk_7a41b0_Make<Unk_23f9178>(allocator, count, entries);
}

// 0x7100f718a0
Unk_23c8000* Unk_f718a0(void*,
                        Unk_239a418_Allocator* allocator,
                        u32& count,
                        Unk_239a418_Allocator*& entries) {
    return Unk_7a41b0_Make<Unk_23c8000>(allocator, count, entries);
}

// 0x71012586f0
Unk_23a8d48* Unk_12586f0(void*,
                         Unk_239a418_Allocator* allocator,
                         u32& count,
                         Unk_239a418_Allocator*& entries) {
    return Unk_7a41b0_Make<Unk_23a8d48>(allocator, count, entries);
}

// 0x71012b7860
Unk_23a8d48* Unk_12b7860(void*,
                         Unk_239a418_Allocator* allocator,
                         u32& count,
                         Unk_239a418_Allocator*& entries) {
    return Unk_7a41b0_Make<Unk_23a8d48>(allocator, count, entries);
}

// 0x710131f950
Unk_242fc60* Unk_131f950(void*,
                         Unk_239a418_Allocator* allocator,
                         u32& count,
                         Unk_239a418_Allocator*& entries) {
    return Unk_7a41b0_Make<Unk_242fc60>(allocator, count, entries);
}

// 0x710141ec20
Unk_23a8d48* Unk_141ec20(void*,
                         Unk_239a418_Allocator* allocator,
                         u16& count,
                         Unk_239a418_Allocator*& entries) {
    return Unk_7a41b0_Make<Unk_23a8d48>(allocator, count, entries);
}

// 0x710143d090
Unk_23c8000* Unk_143d090(void*,
                         Unk_239a418_Allocator* allocator,
                         u32& count,
                         Unk_239a418_Allocator*& entries) {
    return Unk_7a41b0_Make<Unk_23c8000>(allocator, count, entries);
}

// 0x710149f4e0
Unk_23a8d48* Unk_149f4e0(void*,
                         Unk_239a418_Allocator* allocator,
                         u32& count,
                         Unk_239a418_Allocator*& entries) {
    return Unk_7a41b0_Make<Unk_23a8d48>(allocator, count, entries);
}

// 0x71014a56a0
Unk_23c8000* Unk_14a56a0(void*,
                         Unk_239a418_Allocator* allocator,
                         u32& count,
                         Unk_239a418_Allocator*& entries) {
    return Unk_7a41b0_Make<Unk_23c8000>(allocator, count, entries);
}

// 0x710152f130
Unk_24483f0* Unk_152f130(void*,
                         Unk_239a418_Allocator* allocator,
                         u32& count,
                         Unk_239a418_Allocator*& entries) {
    return Unk_7a41b0_Make<Unk_24483f0>(allocator, count, entries);
}
