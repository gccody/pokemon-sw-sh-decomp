// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct String; } }
namespace nn { namespace nex { struct _DDL_DataStorePreparePostParamV1; } }
namespace nn { namespace nex { struct _DDL_DataStoreReqPostInfoV1; } }
void Unk_15b6e10(void*);
struct Unk_1582f40_Self_b0;
struct Unk_157dd90_Self_b8;
struct Unk_1582f40_Self_370;
struct nn::nex::StepSequenceJob {
    ~StepSequenceJob();
    u8 _0[0xb0];
    Unk_1582f40_Self_b0* field_b0;
    Unk_157dd90_Self_b8* field_b8;
    u8 _c0[0x8];
    u8 field_c8[0x30];
    u8 field_f8[0xc0];
    u8 field_1b8[0x38];
    u8 field_1f0[0x28];
    u8 field_218[0x28];
    u8 field_240[0x28];
    u64 field_268;
    u64 field_270;
    u8 _278[0x8];
    u64 field_280;
    u64 field_288;
    u8 _290[0x38];
    u8 field_2c8[0x80];
    u64 field_348;
    u8 _350[0x20];
    Unk_1582f40_Self_370* field_370;
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_218, 0x218);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_240, 0x240);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_268, 0x268);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_270, 0x270);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_280, 0x280);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_288, 0x288);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_348, 0x348);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_370, 0x370);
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
struct Unk_244b758_0 {
    virtual ~Unk_244b758_0();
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
struct Unk_244b758_a0 {
    virtual void vfa0_0();
    virtual void vfa0_1();
    virtual void vfa0_2();
    virtual void vfa0_3();
    virtual void vfa0_4();
    virtual void vfa0_5();
};
struct Unk_244b758 : Unk_244b758_0, Unk_244b758_a0 {
    ~Unk_244b758();
    Unk_244b758() {}
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_244c258 {
    virtual void vf0();
    virtual void vf1();
    Unk_244c258() {}
};
struct Unk_1582f40_Self_370 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_1582f40_Self_b0 {
    virtual void vf0();
    virtual void vf1();
};
struct nn::nex::_DDL_DataStoreReqPostInfoV1 {
    ~_DDL_DataStoreReqPostInfoV1();
};
struct nn::nex::_DDL_DataStorePreparePostParamV1 {
    ~_DDL_DataStorePreparePostParamV1();
};
struct Unk_244ba68 {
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
    Unk_244ba68() {}
};
struct Unk_1589150_Self_28;
struct Unk_244ca18_0 {
    virtual ~Unk_244ca18_0() {}
};
struct Unk_244ca18 : Unk_244ca18_0 {
    ~Unk_244ca18();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 _8[0x20];
    Unk_1589150_Self_28* field_28;
    Unk_1589150_Self_28* field_30;
};
PKMN_OFFSET_ASSERT(Unk_244ca18, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_244ca18, field_30, 0x30);
struct Unk_1589150_Self_28 {
};
void Unk_15b9390(u64);

// 0x710157dd90
void Unk_157dd90(void* a0) {
    new (a0) Unk_244b758;
    Unk_157dd90_Self_b8* p0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_b8;
    if (p0 != nullptr) {
        p0->vf1();
    }
    u64 v0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_280;
    if (v0 != 0) {
        static_cast<nn::nex::StepSequenceJob*>(a0)->field_288 = v0;
        Unk_15b9390(v0);
    }
    u64 v1 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_268;
    new (static_cast<u8*>(a0) + 0x1e0) Unk_244c258;
    if (v1 != 0) {
        static_cast<nn::nex::StepSequenceJob*>(a0)->field_270 = v1;
        Unk_15b9390(v1);
    }
    new (static_cast<u8*>(a0) + 0x240) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_240)->Unk_15bc310();
    new (static_cast<u8*>(a0) + 0x218) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_218)->Unk_15bc310();
    new (static_cast<u8*>(a0) + 0x1f0) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_1f0)->Unk_15bc310();
    reinterpret_cast<nn::nex::ProtocolCallContext*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_f8)->~ProtocolCallContext();
    new (static_cast<u8*>(a0) + 0xc8) Unk_23a2630;
    reinterpret_cast<nn::nex::String*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_c8)->Unk_15bc310();
    static_cast<nn::nex::StepSequenceJob*>(a0)->~StepSequenceJob();
}

// 0x7101582f40
void Unk_1582f40(void* a0) {
    new (a0) Unk_244ba68;
    Unk_1582f40_Self_370* p0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_370;
    if (p0 != nullptr) {
        p0->vf1();
    }
    Unk_1582f40_Self_b0* p1 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0;
    if (p1 != nullptr) {
        p1->vf1();
    }
    u64 v0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_348;
    if (v0 != 0) {
        Unk_15b9390(v0);
    }
    reinterpret_cast<nn::nex::_DDL_DataStoreReqPostInfoV1*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_2c8)->~_DDL_DataStoreReqPostInfoV1();
    reinterpret_cast<nn::nex::_DDL_DataStorePreparePostParamV1*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_1b8)->~_DDL_DataStorePreparePostParamV1();
    reinterpret_cast<nn::nex::ProtocolCallContext*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_f8)->~ProtocolCallContext();
    static_cast<nn::nex::StepSequenceJob*>(a0)->~StepSequenceJob();
}

// 0x7101589150
Unk_244ca18::~Unk_244ca18() {
    Unk_1589150_Self_28* p0 = field_28;
    if (p0 == nullptr) {
        return;
    }
    Unk_1589150_Self_28* p1 = field_30;
    if (p1 != p0) {
        Unk_1589150_Self_28* p2 = p1;
        do {
            reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(reinterpret_cast<u8*>(p2) - 0x28))(reinterpret_cast<u8*>(p2) - 0x28);
            p2 = reinterpret_cast<Unk_1589150_Self_28*>(reinterpret_cast<u8*>(p2) - 0x28);
        } while (p0 != p2);
    }
    field_30 = p0;
    Unk_15b9390(reinterpret_cast<u64>(field_28));
}
