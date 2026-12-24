// Scope: common
#include <arm_neon.h>
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"

struct Unk_2399d08_Fieldc0;
void Unk_65ccf0(Unk_2399d08_Fieldc0*);
struct Unk_59e080_M {
    float32x4_t a, b, c;
    Unk_59e080_M() { Unk_65ccf0(reinterpret_cast<Unk_2399d08_Fieldc0*>(this)); }
};
struct Unk_59e080_T {
    u64 field_0;
    Unk_59e080_M field_10;
};

// 0x710059e080
template void std::vector<Unk_59e080_T, Unk_2771620_Allocator<Unk_59e080_T>>::__append(size_t);
