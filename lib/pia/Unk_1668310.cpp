// Scope: common
// nn::pia::lan's LanMatchJoinSessionJob: the matchmaking session is left after a failure.
#include <pia/NexMatchJobs.h>

Unk_JobResult Unk_1668d30(void*);
void Unk_172e100(Unk_27fc0a8_type*, u32);

struct Unk_1668310_Matchmaker {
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
    virtual nn::pia::Unk_165e060 vf12(void* context, u32 session);
};
struct Unk_1668310_Session {
    u32 Unk_Current() const { return field_180[field_162]; }

    u8 _0[0x162];
    u8 field_162;
    u8 _163[0x1d];
    u32 field_180[1];
};
PKMN_OFFSET_ASSERT(Unk_1668310_Session, field_162, 0x162);
PKMN_OFFSET_ASSERT(Unk_1668310_Session, field_180, 0x180);
struct Unk_1668310_Self {
    u8 _0[0x30];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    u8 field_60[0xc0];
    nn::pia::Unk_165e060 field_120;
    u8 _130[8];
    Unk_1668310_Matchmaker* field_138;
};
PKMN_OFFSET_ASSERT(Unk_1668310_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1668310_Self, field_138, 0x138);

// 0x7101668310
Unk_JobResult Unk_1668310(void* a0) {
    auto* self = static_cast<Unk_1668310_Self*>(a0);
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        self->field_120 = nn::pia::Unk_165e060Value<0xc406>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure,
                    "nn::pia::lan::LanMatchJoinSessionJob::CompleteFailure");
        return Unk_JobResult(0);
    }
    nn::pia::Unk_165e060 result = self->field_138->vf12(
        self->field_60, reinterpret_cast<Unk_1668310_Session*>(Unk_27fc0a8)->Unk_Current());
    if (result.m_Value != 0) {
        Unk_172e100(Unk_Session(), 0);
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "LanMatchJoinSessionJob::CompleteFailure");
        return Unk_JobResult(5);
    }
    Unk_SetStep(self, &Unk_1668d30, "LanMatchJoinSessionJob::WaitLeaveMatchmakeSession");
    return Unk_JobResult(5);
}
