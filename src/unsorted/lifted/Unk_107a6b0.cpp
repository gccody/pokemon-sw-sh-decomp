// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_107a6b0_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_107a6b0_Self_18, field_54, 0x54);
struct Unk_107a6b0_Self {
    u64 _0[0x3];
    Unk_107a6b0_Self_18* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_107a6b0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_107a6b0_Self, field_20, 0x20);

// 0x710107a6b0
u64 Unk_107a6b0(void* a0) {
    Unk_107a6b0_Self* self = static_cast<Unk_107a6b0_Self*>(a0);
    Unk_107a6b0_Self_18* p0 = self->field_18;
    if (p0 == nullptr) {
        return 0;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return 0;
    }
    return self->field_20;
}
