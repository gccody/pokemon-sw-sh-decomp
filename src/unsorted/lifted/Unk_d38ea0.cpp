// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d38ea0_Self_58 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d38ea0_Self_58, field_54, 0x54);
struct Unk_d38ea0_Self {
    u64 _0[0xb];
    Unk_d38ea0_Self_58* field_58;
    u8 _60[0x8c];
    u8 field_ec;
    u8 _ed[0x3];
    u32 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_d38ea0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_d38ea0_Self, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_d38ea0_Self, field_f0, 0xf0);
void Unk_d38ed0(void*);

// 0x7100d38ea0
void Unk_d38ea0(void* a0) {
    Unk_d38ea0_Self* self = static_cast<Unk_d38ea0_Self*>(a0);
    if (self->field_ec == 0) {
        return;
    }
    Unk_d38ea0_Self_58* p0 = self->field_58;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    if (self->field_f0 != 1) {
        return;
    }
    Unk_d38ed0(self);
}
