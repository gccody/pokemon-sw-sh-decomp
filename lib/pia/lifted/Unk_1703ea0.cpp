// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { namespace session { struct BrowseMatchmakeJob; } } }
namespace nn { namespace pia { namespace session { struct CreateSessionJob; } } }
template <typename T, typename F> using Unk_Member = F T::*;
struct Unk_1703ea0_Local40;
struct Unk_1703ea0_S0 {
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
    virtual Unk_1703ea0_Local40 vf22(void*, u32);
};
struct Unk_1703ea0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    u8 field_60[0x90];
    u32 field_f0;
    u8 _f4[0x12c];
    u8 field_220[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1703ea0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1703ea0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1703ea0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1703ea0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1703ea0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1703ea0_Self, field_220, 0x220);
struct Unk_1703ea0_Local40 {
    Unk_1703ea0_Local40() {}
    Unk_1703ea0_Local40(const Unk_1703ea0_Local40&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_1703ea0_Local40, field_0, 0x0);
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_17069f0_S0 {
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
    virtual nn::pia::Unk_165e060 vf14(void*, u32);
};
struct Unk_17069f0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    u8 field_60[0x30];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17069f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17069f0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17069f0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17069f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_17069f0_Self, field_90, 0x90);
struct nn::pia::session::CreateSessionJob {
    void CompleteFailure();
};
struct nn::pia::session::BrowseMatchmakeJob {
    virtual ~BrowseMatchmakeJob();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    BrowseMatchmakeJob();
    u8 _8[0x58];
};
struct Unk_245dfc8 : nn::pia::session::BrowseMatchmakeJob {
    ~Unk_245dfc8();
    Unk_245dfc8();
    u8 field_60[0x30];
    u64 field_90;
    u8 field_98[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245dfc8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_245dfc8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_245dfc8, field_98, 0x98);
struct Unk_1655080 {
    Unk_1655080();
};
struct Unk_1708840_Arg1;
struct Unk_1708840_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    u8 field_60[0x30];
    Unk_1708840_Arg1* field_90;
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_1708840_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1708840_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1708840_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1708840_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1708840_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1708840_Self, field_98, 0x98);
struct Unk_1708840_Arg1 {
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
    virtual nn::pia::Unk_165e060 vf22(void*);
};
void Unk_16dba70(void*);
void Unk_16f8680(void*);
void Unk_1704230(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
u32 Unk_172be20(void*);
void Unk_17073a0(void*);
void Unk_1708940(void*);

// 0x7101703ea0
u32 Unk_1703ea0(void* a0) {
    Unk_1703ea0_Self* self = static_cast<Unk_1703ea0_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    Unk_1703ea0_Local40 l0 = reinterpret_cast<Unk_1703ea0_S0**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162 == 0]->vf22(self->field_60, self->field_f0);
    u64 v0;
    const char* p2;
    if (l0.field_0 != 0) {
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0x6c59>();
        Unk_27fc0a8_Data_0* p1 = Unk_27fc0a8;
        Unk_16dba70(reinterpret_cast<void**>(reinterpret_cast<u8*>(p1) + 0x168)[p1->field_162 == 0]);
        v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8680));
        p2 = "NexMatchJointSessionJob::StartLeaveMesh";
    } else {
        v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1704230));
        p2 = "NexMatchJointSessionJob::WaitUpdateJointSessionOpenStatus";
    }
    self->field_30 = v0;
    self->field_38 = 0;
    self->field_40 = p2;
    return 5;
}

// 0x71017069f0
u64 Unk_17069f0(void* a0) {
    Unk_17069f0_Self* self = static_cast<Unk_17069f0_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_90) = nn::pia::Unk_165e060Value<0xc406>();
        *reinterpret_cast<Unk_Member<nn::pia::session::CreateSessionJob, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &nn::pia::session::CreateSessionJob::CompleteFailure;
        self->field_40 = "nex::NexMatchCreateSessionJob::CompleteFailure";
        return 0;
    case 6:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_90) = nn::pia::Unk_165e060Value<0xa471>();
        *reinterpret_cast<Unk_Member<nn::pia::session::CreateSessionJob, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &nn::pia::session::CreateSessionJob::CompleteFailure;
        self->field_40 = "nex::NexMatchCreateSessionJob::CompleteFailure";
        return 0;
    case 7:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_90) = nn::pia::Unk_165e060Value<0xc420>();
        *reinterpret_cast<Unk_Member<nn::pia::session::CreateSessionJob, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &nn::pia::session::CreateSessionJob::CompleteFailure;
        self->field_40 = "nex::NexMatchCreateSessionJob::CompleteFailure";
        return 0;
    case 8:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_90) = nn::pia::Unk_165e060Value<0xc421>();
        *reinterpret_cast<Unk_Member<nn::pia::session::CreateSessionJob, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &nn::pia::session::CreateSessionJob::CompleteFailure;
        self->field_40 = "nex::NexMatchCreateSessionJob::CompleteFailure";
        return 0;
    default: {
        Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
        u8 v0 = p0->field_162;
        nn::pia::Unk_165e060 l0 = reinterpret_cast<Unk_17069f0_S0**>(reinterpret_cast<u8*>(p0) + 0x168)[v0]->vf14(self->field_60, reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + 0x180)[v0]);
        if (l0.m_Value != 0) {
            *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_90) = *&l0;
            *reinterpret_cast<Unk_Member<nn::pia::session::CreateSessionJob, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &nn::pia::session::CreateSessionJob::CompleteFailure;
            self->field_40 = "NexMatchCreateSessionJob::CompleteFailure";
            return 0;
        }
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17073a0));
        self->field_38 = 0;
        self->field_40 = "NexMatchCreateSessionJob::WaitUnregisterGathering";
        return 5;
    }
    }
}

// 0x7101707b70
Unk_245dfc8::Unk_245dfc8() : nn::pia::session::BrowseMatchmakeJob() {
    new (reinterpret_cast<Unk_1655080*>(field_60)) Unk_1655080();
    field_90 = 0;
    new (reinterpret_cast<nn::pia::Unk_165e060*>(field_98)) nn::pia::Unk_165e060Value<0>();
}

// 0x7101708840
nn::pia::Unk_165e060 Unk_1708840(void* a0, void* a1) {
    Unk_1708840_Self* self = static_cast<Unk_1708840_Self*>(a0);
    Unk_1708840_Arg1* p1_ = static_cast<Unk_1708840_Arg1*>(a1);
    self->field_90 = p1_;
    *reinterpret_cast<nn::pia::Unk_165e060*>(&self->field_98) = p1_->vf22(self->field_60);
    if (self->field_98 != 0) {
        nn::pia::Unk_165e060 l0((0xac5a));
        if (self->field_98 != l0.m_Value) {
            return *reinterpret_cast<nn::pia::Unk_165e060*>(&self->field_98);
        }
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1708940));
    self->field_38 = 0;
    self->field_40 = "NexMatchBrowseMatchmakeJob::WaitRequestSessionInfo";
    return nn::pia::Unk_165e060Value<0>();
}
