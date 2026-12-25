// Scope: common
// The same function for the base at 0x60 (a thunk).
#include <types.h>

class Unk_23a4be8 {
public:
    u32 vf7(u32 arg1, u64 arg2);
};

// 0x71006d8260
u32 Unk_6d8260(u8* a0, u32 a1, u64 a2) {
    return reinterpret_cast<Unk_23a4be8*>(a0 - 0x60)->vf7(a1, a2);
}
