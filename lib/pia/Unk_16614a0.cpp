// Scope: common
#include <types.h>
struct Unk_16614a0_Self {
    u64 _0[0xe];
    u64 field_70;
    u32 field_78;
    s32 field_7c;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_16614a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_16614a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_16614a0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_16614a0_Self, field_80, 0x80);

// 0x71016614a0
u64 Unk_16614a0(void* a0, u32 a1, u32 a2) {
    Unk_16614a0_Self* self = static_cast<Unk_16614a0_Self*>(a0);
    if (self->field_7c > 1) {
        return 0;
    }
    u32 end = self->field_80 + a2 * a1;
    if (self->field_78 < end) {
        return 0;
    }
    u64 p = self->field_70 + self->field_80;
    self->field_80 = end;
    ++self->field_7c;
    return p;
}
