// Scope: common
//
// The constructor of what a League Card view keeps its parts in: room for 32 of the first two
// kinds and 128 of the others, and what its texts are drawn with. Placeholder names: rename once
// the class is known.
#include <cstring>

#include "contents/trainer_license/state/Unk_2442140.h"
#include "gflib3/Unk_New.h"

// 0x71013118e0
class alignas(0x10) Unk_242f860 : public Unk_239a418 {
public:
    Unk_242f860(u32 arg, u32 arg1, void* allocator);
    ~Unk_242f860() override;

    u8 _60[0x250 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_242f860, 0x250);

// 0x710067b990
class Unk_23a0e68 : public Unk_239a418 {
public:
    explicit Unk_23a0e68(u32 length);
    ~Unk_23a0e68() override;

    u8 _60[0x80 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

Unk_239a418_Ref2<Unk_239a418> Unk_130b140(void* allocator);

// Unk_14ac4e0.cpp's.
void Unk_14ac4e0(Unk_14aaec0_Table<Unk_14abaf0_Entry>* table,
                 Unk_14abaf0_Entry* start,
                 u64 capacity,
                 Unk_14abaf0_Entry* pos,
                 u64 count,
                 Unk_14abaf0_Entry* first);
void Unk_14ac740(Unk_14aaec0_Table<Unk_14abaa0_Entry>* table,
                 Unk_14abaa0_Entry* start,
                 u64 capacity,
                 Unk_14abaa0_Entry* pos,
                 u64 count,
                 Unk_14abaa0_Entry* first);
void Unk_14ac970(Unk_14aaec0_Table<Unk_14ab180_Entry>* table,
                 Unk_14ab180_Entry* start,
                 u64 capacity,
                 Unk_14ab180_Entry* pos,
                 u64 count,
                 Unk_14ab180_Entry* first);

// Copies [first, last) to `to`, returning the end of what it made.
static inline Unk_14aaec0_Entry* Unk_CopyRange(const Unk_14aaec0_Entry* first,
                                               const Unk_14aaec0_Entry* last,
                                               Unk_14aaec0_Entry* to) {
    size_t count = last - first;
    if (count != 0) {
        std::memmove(to, first, count * sizeof(Unk_14aaec0_Entry));
        to += count;
    }
    return to;
}

// Moves a table's entries to `start`: the parts' are copied as they are.
static inline void Unk_Move(Unk_131fb20_Array<Unk_14abaf0_Entry>& table,
                            Unk_14abaf0_Entry* start,
                            u64 capacity) {
    Unk_14ac4e0(reinterpret_cast<Unk_14aaec0_Table<Unk_14abaf0_Entry>*>(&table), start, capacity,
                table.m_data + table.m_size, 0, nullptr);
}
static inline void Unk_Move(Unk_131fb20_Array<Unk_14abaa0_Entry>& table,
                            Unk_14abaa0_Entry* start,
                            u64 capacity) {
    Unk_14ac740(reinterpret_cast<Unk_14aaec0_Table<Unk_14abaa0_Entry>*>(&table), start, capacity,
                table.m_data + table.m_size, 0, nullptr);
}
static inline void Unk_Move(Unk_131fb20_Array<Unk_14aaec0_Entry>& table,
                            Unk_14aaec0_Entry* start,
                            u64 capacity) {
    Unk_14aaec0_Entry* finish = start;
    Unk_14aaec0_Entry* pos = table.m_data + table.m_size;
    Unk_14aaec0_Entry* old = table.m_data;
    if (old != nullptr) {
        finish = Unk_CopyRange(old, pos, finish);
        finish = Unk_CopyRange(pos, old + table.m_size, finish);
        u64 size = table.m_capacity * sizeof(Unk_14aaec0_Entry);
        table.m_allocator.field_0->vf3(reinterpret_cast<u64>(table.m_data), size,
                                       alignof(Unk_14aaec0_Entry));
    }
    table.m_data = start;
    table.m_size = finish - start;
    table.m_capacity = capacity;
}
static inline void Unk_Move(Unk_131fb20_Array<Unk_14ab180_Entry>& table,
                            Unk_14ab180_Entry* start,
                            u64 capacity) {
    Unk_14ac970(reinterpret_cast<Unk_14aaec0_Table<Unk_14ab180_Entry>*>(&table), start, capacity,
                table.m_data + table.m_size, 0, nullptr);
}

template <class T>
inline Unk_2442140_Table<T>::Unk_2442140_Table(Unk_239a418_Allocator* allocator, u64 capacity)
    : field_0{allocator},
      field_8(~u64(0) / sizeof(T)),
      field_40{{allocator}, ~u64(0) / sizeof(T), {}, nullptr, 0, 0} {
    T* start = static_cast<T*>(field_40.m_allocator.field_0->vf2(capacity * sizeof(T), alignof(T)));
    Unk_Move(field_40, start, capacity);
}

// 0x71014aa140
Unk_2442140::Unk_2442140(Unk_239a418_Allocator* allocator)
    : field_60(allocator, 0x20),
      field_100(allocator, 0x20),
      field_1a0(allocator, 0x80),
      field_240(allocator, 0x80) {
    field_2e0 = Unk_239a418_Ref2<Unk_239a418>(
        Unk_New().Create<Unk_242f860>(allocator, 0x12, 0x40, allocator));
    field_2e8 = Unk_239a418_Ref2<Unk_239a418>(Unk_New().Create<Unk_23a0e68>(allocator, 0x400));
    field_2f0 = Unk_239a418_Ref2<Unk_239a418>(Unk_New().Create<Unk_23a0e68>(allocator, 0x400));
    field_2f8 = -1;
    field_2fc = true;
    for (Unk_2442140_Slot& slot : field_300) {
        slot.field_0 = Unk_130b140(allocator);
        slot.field_8 = 0;
    }
}
