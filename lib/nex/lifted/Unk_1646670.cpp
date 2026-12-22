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
struct Unk_244f928 {
    ~Unk_244f928();
};
struct Unk_24558a8_0 {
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    u8 _8[0x98];
};
struct Unk_24558a8_a0 {
    virtual void vfa0_0();
    virtual void vfa0_1();
    virtual void vfa0_2();
    virtual void vfa0_3();
    virtual void vfa0_4();
    virtual void vfa0_5();
};
struct Unk_24558a8 : Unk_24558a8_0, Unk_24558a8_a0 {
    void vf0();
    Unk_24558a8() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_164bcd0_Arg1 {
    void* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_164bcd0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_164bcd0_Arg1, field_8, 0x8);
void Unk_15b9390(u64);
void Unk_15b6e10(void*);
void Unk_164bcd0(u64, void*);

// 0x7101646670
void Unk_1646670(void* a0) {
    new (a0) Unk_24558a8;
    new (static_cast<u8*>(a0) + 0x1a8) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_1a8)->Unk_15bc310();
    u64 v0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_188;
    if (v0 != 0) {
        static_cast<nn::nex::StepSequenceJob*>(a0)->field_190 = v0;
        Unk_15b9390(v0);
    }
    reinterpret_cast<nn::nex::HttpClient*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_178)->~HttpClient();
    reinterpret_cast<Unk_244f928*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_e8)->~Unk_244f928();
    new (static_cast<u8*>(a0) + 0xb0) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0)->Unk_15bc310();
    static_cast<nn::nex::StepSequenceJob*>(a0)->~StepSequenceJob();
    Unk_15b6e10(a0);
}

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
