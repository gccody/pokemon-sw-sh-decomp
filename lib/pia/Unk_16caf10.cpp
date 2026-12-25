// Scope: common
// Pia's NEX jobs: waits for its object to be free, and gives up otherwise.
#include <pia/common/Unk_1653bb0_flags.h>
#include <pia/common/Unk_165e060.h>
#include "Unk_16caf10.h"

using nn::pia::Unk_165e060Value;

Unk_165e060 Unk_165af90(void* self, u8 arg1, u32 arg2, u32 arg3);
Unk_165e060 Unk_165b040(void* self);

// 0x71016caf10
Unk_165e060 Unk_16caf10(void* a0) {
    Unk_16caf10_Self* self = static_cast<Unk_16caf10_Self*>(a0);
    Unk_165e060 result(0);
    result = Unk_165af90(self->field_8, 2, 2, 0x11);
    if (result.m_Value != 0) {
        return result;
    }
    u8* waited = self->field_20;
    if ((self->m_port == 0 ||
         (result = Unk_165b0f0(self->field_8, waited, static_cast<u32>(-1), false), result.m_Value != 0)) &&
        !Unk_16cb060(self)) {
        Unk_Write(waited, nn::pia::Unk_1653bb0_flags(0x20000));
        result = Unk_165b040(self->field_8);
        return Unk_165e060Value<0x10c08>();
    }
    return Unk_165e060Value<0>();
}
