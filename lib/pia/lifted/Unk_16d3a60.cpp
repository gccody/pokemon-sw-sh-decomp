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
struct Unk_245cf48 : nn::pia::common::StepSequenceJob {
    ~Unk_245cf48();
    Unk_245cf48();
    u64 field_58;
    u64 field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_245cf48, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_245cf48, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_245cf48, field_68, 0x68);

// 0x71016d3a60
Unk_245cf48::Unk_245cf48() : nn::pia::common::StepSequenceJob() {
    field_58 = 0;
    field_60 = 0;
    field_68 = 0;
}
