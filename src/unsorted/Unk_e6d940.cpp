// Scope: common
// Makes a view of "View_EyeSight" and keeps it. Placeholder names.
#include <types.h>

#include "contents/common/app_start.h"
#include "contents/common/framework.h"

class Unk_23f3570 : public Unk_23f4660 {};

struct Unk_e6d940_Self {
    u8 _0[0x10];
    Unk_790260_Owner* field_10;
    Unk_239a418_Ref<Unk_23f3570> field_18;
};
PKMN_OFFSET_ASSERT(Unk_e6d940_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e6d940_Self, field_18, 0x18);

static inline Unk_239a418_Ref<Unk_23f3570> Unk_AddEyeSight(Unk_790260_Owner* owner) {
    return owner->Unk_790140<Unk_23f3570>(owner->field_58, nullptr, "View_EyeSight");
}

// 0x7100e6d940
void Unk_e6d940(void* a0) {
    Unk_e6d940_Self* self = static_cast<Unk_e6d940_Self*>(a0);
    UNK_CHECK(self->field_10 != nullptr);
    self->field_18 = Unk_AddEyeSight(self->field_10);
    UNK_CHECK(self->field_18.m_ptr != nullptr);
}
