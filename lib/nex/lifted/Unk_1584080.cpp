// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct _DDL_DataStoreReqPostInfo; } }
struct Unk_1584080_Self_b0;
struct Unk_1584080_Self_3a0;
struct nn::nex::StepSequenceJob {
    ~StepSequenceJob();
    u8 _0[0xb0];
    Unk_1584080_Self_b0* field_b0;
    u8 _b8[0x40];
    u8 field_f8[0xc0];
    u8 field_1b8[0x138];
    u8 field_2f0[0x88];
    u64 field_378;
    u8 _380[0x20];
    Unk_1584080_Self_3a0* field_3a0;
};
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_378, 0x378);
PKMN_OFFSET_ASSERT(nn::nex::StepSequenceJob, field_3a0, 0x3a0);
struct Unk_1584080_Self_3a0 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_1584080_Self_b0 {
    virtual void vf0();
    virtual void vf1();
};
struct nn::nex::_DDL_DataStoreReqPostInfo {
    ~_DDL_DataStoreReqPostInfo();
};
struct nn::nex::ProtocolCallContext {
    ~ProtocolCallContext();
};
struct Unk_244bae8 {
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
    Unk_244bae8() {}
};
void Unk_15b9390(void*);
class Unk_240d0f8 {
public:
    ~Unk_240d0f8();
};

// 0x7101584080
void Unk_1584080(void* a0) {
    new (a0) Unk_244bae8;
    Unk_1584080_Self_3a0* p0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_3a0;
    if (p0 != nullptr) {
        p0->vf1();
    }
    Unk_1584080_Self_b0* p1 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_b0;
    if (p1 != nullptr) {
        p1->vf1();
    }
    u64 v0 = static_cast<nn::nex::StepSequenceJob*>(a0)->field_378;
    if (v0 != 0) {
        Unk_15b9390(reinterpret_cast<void*>(v0));
    }
    reinterpret_cast<nn::nex::_DDL_DataStoreReqPostInfo*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_2f0)->~_DDL_DataStoreReqPostInfo();
    reinterpret_cast<Unk_240d0f8*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_1b8)->~Unk_240d0f8();
    reinterpret_cast<nn::nex::ProtocolCallContext*>(static_cast<nn::nex::StepSequenceJob*>(a0)->field_f8)->~ProtocolCallContext();
    static_cast<nn::nex::StepSequenceJob*>(a0)->~StepSequenceJob();
}
