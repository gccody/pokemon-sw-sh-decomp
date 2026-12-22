// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
struct nn_pia_common_StepSequenceJob_0 {
    virtual ~nn_pia_common_StepSequenceJob_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};
struct nn::pia::common::StepSequenceJob : nn_pia_common_StepSequenceJob_0 {
    ~StepSequenceJob();
    u8 _8[0x158];
};
struct Unk_245b798 : nn::pia::common::StepSequenceJob {
    ~Unk_245b798();
    u8 field_160[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245b798, field_160, 0x160);
void Unk_1655170_update(u64);

// 0x71016a2500
Unk_245b798::~Unk_245b798() {
    Unk_1655170_update(reinterpret_cast<u64>(field_160));
}
