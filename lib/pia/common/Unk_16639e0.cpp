// Scope: common
// nn::pia: an address remembered, if it isn't one of the four already and one is free.
#include "pia/common/Unk_165fb10.h"

struct Unk_1653890_arg0;
bool Unk_1653890(const Unk_1653890_arg0*);
bool Unk_1653b50(const Unk_1653890_arg0*, const Unk_1653890_arg0*);

// (nn::pia's address class, whose functions these two are.)
static inline bool Unk_IsSet(const nn::pia::Unk_1652c70& address) {
    return Unk_1653890(reinterpret_cast<const Unk_1653890_arg0*>(&address));
}
static inline bool Unk_IsSame(const nn::pia::Unk_1652c70& a, const nn::pia::Unk_1652c70& b) {
    return Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(&a), reinterpret_cast<const Unk_1653890_arg0*>(&b));
}

struct Unk_16639e0_Self {
    u8 _0[0x20];
    nn::pia::Unk_1652c70 field_20[4];
};
PKMN_OFFSET_ASSERT(Unk_16639e0_Self, field_20, 0x20);

// 0x71016639e0
void Unk_16639e0(Unk_16639e0_Self* self, const nn::pia::Unk_1652c70& address) {
    if (!Unk_IsSet(address)) return;
    u32 index = 4;
    for (u32 i = 0; i < 4; ++i) {
        if (index == 4 && !Unk_IsSet(self->field_20[i])) index = i;
        if (Unk_IsSame(self->field_20[i], address)) return;
    }
    if (index != 4) self->field_20[index] = address;
}
