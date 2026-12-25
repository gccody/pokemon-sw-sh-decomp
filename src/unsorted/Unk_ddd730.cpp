// Scope: common
// The constructor of a class on gflib3's object (vtable 0x71023f0930, its destructor in
// lifted/Unk_ddd8e0.cpp): two arrays (boost::container::vector's layout), of references and of
// 0x18-byte values, with room for 100 each from the start. Placeholder names: rename once the
// class is known.
#include <cstring>
#include <functional>

#include <types.h>

#include "gflib3/Unk_239a418.h"

// An allocator with the largest count it allocates and a callable (as Unk_2435e88_Allocator,
// src/unsorted/Unk_13e3050.cpp).
template <class T>
struct Unk_23f0920_Allocator {
    explicit Unk_23f0920_Allocator(Unk_239a418_Allocator* allocator)
        : field_0(allocator), field_8(~0ull / sizeof(T)) {}

    T* Allocate(u64 count) { return static_cast<T*>(field_0->vf2(count * sizeof(T), alignof(T))); }
    void Deallocate(T* p, u64 count) {
        field_0->vf3(reinterpret_cast<u64>(p), count * sizeof(T), alignof(T));
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    std::function<void()> field_10;
};
static_assert(sizeof(Unk_23f0920_Allocator<u64>) == 0x40, "Unk_23f0920_Allocator");

// 0x7100dde580: moves an array of references into a new buffer, with others inserted.
struct Unk_dde580_Element;
void Unk_dde580(void* array,
                void* buffer,
                u64 capacity,
                Unk_dde580_Element* position,
                u64 count,
                void* values);

template <class T>
struct Unk_23f0920_Array {
    Unk_23f0920_Array(Unk_239a418_Allocator* allocator, u64 capacity)
        : field_0(allocator), field_40(nullptr), field_48(0), field_50(0) {
        if (capacity > field_50)
            Move(field_0.Allocate(capacity), capacity, field_40 + field_48);
    }

    // Moves the array into a new buffer, where a gap would be made at `position`.
    void Move(T* buffer, u64 capacity, T* position);

    static T* Copy(T* first, T* last, T* to) {
        size_t size = reinterpret_cast<u8*>(last) - reinterpret_cast<u8*>(first);
        if (size != 0) {
            std::memmove(to, first, size);
            to = reinterpret_cast<T*>(reinterpret_cast<u8*>(to) + size);
        }
        return to;
    }

    Unk_23f0920_Allocator<T> field_0;
    T* field_40;
    u64 field_48;  // its size
    u64 field_50;  // its capacity
};

template <>
inline void Unk_23f0920_Array<Unk_239a418_Ref<Unk_239a418>>::Move(
    Unk_239a418_Ref<Unk_239a418>* buffer,
    u64 capacity,
    Unk_239a418_Ref<Unk_239a418>* position) {
    Unk_dde580(this, buffer, capacity, reinterpret_cast<Unk_dde580_Element*>(position), 0, nullptr);
}

template <class T>
inline void Unk_23f0920_Array<T>::Move(T* buffer, u64 capacity, T* position) {
    T* end = buffer;
    if (T* old = field_40) {
        end = Copy(old, position, end);
        end = Copy(position, old + field_48, end);
        u64 old_capacity = field_50;
        field_0.Deallocate(field_40, old_capacity);
    }
    field_40 = buffer;
    field_48 = end - buffer;
    field_50 = capacity;
}

struct Unk_23f0920_Value {
    u64 field_0[3];
};

class Unk_23f0920 : public Unk_239a418 {
public:
    explicit Unk_23f0920(void* heap);
    ~Unk_23f0920() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();

    Unk_23f0920_Allocator<Unk_239a418_Ref<Unk_239a418>> field_60;
    alignas(16) Unk_23f0920_Array<Unk_239a418_Ref<Unk_239a418>> field_a0;
    alignas(16) Unk_23f0920_Allocator<Unk_23f0920_Value> field_100;
    Unk_23f0920_Array<Unk_23f0920_Value> field_140;
};
PKMN_OFFSET_ASSERT(Unk_23f0920, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f0920, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f0920, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23f0920, field_140, 0x140);
PKMN_SIZE_ASSERT(Unk_23f0920, 0x1a0);

// 0x7100ddd730
Unk_23f0920::Unk_23f0920(void* heap)
    : field_60(static_cast<Unk_239a418_Allocator*>(heap)),
      field_a0(static_cast<Unk_239a418_Allocator*>(heap), 100),
      field_100(static_cast<Unk_239a418_Allocator*>(heap)),
      field_140(static_cast<Unk_239a418_Allocator*>(heap), 100) {}
