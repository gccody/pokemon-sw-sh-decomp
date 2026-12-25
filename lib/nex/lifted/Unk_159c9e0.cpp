// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn { namespace account { struct AsyncContext; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace os { struct SystemEvent; } }
namespace nn { namespace os { struct SystemEventType; } }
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
};
struct nn::nex::StepSequenceJob : nn_nex_StepSequenceJob_0 {
    ~StepSequenceJob();
    u8 _8[0x98];
};
struct Unk_159c9e0_Self_108;
struct Unk_244d608 : nn::nex::StepSequenceJob {
    ~Unk_244d608();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 _a0[0x4];
    u8 field_a4;
    u8 _a5[0xb];
    u8 field_b0[0x58];
    Unk_159c9e0_Self_108* field_108;
};
PKMN_OFFSET_ASSERT(Unk_244d608, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_244d608, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_244d608, field_108, 0x108);
struct nn::account::AsyncContext {
    void HasDone(bool*);
    void Cancel();
    void GetSystemEvent(nn::os::SystemEvent*);
};
struct Unk_159c9e0_Local50 {
    u8 field_0;
    u8 _1[0x27];
    u8 field_28;
    u8 _29[0x7];
};
PKMN_OFFSET_ASSERT(Unk_159c9e0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_159c9e0_Local50, field_28, 0x28);
struct Unk_159c9e0_Self_108 {
    virtual void vf0();
    virtual void vf1();
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_159c9e0_Self_108, field_8, 0x8);
namespace nn { namespace nex {
class Chrono {
public:
    ~Chrono();
};
}}
namespace nn { namespace os { void WaitSystemEvent(nn::os::SystemEventType*); }}
namespace nn { namespace os { void DestroySystemEvent(nn::os::SystemEventType*); }}

// 0x710159c9e0
Unk_244d608::~Unk_244d608() {
    u8 v0 = field_a4;
    if (v0 != 0) {
        Unk_159c9e0_Self_108* p0 = field_108;
        Unk_159c9e0_Local50 l0;
        reinterpret_cast<nn::account::AsyncContext*>(p0->field_8)->HasDone(reinterpret_cast<bool*>(&l0));
        u8 v1 = l0.field_0;
        if (v1 != 0) {
            Unk_159c9e0_Self_108* p1 = field_108;
            reinterpret_cast<nn::account::AsyncContext*>(p1->field_8)->Cancel();
            Unk_159c9e0_Self_108* p2 = field_108;
            l0.field_28 = 0;
            reinterpret_cast<nn::account::AsyncContext*>(p2->field_8)->GetSystemEvent(reinterpret_cast<nn::os::SystemEvent*>(&l0));
            nn::os::WaitSystemEvent(reinterpret_cast<nn::os::SystemEventType*>(&l0));
            u8 v2 = l0.field_28;
            if (v2 != 0) {
                nn::os::DestroySystemEvent(reinterpret_cast<nn::os::SystemEventType*>(&l0));
            }
        }
    }
    Unk_159c9e0_Self_108* p3 = field_108;
    if (p3 != nullptr) {
        p3->vf1();
    }
    reinterpret_cast<nn::nex::Chrono*>(field_b0)->~Chrono();
}
