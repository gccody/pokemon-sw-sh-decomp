// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"

void Unk_611bd0(void*, void*);
void Unk_682dd0(void*);
struct Unk_63f760_T {
    Unk_63f760_T() = default;
    Unk_63f760_T(const Unk_63f760_T& other) {
        Unk_611bd0(this, const_cast<void*>(static_cast<const void*>(&other)));
    }
    ~Unk_63f760_T() { Unk_682dd0(this); }
    float32x4_t f0[31];
};
void Unk_5fc550(void*);
void Unk_611bd0(void*, void*);
void Unk_682dd0(void*);
struct Unk_63f900_T {
    Unk_63f900_T() { Unk_5fc550(this); }
    Unk_63f900_T(const Unk_63f900_T& other) {
        Unk_611bd0(this, const_cast<void*>(static_cast<const void*>(&other)));
    }
    ~Unk_63f900_T() { Unk_682dd0(this); }
    float32x4_t f0[31];
};

// 0x710063f760
template void std::vector<Unk_63f760_T, Unk_2771620_Allocator<Unk_63f760_T>>::shrink_to_fit();

// 0x710063f900
template void std::vector<Unk_63f900_T, Unk_2771620_Allocator<Unk_63f900_T>>::__append(size_t);
