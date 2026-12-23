// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ab1fa0_Self {
    u8 _0[0x301b];
    u8 field_301b;
    u8 _301c[0xb];
    u8 field_3027;
    u8 _3028[0xb];
    u8 field_3033;
    u8 _3034[0xb];
    u8 field_303f;
    u8 _3040[0xb];
    u8 field_304b;
    u8 _304c[0xb];
    u8 field_3057;
    u8 _3058[0xb];
    u8 field_3063;
    u8 _3064[0xb];
    u8 field_306f;
    u8 _3070[0xb];
    u8 field_307b;
    u8 _307c[0xb];
    u8 field_3087;
    u8 _3088[0xb];
    u8 field_3093;
    u8 _3094[0xb];
    u8 field_309f;
};
PKMN_OFFSET_ASSERT(Unk_ab1fa0_Self, field_301b, 0x301b);
PKMN_OFFSET_ASSERT(Unk_ab1fa0_Self, field_3027, 0x3027);
PKMN_OFFSET_ASSERT(Unk_ab1fa0_Self, field_3033, 0x3033);
PKMN_OFFSET_ASSERT(Unk_ab1fa0_Self, field_303f, 0x303f);
PKMN_OFFSET_ASSERT(Unk_ab1fa0_Self, field_304b, 0x304b);
PKMN_OFFSET_ASSERT(Unk_ab1fa0_Self, field_3057, 0x3057);
PKMN_OFFSET_ASSERT(Unk_ab1fa0_Self, field_3063, 0x3063);
PKMN_OFFSET_ASSERT(Unk_ab1fa0_Self, field_306f, 0x306f);
PKMN_OFFSET_ASSERT(Unk_ab1fa0_Self, field_307b, 0x307b);
PKMN_OFFSET_ASSERT(Unk_ab1fa0_Self, field_3087, 0x3087);
PKMN_OFFSET_ASSERT(Unk_ab1fa0_Self, field_3093, 0x3093);
PKMN_OFFSET_ASSERT(Unk_ab1fa0_Self, field_309f, 0x309f);

// 0x7100ab1fa0
bool Unk_ab1fa0(void* a0) {
    Unk_ab1fa0_Self* self = static_cast<Unk_ab1fa0_Self*>(a0);
    for (u32 i = 0; i < 11; ++i) {
        if ((&self->field_301b)[i * 12] != 0) {
            return true;
        }
    }
    return self->field_309f != 0;
}
