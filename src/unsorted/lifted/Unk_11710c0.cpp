// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_11710c0_Self {
    u64 _0[0x1a];
    float32x4_t field_d0;
};
PKMN_OFFSET_ASSERT(Unk_11710c0_Self, field_d0, 0xd0);
void Unk_1173330(void*);

// 0x71011710c0
float32x4_t Unk_11710c0(void* a0) {
    Unk_11710c0_Self* self = static_cast<Unk_11710c0_Self*>(a0);
    return self->field_d0;
}

// 0x7101173480
void Unk_1173480(void* a0) {
    Unk_1173330(a0);
}

// 0x7101173500
void Unk_1173500(u64 a0) {
    Unk_1173330(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7101173510
void Unk_1173510(u64 a0) {
    Unk_1173330(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7101173600
void Unk_1173600(u64 a0) {
    Unk_1173330(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7101173610
void Unk_1173610(u64 a0) {
    Unk_1173330(reinterpret_cast<void*>(a0 - 0x50));
}
