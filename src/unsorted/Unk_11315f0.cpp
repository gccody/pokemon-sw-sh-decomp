// Scope: common
#include <types.h>
#include <vector>

#include "unsorted/Unk_2771620.h"
void Unk_1133180(void*, void*);
void Unk_1131da0(void*);

struct alignas(16) Unk_11315f0 {
    Unk_11315f0(Unk_11315f0&& other) noexcept { Unk_1133180(this, &other); }
    ~Unk_11315f0() { Unk_1131da0(this); }
    u8 _0[0x300];
};
// 0x71011315f0
// 0x7101133410
template void std::vector<Unk_11315f0, Unk_2771620_Allocator<Unk_11315f0>>::reserve(size_type);
template void std::vector<Unk_11315f0, Unk_2771620_Allocator<Unk_11315f0>>::__push_back_slow_path<
    Unk_11315f0>(Unk_11315f0&&);
