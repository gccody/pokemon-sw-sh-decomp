// Scope: common
#include <pia/NexMatchJointSessionJob.h>
Unk_JobResult Unk_16f8c10(void*);
Unk_JobResult Unk_16f8ec0(void*);
Unk_JobResult Unk_16f9710(void*);
Unk_JobResult Unk_16f9a70(void*);
Unk_JobResult Unk_16f9f10(void*);

// 0x71016f8920
Unk_JobResult Unk_16f8920(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    if (Unk_172dee0(session) != 2) {
        nn::pia::Unk_165e060 result = session->field_168[session->field_162]->vf18(self->field_60, session->field_180[session->field_162]);
        if (result.m_Value != 0) {
            self->field_130 = 1;
            self->field_220 = result;
            Unk_StopMesh();
            Unk_LeaveMesh(self);
        } else {
            Unk_SetStep(self, &Unk_16f8c10, "NexMatchJointSessionJob::WaitCloseMatchmakeSession");
        }
        return Unk_JobResult(5);
    }
    if (self->Unk_17255c0() && session->field_168[session->field_162 == 0]->vf28()) {
        Unk_SetStep(self, &Unk_16f8ec0, "NexMatchJointSessionJob::CloseJointSessionParticipation");
        return Unk_JobResult(0);
    }
    Unk_SendInvitation(self);
    return Unk_JobResult(0);
}

// 0x71016f8c10
Unk_JobResult Unk_16f8c10(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    if (!session->field_168[session->field_162]->vf19())
        return Unk_JobResult(5);
    if (nn::pia::Unk_165e060(self->field_64).m_Value != 0) {
        self->field_130 = 1;
        self->field_220 = Unk_FinalResult(self->field_64);
        Unk_StopMesh();
        Unk_LeaveMesh(self);
        return Unk_JobResult(5);
    }
    Unk_172e0d0(Unk_Session(), 2);
    if (self->Unk_17255c0() && session->field_168[session->field_162 == 0]->vf28()) {
        Unk_SetStep(self, &Unk_16f8ec0, "NexMatchJointSessionJob::CloseJointSessionParticipation");
        return Unk_JobResult(0);
    }
    Unk_SendInvitation(self);
    return Unk_JobResult(0);
}

// 0x71016f8ec0
Unk_JobResult Unk_16f8ec0(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    if (Unk_172df70(session) != 2) {
        u32 at = session->field_162 == 0;
        nn::pia::Unk_165e060 result = session->field_168[at]->vf18(self->field_60, session->field_180[at]);
        if (result.m_Value != 0) {
            self->field_130 = 2;
            self->field_220 = result;
            Unk_StopMesh();
            Unk_LeaveMesh(self);
        } else {
            Unk_SetStep(self, &Unk_16f9710, "NexMatchJointSessionJob::WaitCloseJointSessionParticipation");
        }
        return Unk_JobResult(5);
    }
    if (self->field_90 == 9) {
        self->field_1f8 = Unk_27fa890->Unk_After(0x4e20);
        Unk_SetStep(self, &Unk_16f9a70, "NexMatchJointSessionJob::SendDestroyInvitation");
        return Unk_JobResult(0);
    }
    if (Unk_172c120(Unk_Session())) {
        self->field_2e8 = nn::pia::common::Unk_1735cd0(Unk_27fc0a8->field_b8, self->field_268);
        for (u32 i = 0; i < self->field_2e8; ++i)
            self->field_2e9[i] = false;
        Unk_SetStep(self, &Unk_16f9f10, "NexMatchJointSessionJob::GetMatchmakeSessionOwners");
        return Unk_JobResult(0);
    }
    Unk_SendInvitation(self);
    return Unk_JobResult(0);
}


// NON_MATCHING: the registers of the step's function and of its name are swapped where the returns
// meet.
// 0x71016f9710
Unk_JobResult Unk_16f9710(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    if (!session->field_168[session->field_162 == 0]->vf19())
        return Unk_JobResult(5);
    if (nn::pia::Unk_165e060(self->field_64).m_Value != 0) {
        self->field_130 = 2;
        self->field_220 = Unk_FinalResult(self->field_64);
        Unk_StopMesh();
        Unk_LeaveMesh(self);
        return Unk_JobResult(5);
    }
    Unk_172e0e0(Unk_Session(), 2);
    if (self->field_90 == 9) {
        self->field_1f8 = Unk_27fa890->Unk_After(0x4e20);
        Unk_SetStep(self, &Unk_16f9a70, "NexMatchJointSessionJob::SendDestroyInvitation");
        return Unk_JobResult(0);
    }
    if (Unk_172c120(Unk_Session())) {
        self->field_2e8 = nn::pia::common::Unk_1735cd0(Unk_27fc0a8->field_b8, self->field_268);
        for (u32 i = 0; i < self->field_2e8; ++i)
            self->field_2e9[i] = false;
        Unk_SetStep(self, &Unk_16f9f10, "NexMatchJointSessionJob::GetMatchmakeSessionOwners");
        return Unk_JobResult(0);
    }
    Unk_SendInvitation(self);
    return Unk_JobResult(0);
}
