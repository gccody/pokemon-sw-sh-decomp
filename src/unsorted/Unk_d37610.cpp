// Scope: common
#include "unsorted/Unk_d37610.h"

// 0x7100d37610 (Shield 0x7100d37640)
void Unk_d37610(void* a0, void* arg) {
    auto* self = static_cast<Unk_d37610_Self*>(a0);
    self->field_b0 = *static_cast<const Unk_d37610_Arg*>(arg);
    self->field_0 = {};
    self->field_40 = {};
    self->field_a8 = self->field_a0 = self->field_b0.field_0;
    self->field_a4 = self->field_b0.field_10;
}
