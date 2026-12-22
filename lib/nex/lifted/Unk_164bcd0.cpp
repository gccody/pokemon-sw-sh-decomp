// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct HttpClient; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct String; } }
struct nn::nex::StepSequenceJob {
    ~StepSequenceJob();
    u64 _0[0x16];
    u8 field_b0[0x38];
    u8 field_e8[0x90];
    u8 field_178[0x10];
    u64 field_188;
    u64 field_190;
    u8 _198[0x10];
    u8 field_1a8[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_178, 0x178);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_188, 0x188);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_190, 0x190);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_1a8, 0x1a8);
struct nn::nex::String {
    void Unk_15bc310();
};
struct nn::nex::HttpClient {
    ~HttpClient();
};
struct Unk_164bcd0_Arg1 {
    void* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_164bcd0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_164bcd0_Arg1, field_8, 0x8);
void Unk_15b9390(u64);
void Unk_164bcd0(u64, void*);

// 0x710164bcd0
void Unk_164bcd0(u64 a0, void* a1) {
    Unk_164bcd0_Arg1* p1_ = static_cast<Unk_164bcd0_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_164bcd0(a0, p1_->field_0);
    Unk_164bcd0(a0, p1_->field_8);
    Unk_15b9390(reinterpret_cast<u64>(p1_));
}
