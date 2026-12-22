// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

void Unk_974780(void*);
void Unk_974790(void*, u32);

// 0x7100984f10
void Unk_984f10(void* a0) {
    Unk_974780(a0);
}

// 0x7100984f20
void Unk_984f20(void* a0, u32 a1) {
    Unk_974790(a0, a1);
}

// 0x7100987410
float32x4_t Unk_987410(void* a0) {
    float32x4_t* self = static_cast<float32x4_t*>(a0);
    return *self;
}

// 0x71009875a0
float32x4_t Unk_9875a0(void* a0) {
    float32x4_t* self = static_cast<float32x4_t*>(a0);
    return *self;
}
