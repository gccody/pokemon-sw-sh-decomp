// Scope: common
// Classes that own an allocator for one kind of element and a list on it, made with
// room for a number of elements and filled with empty ones. Placeholder names:
// rename once the classes are known.
#include <types.h>
#include <cstdlib>
#include <functional>
#include <memory>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_59e880.h"
#include "unsorted/unk_b2b110/Unk_23d2148_Handle.h"
#include "unsorted/unk_b2b110/Unk_b6d300_Element.h"

template <class T>
using Unk_b6cc90_Owned = std::unique_ptr<T, Unk_23f4660_Deleter>;

struct Unk_b7d540_Object {
    virtual ~Unk_b7d540_Object();
};
struct Unk_b7d540_Element {
    Unk_b6cc90_Owned<Unk_b7d540_Object> field_0;
};

void Unk_b6c990(void*);
struct Unk_b7e4b0_Object {
    ~Unk_b7e4b0_Object() { Unk_b6c990(this); }
};
struct Unk_b7e4b0_Element {
    Unk_b6cc90_Owned<Unk_b7e4b0_Object> field_0;
};

struct Unk_b7c890_Element {
    u64 field_0 = 0;
    Unk_239a418_Ref<Unk_239a418> field_8;
};

// What moves each list to new storage, and what adds an element at its end.
void Unk_b6d080(void*, void*, u64, void*, u64, void*);
void Unk_b6dad0(void*, void*, u64, void*, u64, void*);
void Unk_b7c890(void*, void*, u64, Unk_b7c890_Element*, u64, void*);
void Unk_b7d540(void*, void*, u64, Unk_b7d540_Element*, u64, void*);
void Unk_b7e4b0(void*, void*, u64, Unk_b7e4b0_Element*, u64, void*);
void Unk_b6d300(void*, void*);
void Unk_b6dd50(void*, void*);
u64 Unk_b7cac0(void*, void*);
void Unk_b7d7a0(void*, void*);
void Unk_b7e710(void*, void*);
// What destroys the last two lists.
void Unk_b7d460(void*, void*);
void Unk_b7e3d0(void*, void*);

// The most elements an allocator gives, copied on its own.
struct Unk_b6cc90_Max {
    Unk_b6cc90_Max(u64 value) : field_0(value) {}
    Unk_b6cc90_Max(const Unk_b6cc90_Max& other) : field_0(other.field_0) {}
    operator u64() const { return field_0; }

    u64 field_0;
};

template <class T>
struct Unk_b6cc90_Allocator {
    explicit Unk_b6cc90_Allocator(Unk_239a418_Allocator* allocator)
        : field_0(allocator), field_8(~0ull / sizeof(T)) {}

    T* allocate(u64 n) { return static_cast<T*>(field_0->vf2(n * sizeof(T), alignof(T))); }
    void deallocate(T* p, u64 n) {
        field_0->vf3(reinterpret_cast<u64>(p), n * sizeof(T), alignof(T));
    }

    Unk_239a418_Allocator* field_0;
    Unk_b6cc90_Max field_8;
    std::function<void()> field_10;
};
PKMN_SIZE_ASSERT(Unk_b6cc90_Allocator<Unk_b6d300_Element>, 0x40);

template <class T,
          class P,
          void (*Reallocate)(void*, void*, u64, P*, u64, void*),
          class R,
          R (*Push)(void*, void*)>
struct Unk_b6cc90_List {
    Unk_b6cc90_List(const Unk_b6cc90_Allocator<T>& allocator, u64 count)
        : m_allocator(allocator), m_data(nullptr), m_size(0), m_capacity(0) {
        reserve(count);
    }
    ~Unk_b6cc90_List() {
        T* p = m_data;
        u64 n = m_size;
        while (n--) {
            p->~T();
            ++p;
        }
        if (m_capacity)
            m_allocator.deallocate(m_data, m_capacity);
    }

    void reserve(u64 n) {
        if (n != 0) {
            if (m_allocator.field_8 < n)
                abort();
            Reallocate(this, m_allocator.allocate(n), n, m_data + m_size, 0, nullptr);
        }
    }
    T& operator[](u64 i) {
        if (m_size <= i)
            abort();
        return m_data[i];
    }
    void push_back(const T& value) { Push(this, const_cast<T*>(&value)); }

    Unk_b6cc90_Allocator<T> m_allocator;
    T* m_data;
    u64 m_size;
    u64 m_capacity;
};

extern const s32 Unk_1f234c4;

class Unk_23d09b0 {
public:
    using List = Unk_b6cc90_List<Unk_b6d300_Element, void, Unk_b6d080, void, Unk_b6d300>;

    Unk_23d09b0(Unk_239a418_Allocator* allocator, u32 count, u32 a3, void* owner);
    virtual ~Unk_23d09b0();

