// Scope: common
// Steps of NexMatchRandomMatchmakeJob.
#include <pia/NexMatchJobs.h>

struct Unk_1723380;
struct Unk_16c5140;
struct Unk_16c4e00;
struct Unk_16ef860;
Unk_JobResult Unk_1709040(void*);
Unk_JobResult Unk_1709230(void*);
u8 Unk_172dec0(void*);
u16 Unk_1723380_get(const Unk_1723380*);
u16 Unk_16c5140_get(const Unk_16c5140*);
nn::pia::Unk_165e060 Unk_16e6f10(void*, void*, bool);
bool Unk_16c4e00_get(const Unk_16c4e00*);
void Unk_172e150(Unk_27fc0a8_type*, u16);
u32 Unk_16ef860_get(const Unk_16ef860*);
u32 Unk_16ef830(void*, u32);
Unk_JobResult Unk_1708e30(void*);
Unk_JobResult Unk_1709680(void*);
Unk_JobResult Unk_170a170(void*);
Unk_JobResult Unk_170b3b0(void*);

// What a random matchmake is started with.
struct Unk_1727ab0_arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual const void* vf8() const;
    virtual void* vf9(u32 index) const;
    virtual u32 vf10() const;
};

// When to try again to join the mesh.
inline u64 Unk_RetryTime(bool soon) {
    Unk_27fa890_Data* clock = Unk_27fa890;
    return *Unk_165c6b0() * (soon ? 10000 : 60000) + clock->field_30;
}

// 0x7101708c20
nn::pia::Unk_165e060 Unk_1708c20(void* a0, void* a1) {
    auto* self = static_cast<NexMatchRandomMatchmakeJob*>(a0);
    auto* setting = static_cast<Unk_1727ab0_arg2*>(a1);
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    if (!Unk_172dec0(session))
        return nn::pia::Unk_165e060Value<0x10c08>();
    if (setting->vf10() >= 3)
        return nn::pia::Unk_165e060Value<0x10c07>();
    self->field_148 = session->field_168[session->field_162];
    if (self->field_148 == nullptr)
        return nn::pia::Unk_165e060Value<0x10c08>();
    const void* own = setting->vf8();
    if (Unk_1723380_get(static_cast<const Unk_1723380*>(own)) == 0)
        return nn::pia::Unk_165e060Value<0x10c07>();
    const u16 count = Unk_1723380_get(static_cast<const Unk_1723380*>(own)) + Unk_16c5140_get(static_cast<const Unk_16c5140*>(own));
    if (Unk_27fc2d8->field_70 < count)
        return nn::pia::Unk_165e060Value<0x10c07>();
    if (Unk_16e6f10(self->field_148, a1, Unk_172c120(reinterpret_cast<Unk_27fc0a8_type*>(session))).m_Value != 0)
        return nn::pia::Unk_165e060Value<0x10c07>();
    self->field_185 = Unk_16c4e00_get(static_cast<const Unk_16c4e00*>(own));
    Unk_172e150(Unk_Session(), count);
    self->field_184 = false;
    void* current = session->field_8;
    self->field_180 = 0;
    for (u32 i = 0; i < Unk_16ef860_get(static_cast<const Unk_16ef860*>(current)); ++i) {
        if (Unk_16ef830(current, i) != 0) {
            self->Unk_AddId(Unk_16ef830(current, i));
        }
    }
    Unk_SetStep(self, &Unk_1708e30, "NexMatchRandomMatchmakeJob::LeaveJoinedMatchmakeSession");
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101708e30
Unk_JobResult Unk_1708e30(void* a0) {
    auto* self = static_cast<NexMatchRandomMatchmakeJob*>(a0);
    UNK_CHECK_STATE(UNK_FAILED_RANDOM)
    nn::pia::Unk_165e060 result(0);
    self->field_60 = 1;
    if (self->field_180 == 0) {
        Unk_SetStep(self, &Unk_1709040, "NexMatchRandomMatchmakeJob::RandomMatchmake");
        return Unk_JobResult(0);
    }
    const u32 id = self->field_170[self->field_180 - 1];
    Unk_NexMatchMesh* mesh = Unk_27fc0a8->field_168[Unk_27fc0a8->field_162];
    self->field_110.Unk_1655110();
    result = mesh->vf12(&self->field_110, id);
    if (result.m_Value == 0) {
        Unk_SetStep(self, &Unk_1709230, "NexMatchRandomMatchmakeJob::WaitLeaveJoinedMatchmakeSession");
        return Unk_JobResult(5);
    }
    if (result == nn::pia::Unk_165e060Value<0xac5a>()) {
        self->field_6c = result;
        Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "NexMatchRandomMatchmakeJob::CompleteFailure");
        return Unk_JobResult(5);
    }
    if (self->field_180 != 0)
        --self->field_180;
    return Unk_JobResult(0);
}

// 0x710170ab60
Unk_JobResult Unk_170ab60(void* a0) {
    auto* self = static_cast<NexMatchRandomMatchmakeJob*>(a0);
    Unk_CountConnection();
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    session->field_15d = false;
    session->field_b8->Unk_1735840();
    if (self->field_68) {
        Unk_SetStep(self, &Unk_170a170, "NexMatchRandomMatchmakeJob::StartNatSession");
        return Unk_JobResult(0);
    }
    if (self->field_7d) {
        self->field_158 = Unk_27fa890->Unk_After(30000);
        self->field_160 = Unk_RetryTime(self->field_80);
        self->field_184 = true;
        Unk_SetStep(self, &Unk_170b3b0, "NexMatchRandomMatchmakeJob::WaitForRetryJoinMesh");
        return Unk_JobResult(5);
    }
    if (self->field_7e || self->field_81 || self->field_80) {
        self->field_158 = Unk_27fa890->Unk_After(30000);
        self->field_160 = Unk_27fa890->Unk_After(10000);
        self->field_184 = true;
        Unk_SetStep(self, &Unk_170b3b0, "NexMatchRandomMatchmakeJob::WaitForRetryJoinMesh");
        return Unk_JobResult(5);
    }
    if (self->field_7c) {
        Unk_SetStep(self, &Unk_170a170, "NexMatchRandomMatchmakeJob::StartNatSession");
        return Unk_JobResult(0);
    }
    Unk_SetStep(self, &Unk_1709680, "NexMatchRandomMatchmakeJob::LeaveMatchmakeSession");
    return Unk_JobResult(5);
}
