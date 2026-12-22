// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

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
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_40, 0x40);
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_58, 0x58);
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::pia::common::StepSequenceJob, field_68, 0x68);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_16eee80_Return {
    Unk_16eee80_Return() {}
    Unk_16eee80_Return(const Unk_16eee80_Return&);
};
bool Unk_1655190_update(Unk_1655190*);
void Unk_16d5f10(void*);
extern Unk_27fa890_Data_0* Unk_27fa890;
Unk_16eee80_Return Unk_16c6cd0(u64);
extern u64 Unk_27fb310;

// 0x71016d5df0
nn::pia::Unk_165e060 Unk_16d5df0(void* a0, void* a1) {
    if (a1 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (!Unk_1655190_update(static_cast<Unk_1655190*>(a1))) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_58 = a1;
    static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_60 = Unk_27fa890->field_30;
    *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_68) = nn::pia::Unk_165e060Value<0>();
    static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16d5f10));
    static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_38 = 0;
    static_cast<nn::pia::common::StepSequenceJob*>(a0)->field_40 = "NexNatServerAddressResolveJob::StepResolveNatServerAddress";
    static_cast<nn::pia::common::StepSequenceJob*>(a0)->nn::pia::common::StepSequenceJob::vf2(true);
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016eee80
Unk_16eee80_Return Unk_16eee80(u64) {
    return Unk_16c6cd0(Unk_27fb310);
}
