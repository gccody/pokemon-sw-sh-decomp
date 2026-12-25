// Scope: common
#include <types.h>

// The start of an allocation, from the distance in the byte before the pointer.
// 0x710065dbe0
u64 Unk_65dbe0(void* a0) {
    u8* p = static_cast<u8*>(a0);
    p = p - p[-1];
    return reinterpret_cast<u64>(p - 0x10);
}
