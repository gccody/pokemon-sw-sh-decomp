// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_115f6b0_Self_60 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_115f6b0_Self_60, field_54, 0x54);
struct Unk_115f6b0_Self_68 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_115f6b0_Self_68, field_54, 0x54);
struct Unk_115f6b0_Self {
    u64 _0[0xc];
    Unk_115f6b0_Self_60* field_60;
    Unk_115f6b0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_115f6b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_115f6b0_Self, field_68, 0x68);

// 0x710115f6b0
bool Unk_115f6b0(Unk_239a418* a0) {
    Unk_115f6b0_Self* self = reinterpret_cast<Unk_115f6b0_Self*>(a0);
    Unk_115f6b0_Self_60* p0 = self->field_60;
    if (p0 == nullptr) {
        return false;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return false;
    }
    Unk_115f6b0_Self_68* p1 = self->field_68;
    if (p1 != nullptr) {
        return __atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0;
    }
    return false;
}
