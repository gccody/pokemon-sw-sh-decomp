// Scope: common
#include <types.h>

struct Unk_76d7b0_Entry {
    u16 field_0;
    u16 field_2;
};
struct Unk_76d7b0_Self {
    u8 _0[0xe];
    Unk_76d7b0_Entry field_e[0x41];
    u8 field_112;
};
PKMN_OFFSET_ASSERT(Unk_76d7b0_Self, field_112, 0x112);

// 0x710076d7b0
u32 Unk_76d7b0(void* a0, u16 index) {
    const Unk_76d7b0_Self* self = static_cast<const Unk_76d7b0_Self*>(a0);
    return self->field_e[self->field_112 > index ? static_cast<u64>(index) : 0].field_0;
}
