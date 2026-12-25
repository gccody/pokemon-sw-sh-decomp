// Scope: common
// A step of NexMatchRandomMatchmakeJob: the matchmaking is over; the session is
// left next (like 0x710170ae40, lib/pia/lifted/Unk_16f3b40.cpp).
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

struct Unk_27fc0a8_type;
namespace nn { namespace pia { namespace session { struct CreateSessionJob; } } }
namespace nn { namespace pia { namespace session { struct DestroySessionJob; } } }
namespace nn { namespace pia { namespace session { struct LeaveSessionJob; } } }
namespace nn { namespace pia { namespace session { struct RandomMatchmakeJob; } } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
template <typename T, typename F> using Unk_Member = F T::*;
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
template <typename T, typename F>
inline void Unk_SetStep(T* job, F function, const char* name) {
    *reinterpret_cast<F*>(reinterpret_cast<u8*>(job) + 0x30) = function;
    job->field_40 = name;
}
struct Unk_27fc0a8_Data_0_8;
struct Unk_27fc0a8_Data_0_188;
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1];
    Unk_27fc0a8_Data_0_8* field_8;
    u8 _10[0x14c];
    bool field_15c;
    u8 _15d[0x5];
    u8 field_162;
    u8 _163[0x25];
    Unk_27fc0a8_Data_0_188* field_188;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_188, 0x188);
struct Unk_27fc0a8_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12(u32, u64);
};
struct nn::pia::session::LeaveSessionJob {
    void SendMonitoringData();
    void LeaveMesh();
};
struct nn::pia::session::CreateSessionJob {
    void CompleteFailure();
};
struct nn::pia::session::DestroySessionJob {
    void SendMonitoringData();
};
struct nn::pia::session::RandomMatchmakeJob {
    void CompleteFailure();
    bool Unk_1728c10() const;
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x1c];
    u32 field_64;
    u8 _68[0x4];
    u8 field_6c[0xfc];
    u64 field_168;
    u8 _170[0x18];
    u64 field_188;
};
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_40, 0x40);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_64, 0x64);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_168, 0x168);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_188, 0x188);
struct Unk_170b040_S0 {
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
    virtual bool vf13();
    virtual void vf14();
};
struct Unk_170b040_S1 : Unk_170b040_S0 {
    virtual bool vf15();
};
struct Unk_170b040_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x20];
    bool field_68;
    u8 _69[0x3];
    u8 field_6c[0xa4];
    u32 field_110;
    u8 field_114[0x8];
};
PKMN_OFFSET_ASSERT(Unk_170b040_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170b040_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170b040_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170b040_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_170b040_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_170b040_Self, field_114, 0x114);
struct Unk_27fc0a8_Data_0_188 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u32 vf7();
};
u32 Unk_172be20(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
void Unk_172e100(Unk_27fc0a8_type*, u32);
void Unk_172e100(Unk_27fc0a8_type*, u32);
void Unk_1709680(void*);

// 0x710170b040
u64 Unk_170b040(void* a0) {
    Unk_170b040_Self* self = static_cast<Unk_170b040_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = nn::pia::Unk_165e060Value<0xc406>();
        Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "nex::NexMatchRandomMatchmakeJob::CompleteFailure");
        return 0;
    case 6:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = nn::pia::Unk_165e060Value<0xa471>();
        Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "nex::NexMatchRandomMatchmakeJob::CompleteFailure");
        return 0;
    case 7:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = nn::pia::Unk_165e060Value<0xc420>();
        Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "nex::NexMatchRandomMatchmakeJob::CompleteFailure");
        return 0;
    case 8:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = nn::pia::Unk_165e060Value<0xc421>();
        Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "nex::NexMatchRandomMatchmakeJob::CompleteFailure");
        return 0;
    default: {
        Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
        bool other = self->field_68;
        void* p1 = (reinterpret_cast<void**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162]);
        bool done;
        if (other) {
            done = static_cast<Unk_170b040_S1*>(p1)->vf15();
        } else {
            done = static_cast<Unk_170b040_S0*>(p1)->vf13();
        }
        if (!done) {
            return 5;
        }
        if (self->field_110 == 3) {
            if (nn::pia::Unk_165e060(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_114)) == nn::pia::Unk_165e060Value<0xc406>()) {
                nn::pia::Unk_165e060 l2(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_114));
                *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = l2;
            } else {
                if (nn::pia::Unk_165e060(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_114)) == nn::pia::Unk_165e060Value<0xe437>()) {
                    nn::pia::Unk_165e060 l4((0xe437));
                    *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = l4;
                }
            }
        }
        Unk_172e100(reinterpret_cast<Unk_27fc0a8_type*>(p0), 0);
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1709680)), "NexMatchRandomMatchmakeJob::LeaveMatchmakeSession");
        return 5;
    }
    }
}
