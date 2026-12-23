// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_Vector {
    float32x4_t value;
};
struct Unk_ed3080_Return {
    float32x4_t field_0;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_ed3080_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ed3080_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ed3080_Return, field_18, 0x18);
struct Unk_ed3080_Self_148 {
    u64 _0[0x2c];
    float32x4_t field_160;
    u64 field_170;
    u64 field_178;
};
PKMN_OFFSET_ASSERT(Unk_ed3080_Self_148, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_ed3080_Self_148, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_ed3080_Self_148, field_178, 0x178);
struct Unk_ed3080_Self {
    u64 _0[0x29];
    Unk_ed3080_Self_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_ed3080_Self, field_148, 0x148);

// 0x7100ed3080
Unk_ed3080_Return Unk_ed3080(void* a0) {
    Unk_ed3080_Self* self = static_cast<Unk_ed3080_Self*>(a0);
    Unk_ed3080_Return result;
    Unk_ed3080_Self_148* p0 = self->field_148;
    reinterpret_cast<Unk_Vector&>(result.field_0) = reinterpret_cast<Unk_Vector&>(p0->field_160);
    u64 v0 = p0->field_178;
    result.field_18 = v0;
    result.field_10 = p0->field_170;
    return result;
}
