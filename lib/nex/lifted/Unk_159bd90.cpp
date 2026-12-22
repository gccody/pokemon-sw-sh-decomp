// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct String; } }
struct Unk_159bd90_Self_190;
struct nn::nex::StepSequenceJob {
    ~StepSequenceJob();
    u64 _0[0x14];
    u8 field_a0[0xf0];
    Unk_159bd90_Self_190* field_190;
    u8 field_198[0x28];
    u8 field_1c0[0x30];
    u8 field_1f0[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_190, 0x190);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_198, 0x198);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_1f0, 0x1f0);
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_244f9f0 {
    Unk_244f9f0();
};
struct Unk_27f9af8_Data_8 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_27f9af8_Data {
    u64 _0[0x1];
    Unk_27f9af8_Data_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27f9af8_Data, field_8, 0x8);
struct Unk_159bd90_Self_190 {
    virtual void vf0();
    virtual void vf1();
};
struct nn::nex::ProtocolCallContext {
    ~ProtocolCallContext();
};
struct Unk_244d300 {
    virtual void vf0();
    virtual void vf1();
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
    Unk_244d300() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_244d198 {
    virtual void vf0();
    virtual void vf1();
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
    Unk_244d198() {}
};
void Unk_15b6e10(void*);
extern Unk_27f9af8_Data Unk_27f9af8;

// 0x710159bd90
void Unk_159bd90(void* a0) {
    new (a0) Unk_244d300;
    new (static_cast<u8*>(a0) + 0x1f0) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_1f0)->Unk_15bc310();
    new (reinterpret_cast<Unk_244f9f0*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_1c0)) Unk_244f9f0();
    new (a0) Unk_244d198;
    Unk_27f9af8_Data_8* p0 = Unk_27f9af8.field_8;
    if (p0 != nullptr) {
        p0->vf1();
    }
    nn::nex::String* p1 = reinterpret_cast<nn::nex::String*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_198);
    Unk_27f9af8.field_8 = nullptr;
    new (static_cast<u8*>(a0) + 0x198) Unk_23a2630;
    p1->Unk_15bc310();
    Unk_159bd90_Self_190* p2 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_190;
    if (p2 != nullptr) {
        p2->vf1();
    }
    reinterpret_cast<nn::nex::ProtocolCallContext*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_a0)->~ProtocolCallContext();
    static_cast<nn::nex::StepSequenceJob*>(a0)->~StepSequenceJob();
    Unk_15b6e10(a0);
}
