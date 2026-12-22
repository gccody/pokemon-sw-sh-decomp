// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a0820 {
    ~Unk_23a0820();
};
struct Unk_14dd2a0_Self {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14dd2a0_Self, field_a0, 0xa0);
struct Unk_14dd6a0_Self {
    u64 _0[0x3];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14dd6a0_Self, field_18, 0x18);
void Unk_14dc330(void*);
void Unk_14dd440(void*);

// 0x71014dc0e0
void Unk_14dc0e0(void* a0) {
    static_cast<Unk_23a0820*>(a0)->~Unk_23a0820();
}

// 0x71014dc0f0
void Unk_14dc0f0(u64 a0) {
    reinterpret_cast<Unk_23a0820*>(a0 - 0x48)->~Unk_23a0820();
}

// 0x71014dc100
void Unk_14dc100(u64 a0) {
    reinterpret_cast<Unk_23a0820*>(a0 - 0x48)->~Unk_23a0820();
}

// 0x71014dc110
void Unk_14dc110(u64 a0) {
    reinterpret_cast<Unk_23a0820*>(a0 - 0x50)->~Unk_23a0820();
}

// 0x71014dc120
void Unk_14dc120(u64 a0) {
    reinterpret_cast<Unk_23a0820*>(a0 - 0x50)->~Unk_23a0820();
}

// 0x71014dd2a0
void Unk_14dd2a0(u64 a0) {
    Unk_14dc330(reinterpret_cast<Unk_14dd2a0_Self*>(a0)->field_a0);
}

// 0x71014dd6a0
void Unk_14dd6a0(u64 a0) {
    Unk_14dd440(reinterpret_cast<Unk_14dd6a0_Self*>(a0)->field_18);
}
