// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_76d790_S0 {
    u16 field_0;
    u8 _2[0x2];
};
PKMN_OFFSET_ASSERT(Unk_76d790_S0, field_0, 0x0);
struct Unk_76d790_Self {
    u8 _0[0x112];
    u8 field_112;
};
PKMN_OFFSET_ASSERT(Unk_76d790_Self, field_112, 0x112);

// 0x710076d790
u16 Unk_76d790(void* a0, u16 a1) {
    Unk_76d790_Self* self = static_cast<Unk_76d790_Self*>(a0);
    u8 v0 = self->field_112;
    u64 v1 = a1;
    return reinterpret_cast<Unk_76d790_S0*>(reinterpret_cast<u8*>(self) + 0x10)[v0 > a1 ? v1 : 0]
        .field_0;
}
