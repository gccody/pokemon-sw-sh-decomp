// Scope: common
// Unk_23e0710's constructor (src/unsorted/Unk_23e0710.h).
#include <types.h>

#include "unsorted/Unk_23e0710.h"
#include "unsorted/Unk_2771620.h"

void Unk_c94910(Unk_c94910_Self* self, Unk_c94910_Arg1* arg1, u32 arg2);

// 0x7100c947c0
Unk_23e0710::Unk_23e0710(Unk_c94910_Arg1* arg1, u32 arg2, Unk_c94910_Arg1* arg3, u32 arg4)
    : field_2b0(false), field_2b1(false) {
    Unk_c94910(&field_260, arg3, arg4);
    Unk_c94910(&field_210, arg1, arg2);
}
