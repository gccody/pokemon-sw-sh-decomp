// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_166e2e0_Return;
struct Unk_24582a8 {
    Unk_166e2e0_Return vf3(void*, u32, void*);
};
struct Unk_166e2e0_Return {
    Unk_166e2e0_Return() {}
    Unk_166e2e0_Return(const Unk_166e2e0_Return&);
};
struct Unk_167b440_Return;
struct Unk_2458938 {
    Unk_167b440_Return vf3(void*, void*);
};
struct Unk_167b440_Return {
    Unk_167b440_Return() {}
    Unk_167b440_Return(const Unk_167b440_Return&);
};

// 0x710166e2e0
Unk_166e2e0_Return Unk_166e2e0(u64 a0, void* a1, u32 a2, void* a3) {
    return reinterpret_cast<Unk_24582a8*>(a0 - 0x18)->Unk_24582a8::vf3(a1, a2, a3);
}

// 0x710167b440
Unk_167b440_Return Unk_167b440(u64 a0, void* a1, void* a2) {
    return reinterpret_cast<Unk_2458938*>(a0 - 0x10)->Unk_2458938::vf3(a1, a2);
}
