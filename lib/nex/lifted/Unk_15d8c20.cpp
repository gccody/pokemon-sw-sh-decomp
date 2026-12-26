// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_Core;
namespace nn { namespace nex { struct CriticalSection; } }
namespace nn { namespace nex { struct Job; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct String; } }
struct Unk_15c5880_arg {
    ~Unk_15c5880_arg() {}
};
struct nn::nex::String {
    void operator=(const nn::nex::String&);
};
struct Unk_15d8c20_Self {
    u64 _0[0x1];
    u8 field_8[0x28];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_15d8c20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d8c20_Self, field_30, 0x30);
struct Unk_15b6dc0_Result {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    Unk_15d8c20_Self* field_20;
    u8 _28[0x78];
    u32 field_a0;
    u8 _a4[0x4];
    u8 field_a8[0x18];
    u64 field_c0;
    u8 field_c8[0x48];
    u32 field_110;
    u32 field_114;
    Unk_15b6dc0_Result* field_118;
};
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_118, 0x118);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
};
struct nn::nex::CriticalSection {
    CriticalSection(u32, bool);
};
struct Unk_15d8c20_Arg1 {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15d8c20_Arg1, field_18, 0x18);
struct Unk_15d8c20_S1;
struct Unk_15d8c20_S0 {
    u64 _0[0x2];
    Unk_15d8c20_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d8c20_S0, field_10, 0x10);
struct Unk_15d8c20_S1 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d8c20_S1, field_10, 0x10);
struct nn::nex::StepSequenceJob {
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
    StepSequenceJob(u32, Unk_15c5880_arg);
    u8 _8[0x98];
};
struct Unk_244f438 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_244f438() {}
};
struct Unk_2450c68 : nn::nex::StepSequenceJob {
    void vf0();
    Unk_2450c68();
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_2450c68, field_a0, 0xa0);
struct Unk_2452a98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    Unk_2452a98();
};
bool Unk_15c5370(nn::nex::ProtocolCallContext*);
void Unk_15bca80(nn::nex::String*, u64);
Unk_15b6dc0_Result* Unk_15b6dc0(u64);
void Unk_15d8ba0(void*);
void Unk_15d7c90();
class Unk_15ddb10_Job {
public:
    void Unk_15d89e0(u32 callId);
};
void Unk_15c5460(Unk_Core*, nn::nex::Job*, bool);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u32 Unk_2450fc4;
extern u32 Unk_2450fc8;
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
template <class T, u32 N>
inline T* Unk_GetInstance() {
    u8* slot = reinterpret_cast<u8*>(&Unk_27f3770) + N;
    if (Unk_27f3838 != 0) {
        u32 index = *Unk_6a5230(reinterpret_cast<void*>(Unk_27f3830));
        if (index != 0) {
            struct Threads {
                u8** begin;
                u8** end;
            };
            Threads* threads = *reinterpret_cast<Threads**>(reinterpret_cast<u8*>(&Unk_27f3770) + 0xa0);
            if (index >= static_cast<size_t>(threads->end - threads->begin)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 71, 0xe0000003, 0);
                return nullptr;
            }
            slot = threads->begin[index] + (N - 8);
        }
    }
    return *reinterpret_cast<T**>(slot);
}
inline Unk_2450c68::Unk_2450c68() : nn::nex::StepSequenceJob(0, Unk_15c5880_arg()) {
    field_a0 = 0;
}

inline Unk_2452a98::Unk_2452a98() {

}

// 0x71015d8c20
bool Unk_15d8c20(void* a0, void* a1, void* a2, void* a3) {
    Unk_15d8c20_Self* self = static_cast<Unk_15d8c20_Self*>(a0);
    Unk_15d8c20_Arg1* p1_ = static_cast<Unk_15d8c20_Arg1*>(a1);
    if (!Unk_15c5370(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_))) {
        return false;
    }
    *reinterpret_cast<nn::nex::String*>(self->field_8) = *static_cast<nn::nex::String*>(a2);
    self->field_30 = a3;
    Unk_15bca80(static_cast<nn::nex::String*>(a3), 0xf);
    Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0x120);
    if (r0 != nullptr) {
        u32 v0 = Unk_2450fc4;
        u32 v1 = Unk_2450fc8;
        new (r0) Unk_2450c68();
        new (reinterpret_cast<Unk_15bbc10*>(r0->field_a8)) Unk_15bbc10(0x80010001);
        nn::nex::CriticalSection* p0 = reinterpret_cast<nn::nex::CriticalSection*>(r0->field_c8);
        r0->field_c0 = 0;
        new (p0) nn::nex::CriticalSection(1, true);
        new (reinterpret_cast<u8*>(r0) + 0xc8) Unk_244f438;
        r0->field_110 = v0;
        r0->field_114 = v1;
        Unk_15b6dc0_Result* r1 = Unk_15b6dc0(0x28);
        if (r1 != nullptr) {
            new (r1) Unk_2452a98();
            r1->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15d8ba0));
            r1->field_18 = 0;
            r1->field_20 = self;
        }
        r0->field_118 = r1;
        Unk_15d7c90();
    }
    reinterpret_cast<Unk_15ddb10_Job*>(r0)->Unk_15d89e0(p1_->field_18);
    Unk_15d8c20_S0* p1 = Unk_GetInstance<Unk_15d8c20_S0, 0x28>();
    void* p4;
    if (p1 != nullptr) {
        Unk_15d8c20_S1* p2 = p1->field_10;
        if (p2 != nullptr) {
            void* p3 = p2->field_10;
            p4 = p3;
        } else {
            p4 = nullptr;
        }
    } else {
        p4 = nullptr;
    }
    Unk_15c5460(static_cast<Unk_Core*>(p4), reinterpret_cast<nn::nex::Job*>(r0), false);
    return true;
}
