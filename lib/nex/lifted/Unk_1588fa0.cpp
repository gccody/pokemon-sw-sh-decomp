// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct _DDL_DataStoreReqUpdateInfo; } }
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
};
struct nn::nex::StepSequenceJob : nn_nex_StepSequenceJob_0 {
    ~StepSequenceJob();
    u8 _8[0xa8];
};
struct Unk_1588fa0_Self_b0;
struct Unk_1588fa0_Self_1e0;
struct Unk_1588fa0_Self_2a0;
struct Unk_244bc78 : nn::nex::StepSequenceJob {
    ~Unk_244bc78();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    Unk_1588fa0_Self_b0* field_b0;
    u8 _b8[0x40];
    u8 field_f8[0xe8];
    Unk_1588fa0_Self_1e0* field_1e0;
    Unk_1588fa0_Self_1e0* field_1e8;
    u8 _1f0[0x8];
    u8 field_1f8[0x80];
    u64 field_278;
    u8 _280[0x20];
    Unk_1588fa0_Self_2a0* field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_244bc78, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_244bc78, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_244bc78, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_244bc78, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_244bc78, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_244bc78, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_244bc78, field_2a0, 0x2a0);
struct Unk_1588fa0_Self_2a0 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_1588fa0_Self_b0 {
    virtual void vf0();
    virtual void vf1();
};
struct nn::nex::_DDL_DataStoreReqUpdateInfo {
    ~_DDL_DataStoreReqUpdateInfo();
};
struct nn::nex::ProtocolCallContext {
    ~ProtocolCallContext();
};
struct Unk_1588fa0_Self_1e0 {
};
struct Unk_244ca18 {
    virtual void vf0();
    virtual void vf1();
    Unk_244ca18() {}
};
void Unk_15b9390(void*);

// 0x7101588fa0
Unk_244bc78::~Unk_244bc78() {
    Unk_1588fa0_Self_2a0* p0 = field_2a0;
    if (p0 != nullptr) {
        p0->vf1();
    }
    Unk_1588fa0_Self_b0* p1 = field_b0;
    if (p1 != nullptr) {
        p1->vf1();
    }
    u64 v0 = field_278;
    if (v0 != 0) {
        Unk_15b9390(reinterpret_cast<void*>(v0));
    }
    reinterpret_cast<nn::nex::_DDL_DataStoreReqUpdateInfo*>(field_1f8)->~_DDL_DataStoreReqUpdateInfo();
    Unk_1588fa0_Self_1e0* p2 = field_1e0;
    new (reinterpret_cast<u8*>(this) + 0x1b8) Unk_244ca18;
    if (p2 != nullptr) {
        Unk_1588fa0_Self_1e0* p3 = field_1e8;
        if (p3 != p2) {
            Unk_1588fa0_Self_1e0* p4 = p3;
            do {
                reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(reinterpret_cast<u8*>(p4) - 0x28))(reinterpret_cast<u8*>(p4) - 0x28);
                p4 = reinterpret_cast<Unk_1588fa0_Self_1e0*>(reinterpret_cast<u8*>(p4) - 0x28);
            } while (p2 != p4);
        }
        field_1e8 = p2;
        Unk_15b9390(field_1e0);
    }
    reinterpret_cast<nn::nex::ProtocolCallContext*>(field_f8)->~ProtocolCallContext();
}
