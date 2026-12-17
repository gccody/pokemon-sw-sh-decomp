// Scope: common
//
// Slot 18 of four network battle states (as Unk_fd2ea0.cpp's Unk_fd2fa0),
// collected here until the rest of their TUs is written.
#include "types.h"

u32 Unk_eb6530(void*);

// 0x7100fccac0 (slot 18 of vtable 0x71024033e0)
u32 Unk_fccac0(void* self) {
    return ~Unk_eb6530(self) & 1;
}

// 0x7100fcf0c0 (slot 18 of vtable 0x7102403648)
u32 Unk_fcf0c0(void* self) {
    return ~Unk_eb6530(self) & 1;
}

// 0x7100fd04a0 (slot 18 of vtable 0x71024039f0)
u32 Unk_fd04a0(void* self) {
    return ~Unk_eb6530(self) & 1;
}

// 0x7100fd09f0 (slot 18 of vtable 0x7102403b18)
u32 Unk_fd09f0(void* self) {
    return ~Unk_eb6530(self) & 1;
}
