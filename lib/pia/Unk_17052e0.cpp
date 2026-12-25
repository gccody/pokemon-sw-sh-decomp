// Scope: common
// Steps of NexMatchLeaveSessionJob.
#include <pia/NexMatchJobs.h>

Unk_JobResult Unk_1705520(void*);
Unk_JobResult Unk_17053a0(void*);
Unk_JobResult Unk_17057d0(void*);
nn::pia::Unk_165e060 Unk_16e4cf0(void*, void*, u32, void*, u16);
nn::pia::Unk_165e060 Unk_16dd350(void*, void*, u32);
bool Unk_16dd450(void*);
Unk_JointSessionJobList* Unk_16a8390_get(const Unk_16a8390*);

// Ends the step where the session has failed: it leaves the mesh first where it can.
#define UNK_CHECK_LEAVE(session)                                               \
    const u32 status = Unk_172be20(session);                                   \
    if (status == 5) {                                                         \
        UNK_FAILED_LEAVE_SESSION(0)                                            \
    }                                                                          \
    if (status == 6) {                                                         \
        Unk_27fc0a8->field_8->vf5();                                           \
        Unk_SetStep(self, &nn::pia::session::LeaveSessionJob::LeaveMesh, "nex::NexMatchLeaveSessionJob::LeaveMesh"); \
        return Unk_JobResult(0);                                               \
    }                                                                          \
    if (status == 7) {                                                         \
        UNK_FAILED_LEAVE_SESSION(0)                                            \
    }                                                                          \
    if (status == 8) {                                                         \
        UNK_FAILED_LEAVE_SESSION(0)                                            \
    }

// 0x71017052e0
void Unk_17052e0(void* a0) {
    auto* self = static_cast<NexMatchLeaveSessionJob*>(a0);
    self->field_128 = nn::pia::common::Unk_1735cd0(Unk_27fc0a8->field_b8, self->field_a8);
    for (u32 i = 0; i < self->field_128; ++i)
        self->field_129[i] = false;
    Unk_SetStep(self, &Unk_17053a0, "NexMatchLeaveSessionJob::GetMatchmakeSessionOwners");
}

// 0x71017053a0
Unk_JobResult Unk_17053a0(void* a0) {
    auto* self = static_cast<NexMatchLeaveSessionJob*>(a0);
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    UNK_CHECK_LEAVE(session)
    for (u32 i = 0; i < self->field_128; ++i) {
        Unk_1655080* context = &self->field_60;
        const u32 id = self->field_a8[i];
        const u8 index = session->field_162;
        if (id != session->field_180[index] && !self->field_129[i]) {
            self->field_129[i] = true;
            nn::pia::Unk_165e060 result = Unk_16dd350(session->field_168[index], context, id);
            if (result.m_Value == 0) {
                Unk_SetStep(self, &Unk_1705520, "NexMatchLeaveSessionJob::WaitGetMatchmakeSessionOwners");
                return Unk_JobResult(5);
            }
        }
    }
    Unk_SetStep(self, &nn::pia::session::LeaveSessionJob::LeaveMesh, "LeaveSessionJob::LeaveMesh");
    return Unk_JobResult(5);
}

// 0x7101705520
Unk_JobResult Unk_1705520(void* a0) {
    auto* self = static_cast<NexMatchLeaveSessionJob*>(a0);
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    Unk_NexMatchMesh* mesh = session->field_168[session->field_162];
    UNK_CHECK_LEAVE(session)
    if (Unk_16dd450(mesh)) {
        if (self->field_60.Unk_Result().m_Value != 0)
            Unk_SetStep(self, &Unk_17053a0, "NexMatchLeaveSessionJob::GetMatchmakeSessionOwners");
        const u64 owner = mesh->vf30();
        session->field_b8->Unk_1735b00(owner, true);
        Unk_SetStep(self, &Unk_17053a0, "NexMatchLeaveSessionJob::GetMatchmakeSessionOwners");
    }
    return Unk_JobResult(5);
}

// 0x7101705670
Unk_JobResult Unk_1705670(void* a0) {
    auto* self = static_cast<NexMatchLeaveSessionJob*>(a0);
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    if (session->field_180[session->field_162 == 0] == 0) { self->vf7(); return Unk_JobResult(0); }
    switch (session->field_d4) { case 3: case 4: break; default: self->vf7(); return Unk_JobResult(0); } {
        u64 ids[31];
        u16 count = 0;
        auto* list = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8));
        auto* mesh = session->field_b8;
        for (auto* i = list->Unk_First(); i != list->Unk_End(); i = i->field_8) {
            u32 id;
            if (mesh->Unk_1735a20(i->field_10, &id) && id == session->field_180[session->field_162]) {
                ids[count] = i->field_10;
                ++count;
            }
        }
        const bool next = session->field_162 == 0;
        if (Unk_16e4cf0(session->field_168[next], &self->field_60, session->field_180[next], ids, count).m_Value == 0) {
            Unk_SetStep(self, &Unk_17057d0, "NexMatchLeaveSessionJob::WaitMigrateMatchmakeSessionOwner");
            return Unk_JobResult(5);
        }
    }
    self->vf7();
    return Unk_JobResult(0);
}
