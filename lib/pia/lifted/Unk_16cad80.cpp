// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
struct Unk_16cad80_Self {
    u64 _0[0xc1];
    u8 field_608[0x48];
    u8 field_650;
};
PKMN_OFFSET_ASSERT(Unk_16cad80_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_16cad80_Self, field_650, 0x650);
struct nn::pia::common::StepSequenceJob {
    void Unk_165bba0(u32);
};

// 0x71016cad80
void Unk_16cad80(void* a0) {
    Unk_16cad80_Self* self = static_cast<Unk_16cad80_Self*>(a0);
    nn::pia::common::StepSequenceJob* p0 = reinterpret_cast<nn::pia::common::StepSequenceJob*>(self->field_608);
    self->field_650 = 1;
    p0->Unk_165bba0(2);
}
