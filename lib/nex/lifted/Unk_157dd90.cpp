// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct ProtocolCallContext; } }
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
struct Unk_157dd90_Self_b8;
struct Unk_244b758 : nn::nex::StepSequenceJob {
    ~Unk_244b758();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    Unk_157dd90_Self_b8* field_b8;
    u8 _c0[0x8];
    u8 field_c8[0x30];
    u8 field_f8[0xf8];
    u8 field_1f0[0x28];
    u8 field_218[0x28];
    u8 field_240[0x28];
    u64 field_268;
    u64 field_270;
    u8 _278[0x8];
    u64 field_280;
    u64 field_288;
};
PKMN_OFFSET_ASSERT(Unk_244b758, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_244b758, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_244b758, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_244b758, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_244b758, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_244b758, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_244b758, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_244b758, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_244b758, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_244b758, field_288, 0x288);
struct Unk_157dd90_Self_b8 {
    virtual void vf0();
    virtual void vf1();
};
struct nn::nex::String {
    void Unk_15bc310();
};
struct nn::nex::ProtocolCallContext {
    ~ProtocolCallContext();
};
struct Unk_244c258 {
    virtual void vf0();
    virtual void vf1();
    Unk_244c258() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
void Unk_15b9390(void*);

// 0x710157dd90
Unk_244b758::~Unk_244b758() {
    Unk_157dd90_Self_b8* p0 = field_b8;
    if (p0 != nullptr) {
        p0->vf1();
    }
    u64 v0 = field_280;
    if (v0 != 0) {
        field_288 = v0;
        Unk_15b9390(reinterpret_cast<void*>(v0));
    }
    new (reinterpret_cast<u8*>(this) + 0x1e0) Unk_244c258;
    u64 v1 = field_268;
    if (v1 != 0) {
        field_270 = v1;
        Unk_15b9390(reinterpret_cast<void*>(v1));
    }
    new (reinterpret_cast<u8*>(this) + 0x240) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(field_240)->Unk_15bc310();
    new (reinterpret_cast<u8*>(this) + 0x218) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(field_218)->Unk_15bc310();
    new (reinterpret_cast<u8*>(this) + 0x1f0) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(field_1f0)->Unk_15bc310();
    reinterpret_cast<nn::nex::ProtocolCallContext*>(field_f8)->~ProtocolCallContext();
    new (reinterpret_cast<u8*>(this) + 0xc8) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(field_c8)->Unk_15bc310();
}
