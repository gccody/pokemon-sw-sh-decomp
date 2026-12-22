// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_239fa10 {
    void vf_type();
};
struct Unk_6707f0_Self {
    u64 _0[0x3c];
    float32x4_t field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_6707f0_Self, field_1e0, 0x1e0);
struct Unk_23a0820 {
    void vf_type();
};
void Unk_672350(void*);
void Unk_67b0f0(void*);

// 0x7100660b40
void Unk_660b40(u64 a0) {
    reinterpret_cast<Unk_239fa10*>(a0 - 0x48)->vf_type();
}

// 0x7100660b50
void Unk_660b50(u64 a0) {
    reinterpret_cast<Unk_239fa10*>(a0 - 0x50)->vf_type();
}

// 0x7100669160
void Unk_669160(void* a0) {
    operator delete(a0);
}

// 0x71006707f0
float32x4_t Unk_6707f0(void* a0) {
    Unk_6707f0_Self* self = static_cast<Unk_6707f0_Self*>(a0);
    return self->field_1e0;
}

// 0x7100672480
void Unk_672480(void* a0) {
    Unk_672350(a0);
}

// 0x7100672500
void Unk_672500(u64 a0) {
    Unk_672350(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100672510
void Unk_672510(u64 a0) {
    Unk_672350(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100672600
void Unk_672600(u64 a0) {
    Unk_672350(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100672610
void Unk_672610(u64 a0) {
    Unk_672350(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100672d50
void Unk_672d50(u64 a0) {
    reinterpret_cast<Unk_23a0820*>(a0 - 0x48)->vf_type();
}

// 0x7100672d60
void Unk_672d60(u64 a0) {
    reinterpret_cast<Unk_23a0820*>(a0 - 0x50)->vf_type();
}

// 0x7100678bb0
void Unk_678bb0(void* a0) {
    Unk_67b0f0(a0);
}

// 0x71006791b0
void Unk_6791b0(u64 a0) {
    Unk_67b0f0(reinterpret_cast<void*>(a0 - 8));
}

// 0x7100679230
void Unk_679230(u64 a0) {
    Unk_67b0f0(reinterpret_cast<void*>(a0 - 0x10));
}
