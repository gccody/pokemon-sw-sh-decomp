// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct HttpClient; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct String; } }
void Unk_15b6e10(void*);
struct nn_nex_StepSequenceJob_0 {
    virtual ~nn_nex_StepSequenceJob_0() {}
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
    u8 _8[0x8];
    u64 _10;
    u8 _18[0x30];
    u64 _48;
    u8 _50[0x50];
};
struct nn_nex_StepSequenceJob_a0 {
    virtual ~nn_nex_StepSequenceJob_a0() {}
    virtual void vfa0_2();
    virtual void vfa0_3();
    virtual void vfa0_4();
    virtual void vfa0_5();
};
struct nn::nex::StepSequenceJob : nn_nex_StepSequenceJob_0, nn_nex_StepSequenceJob_a0 {
    ~StepSequenceJob();
    u8 _a8[0x8];
};
struct Unk_24558a8 : nn::nex::StepSequenceJob {
    ~Unk_24558a8();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 field_b0[0x28];
    u64 _d8;
    u8 _e0[0x8];
    u8 field_e8[0x8];
    u64 _f0;
    u8 _f8[0x18];
    u64 _110;
    u8 _118[0x60];
    u8 field_178[0x10];
    u64 field_188;
    u64 field_190;
    u8 _198[0x10];
    u8 field_1a8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24558a8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_24558a8, field_1a8, 0x1a8);
struct nn::nex::String {
    void Unk_15bc310();
};
struct nn::nex::HttpClient {
    ~HttpClient();
};
struct Unk_244f928 {
    ~Unk_244f928();
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
void Unk_15b9390(void*);

// 0x7101646560
Unk_24558a8::~Unk_24558a8() {
    new (reinterpret_cast<u8*>(this) + 0x1a8) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(field_1a8)->Unk_15bc310();
    u64 v0 = field_188;
    if (v0 != 0) {
        field_190 = v0;
        Unk_15b9390(reinterpret_cast<void*>(v0));
    }
    reinterpret_cast<nn::nex::HttpClient*>(field_178)->~HttpClient();
    reinterpret_cast<Unk_244f928*>(field_e8)->~Unk_244f928();
    new (reinterpret_cast<u8*>(this) + 0xb0) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(field_b0)->Unk_15bc310();
}
