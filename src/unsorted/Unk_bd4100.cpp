// Scope: common
// Lifted from the original's instructions by tools/liftgen.py and finished by
// hand: placeholder types and names. Rename and move once the owning classes
// are known.
#include <types.h>

#include "unsorted/Unk_678410.h"

struct alignas(16) Unk_bd44b0 {
    Unk_bd44b0() {}
    u64 field_0[2];
};

// 0x7100bd4100
template Unk_bd44b0& Unk_2771620_AlignedMap<s32, Unk_bd44b0, 16>::operator[](const s32&);
// 0x7100bd43a0
template void Unk_2771620_AlignedMap<s32, Unk_bd44b0, 16>::__table::rehash(size_t);
// 0x7100bd44b0
template void Unk_2771620_AlignedMap<s32, Unk_bd44b0, 16>::__table::__rehash(size_t);
