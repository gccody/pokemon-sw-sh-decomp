// Scope: common
// A vector of what an object is called back with, on Unk_2771620's allocator:
// what its push_back does when it is full. Unk_62bc60.cpp and Unk_64e0a0.cpp have
// vectors of the same kind. Placeholder names: rename once the classes are known.
#include <types.h>

#include <vector>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5e2bc0.h"
#include "unsorted/Unk_2771620.h"

// A callable: what runs it, disposes of it, copies it and moves it, and its
// storage.
class Unk_ce6410_Callable {
public:
    struct Unk_Functions {
        Unk_Functions()
            : field_0(nullptr), field_8(nullptr), field_10(nullptr), field_18(nullptr) {}

        void (*field_0)(void*);
        void (*field_8)(void*);
        void (*field_10)(const void*, void*);
        void (*field_18)(void*, void*);
    };

    Unk_ce6410_Callable(const Unk_ce6410_Callable& other) {
        if (other.field_0.field_10 != nullptr) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
    }
    ~Unk_ce6410_Callable() {
        if (void (*dispose)(void*) = field_0.field_8) {
            field_0 = Unk_Functions();
            dispose(field_20);
        }
    }

    Unk_Functions field_0;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_ce6410_Callable, 0x80);

// vtable 0x710239ee70: an object, what is called with it, and the
// object that knows it.
class Unk_239ee70 {
public:
    Unk_239ee70(const Unk_239ee70& other)
        : field_8(other.field_8), field_10(other.field_10), field_90(other.field_90) {}
    ~Unk_239ee70() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.m_ptr, this);
        Unk_239a418* object = field_8.m_ptr;
        field_8.m_ptr = nullptr;
        if (object)
            static_cast<Unk_239a458*>(object)->vf5();
    }
    virtual void vf0();
    virtual void vf1();

    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_ce6410_Callable field_10;
    Unk_ce6410_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_239ee70, 0x110);

// vtable 0x710239ee50.
class Unk_239ee50 : public Unk_239ee70 {
public:
    void vf0() override;
    void vf1() override;
};

struct Unk_ce6410_Item {
    u8 field_0[0x100];
    Unk_239ee50 field_100;
};
PKMN_SIZE_ASSERT(Unk_ce6410_Item, 0x210);
using Unk_ce6410_Vector = std::vector<Unk_ce6410_Item, Unk_2771620_Allocator<Unk_ce6410_Item>>;

// 0x7100ce6410
template void Unk_ce6410_Vector::__push_back_slow_path<const Unk_ce6410_Item&>(
    const Unk_ce6410_Item&);
// 0x7100ce6750
template void Unk_ce6410_Vector::__swap_out_circular_buffer(
    std::__split_buffer<Unk_ce6410_Item, Unk_2771620_Allocator<Unk_ce6410_Item>&>&);
