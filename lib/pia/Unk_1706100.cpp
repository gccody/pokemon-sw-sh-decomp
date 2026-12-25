// Scope: common
// Steps of NexMatchCreateSessionJob and NexMatchDestroySessionJob.
#include <pia/NexMatchJobs.h>

struct Unk_1723380;
struct Unk_16c5140;
struct Unk_16c4e00;
struct Unk_16ef860;
Unk_JobResult Unk_17064d0(void*);
Unk_JobResult Unk_1706670(void*);
Unk_JobResult Unk_1707a40(void*);
void Unk_172e100(Unk_27fc0a8_type*, u32);
u8 Unk_172dec0(void*);
u16 Unk_1723380_get(const Unk_1723380*);
u16 Unk_16c5140_get(const Unk_16c5140*);
nn::pia::Unk_165e060 Unk_16e6e40(void*, void*, bool);
bool Unk_16c4e00_get(const Unk_16c4e00*);
void Unk_172e150(Unk_27fc0a8_type*, u16);
u32 Unk_16ef860_get(const Unk_16ef860*);
u32 Unk_16ef830(void*, u32);
Unk_JobResult Unk_17062c0(void*);
Unk_JobResult Unk_17069f0(void*);
u32 Unk_16eedc0(void*, nn::pia::Unk_165e060*);

// 0x7101706100
nn::pia::Unk_165e060 Unk_1706100(void* a0, void* a1) {
    auto* self = static_cast<NexMatchCreateSessionJob*>(a0);
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    if (!Unk_172dec0(session))
        return nn::pia::Unk_165e060Value<0x10c08>();
    self->field_a0 = session->field_168[session->field_162];
    if (self->field_a0 == nullptr)
        return nn::pia::Unk_165e060Value<0x10c08>();
    if (Unk_1723380_get(static_cast<const Unk_1723380*>(a1)) == 0)
        return nn::pia::Unk_165e060Value<0x10c07>();
    const u16 count = Unk_1723380_get(static_cast<const Unk_1723380*>(a1)) + Unk_16c5140_get(static_cast<const Unk_16c5140*>(a1));
    if (Unk_27fc2d8->field_70 < count)
        return nn::pia::Unk_165e060Value<0x10c07>();
    Unk_16e6e40(self->field_a0, a1, Unk_172c120(reinterpret_cast<Unk_27fc0a8_type*>(session)));
    self->field_c8 = Unk_16c4e00_get(static_cast<const Unk_16c4e00*>(a1));
    Unk_172e150(Unk_Session(), count);
    void* current = session->field_8;
    self->field_b8 = 0;
    for (u32 i = 0; i < Unk_16ef860_get(static_cast<const Unk_16ef860*>(current)); ++i) {
        if (Unk_16ef830(current, i) != 0) {
            self->Unk_AddId(Unk_16ef830(current, i));
        }
    }
    Unk_SetStep(self, &Unk_17062c0, "NexMatchCreateSessionJob::LeaveJoinedMatchmakeSession");
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71017062c0
Unk_JobResult Unk_17062c0(void* a0) {
    auto* self = static_cast<NexMatchCreateSessionJob*>(a0);
    UNK_CHECK_STATE(UNK_FAILED_CREATE)
    nn::pia::Unk_165e060 result(0);
    if (self->field_b8 == 0) {
        Unk_SetStep(self, &Unk_17064d0, "NexMatchCreateSessionJob::CreateMatchmakeSession");
        return Unk_JobResult(0);
    }
    const u32 id = self->field_a8[self->field_b8 - 1];
    Unk_NexMatchMesh* mesh = Unk_27fc0a8->field_168[Unk_27fc0a8->field_162];
    self->field_60.Unk_1655110();
    result = mesh->vf12(&self->field_60, id);
    if (result.m_Value == 0) {
        Unk_SetStep(self, &Unk_1706670, "NexMatchCreateSessionJob::WaitLeaveJoinedMatchmakeSession");
        return Unk_JobResult(5);
    }
    if (result == nn::pia::Unk_165e060Value<0xac5a>()) {
        self->field_90 = result;
        Unk_SetStep(self, &nn::pia::session::CreateSessionJob::CompleteFailure, "NexMatchCreateSessionJob::CompleteFailure");
        return Unk_JobResult(5);
    }
    if (self->field_b8 != 0)
        --self->field_b8;
    return Unk_JobResult(0);
}

// 0x7101706ee0
Unk_JobResult Unk_1706ee0(void* a0) {
    auto* self = static_cast<NexMatchCreateSessionJob*>(a0);
    u32 next;
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        self->field_90 = nn::pia::Unk_165e060Value<0xc406>();
        Unk_SetStep(self, &nn::pia::session::CreateSessionJob::CompleteFailure, "nex::NexMatchCreateSessionJob::CompleteFailure");
        next = 0;
        break;
    case 6:
        self->field_90 = nn::pia::Unk_165e060Value<0xa471>();
        Unk_SetStep(self, &nn::pia::session::CreateSessionJob::CompleteFailure, "nex::NexMatchCreateSessionJob::CompleteFailure");
        next = 0;
        break;
    case 7:
        self->field_90 = nn::pia::Unk_165e060Value<0xc420>();
        Unk_SetStep(self, &nn::pia::session::CreateSessionJob::CompleteFailure, "nex::NexMatchCreateSessionJob::CompleteFailure");
        next = 0;
        break;
    case 8:
        self->field_90 = nn::pia::Unk_165e060Value<0xc421>();
        Unk_SetStep(self, &nn::pia::session::CreateSessionJob::CompleteFailure, "nex::NexMatchCreateSessionJob::CompleteFailure");
        next = 0;
        break;
    default: {
        if (self->field_58 != nullptr && self->field_58->field_28) {
            self->field_90 = nn::pia::Unk_165e060Value<0x6c05>();
            Unk_SetStep(self, &Unk_17069f0, "NexMatchCreateSessionJob::UnregisterGathering");
            next = 5;
            break;
        }
        void* service = Unk_27fc0a8->field_8;
        nn::pia::Unk_165e060 result(0);
        next = Unk_16eedc0(service, &result);
        if (next == 0) {
            Unk_SetStep(self, &nn::pia::session::CreateSessionJob::MeshStartup, "CreateSessionJob::MeshStartup");
            break;
        }
        if (next != 1)
            break;
        next = 5;
        if (result == nn::pia::Unk_165e060Value<0x6436>() || result == nn::pia::Unk_165e060Value<0x6434>() || result == nn::pia::Unk_165e060Value<0x6c05>() || result == nn::pia::Unk_165e060Value<0x10c08>()) {
            self->field_90 = result;
            Unk_SetStep(self, &Unk_17069f0, "NexMatchCreateSessionJob::UnregisterGathering");
        } else if (result == nn::pia::Unk_165e060Value<0xc406>()) {
            self->Unk_17231f0(3, 8, result);
            self->field_90 = result;
            Unk_SetStep(self, &nn::pia::session::CreateSessionJob::CompleteFailure, "NexMatchCreateSessionJob::CompleteFailure");
        } else if (result == nn::pia::Unk_165e060Value<0xa471>()) {
            self->Unk_17231f0(4, 8, result);
            self->field_90 = result;
            Unk_SetStep(self, &nn::pia::session::CreateSessionJob::CompleteFailure, "NexMatchCreateSessionJob::CompleteFailure");
        } else if (result == nn::pia::Unk_165e060Value<0xc420>()) {
            self->Unk_17231f0(5, 8, result);
            self->field_90 = result;
            Unk_SetStep(self, &nn::pia::session::CreateSessionJob::CompleteFailure, "NexMatchCreateSessionJob::CompleteFailure");
        } else if (result == nn::pia::Unk_165e060Value<0xc421>()) {
            self->Unk_17231f0(6, 8, result);
            self->field_90 = result;
            Unk_SetStep(self, &nn::pia::session::CreateSessionJob::CompleteFailure, "NexMatchCreateSessionJob::CompleteFailure");
        } else {
            self->field_90 = nn::pia::Unk_165e060Value<0x10c08>();
            Unk_SetStep(self, &Unk_17069f0, "NexMatchCreateSessionJob::UnregisterGathering");
        }
        break;
    }
    }
    return Unk_JobResult(next);
}

