// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16548b0;
struct Unk_1655190;
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
struct nn::pia::common::StepSequenceJob {
    void vf2(bool);
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    void* field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u16 field_80;
};
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_40, 0x40);
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_58, 0x58);
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_68, 0x68);
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_70, 0x70);
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_78, 0x78);
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_80, 0x80);
void Unk_16cbb20(void*);
bool Unk_1655190_update(Unk_1655190*);
void* Unk_16540f0_get();
void Unk_16548b0_set(Unk_16548b0*, bool);

// 0x71016cba50
nn::pia::Unk_165e060 Unk_16cba50(void* a0, void* a1, u64 a2, u64 a3) {
    static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_68 = a3;
    static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_70 = 0;
    static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16cbb20));
    static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_38 = 0;
    static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_78 = 0;
    static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_40 = "NatDetectionJob::StepPreTest";
    static_cast<nn::pia::common::StepSequenceJob*>(a0)->nn::pia::common::StepSequenceJob::vf2(true);
    static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_58 = a1;
    if (Unk_1655190_update(static_cast<Unk_1655190*>(a1))) {
        static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_80 = 0;
        static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_60 = a2;
        if (Unk_16540f0_get() != nullptr) {
            Unk_16548b0_set(static_cast<Unk_16548b0*>(Unk_16540f0_get()), true);
        }
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}
