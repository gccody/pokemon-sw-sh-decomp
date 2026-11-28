// Scope: common
//
// The invokers of the callables Unk_23fb720's vf8 (0x7100f14580) sets on its
// owner's +0x5f0 (src/unsorted/Unk_f15bd0.h): each one resets that callable
// once it has run. Their storage holds the state twice.
#include "unsorted/Unk_f15bd0.h"

struct Unk_23fb720_Invoker {
    Unk_23fb720* field_0;
    Unk_23fb720* field_8;
};
static_assert(sizeof(Unk_23fb720_Invoker) == 0x10, "Unk_23fb720_Invoker");

// 0x7100f16580
void Unk_f16580(Unk_23fb720_Invoker* self) {
    Unk_23fb720* state = self->field_0;
    self->field_8->Unk_f15ed0();
    state->field_78->field_5f0.Reset();
}

// 0x7100f16600
void Unk_f16600(Unk_23fb720_Invoker* self) {
    Unk_23fb720* state = self->field_0;
    self->field_8->field_90 = 6;
    state->field_78->field_5f0.Reset();
}

// 0x7100f16670
void Unk_f16670(Unk_23fb720_Invoker* self) {
    Unk_23fb720* state = self->field_0;
    self->field_8->field_90 = 8;
    state->field_78->field_5f0.Reset();
}

// 0x7100f166e0
void Unk_f166e0(Unk_23fb720_Invoker* self) {
    Unk_23fb720* state = self->field_0;
    self->field_8->field_90 = 0xd;
    state->field_78->field_5f0.Reset();
}