// 0x71017073a0
Unk_JobResult Unk_17073a0(void* a0) {
    auto* self = static_cast<NexMatchCreateSessionJob*>(a0);
    UNK_CHECK_STATE(UNK_FAILED_CREATE)
    if (!Unk_27fc0a8->field_168[Unk_27fc0a8->field_162]->vf15())
        return Unk_JobResult(5);
    Unk_172e100(Unk_Session(), 0);
    if (self->field_60.field_0 == 3) {
        if (self->field_60.Unk_Result() == nn::pia::Unk_165e060Value<0x10c08>())
            self->field_90 = nn::pia::Unk_165e060Value<0xac5a>();
        else if (self->field_60.Unk_Result() == nn::pia::Unk_165e060Value<0xe437>())
            self->field_90 = nn::pia::Unk_165e060Value<0xe437>();
    } else if (self->field_60.field_0 != 2) {
        return Unk_JobResult(5);
    }
    Unk_SetStep(self, &nn::pia::session::CreateSessionJob::CompleteFailure, "NexMatchCreateSessionJob::CompleteFailure");
    return Unk_JobResult(0);
}

// 0x71017077f0
Unk_JobResult Unk_17077f0(void* a0) {
    auto* self = static_cast<NexMatchDestroySessionJob*>(a0);
    UNK_CHECK_STATE(UNK_FAILED_DESTROY)
    const u32 id = Unk_27fc0a8->field_180[Unk_27fc0a8->field_162];
    if (id == 0) { Unk_SetStep(self, &nn::pia::session::DestroySessionJob::SendMonitoringData, "DestroySessionJob::SendMonitoringData"); return Unk_JobResult(0); }
    nn::pia::Unk_165e060 result = Unk_27fc0a8->field_168[Unk_27fc0a8->field_162]->vf14(&self->field_60, id);
    if (result.m_Value != 0) { Unk_SetStep(self, &nn::pia::session::DestroySessionJob::SendMonitoringData, "DestroySessionJob::SendMonitoringData"); return Unk_JobResult(0); }
    Unk_SetStep(self, &Unk_1707a40, "NexMatchDestroySessionJob::WaitUnregisterCurrentMatchmakeSession");
    return Unk_JobResult(5);
}
