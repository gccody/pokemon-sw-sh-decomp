// Scope: common
#include <types.h>
#include "pia/common/Unk_1749cd0.h"

inline nn::pia::Unk_165fb30::~Unk_165fb30() {}

struct Unk_16cde50_Self {
    u64 _0;
    nn::pia::Unk_1749cf0 field_8;
    u8 _88[0xac - 0x8 - sizeof(nn::pia::Unk_1749cf0)];
    u16 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_16cde50_Self, field_ac, 0xac);

// 0x71016cde50
u32 Unk_16cde50(void* a0) {
    Unk_16cde50_Self* self = static_cast<Unk_16cde50_Self*>(a0);
    return self->field_8.Unk_1749cf0_get().field_8.field_18 - self->field_ac;
}
