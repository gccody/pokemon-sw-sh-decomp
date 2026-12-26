// Scope: common
// The heaps of two objects of the field, seven and six of them: made from a table, and taken down
// again with the entries that go with them emptied. As the registry's (registry/Unk_7be640.h).
// Placeholder names: rename once the classes are known.
#include <types.h>

#include <array>

#include "unsorted/registry/Unk_7be640.h"

// An entry of the object: the heap that was made and a handle to it.
struct Unk_d68750_Entry {
    u8 field_0;
    Unk_239f910* field_8;
    Unk_239f910_Base* field_10;
    u64 field_18;
    u64 field_20;
    Unk_7c2da0 field_28;
};
PKMN_OFFSET_ASSERT(Unk_d68750_Entry, field_28, 0x28);
PKMN_SIZE_ASSERT(Unk_d68750_Entry, 0x38);

// The heaps, by their kind. The kind's type and `at` decide when the loops below are unrolled.
template <size_t N>
struct Unk_d68750_Heaps {
    Unk_7be720_Entry& Unk_At(u8 kind) { return field_8.at(kind); }

    u64 field_0;
    std::array<Unk_7be720_Entry, N> field_8;
};

extern Unk_d68750_Heaps<7>* Unk_27e06c0;
extern Unk_d68750_Heaps<6>* Unk_27e06c8;

inline void Unk_d86df0_Drop(Unk_7be720_Entry& heap) {
    heap.field_0->~Unk_239f910();
    heap.field_0 = nullptr;
    heap.field_8->vf3(heap.field_10, heap.field_18, 8);
    heap.field_10 = nullptr;
    heap.field_18 = 0;
    heap.field_8 = nullptr;
}

// What to make: a heap's kind, its size, its name and which of the two resources it comes from.
struct Unk_d68750_Desc {
    u32 field_0 : 8;
    u32 : 24;
    u64 field_8;
    u8 _10[8];
    u64 field_18;
    u8 _20[0x10];
    bool field_30;
};
PKMN_OFFSET_ASSERT(Unk_d68750_Desc, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d68750_Desc, field_30, 0x30);
PKMN_SIZE_ASSERT(Unk_d68750_Desc, 0x38);

// Allocates a heap's block and makes the heap at its start to manage the rest.
inline Unk_239f910* Unk_d68750_Make(Unk_7be720_Entry& heap, u64 size, Unk_239f910_Base* resource) {
    heap.field_8 = resource;
    heap.field_18 = size;
    heap.field_10 = resource->vf2(size, 8);
    if (!heap.field_10)
        heap.field_8->vf23();
    heap.field_0 = new (heap.field_10) Unk_239f910(
        static_cast<u8*>(heap.field_10) + sizeof(Unk_239f910), size - sizeof(Unk_239f910), nullptr);
    return heap.field_0;
}

struct Unk_d68750_Self {
    u8 _0[0x130];
    Unk_239f910_Base* field_130;
    Unk_d68750_Entry field_138[7];
};
PKMN_OFFSET_ASSERT(Unk_d68750_Self, field_138, 0x138);

// 0x7100d68750
void Unk_d68750(void* a0, const void* a1, void* a2, void* a3) {
    Unk_d68750_Self* self = static_cast<Unk_d68750_Self*>(a0);
    const Unk_d68750_Desc* descs = static_cast<const Unk_d68750_Desc*>(a1);
    Unk_239f910_Base* first = static_cast<Unk_239f910_Base*>(a2);
    Unk_239f910_Base* second = static_cast<Unk_239f910_Base*>(a3);
    self->field_130 = first;
    for (u64 i = 0; i < 7; ++i) {
        Unk_d68750_Entry& entry = self->field_138[i];
        if (entry.field_8 != nullptr)
            continue;
        const Unk_d68750_Desc& desc = descs[i];
        u64 size = desc.field_8;
        if (size == 0)
            continue;
        u32 kind = desc.field_0;
        Unk_239f910_Base* resource = desc.field_30 ? second : first;
        Unk_239f910* heap = Unk_d68750_Make(Unk_27e06c0->field_8.at(kind), size, resource);
        heap->vf22(desc.field_18);
        entry.field_0 = kind;
        entry.field_8 = heap;
        entry.field_10 = resource;
        entry.field_18 = size;
        Unk_7c2d90 handle;
        Unk_7c2d90_set(&handle, reinterpret_cast<u64>(heap));
        entry.field_28 = reinterpret_cast<Unk_7c2da0&>(handle);
    }
}

// 0x7100d86df0
void Unk_d86df0(void* a0) {
    Unk_d68750_Self* self = static_cast<Unk_d68750_Self*>(a0);
    for (s32 i = 0; i < 7; ++i) {
        Unk_239f910* heap = Unk_27e06c0->Unk_At(i).field_0;
        if (heap == nullptr)
            continue;
        if (heap->vf13() != 0)
            heap->vf23();
        Unk_d86df0_Drop(Unk_27e06c0->Unk_At(i));
    }
    Unk_d68750_Entry none = {};
    Unk_7c2da0_set(&none.field_28);
    for (s32 i = 0; i < 7; ++i)
        self->field_138[i] = none;
}

struct Unk_e8e600_Self {
    u8 _0[0x110];
    Unk_239f910_Base* field_110;
    Unk_d68750_Entry field_118[6];
};
PKMN_OFFSET_ASSERT(Unk_e8e600_Self, field_118, 0x118);

// 0x7100e8e600
void Unk_e8e600(void* a0, const void* a1, void* a2, void* a3) {
    Unk_e8e600_Self* self = static_cast<Unk_e8e600_Self*>(a0);
    const Unk_d68750_Desc* descs = static_cast<const Unk_d68750_Desc*>(a1);
    Unk_239f910_Base* first = static_cast<Unk_239f910_Base*>(a2);
    Unk_239f910_Base* second = static_cast<Unk_239f910_Base*>(a3);
    self->field_110 = first;
    for (u64 i = 0; i < 6; ++i) {
        Unk_d68750_Entry& entry = self->field_118[i];
        if (entry.field_8 != nullptr)
            continue;
        const Unk_d68750_Desc& desc = descs[i];
        u64 size = desc.field_8;
        if (size == 0)
            continue;
        u32 kind = desc.field_0;
        Unk_239f910_Base* resource = desc.field_30 ? second : first;
        Unk_239f910* heap = Unk_d68750_Make(Unk_27e06c8->field_8.at(kind), size, resource);
        heap->vf22(desc.field_18);
        entry.field_0 = kind;
        entry.field_8 = heap;
        entry.field_10 = resource;
        entry.field_18 = size;
        Unk_7c2d90 handle;
        Unk_7c2d90_set(&handle, reinterpret_cast<u64>(heap));
        entry.field_28 = reinterpret_cast<Unk_7c2da0&>(handle);
    }
}

// 0x7100e8c570
void Unk_e8c570(void* a0) {
    Unk_e8e600_Self* self = static_cast<Unk_e8e600_Self*>(a0);
    for (s32 i = 0; i < 6; ++i) {
        Unk_239f910* heap = Unk_27e06c8->Unk_At(i).field_0;
        if (heap == nullptr)
            continue;
        if (heap->vf13() != 0)
            heap->vf23();
        Unk_d86df0_Drop(Unk_27e06c8->Unk_At(i));
    }
    Unk_d68750_Entry none = {};
    Unk_7c2da0_set(&none.field_28);
    for (s32 i = 0; i < 6; ++i)
        self->field_118[i] = none;
}
