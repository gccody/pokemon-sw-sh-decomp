#pragma once
// gflib3's per-thread stack of allocators, and what allocates with one current:
// a container allocator and a unique_ptr maker (src/unsorted/Unk_23c4ef0.h,
// src/unsorted/Unk_81c630.cpp). Placeholder names: rename once the classes are
// known.
#include <cstdlib>
#include <memory>
#include <unordered_map>
#include <utility>
#include <vector>

#include <nn/os.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"

// The per-thread stack of allocators (gflib3; 0x71005cf910 initialises one):
// an allocator's construct pushes it for the time of the constructor.
struct Unk_2771620_Stack {
    Unk_239a418_Allocator* field_0[16];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_2771620_Stack, field_80, 0x80);

// The TLS slot that holds the current thread's stack.
extern nn::os::TlsSlot Unk_2771620;

// The allocator on top of this thread's stack: null when the thread has no
// stack or it's empty (what the objects' constructors take, where
// Unk_2771620_Current falls back to the default heap).
inline Unk_239a418_Allocator* Unk_2771620_Top() {
    Unk_2771620_Stack* stack =
        reinterpret_cast<Unk_2771620_Stack*>(nn::os::GetTlsValue(Unk_2771620));
    if (stack == nullptr || stack->field_80 == 0)
        return nullptr;
    return stack->field_0[stack->field_80 - 1];
}

// The constructor of the reference-counted objects' root
// (src/gflib3/Unk_239a418.h).
inline Unk_236d378::Unk_236d378()
    : field_10(0), field_18(0), field_20(0), field_28(0), field_30(0), field_38(0), field_40(0) {
    field_8 = Unk_2771620_Top();
}

// Makes an allocator the current one while it's alive.
class Unk_2771620_Scope {
public:
    explicit Unk_2771620_Scope(Unk_239a418_Allocator* allocator)
        : m_stack(reinterpret_cast<Unk_2771620_Stack*>(nn::os::GetTlsValue(Unk_2771620))) {
        // Written like an assertion: the order of the branch's two ways decides
        // where some functions' blocks go (the message channels' vf8).
        if (!(m_stack->field_80 < 16))
            abort();
        m_stack->field_0[m_stack->field_80] = allocator;
        m_stack->field_80++;
    }
    ~Unk_2771620_Scope() { m_stack->field_80--; }

private:
    Unk_2771620_Stack* m_stack;
};

// The default heap (src/gflib3/Unk_65d670.cpp: declared there as returning
// its heap class, the same object).
Unk_239a418_Allocator* Unk_65d700();

// The allocator current on this thread: the top of its stack, or the
// default heap when there is none.
inline Unk_239a418_Allocator* Unk_2771620_Current() {
    Unk_2771620_Stack* stack =
        reinterpret_cast<Unk_2771620_Stack*>(nn::os::GetTlsValue(Unk_2771620));
    if (stack != nullptr && stack->field_80 != 0) {
        if (Unk_239a418_Allocator* allocator = stack->field_0[stack->field_80 - 1])
            return allocator;
    }
    return Unk_65d700();
}

// Whether a container of T frees its memory as a pointer, not as an integer. The code differs only
// where the memory's address is used again in a function that also allocates (0x7100c67e40 needs
// the pointer, 0x7100e51f10 the integer).
template <class T>
struct Unk_2771620_FreesPointer : std::false_type {};

// A container allocator, 0x18 bytes: allocates through slot 2 of its
// allocator (slot 23 when that fails), frees through slot 3 and constructs
// with the allocator current. It has a destroy of its own: 0x7100655850, one
// that isn't inlined, takes the allocator and the element. Made without one, it takes the current
// one (the demo commands' maps, src/demo/Unk_bc27d0.cpp).
template <class T>
class Unk_2771620_Allocator {
public:
    using value_type = T;
    using propagate_on_container_move_assignment = std::true_type;
    // An assigned vector frees its memory first when the allocators differ (0x7100a6f990).
    using propagate_on_container_copy_assignment = std::true_type;

    Unk_2771620_Allocator() : field_0(Unk_2771620_Current()), field_8(0), field_10(0) {}
    explicit Unk_2771620_Allocator(Unk_239a418_Allocator* allocator)
        : field_0(allocator), field_8(0), field_10(0) {}
    template <class U>
    Unk_2771620_Allocator(const Unk_2771620_Allocator<U>& other)
        : field_0(other.field_0), field_8(other.field_8), field_10(other.field_10) {}

    // Assigning takes the other's allocator only (0x7100b191f0 empties a vector with one).
    // So does copying, with its last two members new (the vector's constructor 0x7100abe1e0).
    Unk_2771620_Allocator(const Unk_2771620_Allocator& other)
        : field_0(other.field_0), field_8(0), field_10(0) {}
    Unk_2771620_Allocator& operator=(const Unk_2771620_Allocator& other) {
        field_0 = other.field_0;
        return *this;
    }

    // A copied container has the other's allocator, and its last two members new.
    Unk_2771620_Allocator select_on_container_copy_construction() const {
        return Unk_2771620_Allocator(field_0);
    }

    T* allocate(size_t n) {
        void* p = field_0->vf2(n * sizeof(T), alignof(T));
        if (p == nullptr)
            field_0->vf23();
        return static_cast<T*>(p);
    }
    void deallocate(T* p, size_t n) {
        if (Unk_2771620_FreesPointer<T>::value)
            field_0->Unk_Free(p, n * sizeof(T), alignof(T));
        else
            field_0->vf3(reinterpret_cast<u64>(p), n * sizeof(T), alignof(T));
    }
    template <class U, class... Args>
    void construct(U* p, Args&&... args) {
        Unk_2771620_Scope scope(field_0);
        ::new (static_cast<void*>(p)) U(std::forward<Args>(args)...);
    }
    template <class U>
    void destroy(U* p) {
        p->~U();
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u32 field_10;
};

template <class T, class U>
bool operator==(const Unk_2771620_Allocator<T>& a, const Unk_2771620_Allocator<U>& b) {
    return a.field_0 == b.field_0;
}
template <class T, class U>
bool operator!=(const Unk_2771620_Allocator<T>& a, const Unk_2771620_Allocator<U>& b) {
    return !(a == b);
}

// gflib3's array: a vector whose memory comes from the current allocator.
template <class T>
class Unk_2771620_Array : public std::vector<T, Unk_2771620_Allocator<T>> {};

// Allocates a T from `allocator` and constructs it with the allocator current.
template <class T, class... Args>
std::unique_ptr<T, Unk_23f4660_Deleter> Unk_2771620_MakeUnique(Unk_239a418_Allocator* allocator,
                                                               Args&&... args) {
    void* p = allocator->vf2(sizeof(T), alignof(T));
    T* object;
    {
        Unk_2771620_Scope scope(allocator);
        object = ::new (p) T(std::forward<Args>(args)...);
    }
    return std::unique_ptr<T, Unk_23f4660_Deleter>(
        object, Unk_23f4660_Deleter{allocator, sizeof(T), alignof(T)});
}

// An unordered_map whose memory comes from the allocator.
template <class K, class T>
using Unk_2771620_Map = std::unordered_map<K,
                                           T,
                                           std::hash<K>,
                                           std::equal_to<K>,
                                           Unk_2771620_Allocator<std::pair<const K, T>>>;
