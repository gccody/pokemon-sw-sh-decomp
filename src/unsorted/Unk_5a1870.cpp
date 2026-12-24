// Scope: common
#include <arm_neon.h>
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"

struct Unk_2399d08_Fieldc0;
void Unk_65ccf0(Unk_2399d08_Fieldc0*);
struct Unk_5a1870_T {
    float32x4_t a, b, c;
    Unk_5a1870_T() { Unk_65ccf0(reinterpret_cast<Unk_2399d08_Fieldc0*>(this)); }
};

// 0x71005a1870
template void std::vector<Unk_5a1870_T, Unk_2771620_Allocator<Unk_5a1870_T>>::__append(size_t);
