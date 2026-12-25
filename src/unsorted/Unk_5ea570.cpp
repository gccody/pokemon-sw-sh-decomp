// Scope: common
#include <stdlib.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"

extern u64 Unk_27740e8 __attribute__((visibility("hidden")));

// Allocates from the allocator, or from the C library when the flag is set.
// 0x71005ea570
void* Unk_5ea570(u64 size, u64 alignment, Unk_239a418_Allocator* allocator) {
    if (Unk_27740e8 != 0)
        return aligned_alloc(alignment, size);
    void* p = allocator->vf2(size, alignment);
    if (p != nullptr)
        return p;
    allocator->vf23();
    return nullptr;
}
