// Scope: common
// Vectors of an object with two callables and a reference to an object that
// knows it (as src/unsorted/Unk_236d3d8.h's), on Unk_2771620's allocator:
// `resize` and what it calls.
#include <vector>

#include <types.h>

#include "gflib3/Unk_5e2bc0.h"
#include "unsorted/Unk_2771620.h"

// A callable (src/unsorted/Unk_23d4470.h's) that is copied: slot +0x10 of what
// it holds copies the storage.
class Unk_14b18e0_Callable {
public:
    Unk_14b18e0_Callable() = default;
    Unk_14b18e0_Callable(const Unk_14b18e0_Callable& other) : field_0() {
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
    }
    ~Unk_14b18e0_Callable() {
        if (void (*manager)(void*) = field_0.field_8) {
            field_0 = Unk_Calls();
            manager(field_20);
        }
    }

    struct Unk_Calls {
        Unk_Calls() : field_0(nullptr), field_8(nullptr), field_10(nullptr), field_18(nullptr) {}
        void* field_0;
        void (*field_8)(void*);
        void (*field_10)(const void*, void*);
        void* field_18;
    };
    Unk_Calls field_0;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_14b18e0_Callable, 0x80);

// vtable 0x710236d4d8.
class Unk_236d4d8 {
public:
    virtual void vf0();
    virtual void vf1();

    Unk_236d4d8() = default;
    Unk_236d4d8(const Unk_236d4d8& other) = default;
    ~Unk_236d4d8() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.m_ptr, this);
        Unk_239a418* object = field_8.m_ptr;
        field_8.m_ptr = nullptr;
        if (object)
            static_cast<Unk_239a458*>(object)->vf5();
    }

    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_14b18e0_Callable field_10;
    Unk_14b18e0_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_236d4d8, 0x110);

// vtable 0x710236d4b8, with Unk_236d4d8's slots.
class Unk_236d4b8 : public Unk_236d4d8 {};

using Unk_14b18e0_Vector = std::vector<Unk_236d4b8, Unk_2771620_Allocator<Unk_236d4b8>>;

// 0x71014b24e0
template void Unk_14b18e0_Vector::__swap_out_circular_buffer(
    std::__split_buffer<Unk_236d4b8, Unk_2771620_Allocator<Unk_236d4b8>&>&);
// 0x71014b21c0
template void Unk_14b18e0_Vector::__append(size_t);
// 0x71014b18e0
template void Unk_14b18e0_Vector::resize(size_t);
