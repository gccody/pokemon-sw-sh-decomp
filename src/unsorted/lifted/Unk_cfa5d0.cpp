// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_23e4ef0 {
    void vf_type();
};
struct Unk_cfc590_Self {
    u64 _0[0xe];
    float32x4_t field_70;
};
PKMN_OFFSET_ASSERT(Unk_cfc590_Self, field_70, 0x70);
struct Unk_23dcdd0 {
    void vf8();
};

// 0x7100cfa5d0
void Unk_cfa5d0(u64 a0) {
    reinterpret_cast<Unk_23e4ef0*>(a0 - 0x48)->vf_type();
}

// 0x7100cfa5e0
void Unk_cfa5e0(u64 a0) {
    reinterpret_cast<Unk_23e4ef0*>(a0 - 0x50)->vf_type();
}

// 0x7100cfc590
float32x4_t Unk_cfc590(void* a0) {
    Unk_cfc590_Self* self = static_cast<Unk_cfc590_Self*>(a0);
    return self->field_70;
}

// 0x7100d01a40
void Unk_d01a40(void* a0) {
    static_cast<Unk_23dcdd0*>(a0)->Unk_23dcdd0::vf8();
}
