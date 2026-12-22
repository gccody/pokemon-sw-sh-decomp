// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_65cd70;
struct Unk_65cd70_arg1;
struct Unk_65cd90;
struct Unk_65cd90_arg1;
struct Unk_11b52c0_Arg1_0 {
    u64 _0[0x18];
    u8 field_c0[0x30];
    u8 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_11b52c0_Arg1_0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_11b52c0_Arg1_0, field_f0, 0xf0);
struct Unk_11b52c0_Self {
    u64 _0[0x1];
    float32x4_t* field_8;
    float32x4_t* field_10;
};
PKMN_OFFSET_ASSERT(Unk_11b52c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11b52c0_Self, field_10, 0x10);
void Unk_65cd90_set(Unk_65cd90*, const Unk_65cd90_arg1*);
void Unk_65cd70_set(Unk_65cd70*, const Unk_65cd70_arg1*);

// 0x71011b52c0
void Unk_11b52c0(void* a0, void* a1) {
    Unk_11b52c0_Self* self = static_cast<Unk_11b52c0_Self*>(a0);
    Unk_11b52c0_Arg1_0** p1_ = static_cast<Unk_11b52c0_Arg1_0**>(a1);
    float32x4_t* p0 = self->field_8;
    Unk_11b52c0_Arg1_0* p1 = *p1_;
    float32x4_t l0;
    l0 = *p0;
    Unk_65cd90_set(reinterpret_cast<Unk_65cd90*>(p1->field_c0),
                   reinterpret_cast<const Unk_65cd90_arg1*>(&l0));
    p1->field_f0 = 1;
    l0 = *self->field_10;
    Unk_65cd70_set(reinterpret_cast<Unk_65cd70*>(p1->field_c0),
                   reinterpret_cast<const Unk_65cd70_arg1*>(&l0));
    p1->field_f0 = 1;
}