    // One of its things, or its own for the number after them.
    Unk_23d2148_Handle Unk_At(s32 i) const {
        Unk_23d2148_Handle own = reinterpret_cast<const Unk_23d2148_Handle&>(field_10);
        if (i < field_8)
            return reinterpret_cast<const Unk_23d2148_Handle&>((*field_38)[i].field_10);
        return own;
    }

    s32 field_8;
    s32 field_c;
    Unk_239a418_Ref<Unk_239a418> field_10;
    Unk_b6cc90_Owned<Unk_b6cc90_Allocator<Unk_b6d300_Element>> field_18;
    Unk_b6cc90_Owned<List> field_38;
};
PKMN_SIZE_ASSERT(Unk_23d09b0, 0x58);
PKMN_SIZE_ASSERT(Unk_23d09b0::List, 0x60);

// 0x7100b6cc90
Unk_23d09b0::Unk_23d09b0(Unk_239a418_Allocator* allocator, u32 count, u32 a3, void* owner)
    : field_8(count),
      field_c(a3),
      field_10(static_cast<Unk_239a418_Ref<Unk_239a418>*>(owner)->m_ptr) {
    if (field_c <= 0 && field_c != Unk_1f234c4)
        field_c = 1;
    field_18 =
        Unk_59e880_MakeUnique<Unk_b6cc90_Allocator<Unk_b6d300_Element>>(allocator, allocator);
    field_38 = Unk_59e880_MakeUnique<List>(allocator, *field_18, field_8);
    Unk_b6d300_Element element;
    // takes over a copy of the reference
    element.field_10.m_ptr = Unk_239a418_Ref<Unk_239a418>(field_10).Release();
    for (u64 i = 0; field_38->m_capacity > i; ++i)
        field_38->push_back(element);
}

class Unk_23d09d0 {
public:
    using List = Unk_b6cc90_List<Unk_b6d300_Element, void, Unk_b6dad0, void, Unk_b6dd50>;

    Unk_23d09d0(Unk_239a418_Allocator* allocator, u32 count, u32 a3, void* owner);
    virtual ~Unk_23d09d0();

    s32 field_8;
    s32 field_c;
    Unk_239a418_Ref<Unk_239a418> field_10;
    Unk_b6cc90_Owned<Unk_b6cc90_Allocator<Unk_b6d300_Element>> field_18;
    Unk_b6cc90_Owned<List> field_38;
};
PKMN_SIZE_ASSERT(Unk_23d09d0, 0x58);

// 0x7100b6d6e0
Unk_23d09d0::Unk_23d09d0(Unk_239a418_Allocator* allocator, u32 count, u32 a3, void* owner)
    : field_8(count),
      field_c(a3),
      field_10(static_cast<Unk_239a418_Ref<Unk_239a418>*>(owner)->m_ptr) {
    if (field_c <= 0 && field_c != Unk_1f234c4)
        field_c = 1;
    field_18 =
        Unk_59e880_MakeUnique<Unk_b6cc90_Allocator<Unk_b6d300_Element>>(allocator, allocator);
    field_38 = Unk_59e880_MakeUnique<List>(allocator, *field_18, field_8);
    Unk_b6d300_Element element;
    // takes over a copy of the reference
    element.field_10.m_ptr = Unk_239a418_Ref<Unk_239a418>(field_10).Release();
    for (u64 i = 0; field_38->m_capacity > i; ++i)
        field_38->push_back(element);
}

class Unk_23d12e8 {
public:
    using List =
        Unk_b6cc90_List<Unk_b7c890_Element, Unk_b7c890_Element, Unk_b7c890, u64, Unk_b7cac0>;

    Unk_23d12e8(void* allocator, u32 count);
    virtual ~Unk_23d12e8();

    s32 field_8;
    Unk_b6cc90_Owned<Unk_b6cc90_Allocator<Unk_b7c890_Element>> field_10;
    Unk_b6cc90_Owned<List> field_30;
    u32 field_50;
};
PKMN_SIZE_ASSERT(Unk_23d12e8, 0x58);

// Room for one or two.
// 0x7100b7c090
Unk_23d12e8::Unk_23d12e8(void* a1, u32 count) : field_50(0) {
    field_8 = count == 1 || count == 2 ? count : 1;
    if (field_8 == 2)
        field_50 = 1;
    auto* allocator = static_cast<Unk_239a418_Allocator*>(a1);
    field_10 =
        Unk_59e880_MakeUnique<Unk_b6cc90_Allocator<Unk_b7c890_Element>>(allocator, allocator);
    field_30 = Unk_59e880_MakeUnique<List>(allocator, *field_10, field_8);
    Unk_b7c890_Element element;
    for (u64 i = 0; field_30->m_capacity > i; ++i)
        field_30->push_back(element);
}

class Unk_23d1308 {
public:
    using List =
        Unk_b6cc90_List<Unk_b7d540_Element, Unk_b7d540_Element, Unk_b7d540, void, Unk_b7d7a0>;

