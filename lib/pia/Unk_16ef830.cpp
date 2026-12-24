// Scope: common
#include <types.h>
struct Unk_16ef830_S0 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x634];
};
PKMN_OFFSET_ASSERT(Unk_16ef830_S0, field_10, 0x10);
struct Unk_16ef830_Self {
    u64 _0[0x5b];
    void* field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_16ef830_Self, field_2d8, 0x2d8);

// 0x71016ef830
u32 Unk_16ef830(void* a0, u32 a1) {
    Unk_16ef830_Self* self = static_cast<Unk_16ef830_Self*>(a0);
    if (self->field_2d8 == nullptr || a1 > 3) return 0; return static_cast<Unk_16ef830_S0*>(self->field_2d8)[a1].field_10;
}
