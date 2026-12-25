// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct String; } }
namespace nn { namespace nex { struct qBuffer; } }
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
    u8 _a8[0x10];
};
struct Unk_157f210_Self_b8;
struct Unk_157f210_Self_210;
struct Unk_244b830 : nn::nex::StepSequenceJob {
    ~Unk_244b830();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    Unk_157f210_Self_b8* field_b8;
    u8 _c0[0x40];
    u8 field_100[0xe8];
    u8 field_1e8[0x28];
    Unk_157f210_Self_210* field_210;
    Unk_157f210_Self_210* field_218;
    u8 _220[0x10];
    u64 field_230;
    u64 field_238;
    u8 _240[0x28];
    u8 field_268[0x8];
};
PKMN_OFFSET_ASSERT(Unk_244b830, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_244b830, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_244b830, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_244b830, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_244b830, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_244b830, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_244b830, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_244b830, field_268, 0x268);
struct Unk_157f210_Self_b8 {
    virtual void vf0();
    virtual void vf1();
};
struct nn::nex::qBuffer {
    ~qBuffer();
};
struct nn::nex::String {
    void Unk_15bc310();
};
struct nn::nex::ProtocolCallContext {
    ~ProtocolCallContext();
};
struct Unk_157f210_Self_210 {
};
struct Unk_244c4b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244c4b8() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_244c3b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244c3b8() {}
};
void Unk_15b9390(void*);

// 0x710157f210
Unk_244b830::~Unk_244b830() {
    Unk_157f210_Self_b8* p0 = field_b8;
    if (p0 != nullptr) {
        p0->vf1();
    }
    new (reinterpret_cast<u8*>(this) + 0x248) Unk_244c4b8;
    reinterpret_cast<nn::nex::qBuffer*>(field_268)->~qBuffer();
    u64 v0 = field_230;
    new (reinterpret_cast<u8*>(this) + 0x1d8) Unk_244c3b8;
    if (v0 != 0) {
        field_238 = v0;
        Unk_15b9390(reinterpret_cast<void*>(v0));
    }
    Unk_157f210_Self_210* p1 = field_210;
    if (p1 != nullptr) {
        Unk_157f210_Self_210* p2 = field_218;
        if (p2 != p1) {
            Unk_157f210_Self_210* p3 = p2;
            do {
                reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(reinterpret_cast<u8*>(p3) - 0x60))(reinterpret_cast<u8*>(p3) - 0x60);
                p3 = reinterpret_cast<Unk_157f210_Self_210*>(reinterpret_cast<u8*>(p3) - 0x60);
            } while (p1 != p3);
        }
        field_218 = p1;
        Unk_15b9390(field_210);
    }
    new (reinterpret_cast<u8*>(this) + 0x1e8) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(field_1e8)->Unk_15bc310();
    reinterpret_cast<nn::nex::ProtocolCallContext*>(field_100)->~ProtocolCallContext();
}
