// Scope: common
#include <pia/NexMatchJointSessionJob.h>
Unk_JobResult Unk_16f8920(void*);
Unk_JobResult Unk_16f9f10(void*);
Unk_JobResult Unk_16fa1b0(void*);
Unk_JobResult Unk_16fa340(void*);
Unk_JobResult Unk_16fa6e0(void*);
Unk_JobResult Unk_16faf50(void*);
Unk_JobResult Unk_1702680(void*);
void Unk_16faae0(void*);
u64 Unk_172c1b0_get(const Unk_172c1b0*);
nn::pia::Unk_165e060 Unk_16dd350(void*, void*, u32);
nn::pia::Unk_165e060 Unk_1733070(void*, u32, u64, bool);

// 0x71016f9f10
Unk_JobResult Unk_16f9f10(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    void* request = self->field_60;
    for (u32 i = 0; i < self->field_2e8; ++i) {
        const u32 id = self->field_268[i];
        const u8 at = session->field_162;
        if (id == session->field_180[at] || self->field_2e9[i])
            continue;
        self->field_2e9[i] = true;
        nn::pia::Unk_165e060 result = Unk_16dd350(session->field_168[at == 0], request, id);
        if (result.m_Value == 0) {
            Unk_SetStep(self, &Unk_16fa1b0, "NexMatchJointSessionJob::WaitGetMatchmakeSessionOwners");
            return Unk_JobResult(5);
        }
    }
    Unk_SendInvitation(self);
    return Unk_JobResult(0);
}

// 0x71016fa340
Unk_JobResult Unk_16fa340(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    if (Unk_IsCancelled(self)) {
        Unk_StopMesh();
        self->Unk_1725e40();
        return Unk_JobResult(1);
    }
    const bool late = Unk_27fa890->field_30 > self->field_1f0;
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    bool answered = true;
    for (Unk_JointSessionJobList::Node* i = self->field_a8.field_8; i != reinterpret_cast<Unk_JointSessionJobList::Node*>(&self->field_a8); i = i->field_8) {
        const u32 answer = session->field_b8->Unk_1735590(i->field_10);
        if (answer == 0) {
            answered &= late | !session->field_b8->Unk_1735350(i->field_10);
        } else if (answer == 2) {
            self->field_130 = 0xb;
            self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
            Unk_StopMesh();
            Unk_LeaveMesh(self);
            return Unk_JobResult(5);
        }
    }
    if (!answered) {
        if (Unk_Since(self->field_1b8) < Unk_Units(2000))
            return Unk_JobResult(5);
        Unk_SetStep(self, &Unk_16fa6e0, "NexMatchJointSessionJob::ResendDestroyInvitation");
        return Unk_JobResult(0);
    }
    Unk_16faae0(self);
    Unk_SendInvitation(self);
    return Unk_JobResult(0);
}

// 0x71016fac50
Unk_JobResult Unk_16fac50(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    nn::pia::Unk_165e060 result = Unk_1733070(session->field_c8, self->field_90, Unk_172c1b0_get(reinterpret_cast<const Unk_172c1b0*>(session)), true);
    if (result == nn::pia::Unk_165e060Value<0x4c0d>())
        return Unk_JobResult(5);
    if (result.m_Value != 0) {
        self->field_130 = 5;
        self->field_220 = nn::pia::Unk_165e060Value<0x6c57>();
        Unk_StopMesh();
        Unk_LeaveMesh(self);
        return Unk_JobResult(5);
    }
    if (session->field_168[session->field_162]->vf28()) {
        Unk_16faae0(self);
        Unk_SetStep(self, &Unk_16f8920, "NexMatchJointSessionJob::CloseMatchmakeSession");
        return Unk_JobResult(0);
    }
    self->field_1d0 = Unk_27fa890->field_30;
    self->field_98 = 6;
    Unk_SetStep(self, &Unk_16faf50, "NexMatchJointSessionJob::WaitForInvitationAsCompanion");
    return Unk_JobResult(5);
}

// 0x71017037c0
Unk_JobResult Unk_17037c0(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    if (Unk_IsCancelled(self)) {
        Unk_StopMesh();
        self->Unk_1725e40();
        return Unk_JobResult(1);
    }
    if (Unk_27fa890->field_30 > self->field_1f0) {
        self->field_130 = 0x38;
        self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
        Unk_StopMesh();
        Unk_LeaveMesh(self);
        return Unk_JobResult(5);
    }
    bool answered = true;
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    for (Unk_JointSessionJobList::Node* i = self->field_a8.field_8; i != reinterpret_cast<Unk_JointSessionJobList::Node*>(&self->field_a8); i = i->field_8) {
        if (session->field_b8->Unk_1735590(i->field_10) == 0) {
            answered &= !session->field_b8->Unk_1735350(i->field_10);
        }
    }
    if (!answered)
        return Unk_JobResult(5);
    self->field_f9 = true;
    Unk_SetStep(self, &Unk_1702680, "NexMatchJointSessionJob::WaitHostStationId");
    return Unk_JobResult(0);
}
