// Scope: common
//
// The constructor of a class of its own instance (vtable 0x710240c9d8, src/gflib3/families/
// Unk_7c20.cpp): a list of 0x18-byte values with room for 32 from the start (0x71010613f0).
// Placeholder names: rename once the class is known.
#include <cstring>
#include <functional>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

// An allocator with the largest count it allocates and a callable, and the list, as
// src/unsorted/Unk_ddd730.cpp has them.
template <class T>
struct Unk_10613f0_Allocator {
    explicit Unk_10613f0_Allocator(Unk_239a418_Allocator* allocator)
        : field_0(allocator), field_8(~0ull / sizeof(T)) {}

    T* Allocate(u64 count) { return static_cast<T*>(field_0->vf2(count * sizeof(T), alignof(T))); }
    void Deallocate(T* const& p, u64 count) {
        field_0->vf3(reinterpret_cast<u64>(p), count * sizeof(T), alignof(T));
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    std::function<void()> field_10;
};

struct Unk_10613f0_Value {
    u32 field_0[6];
};

struct Unk_10613f0_List {
    using T = Unk_10613f0_Value;

    Unk_10613f0_List(Unk_239a418_Allocator* allocator, u64 capacity)
        : field_0(allocator), field_40(nullptr), field_48(0), field_50(0) {
        if (capacity > field_50)
            Move(field_0.Allocate(capacity), capacity, field_40 + field_48);
    }

    void Move(T* buffer, u64 capacity, T* position) {
        T* end = buffer;
        if (T* old = field_40) {
            end = Copy(old, position, end);
            end = Copy(position, old + field_48, end);
            field_0.Deallocate(field_40, field_50);
        }
        field_40 = buffer;
        field_48 = end - buffer;
        field_50 = capacity;
    }

    static T* Copy(T* first, T* last, T* to) {
        const size_t size = reinterpret_cast<u8*>(last) - reinterpret_cast<u8*>(first);
        if (size != 0) {
            std::memmove(to, first, size);
            to = reinterpret_cast<T*>(reinterpret_cast<u8*>(to) + size);
        }
        return to;
    }

    Unk_10613f0_Allocator<T> field_0;
    T* field_40;
    u64 field_48;  // its size
    u64 field_50;  // its capacity
};

// Set once the class has had an instance.
extern bool Unk_27e3b2e;

class Unk_240c9d8_Interface {
public:
    virtual void vf2();
    virtual void vf3();
};
class Unk_240c9d8_Base : public Unk_236d378 {
public:
    Unk_240c9d8_Base() { Unk_27e3b2e = true; }
    virtual void vf2();
    virtual void vf3();
};
class Unk_240c9d8 : public Unk_240c9d8_Base, public Unk_240c9d8_Interface {
public:
    explicit Unk_240c9d8(Unk_239a418_Allocator* allocator);
    ~Unk_240c9d8() override;
    void vf2() override;
    void vf3() override;

    Unk_10613f0_Allocator<Unk_10613f0_Value> field_50;
    Unk_10613f0_List field_90;
};
PKMN_OFFSET_ASSERT(Unk_240c9d8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_240c9d8, field_90, 0x90);

// 0x71010613f0
Unk_240c9d8::Unk_240c9d8(Unk_239a418_Allocator* allocator)
    : field_50(allocator), field_90(allocator, 32) {}
