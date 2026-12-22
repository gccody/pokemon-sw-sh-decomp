// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5c6450;
struct Unk_eadc60_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 field_58;
    u8 _59[0x3];
    s32 field_5c;
    s32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_eadc60_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_eadc60_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_eadc60_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_eadc60_Self, field_60, 0x60);
u64 Unk_5c63d0();
u64 Unk_5c6450_getField0(const Unk_5c6450*);

// 0x7100eadb40
u64 Unk_eadb40(u64 a0) {
    return static_cast<s64>(a0) / 86400;
}

// 0x7100eadc60
void Unk_eadc60(void* a0, bool a1) {
    Unk_eadc60_Self* self = static_cast<Unk_eadc60_Self*>(a0);
    if (self->field_58 == 0) {
        return;
    }
    s32 v0 = self->field_5c + 1;
    self->field_5c = v0;
    if (v0 < self->field_60 && !(a1 & 1)) {
        return;
    }
    u64 l0;
    l0 = Unk_5c63d0();
    self->field_50 = Unk_5c6450_getField0(reinterpret_cast<const Unk_5c6450*>(&l0));
    self->field_5c = 0;
}
