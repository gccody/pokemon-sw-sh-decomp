// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3fb710_Self;
struct Unk_3fcf20_Self;
struct Unk_3fe080_Self;
struct Unk_3fe0a0_Self;
void Unk_3f8290(void*, void*);

// 0x71003f8280
void Unk_3f8280(u64 a0) {
    Unk_3f8290(reinterpret_cast<void*>(a0), reinterpret_cast<void*>(a0));
}

// 0x71003fb710
u32 Unk_3fb710(void* a0) {
    Unk_3fb710_Self* self = static_cast<Unk_3fb710_Self*>(a0);
    return *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) - 0x10);
}

// 0x71003fcf20
u32 Unk_3fcf20(void* a0) {
    Unk_3fcf20_Self* self = static_cast<Unk_3fcf20_Self*>(a0);
    return *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) - 0x10);
}

// 0x71003fe080
u64 Unk_3fe080(void* a0) {
    Unk_3fe080_Self* self = static_cast<Unk_3fe080_Self*>(a0);
    return *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) - 0x50);
}

// 0x71003fe0a0
u64 Unk_3fe0a0(void* a0) {
    Unk_3fe0a0_Self* self = static_cast<Unk_3fe0a0_Self*>(a0);
    return *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) - 0x50);
}
