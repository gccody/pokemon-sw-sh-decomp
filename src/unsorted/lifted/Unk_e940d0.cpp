// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <memory>
#include <vector>
#include "unsorted/Unk_2771620.h"

struct Unk_e940d0_T_Owned {
    virtual ~Unk_e940d0_T_Owned();
};
struct Unk_e940d0_T {
    std::unique_ptr<Unk_e940d0_T_Owned, Unk_23f4660_Deleter> f0;
};

// 0x7100e940d0
template std::vector<Unk_e940d0_T, Unk_2771620_Allocator<Unk_e940d0_T>>::iterator
std::vector<Unk_e940d0_T, Unk_2771620_Allocator<Unk_e940d0_T>>::insert(
    std::vector<Unk_e940d0_T, Unk_2771620_Allocator<Unk_e940d0_T>>::const_iterator,
    Unk_e940d0_T&&);
