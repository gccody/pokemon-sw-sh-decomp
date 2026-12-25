// Scope: common
#include <pia/NexMatchJointSessionJob.h>
struct Unk_16a8300;
struct Unk_16a8300_Result {
    u8 _0[0x84];
    bool field_84;
};
PKMN_OFFSET_ASSERT(Unk_16a8300_Result, field_84, 0x84);
Unk_JobResult Unk_16fa340(void*);
Unk_JobResult Unk_16fe8b0(void*);
Unk_JobResult Unk_16fb300(void*);
void Unk_16faae0(void*);
u64 Unk_172c1b0_get(const Unk_172c1b0*);
bool Unk_172c070(Unk_27fc0a8_type*);
Unk_JointSessionJobList* Unk_16a8390_get(const Unk_16a8390*);
nn::pia::Unk_165e060 Unk_1733cb0_call(void*, u32, const u64*, u16, u64, const u64*, u16);
Unk_JobResult Unk_16fb630(void*);
Unk_JobResult Unk_16fba70(void*);
Unk_JobResult Unk_16fbe50(void*);
Unk_JobResult Unk_16fc1e0(void*);
Unk_JobResult Unk_16fc570(void*);
Unk_JobResult Unk_16fc900(void*);
Unk_16a8300_Result* Unk_16a8300_get(const Unk_16a8300*);
bool Unk_16a5480(void*, u8);
nn::pia::Unk_165e060 Unk_1733c90_call(void*, u32, const u64*, u16, u64, const u64*, u16);

// Whether a request has failed, other than with the result that lets the job go on.
inline bool Unk_HasFailed(const nn::pia::Unk_165e060& result, const nn::pia::Unk_165e060& other) {
    return result.m_Value != 0 && result.m_Value != other.m_Value;
}

// 0x71016f9a70
Unk_JobResult Unk_16f9a70(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    UNK_CHECK_CANCELLED(self)
    if (Unk_27fa890->field_30 > self->field_1f8) {
        self->field_130 = 0x20;
        self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
        Unk_StopMesh();
        Unk_LeaveMesh(self);
        return Unk_JobResult(5);
    }
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    session->field_b8->Unk_1735440();
    if (Unk_16a8300_get(static_cast<const Unk_16a8300*>(Unk_27fb2d8))->field_84)
        return Unk_JobResult(5);
    if (self->field_a8.field_10 > 1) {
    u64 ids[31];
    u16 count = 0;
    for (auto* i = self->field_a8.Unk_First(); i != self->field_a8.Unk_End(); i = i->field_8) {
        ids[count] = i->field_10;
        ++count;
    }
        nn::pia::Unk_165e060 result = Unk_1733c90_call(session->field_c8, self->field_90, ids, count, session->field_f0, nullptr, 0);
        if (result == nn::pia::Unk_165e060Value<0x4c0d>()) {
        } else if (result == nn::pia::Unk_165e060Value<0x2c0a>()) {
            u16 others = 0;
            for (u16 i = 0; i < count; ++i) {
                if (ids[i] != session->field_f0)
                    others += session->field_b8->Unk_1735350(ids[i]);
            }
            if (others != 0) {
                self->field_130 = 7;
                self->field_220 = nn::pia::Unk_165e060Value<0x6c57>();
                Unk_StopMesh();
                Unk_LeaveMesh(self);
                return Unk_JobResult(5);
            }
        } else if (result.m_Value != 0) {
            self->field_130 = 3;
            self->field_220 = result;
            Unk_StopMesh();
            Unk_LeaveMesh(self);
            return Unk_JobResult(5);
        }
    }
    self->field_98 = 9;
    session->field_b8->Unk_1735440();
    session->field_b8->Unk_17355d0();
    session->field_b8->Unk_1735540(self->field_a0, true);
    session->field_b8->Unk_17353a0(self->field_a0, true);
    self->field_1b8 = Unk_27fa890->field_30;
    self->field_1f0 = Unk_27fa890->Unk_After(15000);
    Unk_SetStep(self, &Unk_16fa340, "NexMatchJointSessionJob::WaitForAnswerToDestroyInvitation");
    return Unk_JobResult(0);
}

