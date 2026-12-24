// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"

void Unk_611bd0(void*, void*);
void Unk_682dd0(void*);
struct Unk_610380_T {
    Unk_610380_T() = default;
    Unk_610380_T(const Unk_610380_T& other) {
        Unk_611bd0(this, const_cast<void*>(static_cast<const void*>(&other)));
    }
    ~Unk_610380_T() { Unk_682dd0(this); }
    float32x4_t f0[31];
};
void Unk_614a00(void*);
void Unk_614af0(void*, void*);
void Unk_615280(void*);
struct Unk_6146f0_T_Base {
    Unk_6146f0_T_Base() { Unk_614a00(this); }
    Unk_6146f0_T_Base(const Unk_6146f0_T_Base& other) {
        Unk_614af0(this, const_cast<void*>(static_cast<const void*>(&other)));
    }
    ~Unk_6146f0_T_Base() { Unk_615280(this); }
    u64 f0[25];
};
struct Unk_6146f0_T {
    Unk_6146f0_T_Base f0;
};

// 0x7100610380
template void std::vector<Unk_610380_T, Unk_2771620_Allocator<Unk_610380_T>>::reserve(size_t);

// 0x71006146f0
template void std::vector<Unk_6146f0_T, Unk_2771620_Allocator<Unk_6146f0_T>>::__append(size_t);
