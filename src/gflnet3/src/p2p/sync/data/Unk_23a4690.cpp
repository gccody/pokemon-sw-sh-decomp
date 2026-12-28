// Scope: common
// The constructor of gflnet3's sync data object (vtable 0x71023a46a0). Its other functions are in
// src/unsorted/Unk_6d41b0.cpp and src/unsorted/lifted/Unk_6d1070.cpp. Placeholder names: rename
// once the classes are known.
#include <cstdlib>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_6b8610.h"

// What the list at +0x170 holds.
struct Unk_23a4690_Item {
    u64 field_0[6];
};
PKMN_SIZE_ASSERT(Unk_23a4690_Item, 0x30);

// A list with room made at once.
template <class T>
class Unk_23a4690_List : public Unk_6b8610_Table<T> {
public:
    __attribute__((always_inline)) Unk_23a4690_List(const Unk_bb0bd0_Allocator<T>& allocator,
                                                    u64 count)
        : Unk_6b8610_Table<T>{allocator, nullptr, 0, 0} {
        reserve(count);
    }

    // Room for `n` elements: an insertion of none at the end.
    void reserve(u64 n) {
        if (n > this->m_capacity) {
            if (n > this->m_allocator.field_8)
                abort();
            T* start = this->m_allocator.allocate(n);
            T* pos = this->m_data + this->m_size;
            T* finish = start;
            T* const old = this->m_data;
            if (old) {
                finish = this->Move(old, pos, finish);
                finish = this->Move(pos, old + this->m_size, finish);
                // the size is read before the allocator and the storage after it
                u64 size = this->m_capacity * sizeof(T);
                this->m_allocator.field_0->vf3(reinterpret_cast<u64>(this->m_data), size,
                                               alignof(T));
            }
            this->m_data = start;
            this->m_size = finish - start;
            this->m_capacity = n;
        }
    }
};

// An object it made, with what it was allocated with: the allocator, the size and the alignment.
struct Unk_23a4690_Owned {
    void* field_0 = nullptr;
    Unk_239a418_Allocator* field_8 = nullptr;
    u64 field_10 = 0;
    u64 field_18 = 0;
};
PKMN_SIZE_ASSERT(Unk_23a4690_Owned, 0x20);

// Its interfaces, with as many functions as their vtables have.
class Unk_23a4690_Base0 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
class Unk_23a4690_Base8 {
public:
    virtual void vf0();
};
class Unk_23a4690_Base10 {
public:
    virtual void vf0();
    virtual void vf1();
};
class Unk_23a4690_Base18 {
public:
    virtual void vf0();
};

class Unk_23a4690 : public Unk_23a4690_Base0,
                    public Unk_23a4690_Base8,
                    public Unk_23a4690_Base10,
                    public Unk_23a4690_Base18 {
public:
    Unk_23a4690(Unk_239a418_Allocator* allocator, u8 arg);
    void vf0() override;

    Unk_239a418_Allocator* field_20;
    u8 field_28;
    u64 field_30 = 0;
    Unk_239a418_Ref<Unk_239a418> field_38;
    std::vector<Unk_239a418_Ref<Unk_239a418>, Unk_2771620_Allocator<Unk_239a418_Ref<Unk_239a418>>>
        field_40;
    std::vector<u64, Unk_2771620_Allocator<u64>> field_70;  // the peers
    u64 field_a0 = 0;
    u32 field_a8 = 0;
    s16 field_ac = -1000;  // the sequence number it has
    Unk_23a4690_Owned field_b0;
    Unk_23a4690_Owned field_d0;
    Unk_23a4690_Owned field_f0;
    Unk_23a4690_Owned field_110;
    Unk_bb0bd0_Allocator<Unk_23a4690_Item> field_130;
    Unk_23a4690_List<Unk_23a4690_Item> field_170;
};
PKMN_OFFSET_ASSERT(Unk_23a4690, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23a4690, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23a4690, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a4690, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_23a4690, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23a4690, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23a4690, field_170, 0x170);
PKMN_SIZE_ASSERT(Unk_23a4690, 0x1d0);

// 0x71006d04c0
Unk_23a4690::Unk_23a4690(Unk_239a418_Allocator* allocator, u8 arg)
    : field_20(allocator),
      field_28(arg),
      field_40(Unk_2771620_Allocator<Unk_239a418_Ref<Unk_239a418>>(allocator)),
      field_70(Unk_2771620_Allocator<u64>(allocator)),
      field_130(allocator),
      field_170(field_130, 0x40) {}