// 0x71016fa6e0
Unk_JobResult Unk_16fa6e0(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    UNK_CHECK_CANCELLED(self)
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    {
    u64 ids[31];
    u64 waiting[31];
    u16 count = 0;
    u16 waitingCount = 0;
    for (auto* i = self->field_a8.Unk_First(); i != self->field_a8.Unk_End(); i = i->field_8) {
        u8 station = 0xfd;
        if (session->field_b8->Unk_1735ab0(i->field_10, &station) && Unk_16a5480(Unk_27fb2d8, station)) {
            ids[count] = i->field_10;
            ++count;
            const u32 answer = session->field_b8->Unk_1735590(i->field_10);
            const bool sent = session->field_b8->Unk_17353f0(i->field_10);
            if (answer == 0 && !sent) {
                waiting[waitingCount] = i->field_10;
                ++waitingCount;
            }
        }
    }
    if (waitingCount != 0) {
        nn::pia::Unk_165e060 result = Unk_1733c90_call(session->field_c8, self->field_90, ids, count, session->field_f0, waiting, waitingCount);
        if (Unk_HasFailed(result, nn::pia::Unk_165e060Value<0x4c0d>())) {
            if (result == nn::pia::Unk_165e060Value<0x2c0a>()) {
                self->field_130 = 7;
                self->field_220 = nn::pia::Unk_165e060Value<0x6c57>();
            } else {
                self->field_130 = 3;
                self->field_220 = result;
            }
            Unk_StopMesh();
            Unk_LeaveMesh(self);
            return Unk_JobResult(5);
        }
    }
    }
    self->field_1b8 = Unk_27fa890->field_30;
    Unk_SetStep(self, &Unk_16fa340, "NexMatchJointSessionJob::WaitForAnswerToDestroyInvitation");
    return Unk_JobResult(5);
}

// Whether the stations that aren't companions are all in the session's own mesh.
inline bool Unk_HaveStationsLeft(Unk_27fc0a8_Data* session) {
    auto* stations = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8));
    nn::pia::common::Unk_1734ed0* companions = Unk_27fc0a8->field_b8;
    for (auto* i = stations->Unk_First(); i != stations->Unk_End(); i = i->field_8) {
        u32 mesh;
        if (!companions->Unk_1735350(i->field_10) && companions->Unk_1735a20(i->field_10, &mesh) &&
            mesh != session->field_180[session->field_162])
            return false;
    }
    return true;
}

// 0x71016fc900
Unk_JobResult Unk_16fc900(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    UNK_CHECK_CANCELLED(self)
    if (Unk_16a8300_get(static_cast<const Unk_16a8300*>(Unk_27fb2d8))->field_84)
        return Unk_JobResult(5);
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    if (self->field_90 == 9 && Unk_172c070(reinterpret_cast<Unk_27fc0a8_type*>(session))) {
        const bool left = Unk_HaveStationsLeft(session);
        if (!(left | (Unk_27fa890->field_30 > self->field_1e0)))
            return Unk_JobResult(5);
    }
    session->field_b8->Unk_1735440();
    u64 ids[31];
    u16 count = 0;
    for (auto* i = self->field_a8.Unk_First(); i != self->field_a8.Unk_End(); i = i->field_8) {
        if (session->field_b8->Unk_1735350(i->field_10)) {
            ids[count] = i->field_10;
            ++count;
        }
    }
    if (count > 1) {
        nn::pia::Unk_165e060 result = Unk_1733cb0_call(session->field_c8, self->field_90, ids, count, session->field_f0, nullptr, 0);
        if (result == nn::pia::Unk_165e060Value<0x4c0d>()) {
        } else if (result == nn::pia::Unk_165e060Value<0x2c0a>()) {
            u16 others = 0;
            for (u16 i = 0; i < count; ++i) {
                if (ids[i] != session->field_f0)
                    others += session->field_b8->Unk_1735350(ids[i]);
            }
            if (others != 0) {
                self->field_130 = 0xa;
                self->field_220 = nn::pia::Unk_165e060Value<0x6c57>();
                Unk_StopMesh();
                Unk_LeaveMesh(self);
                return Unk_JobResult(5);
            }
        } else if (result.m_Value != 0) {
            self->field_130 = 3;
            self->field_220 = result;
            Unk_StopMesh();
            Unk_LeaveMesh(self);
            return Unk_JobResult(5);
        }
    }
    Unk_27fc0a8->field_15c = true;
    session->field_b8->Unk_17355d0();
    session->field_b8->Unk_1735540(self->field_a0, true);
    session->field_b8->Unk_17353a0(self->field_a0, true);
    self->field_98 = 0xb;
    self->field_1e0 = Unk_27fa890->Unk_After(10000);
    Unk_SetStep(self, &Unk_16fe8b0, "NexMatchJointSessionJob::WaitUntilCompanionLeavesMesh");
    return Unk_JobResult(0);
}

