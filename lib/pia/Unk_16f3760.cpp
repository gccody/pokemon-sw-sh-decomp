// Scope: common
// Steps of NexMatchJoinSessionJob.
#include <pia/NexMatchJobs.h>

struct Unk_16c6860;
Unk_JobResult Unk_16f3970(void*);
Unk_JobResult Unk_16f3b40(void*);
Unk_JobResult Unk_16f3d30(void*);
Unk_JobResult Unk_16f4500(void*);
Unk_JobResult Unk_16f4c70(void*);
Unk_JobResult Unk_16f5fc0(void*);
void Unk_16ef3d0(void*);
u64 Unk_16c6860_call(const Unk_16c6860*);

// When to try again to join the mesh.
inline u64 Unk_RetryTime(bool soon) {
    Unk_27fa890_Data* clock = Unk_27fa890;
    return *Unk_165c6b0() * (soon ? 10000 : 60000) + clock->field_30;
}

// 0x71016f3760
Unk_JobResult Unk_16f3760(void* a0) {
    auto* self = static_cast<NexMatchJoinSessionJob*>(a0);
    UNK_CHECK_STATE(UNK_FAILED_JOIN)
    nn::pia::Unk_165e060 result(0);
    self->field_110 = 1;
    if (self->field_168 == 0) {
        Unk_SetStep(self, &Unk_16f3970, "NexMatchJoinSessionJob::JoinMatchmakeSession");
        return Unk_JobResult(0);
    }
    const u32 id = self->field_158[self->field_168 - 1];
    Unk_NexMatchMesh* mesh = Unk_27fc0a8->field_168[Unk_27fc0a8->field_162];
    self->field_60.Unk_1655110();
    result = mesh->vf12(&self->field_60, id);
    if (result.m_Value == 0) {
        Unk_SetStep(self, &Unk_16f3b40, "NexMatchJoinSessionJob::WaitLeaveJoinedMatchmakeSession");
        return Unk_JobResult(5);
    }
    if (result == nn::pia::Unk_165e060Value<0xac5a>()) {
        self->field_120 = result;
        Unk_SetStep(self, &Unk_245f3e8::MeshCleanup, "NexMatchJoinSessionJob::MeshCleanup");
        return Unk_JobResult(5);
    }
    if (self->field_168 != 0)
        --self->field_168;
    return Unk_JobResult(0);
}

// 0x71016f3970
Unk_JobResult Unk_16f3970(void* a0) {
    auto* self = static_cast<NexMatchJoinSessionJob*>(a0);
    UNK_CHECK_STATE(UNK_FAILED_JOIN)
    if (self->vf9()) {
        self->field_120 = nn::pia::Unk_165e060Value<0x6c05>();
        Unk_SetStep(self, &Unk_245f3e8::MeshCleanup, "NexMatchJoinSessionJob::MeshCleanup");
        return Unk_JobResult(5);
    }
    self->field_138 = 0;
    self->field_170 = Unk_27fa890->field_30;
    Unk_16ef3d0(Unk_27fc0a8->field_8);
    self->field_178[0] = false;
    self->field_178[1] = false;
    self->field_178[2] = false;
    self->field_178[3] = false;
    nn::pia::Unk_165e060 result = Unk_27fc0a8->field_168[Unk_27fc0a8->field_162]->vf10(&self->field_60, self->field_114);
    if (result.m_Value != 0) {
        self->field_120 = result;
        Unk_SetStep(self, &Unk_16f3d30, "NexMatchJoinSessionJob::LeaveMatchmakeSession");
        return Unk_JobResult(5);
    }
    self->field_110 = 2;
    Unk_SetStep(self, &Unk_16f4500, "NexMatchJoinSessionJob::WaitJoinMatchmake");
    return Unk_JobResult(5);
}

