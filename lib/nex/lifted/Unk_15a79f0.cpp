// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct ClientProtocol; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct String; } }
struct Unk_159b760_Self_190;
struct nn::nex::StepSequenceJob {
    ~StepSequenceJob();
    u64 _0[0x14];
    u8 field_a0[0xf0];
    Unk_159b760_Self_190* field_190;
    u8 field_198[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_190, 0x190);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_198, 0x198);
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_159b760_Self_190 {
    virtual void vf0();
    virtual void vf1();
};
struct nn::nex::ProtocolCallContext {
    ~ProtocolCallContext();
};
struct Unk_15a79f0_Arg1 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15a79f0_Arg1, field_18, 0x18);
struct Unk_15b6dc0_Result;
struct Unk_244d740 {
    virtual ~Unk_244d740();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    Unk_244d740() {}
};
void Unk_15bc5d0(const char*, const char*);
Unk_15b6dc0_Result* Unk_15b6dc0(u64);
void Unk_162eed0(nn::nex::ClientProtocol*, u32);

// 0x71015a79f0
void Unk_15a79f0(void*, void* a1) {
    Unk_15a79f0_Arg1* p1_ = static_cast<Unk_15a79f0_Arg1*>(a1);
    Unk_15bc5d0(static_cast<const char*>(p1_->field_18), "PersistentGathering");
}

// 0x71015a9320
Unk_15b6dc0_Result* Unk_15a9320() {
    Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0x90);
    if (r0 != nullptr) {
        Unk_162eed0(reinterpret_cast<nn::nex::ClientProtocol*>(r0), 1);
        new (r0) Unk_244d740;
        return r0;
    }
    return r0;
}
