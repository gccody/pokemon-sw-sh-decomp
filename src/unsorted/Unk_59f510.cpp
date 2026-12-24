// Scope: common
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_Named : Unk_5cfaf0_Name {
    Unk_Named() : Unk_5cfaf0_Name("") {}
};
struct Unk_NamedMoved : Unk_Named {
    Unk_NamedMoved() {}
    Unk_NamedMoved(const Unk_NamedMoved& other) : Unk_Named(other) {}
    Unk_NamedMoved(Unk_NamedMoved&& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        field_18 = other.field_18;
        other.field_18 = nullptr;
    }
};
struct Unk_59f510_T {
    u32 f0;
    u32 f1;
    Unk_Named f2;
    u32 f3;
};

// 0x710059f510
template void std::vector<Unk_59f510_T, Unk_2771620_Allocator<Unk_59f510_T>>::reserve(size_t);