// 0x71016fb630
Unk_JobResult Unk_16fb630(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    UNK_CHECK_CANCELLED(self)
    const bool late = Unk_27fa890->field_30 > self->field_1f0;
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    bool answered = true;
    for (auto* i = self->field_a8.Unk_First(); i != self->field_a8.Unk_End(); i = i->field_8) {
        const u32 answer = session->field_b8->Unk_1735590(i->field_10);
        if (answer == 0) {
            answered &= late | !session->field_b8->Unk_1735350(i->field_10);
        } else if (answer == 2) {
            self->field_130 = 0xc;
            self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
            Unk_StopMesh();
            Unk_LeaveMesh(self);
            return Unk_JobResult(5);
        }
    }
    const u64 now = Unk_27fa890->field_30;
    if (!answered) {
        if (static_cast<s64>(now - self->field_1b8) < Unk_Units(2000))
            return Unk_JobResult(5);
        Unk_SetStep(self, &Unk_16fba70, "NexMatchJointSessionJob::ResendInvitationAsCompanion");
        return Unk_JobResult(0);
    }
    self->field_98 = 0;
    self->field_128 = now;
    switch (self->field_90) {
    case 9:
    case 10:
        self->field_230 = 0xb;
        self->field_1e0 = Unk_27fa890->Unk_After(30000);
        Unk_SetStep(self, &Unk_16fc900, "NexMatchJointSessionJob::SendLeaveMeshCompanion");
        return Unk_JobResult(0);
    case 6:
        self->field_230 = 7;
        Unk_SetStep(self, &Unk_16fbe50, "NexMatchJointSessionJob::StartCreateMatchmakeSession");
        return Unk_JobResult(0);
    case 7:
        self->field_230 = 7;
        Unk_SetStep(self, &Unk_16fc1e0, "NexMatchJointSessionJob::StartJoinMatchmakeSession");
        return Unk_JobResult(0);
    case 8:
        self->field_230 = 7;
        Unk_SetStep(self, &Unk_16fc570, "NexMatchJointSessionJob::StartRandomMatchmake");
        return Unk_JobResult(0);
    default:
        self->field_130 = 0x1f;
        self->field_220 = nn::pia::Unk_165e060Value<0x10c08>();
        Unk_StopMesh();
        Unk_LeaveMesh(self);
        return Unk_JobResult(5);
    }
}

// 0x71016faf50
Unk_JobResult Unk_16faf50(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    u32 mesh;
    if (!session->field_b8->Unk_1735a20(Unk_172c1b0_get(reinterpret_cast<const Unk_172c1b0*>(session)), &mesh))
        mesh = 0;
    if (Unk_Since(self->field_1d0) >= Unk_Units(15000)) {
        if (session->field_180[session->field_162] == mesh) {
            self->field_130 = 0xe;
            self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
            Unk_StopMesh();
            Unk_LeaveMesh(self);
            return Unk_JobResult(5);
        }
        self->field_a0 = session->field_168[session->field_162]->vf30();
        self->field_98 = 6;
        Unk_SetStep(self, &Unk_16fb300, "NexMatchJointSessionJob::SendAnswerToInvitation");
        return Unk_JobResult(0);
    }
    if (self->field_234) {
        self->field_234 = false;
        if (self->field_238 == session->field_f0 ||
            (Unk_27fc0a8->field_b8->Unk_1735a20(self->field_238, &mesh) &&
             mesh != session->field_180[session->field_162] && session->field_168[session->field_162]->vf28())) {
            Unk_16faae0(self);
            Unk_SendInvitation(self);
            return Unk_JobResult(0);
        }
    }
    if (self->field_a0 != 0) {
        self->field_98 = 6;
        Unk_SetStep(self, &Unk_16fb300, "NexMatchJointSessionJob::SendAnswerToInvitation");
        return Unk_JobResult(0);
    }
    return Unk_JobResult(5);
}
