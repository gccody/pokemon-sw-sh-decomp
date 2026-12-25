// Scope: common
//
// Starts a step of the League Card's (0x710243d468) on what +0x68 holds.
#include "unsorted/Unk_8e1ef0.h"

class Unk_243d468 : public Unk_239a418 {};

// Its instance is elsewhere (0x7101460ce0).
extern template Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0<Unk_243d468>(
    Unk_8e1ef0_Manager* self);

struct Unk_1460c50_Self {
    u8 _0[0x68];
    Unk_239a418_Ref2<Unk_239a418> field_68;
};
PKMN_OFFSET_ASSERT(Unk_1460c50_Self, field_68, 0x68);

// What it gives: made from the step's handle, taken by value.
struct Unk_1460c50_Step {
    Unk_1460c50_Step(Unk_239a418_Ref<Unk_239a418_Handle> handle)
        : field_0(static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle)) {}

    Unk_239a418_Ref<Unk_239a418_Handle> field_0;
};

// 0x7101460c50
Unk_1460c50_Step Unk_1460c50(Unk_1460c50_Self* self) {
    Unk_239a418_Ref2<Unk_239a418> manager(self->field_68);
    return Unk_8e1ef0<Unk_243d468>(reinterpret_cast<Unk_8e1ef0_Manager*>(manager.m_ptr));
}
