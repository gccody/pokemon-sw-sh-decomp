// Scope: common
// Instances of a vector of 0x1d0-byte items, with a callable and a holder of two
// others each, on the allocator stack's allocator. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include <vector>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5e2bc0.h"
#include "unsorted/Unk_2771620.h"

// A callable: what runs it, disposes of it, copies it and moves it, and its
// storage.
class Unk_64ee60_Callable {
public:
    struct Unk_Functions {
        Unk_Functions()
            : field_0(nullptr), field_8(nullptr), field_10(nullptr), field_18(nullptr) {}

        void (*field_0)(void*);
        void (*field_8)(void*);
        void (*field_10)(const void*, void*);
        void (*field_18)(void*, void*);
    };

    Unk_64ee60_Callable() {}
    Unk_64ee60_Callable(const Unk_64ee60_Callable& other) {
        if (other.field_0.field_10 != nullptr) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
    }
    ~Unk_64ee60_Callable() {
        if (void (*dispose)(void*) = field_0.field_8) {
            field_0 = Unk_Functions();
            dispose(field_20);
        }
    }

    Unk_Functions field_0;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_64ee60_Callable, 0x80);

// vtable 0x710236d3d8.
class Unk_236d3d8 {
public:
    Unk_236d3d8(const Unk_236d3d8& other)
        : field_8(other.field_8), field_10(other.field_10), field_90(other.field_90) {}
    ~Unk_236d3d8() {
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
    Unk_64ee60_Callable field_10;
    Unk_64ee60_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_236d3d8, 0x110);

// vtable 0x710239f128.
class Unk_239f128 : public Unk_236d3d8 {
public:
    void vf0() override;
    void vf1() override;

    u32 field_110;
};

struct Unk_64ee60_Item {
    struct {
        u32 field_0;
        u32 field_4;
    } field_0;
    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_239f128 field_10;
    Unk_64ee60_Callable field_130;
    u64 field_1b0;
    u64 field_1b8;
    bool field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_64ee60_Item, field_130, 0x130);
PKMN_SIZE_ASSERT(Unk_64ee60_Item, 0x1d0);
using Unk_64ee60_Vector = std::vector<Unk_64ee60_Item, Unk_2771620_Allocator<Unk_64ee60_Item>>;

// 0x710064ee60
template std::__vector_base<Unk_64ee60_Item,
                            Unk_2771620_Allocator<Unk_64ee60_Item>>::~__vector_base();
// 0x710064f560
template void Unk_64ee60_Vector::__push_back_slow_path<const Unk_64ee60_Item&>(
    const Unk_64ee60_Item&);
// 0x710064f830
template void Unk_64ee60_Vector::__swap_out_circular_buffer(
    std::__split_buffer<Unk_64ee60_Item, Unk_2771620_Allocator<Unk_64ee60_Item>&>&);
// 0x710064fac0
template std::__split_buffer<Unk_64ee60_Item,
                             Unk_2771620_Allocator<Unk_64ee60_Item>&>::~__split_buffer();
