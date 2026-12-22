// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

namespace nn { namespace pia { namespace session { struct CreateSessionJob; } } }
namespace nn { namespace pia { namespace session { struct RandomMatchmakeJob; } } }
template <typename T, typename F> using Unk_Member = F T::*;
struct Unk_1655080;
struct Unk_17064d0_Self_a0;
struct Unk_17064d0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u8 field_60[0x30];
    u8 field_90[0x10];
    Unk_17064d0_Self_a0* field_a0;
    u8 _a8[0x28];
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_17064d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17064d0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17064d0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17064d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17064d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_17064d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_17064d0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_17064d0_Self, field_d0, 0xd0);
struct Unk_17064d0_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual nn::pia::Unk_165e060 vf8(void*);
};
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_28, 0x28);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
struct nn::pia::session::CreateSessionJob {
    void CompleteFailure();
};
struct Unk_1709040_Self_148;
struct nn::pia::session::RandomMatchmakeJob {
    void CompleteFailure();
    bool Unk_1728c10() const;
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u32 field_60;
    u8 _64[0x8];
    u8 field_6c[0xa4];
    u8 field_110[0x38];
    Unk_1709040_Self_148* field_148;
    u64 field_150;
    u8 _158[0x30];
    u64 field_188;
    u32 field_190;
};
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_40, 0x40);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_58, 0x58);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_110, 0x110);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_148, 0x148);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_150, 0x150);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_188, 0x188);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_190, 0x190);
struct Unk_1709040_Self_148 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual nn::pia::Unk_165e060 vf3(void*);
};
u32 Unk_172be20(void*);
void Unk_16ef3d0(void*);
void Unk_1706840(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
extern Unk_27fa890_Data_0* Unk_27fa890;
void Unk_16dba70(void*);
void Unk_1709420(void*);

// 0x71017064d0
u64 Unk_17064d0(void* a0) {
    Unk_17064d0_Self* self = static_cast<Unk_17064d0_Self*>(a0);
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
        Unk_1655080* p0 = self->field_58;
        if (p0 != nullptr && p0->field_28 != 0) {
            p0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c05>());
            self->field_58 = nullptr;
            return 1;
        }
        self->field_d0 = Unk_27fa890->field_30;
        Unk_16ef3d0(Unk_27fc0a8->field_8);
        nn::pia::Unk_165e060 l0 = self->field_a0->vf8(self->field_60);
        if (l0.m_Value != 0) {
            self->field_58->Unk_1655220(l0);
            self->field_58 = nullptr;
            return 1;
        }
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1706840));
        self->field_38 = 0;
        self->field_40 = "NexMatchCreateSessionJob::WaitCreateMatchmake";
        return 5;
    }
    }
}

// 0x7101709040
u64 Unk_1709040(void* a0) {
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_6c) = nn::pia::Unk_165e060Value<0xc406>();
        *reinterpret_cast<Unk_Member<nn::pia::session::RandomMatchmakeJob, void ()>*>(reinterpret_cast<u8*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)) + 0x30) = &nn::pia::session::RandomMatchmakeJob::CompleteFailure;
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_40 = "nex::NexMatchRandomMatchmakeJob::CompleteFailure";
        return 0;
    case 6:
        *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_6c) = nn::pia::Unk_165e060Value<0xa471>();
        *reinterpret_cast<Unk_Member<nn::pia::session::RandomMatchmakeJob, void ()>*>(reinterpret_cast<u8*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)) + 0x30) = &nn::pia::session::RandomMatchmakeJob::CompleteFailure;
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_40 = "nex::NexMatchRandomMatchmakeJob::CompleteFailure";
        return 0;
    case 7:
        *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_6c) = nn::pia::Unk_165e060Value<0xc420>();
        *reinterpret_cast<Unk_Member<nn::pia::session::RandomMatchmakeJob, void ()>*>(reinterpret_cast<u8*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)) + 0x30) = &nn::pia::session::RandomMatchmakeJob::CompleteFailure;
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_40 = "nex::NexMatchRandomMatchmakeJob::CompleteFailure";
        return 0;
    case 8:
        *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_6c) = nn::pia::Unk_165e060Value<0xc421>();
        *reinterpret_cast<Unk_Member<nn::pia::session::RandomMatchmakeJob, void ()>*>(reinterpret_cast<u8*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)) + 0x30) = &nn::pia::session::RandomMatchmakeJob::CompleteFailure;
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_40 = "nex::NexMatchRandomMatchmakeJob::CompleteFailure";
        return 0;
    default: {
        if (static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->Unk_1728c10()) {
            *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_6c) = nn::pia::Unk_165e060Value<0x6c05>();
            *reinterpret_cast<Unk_Member<nn::pia::session::RandomMatchmakeJob, void ()>*>(reinterpret_cast<u8*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)) + 0x30) = &nn::pia::session::RandomMatchmakeJob::CompleteFailure;
            static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_40 = "NexMatchRandomMatchmakeJob::CompleteFailure";
            return 0;
        }
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_150 = 0;
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_188 = Unk_27fa890->field_30;
        Unk_16ef3d0(Unk_27fc0a8->field_8);
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_190 = 0;
        nn::pia::Unk_165e060 l0 = static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_148->vf3(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_110);
        if (l0.m_Value != 0) {
            Unk_1655080* p0 = static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_58;
            if (p0 != nullptr) {
                p0->Unk_1655220(l0);
                static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_58 = nullptr;
            }
            Unk_16dba70(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_148);
            return 1;
        }
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_38 = 0;
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1709420));
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_40 = "NexMatchRandomMatchmakeJob::WaitRandomMatchmake";
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_60 = 2;
        return 5;
    }
    }
}
