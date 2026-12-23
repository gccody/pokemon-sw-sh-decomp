// Scope: common
#include "unsorted/Unk_5e7640.h"

struct Unk_e90cc0_Self {
    u8 _0[0x558];
    Unk_239a660* field_558;
};
static_assert(__builtin_offsetof(Unk_e90cc0_Self, field_558) == 0x558,
              "Unk_e90cc0_Self::field_558");

// 0x7100e90cc0
Unk_5cfaf0_Name Unk_e90cc0(const Unk_e90cc0_Self* self, const Unk_5cfaf0_Name& name) {
    Unk_5e7640_String text =
        self->field_558 != nullptr ? self->field_558->Unk_5e7a30(name) : Unk_5e7640_String::Empty();
    return reinterpret_cast<const Unk_d0c0_String*>(&text)->Unk_5cfaf0();
}
