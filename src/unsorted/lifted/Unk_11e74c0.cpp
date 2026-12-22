// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_68d910;
struct Unk_68d910_arg1;
struct Unk_11e74c0_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e74c0_Self_b0;
struct Unk_11e74c0_Self {
    u64 _0[0x16];
    Unk_11e74c0_Self_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11e74c0_Self, field_b0, 0xb0);
struct Unk_11e74c0_Self_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e74c0_Self_b0, field_48, 0x48);
Unk_11e74c0_Self_b0* Unk_11cb730(void*, void*);
void Unk_68d630(void*, void*);
void Unk_68d910_set(Unk_68d910*, const Unk_68d910_arg1*);

// 0x71011e74c0
void Unk_11e74c0(void* a0, void* a1, void* a2) {
    Unk_11e74c0_Self* self = static_cast<Unk_11e74c0_Self*>(a0);
    Unk_11e74c0_Self_b0* r0 = Unk_11cb730(self, a2);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_11e74c0_Self_b0_48*>(&r0->field_48)->vf2();
    }
    Unk_11e74c0_Self_b0* p0 = self->field_b0;
    self->field_b0 = r0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11e74c0_Self_b0_48*>(&p0->field_48)->vf3();
    }
    Unk_68d630(self->field_b0, a1);
    Unk_11e74c0_Self_b0* p1 = self->field_b0;
    float32x4_t l0;
    l0 = float32x4_t{0.0f, 65.0f, 0.0f, 0.0f};
    Unk_68d910_set(reinterpret_cast<Unk_68d910*>(p1),
                   reinterpret_cast<const Unk_68d910_arg1*>(&l0));
}
