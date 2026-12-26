// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_611bd0.h"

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

// 0x71006146f0
template void std::vector<Unk_6146f0_T, Unk_2771620_Allocator<Unk_6146f0_T>>::__append(size_t);
