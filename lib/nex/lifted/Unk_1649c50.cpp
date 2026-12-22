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
    u8 _8[0x98];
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
struct Unk_2450a60 {
    ~Unk_2450a60();
};
struct Unk_2455b50 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    Unk_2455b50() {}
};
void Unk_15b6e10(void*);

// 0x7101649c50
void Unk_1649c50(void* a0) {
    new (a0) Unk_2455b50;
    static_cast<Unk_2450a60*>(a0)->~Unk_2450a60();
}

// 0x7101649c70
void Unk_1649c70(void* a0) {
    new (a0) Unk_2455b50;
    static_cast<Unk_2450a60*>(a0)->~Unk_2450a60();
    Unk_15b6e10(a0);
}
