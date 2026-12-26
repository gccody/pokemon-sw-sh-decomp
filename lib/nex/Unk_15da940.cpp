// Scope: common
#include "Unk_1580450.h"

// A job that asks a server, by its call.
struct Unk_15da940_Self {
    u8 _0[0x238];
    u32 field_238;  // the call's ID
    u8 _23c[0xe5];
    bool field_321;
};
PKMN_OFFSET_ASSERT(Unk_15da940_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_15da940_Self, field_321, 0x321);

struct Unk_15da940_Holder : Unk_1580450_Holder {
    u8 _20[0x30];
    bool field_50;  // whether the core ends
};
PKMN_OFFSET_ASSERT(Unk_15da940_Holder, field_50, 0x50);

// 0x71015da940: whether it's over: the call is gone, the core ends or it was told to stop.
// NON_MATCHING: the original's two `return true` share a block.
u8 Unk_15da940(void* a0) {
    Unk_15da940_Self* self = static_cast<Unk_15da940_Self*>(a0);
    if (Unk_15c5e40(Unk_CallContexts(), self->field_238) == nullptr ||
        static_cast<Unk_15da940_Holder*>(GetInstance()->m_holder)->field_50)
        return true;
    return self->field_321;
}