    Unk_23d1308(void* allocator, u32 count);
    virtual ~Unk_23d1308();

    s32 field_8;
    Unk_b6cc90_Owned<Unk_b6cc90_Allocator<Unk_b7d540_Element>> field_10;
    Unk_b6cc90_Owned<List> field_30;
    bool field_50;
};
PKMN_SIZE_ASSERT(Unk_23d1308, 0x58);

template <>
inline void Unk_23f4660_Deleter::operator()(Unk_23d1308::List* p) const {
    Unk_b7d460(const_cast<Unk_23f4660_Deleter*>(this), p);
}

// 0x7100b7ce30
Unk_23d1308::Unk_23d1308(void* a1, u32 count) : field_8(count), field_50(false) {
    auto* allocator = static_cast<Unk_239a418_Allocator*>(a1);
    field_10 =
        Unk_59e880_MakeUnique<Unk_b6cc90_Allocator<Unk_b7d540_Element>>(allocator, allocator);
    field_30 = Unk_59e880_MakeUnique<List>(allocator, *field_10, field_8);
    for (u64 i = 0; field_30->m_capacity > i; ++i)
        field_30->push_back(Unk_b7d540_Element());
}

class Unk_23d1328 {
public:
    using List =
        Unk_b6cc90_List<Unk_b7e4b0_Element, Unk_b7e4b0_Element, Unk_b7e4b0, void, Unk_b7e710>;

    Unk_23d1328(void* allocator, void* owner, u32 a3, u32 count);
    virtual ~Unk_23d1328();

    Unk_239a418_Ref<Unk_239a418> field_8;
    s32 field_10;
    s32 field_14;
    Unk_b6cc90_Owned<Unk_b6cc90_Allocator<Unk_b7e4b0_Element>> field_18;
    Unk_b6cc90_Owned<List> field_38;
    bool field_58;
};
PKMN_SIZE_ASSERT(Unk_23d1328, 0x60);

template <>
inline void Unk_23f4660_Deleter::operator()(Unk_23d1328::List* p) const {
    Unk_b7e3d0(const_cast<Unk_23f4660_Deleter*>(this), p);
}

// 0x7100b7db30
Unk_23d1328::Unk_23d1328(void* a1, void* owner, u32 a3, u32 count)
    : field_8(static_cast<Unk_239a418_Ref<Unk_239a418>*>(owner)->m_ptr),
      field_10(a3),
      field_14(count),
      field_58(false) {
    auto* allocator = static_cast<Unk_239a418_Allocator*>(a1);
    field_18 =
        Unk_59e880_MakeUnique<Unk_b6cc90_Allocator<Unk_b7e4b0_Element>>(allocator, allocator);
    field_38 = Unk_59e880_MakeUnique<List>(allocator, *field_18, field_14);
    for (u64 i = 0; field_38->m_capacity > i; ++i)
        field_38->push_back(Unk_b7e4b0_Element());
}

struct Unk_b60780_Self;
void Unk_b60780(Unk_b60780_Self* self, bool start, const Unk_23d2148_Handle& handle, u32 value);
class Unk_23d08c0 : public Unk_239a418 {};
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);
class Unk_27d85b8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x10];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_27d85b8, field_70, 0x70);

static inline Unk_239a418_Ref<Unk_23d08c0> Unk_b7de60_LockOwner(Unk_239a418_Handle* handle) {
    return handle != nullptr ? Unk_Lock<Unk_23d08c0>(handle) : Unk_239a418_Ref<Unk_23d08c0>();
}
static inline void Unk_b7de60_Tell(Unk_23d08c0* p, Unk_23d2148_Handle h, u32 value) {
    Unk_b60780(reinterpret_cast<Unk_b60780_Self*>(p), false, Unk_23d2148_Handle(h.Get()), value);
}

// Has the owner let go of all that the elements have.
// 0x7100b7de60
Unk_23d1328::~Unk_23d1328() {
    const Unk_23d2148_Handle& owner = reinterpret_cast<const Unk_23d2148_Handle&>(field_8);
    if (Unk_23d2148_IsAlive(owner)) {
        for (s32 i = 0; i < field_14; ++i) {
            const Unk_23d09b0* element =
                reinterpret_cast<const Unk_23d09b0*>((*field_38)[i].field_0.get());
            for (s32 j = 0; j < element->field_8; ++j) {
                Unk_23d2148_Handle handle = element->Unk_At(j);
                if (Unk_23d2148_IsAlive(handle))
                    Unk_b7de60_Tell(Unk_b7de60_LockOwner(owner.Get()).Get(),
                                    Unk_23d2148_Handle(handle.Get()),
                                    Unk_23d2148_LockIn<Unk_27d85b8>(handle).Get()->field_70);
            }
        }
    }
}
