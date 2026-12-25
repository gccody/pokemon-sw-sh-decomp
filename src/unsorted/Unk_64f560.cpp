// Scope: common
// Growth of three more of gflib3's vectors, whose items hold callbacks, records
// (Unk_611bd0_Record) and references.
#include <cstdlib>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_611bd0.h"

// Vtables 0x710236d3d8 and 0x710239f128 (src/unsorted/Unk_236d3d8.h has the
// first without its copies).
class Unk_236d3d8 {
public:
    Unk_236d3d8(const Unk_236d3d8& other) = default;
    ~Unk_236d3d8() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.m_ptr, this);
        if (Unk_239a418* object = field_8.Release())
            static_cast<Unk_239a458*>(object)->vf5();
    }

    virtual void vf0();
    virtual void vf1();

    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_611bd0_Callable field_10;
    Unk_611bd0_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_236d3d8, 0x110);

class Unk_239f128 : public Unk_236d3d8 {
public:
    void vf0() override;
    void vf1() override;
};

struct Unk_64f560_Item {
    void* field_0;
    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_239f128 field_10;
    u32 field_120;
    Unk_611bd0_Callable field_130;
    u64 field_1b0;
    u64 field_1b8;
    bool field_1c0;
};
PKMN_SIZE_ASSERT(Unk_64f560_Item, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_64f560_Item, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_64f560_Item, field_130, 0x130);

// 0x710064f560
// 0x710064f830 ~ vector<Unk_64f560_Item, ::__swap_out_
// 0x710064fac0 ~ __split_buffer<Unk_64f560_Item, ::~__split_buffer
template void std::vector<Unk_64f560_Item, Unk_2771620_Allocator<Unk_64f560_Item>>::
    __push_back_slow_path<const Unk_64f560_Item&>(const Unk_64f560_Item&);

// Up to N objects in place, and their number.
template <class T, size_t N>
struct Unk_640c00_Array {
    Unk_640c00_Array(const Unk_640c00_Array& other) {
        field_n = other.field_n;
        if (field_n > N)
            abort();
        const T* from = other.Unk_Data();
        T* to = Unk_Data();
        for (size_t n = other.field_n; n-- != 0;) {
            ::new (static_cast<void*>(to)) T(*from);
            ++from;
            ++to;
        }
    }
    ~Unk_640c00_Array() {
        T* p = Unk_Data();
        for (size_t n = field_n; n-- != 0;) {
            p->~T();
            ++p;
        }
    }

    T* Unk_Data() { return reinterpret_cast<T*>(field_0); }
    const T* Unk_Data() const { return reinterpret_cast<const T*>(field_0); }

    alignas(T) u8 field_0[N * sizeof(T)];
    size_t field_n;
};

struct Unk_640c00_Item {
    Unk_640c00_Array<Unk_611bd0_Record, 3> field_0;
    Unk_239a418_Ref2<Unk_239a418> field_5e0;
    Unk_239a418_Ref2<Unk_239a418> field_5e8;
    u32 field_5f0;
    Unk_239a418_Ref2<Unk_239a418> field_5f8;
    Unk_239a418_Ref2<Unk_239a418> field_600;
    u32 field_608[41];
};
PKMN_SIZE_ASSERT(Unk_640c00_Item, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_640c00_Item, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_640c00_Item, field_608, 0x608);

// 0x7100640c00
// NON_MATCHING: 0x7100640e70 computes the two arguments of the records' copy
// constructor in the other order.
// 0x7100640e70 ~ vector<Unk_640c00_Item, ::__swap_out_
// 0x7100641010 ~ __split_buffer<Unk_640c00_Item, ::~__split_buffer
template void std::vector<Unk_640c00_Item, Unk_2771620_Allocator<Unk_640c00_Item>>::
    __push_back_slow_path<const Unk_640c00_Item&>(const Unk_640c00_Item&);

void Unk_61b200(void* self, void*, void*, void*);

struct Unk_61a200_T : Unk_239a418_Ref2<Unk_239a418> {};

struct Unk_619f00_Fields {
    std::vector<Unk_61a200_T, Unk_2771620_Allocator<Unk_61a200_T>> field_0;
    Unk_239a418_Ref2<Unk_239a418> field_30;
    u64 field_38;
    bool field_40;
};
PKMN_SIZE_ASSERT(Unk_619f00_Fields, 0x48);

// Unk_619f00_Fields, made by 0x710061b200.
struct alignas(8) Unk_619f00_Item {
    Unk_619f00_Item(void* a, const u64& b, void* c) {
        Unk_61b200(this, a, const_cast<u64*>(&b), c);
    }
    Unk_619f00_Item(const Unk_619f00_Item& other) {
        ::new (this) Unk_619f00_Fields(reinterpret_cast<const Unk_619f00_Fields&>(other));
    }
    ~Unk_619f00_Item() { reinterpret_cast<Unk_619f00_Fields*>(this)->~Unk_619f00_Fields(); }

    u8 field_0[0x48];
};
PKMN_SIZE_ASSERT(Unk_619f00_Item, 0x48);

// 0x7100619f00
template void std::vector<Unk_619f00_Item, Unk_2771620_Allocator<Unk_619f00_Item>>::
    __emplace_back_slow_path<void*&, u64&, void*&>(void*&, u64&, void*&);
