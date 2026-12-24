// Scope: common
#include <arm_neon.h>
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"

template <class T>
using Unk_5aacd0_Vector = std::vector<T, Unk_2771620_Allocator<T>>;
template <class T>
struct Unk_5aacd0_List {
    Unk_5aacd0_List() : field_0(false) {}
    Unk_5aacd0_List(const Unk_5aacd0_List&) = default;
    bool field_0;
    Unk_5aacd0_Vector<T> field_8;
};
struct Unk_5aacd0_Point {
    f32 field_0[3];
};
struct Unk_5aacd0_Row2 {
    float32x4_t field_0[2];
};

struct Unk_5aacd0_Item {
    Unk_5aacd0_List<Unk_5aacd0_Point> field_0;
    Unk_5aacd0_List<Unk_5aacd0_Point> field_38;
    Unk_5aacd0_List<Unk_5aacd0_Row2> field_70;
};

// 0x71005aacd0
template void std::vector<Unk_5aacd0_Item, Unk_2771620_Allocator<Unk_5aacd0_Item>>::__append(
    size_t);
