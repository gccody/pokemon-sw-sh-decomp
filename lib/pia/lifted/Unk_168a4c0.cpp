// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
struct nn::pia::common::StepSequenceJob {
    virtual ~StepSequenceJob();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    StepSequenceJob();
    u8 _8[0x50];
};
struct Unk_2459f68 : nn::pia::common::StepSequenceJob {
    ~Unk_2459f68();
    Unk_2459f68(u64);
    u64 field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_2459f68, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2459f68, field_60, 0x60);

// 0x710168a4c0
Unk_2459f68::Unk_2459f68(u64 a0) : nn::pia::common::StepSequenceJob() {
    field_58 = 0;
    field_60 = a0;
}
