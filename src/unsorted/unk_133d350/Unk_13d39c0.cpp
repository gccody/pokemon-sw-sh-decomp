// Scope: common
//
// The list of named entries (vtable 0x7102435cb8). Its destructor is its key
// function: its vtable and thunks are emitted here.
#include "unsorted/unk_133d350/Unk_13d39c0.h"

// 0x71013d35d0
Unk_2435cb8::Unk_2435cb8() {
    field_60.reserve(10);
}

// 0x71013d3830
void Unk_2435cb8::Unk_13d3830(const Unk_5cfaf0_Name& name,
                              float32x4_t a,
                              float32x4_t b,
                              f32 c,
                              f32 d) {
    Unk_13d4010 entry;
    entry.field_0 = Unk_d0c0_String(name.field_8);
    entry.field_10.v = a;
    entry.field_20.v = b;
    entry.field_30 = c;
    entry.field_34 = d;
    field_60.push_back(entry);
}

// 0x71013d4010
template void std::vector<Unk_13d4010, Unk_2771620_Allocator<Unk_13d4010>>::__push_back_slow_path<
    const Unk_13d4010&>(const Unk_13d4010&);

// 0x71013d39c0, 0x71013d3aa0 (D0), thunks 0x71013d3c70/0x71013d3d50 (+0x48)
// and 0x71013d3e50/0x71013d3f30 (+0x50)
Unk_2435cb8::~Unk_2435cb8() {}

// 0x71013d3660
template void std::vector<Unk_13d4010, Unk_2771620_Allocator<Unk_13d4010>>::reserve(size_type);