// 0x71016f4a30
Unk_JobResult Unk_16f4a30(void* a0) {
    auto* self = static_cast<NexMatchJoinSessionJob*>(a0);
    if (self->vf9()) {
        self->field_120 = nn::pia::Unk_165e060Value<0x6c05>();
        Unk_SetStep(self, &Unk_16f3d30, "NexMatchJoinSessionJob::LeaveMatchmakeSession");
        return Unk_JobResult(5);
    }
    Unk_NexMatchMesh* mesh = Unk_27fc0a8->field_168[Unk_27fc0a8->field_162];
    const u32 id = Unk_27fc0a8->field_180[Unk_27fc0a8->field_162];
    nn::pia::transport::StationLocation empty;
    self->field_90.Unk_1749960(empty);
    nn::pia::Unk_165e060 result = mesh->vf20(&self->field_60, id);
    if (result.m_Value != 0) {
        if (result == nn::pia::Unk_165e060Value<0xc406>() || result == nn::pia::Unk_165e060Value<0xa471>() || result == nn::pia::Unk_165e060Value<0xac5a>()) {
            self->field_120 = nn::pia::Unk_165e060Value<0xa471>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
            return Unk_JobResult(0);
        }
        self->field_120 = self->field_60.Unk_Result();
        Unk_SetStep(self, &Unk_16f3d30, "NexMatchJoinSessionJob::LeaveMatchmakeSession");
        return Unk_JobResult(5);
    }
    Unk_SetStep(self, &Unk_16f4c70, "NexMatchJoinSessionJob::WaitGetStationLocation");
    return Unk_JobResult(5);
}

// 0x71016f57b0
Unk_JobResult Unk_16f57b0(void* a0) {
    auto* self = static_cast<NexMatchJoinSessionJob*>(a0);
    Unk_CountConnection();
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    session->field_15d = false;
    session->field_b8->Unk_1735840();
    session->field_8->vf5();
    if (self->field_11a) {
        self->field_140 = Unk_27fa890->Unk_After(30000);
        self->field_148 = Unk_RetryTime(self->field_11d);
        self->field_16c = true;
        Unk_SetStep(self, &Unk_16f5fc0, "NexMatchJoinSessionJob::WaitForRetryJoinMesh");
        return Unk_JobResult(5);
    }
    if (self->field_11b || self->field_11e || self->field_11d) {
        self->field_140 = Unk_27fa890->Unk_After(30000);
        self->field_148 = Unk_27fa890->Unk_After(10000);
        self->field_16c = true;
        Unk_SetStep(self, &Unk_16f5fc0, "NexMatchJoinSessionJob::WaitForRetryJoinMesh");
        return Unk_JobResult(5);
    }
    if (self->field_119) {
        nn::pia::transport::StationLocation empty;
        self->field_90.Unk_1749960(empty);
        Unk_SetStep(self, &Unk_16f4a30, "NexMatchJoinSessionJob::GetStationLocation");
        return Unk_JobResult(0);
    }
    Unk_SetStep(self, &Unk_16f3d30, "NexMatchJoinSessionJob::LeaveMatchmakeSession");
    return Unk_JobResult(5);
}

// 0x71016f5fc0
Unk_JobResult Unk_16f5fc0(void* a0) {
    auto* self = static_cast<NexMatchJoinSessionJob*>(a0);
    UNK_CHECK_STATE(UNK_FAILED_JOIN)
    self->field_110 = 8;
    if (self->vf9()) {
        self->field_120 = nn::pia::Unk_165e060Value<0x6c05>();
        self->field_16c = false;
        Unk_SetStep(self, &Unk_16f3d30, "NexMatchJoinSessionJob::LeaveMatchmakeSession");
        return Unk_JobResult(0);
    }
    if (Unk_27fa890->Unk_IsPast(self->field_148)) {
        nn::pia::transport::StationLocation empty;
        self->field_90.Unk_1749960(empty);
        self->field_16c = false;
        Unk_SetStep(self, &Unk_16f4a30, "NexMatchJoinSessionJob::GetStationLocation");
        return Unk_JobResult(0);
    }
    if (Unk_27fa890->Unk_IsPast(self->field_140) || (self->field_138 != 0 && self->field_138 == Unk_16c6860_call(reinterpret_cast<const Unk_16c6860*>(Unk_27fb310)))) {
        self->field_16c = false;
        Unk_SetStep(self, &Unk_16f3d30, "NexMatchJoinSessionJob::LeaveMatchmakeSession");
        return Unk_JobResult(0);
    }
    return Unk_JobResult(5);
}
