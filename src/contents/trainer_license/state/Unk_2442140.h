#pragma once
// What a League Card view keeps its parts in (vtable 0x7102442140, 0xb00
// bytes): the four tables of Unk_14aae90.h, here with the callbacks that sit
// between a table's allocator and its entries, the objects its text is drawn
// with and 128 slots. Placeholder names: rename once the class is known.
#include <array>

#include "contents/trainer_license/state/Unk_14aae90.h"
#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_131fb20_Array.h"

// A table, 0xa0 bytes: an allocator with its callback, then the entries.
template <class T>
struct Unk_2442140_Table {
    typedef Unk_14aaec0_Iter<T> Iter;

    // With room for `capacity` entries (Unk_14aa140.cpp).
    Unk_2442140_Table(Unk_239a418_Allocator* allocator, u64 capacity);

    Iter begin() const { return Iter(field_40.m_data); }
    Iter end() const { return Iter(field_40.m_data + field_40.m_size); }

    Unk_239a418_StdAllocator<T> field_0;
    u64 field_8;
    std::function<void()> field_10;
    Unk_131fb20_Array<T> field_40;
};
static_assert(sizeof(Unk_2442140_Table<u64>) == 0xa0, "Unk_2442140_Table");

struct Unk_2442140_Slot {
    Unk_239a418_Ref2<Unk_239a418> field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_2442140_Slot, 0x10);

class Unk_2442140 : public Unk_239a4c0 {
public:
    explicit Unk_2442140(Unk_239a418_Allocator* allocator);
    ~Unk_2442140() override;

    u64 field_58;
    Unk_2442140_Table<Unk_14abaf0_Entry> field_60;
    Unk_2442140_Table<Unk_14abaa0_Entry> field_100;
    Unk_2442140_Table<Unk_14aaec0_Entry> field_1a0;
    Unk_2442140_Table<Unk_14ab180_Entry> field_240;
    Unk_239a418_Ref2<Unk_239a418> field_2e0;
    Unk_239a418_Ref2<Unk_239a418> field_2e8;
    Unk_239a418_Ref2<Unk_239a418> field_2f0;
    // -1 when there's none.
    s32 field_2f8;
    bool field_2fc;
    std::array<Unk_2442140_Slot, 0x80> field_300;
};
PKMN_OFFSET_ASSERT(Unk_2442140, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2442140, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2442140, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_2442140, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_2442140, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_2442140, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_2442140, field_300, 0x300);
PKMN_SIZE_ASSERT(Unk_2442140, 0xb00);
