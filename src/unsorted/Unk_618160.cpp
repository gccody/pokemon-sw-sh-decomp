// Scope: common
#include <types.h>
struct Unk_618160_Self_368_0_0 {
    u32 _0[0x77];
    u32 field_1dc;
};
PKMN_OFFSET_ASSERT(Unk_618160_Self_368_0_0, field_1dc, 0x1dc);
struct Unk_618160_Self_368;
struct Unk_618160_Self {
    u64 _0[0x6d];
    Unk_618160_Self_368* field_368;
    Unk_618160_Self_368* field_370;
};
PKMN_OFFSET_ASSERT(Unk_618160_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_618160_Self, field_370, 0x370);
struct Unk_618160_Self_368 {
    Unk_618160_Self_368_0_0** field_0;
    Unk_618160_Self_368_0_0** field_8;
};
PKMN_OFFSET_ASSERT(Unk_618160_Self_368, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_618160_Self_368, field_8, 0x8);

// 0x7100618160
u32 Unk_618160(void* a0) {
    Unk_618160_Self* self = static_cast<Unk_618160_Self*>(a0);
    Unk_618160_Self_368* p0 = self->field_368;
    if (p0 == self->field_370) {
        return 0;
    }
    if (p0->field_8 - p0->field_0 == 0) {
        return 0;
    }
    return (*p0->field_0)->field_1dc;
}
