// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_dddd70_Self_e0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dddd70_Self_e0_0;
struct Unk_dddd70_Self {
    u64 _0[0x1c];
    Unk_dddd70_Self_e0_0** field_e0;
    u64 field_e8;
    u8 _f0[0xb0];
    float32x4_t field_1a0;
    float32x4_t field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_dddd70_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_dddd70_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_dddd70_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_dddd70_Self, field_1b0, 0x1b0);
struct Unk_dddd70_Self_e0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dddd70_Self_e0_0, field_48, 0x48);

// 0x7100dddd70
float32x4_t Unk_dddd70(void* a0) {
    Unk_dddd70_Self* self = static_cast<Unk_dddd70_Self*>(a0);
    u64 v0 = self->field_e8;
    if (v0 != 0) {
        Unk_dddd70_Self_e0_0** p0 = self->field_e0;
        Unk_dddd70_Self_e0_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_dddd70_Self_e0_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_dddd70_Self_e0_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    self->field_e8 = 0;
    self->field_1a0 = float32x4_t{0.0f, 0.0f, 0.0f, 1.0f};
    self->field_1b0 = float32x4_t{0.0f, 0.0f, 0.0f, 1.0f};
    return float32x4_t{0.0f, 0.0f, 0.0f, 1.0f};
}
