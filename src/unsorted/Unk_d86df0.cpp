// Scope: common
// The heaps of two objects of the field, seven and six of them, taken down again, and the entries
// that go with them emptied. As the registry's (registry/Unk_7be640.h).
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

struct Unk_d68750_Self {
    u8 _0[0x130];
    Unk_239f910_Base* field_130;
    Unk_d68750_Entry field_138[7];
};
PKMN_OFFSET_ASSERT(Unk_d68750_Self, field_138, 0x138);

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
