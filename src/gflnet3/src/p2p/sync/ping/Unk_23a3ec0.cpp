// Scope: common
#include "gflnet3/src/p2p/sync/ping/Unk_23a3ec0.h"

#include <algorithm>
#include <new>
#include <utility>

#include "unsorted/Unk_2771620.h"

// 0x71006c2250
bool Unk_6c2250(const Unk_23a3d58_Base& a, const Unk_23a3d58_Base& b);
inline bool operator==(const Unk_23a3d58_Base& a, const Unk_23a3d58_Base& b) {
    return Unk_6c2250(a, b);
}

// 0x71006c5640: makes a list with room for a count.
Unk_6c5640_Pointer Unk_6c5640(Unk_239a418_Allocator* heap,
                              const u64& count,
                              const Unk_23a2cd8_Allocator<Unk_23a3d58>& allocator);

// 0x71006c54e0
Unk_23a3ec0::Unk_23a3ec0(const u64& count)
    : field_58(count),
      field_80(Unk_6c5640(field_8, count, Unk_23a2cd8_Allocator<Unk_23a3d58>(field_8))),
      field_a0(Unk_6c5640(field_8, count, Unk_23a2cd8_Allocator<Unk_23a3d58>(field_8))) {}

// 0x71006c5640: makes a list with room for a count.
Unk_6c5640_Pointer Unk_6c5640(Unk_239a418_Allocator* heap,
                              const u64& count,
                              const Unk_23a2cd8_Allocator<Unk_23a3d58>& allocator) {
    void* p = heap->vf2(sizeof(Unk_6c5640_List), alignof(Unk_6c5640_List));
    Unk_2771620_Scope scope(heap);
    return Unk_6c5640_Pointer(
        ::new (p) Unk_6c5640_List(allocator, count),
        Unk_23f4660_Deleter{heap, sizeof(Unk_6c5640_List), alignof(Unk_6c5640_List)});
}

// 0x71006c57b0: swaps the lists, empties the one that's filled from now on, and
// gives the other.
Unk_6c5640_List* Unk_23a3ec0::Unk_6c57b0() {
    Unk_6c5640_Lock lock(field_60);
    std::swap(field_80, field_a0);
    field_a0->clear();
    return field_80.get();
}

// 0x71006c5860: adds a copy to the list that's filled, unless it has it.
void Unk_23a3ec0::Unk_6c5860(const Unk_23a3d58_Base& data) {
    Unk_6c5640_Lock lock(field_60);
    if (field_a0->size() < field_58) {
        auto it = std::find(field_a0->begin(), field_a0->end(), data);
        if (field_a0->end() == it)
            field_a0->emplace_back(data);
    }
}

// 0x71006c5a70
Unk_23a3ec0::~Unk_23a3ec0() {}
