// Scope: common
#include <pia/NexMatchJointSessionJob.h>
struct Unk_16a8300;
struct Unk_16a8300_Result {
    u8 _0[0x84];
    bool field_84;
};
PKMN_OFFSET_ASSERT(Unk_16a8300_Result, field_84, 0x84);
Unk_JobResult Unk_16fd760(void*);
Unk_JobResult Unk_16fdc40(void*);
Unk_JobResult Unk_16fe0d0(void*);
Unk_JobResult Unk_16fe460(void*);
Unk_JobResult Unk_16fee50(void*);
nn::pia::Unk_165e060 Unk_1733220(void*, u32, u32, u32, u64, const u8*, u16, const u64*, u16);
void Unk_16faae0(void*);
Unk_JobResult Unk_16fc900(void*);
Unk_16a8300_Result* Unk_16a8300_get(const Unk_16a8300*);

// Whether a request has failed, other than with the result that lets the job go on.
inline bool Unk_HasFailed(const nn::pia::Unk_165e060& result, const nn::pia::Unk_165e060& other) {
    return result.m_Value != 0 && result.m_Value != other.m_Value;
}

// 0x71016fd760
Unk_JobResult Unk_16fd760(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    UNK_CHECK_CANCELLED(self)
    self->field_230 = 8;
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    if (self->field_f4 && self->field_234 && self->field_238 != session->field_f0) {
        self->field_234 = false;
        self->field_f4 = false;
        self->field_a0 = self->field_238;
        Unk_SetStep(self, &Unk_16fdc40, "NexMatchJointSessionJob::SendPreparedForMigrateSession");
        return Unk_JobResult(0);
    }
    if (Unk_16a8300_get(static_cast<const Unk_16a8300*>(Unk_27fb2d8))->field_84)
        return Unk_JobResult(5);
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
        Unk_NexMatchMesh* mesh = session->field_168[session->field_162 == 0];
        nn::pia::Unk_165e060 result = Unk_1733220(session->field_c8, self->field_90, session->field_180[session->field_162], self->field_f0, mesh->vf30(), mesh->field_568, 0x20, ids, count);
        if (result == nn::pia::Unk_165e060Value<0x4c0d>()) {
        } else if (result == nn::pia::Unk_165e060Value<0x2c0a>()) {
            u16 others = 0;
            for (u16 i = 0; i < count; ++i) {
                if (ids[i] != session->field_f0)
                    others += session->field_b8->Unk_1735350(ids[i]);
            }
            if (others != 0) {
            self->field_130 = 9;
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
    session->field_b8->Unk_17350e0();
    session->field_b8->Unk_1735440();
    session->field_b8->Unk_1735110(session->field_f0, true);
    session->field_b8->Unk_17353a0(session->field_f0, true);
    self->field_1c0 = Unk_27fa890->field_30;
    self->field_1f0 = Unk_27fa890->Unk_After(15000);
    Unk_SetStep(self, &Unk_16fe0d0, "NexMatchJointSessionJob::WaitCompanionStationPrepared");
    return Unk_JobResult(0);
}

inline Unk_JobResult Unk_LeadCompanions(NexMatchJointSessionJob* self, Unk_27fc0a8_Data* session) {
        Unk_16faae0(self);
        self->field_f0 = session->field_180[session->field_162 == 0];
        Unk_SetStep(self, &Unk_16fd760, "NexMatchJointSessionJob::SendNextSessionId");
    return Unk_JobResult(5);
}
inline Unk_JobResult Unk_Follow(NexMatchJointSessionJob* self) {
        self->field_a0 = self->field_238;
        self->field_f0 = 0;
        Unk_172e120(reinterpret_cast<Unk_27fc0a8_type*>(Unk_27fc0a8), 0);
        self->field_98 = 3;
        Unk_SetStep(self, &Unk_16fee50, "NexMatchJointSessionJob::WaitNextSessionId");
        self->field_230 = 9;
    return Unk_JobResult(5);
}
inline bool Unk_TakeInvitation(NexMatchJointSessionJob* self) {
    if (!self->field_234)
        return false;
    self->field_234 = false;
    return true;
}
inline Unk_JobResult Unk_FollowInvitation(NexMatchJointSessionJob* self, Unk_27fc0a8_Data* session) {
    if (!self->field_234)
        return Unk_JobResult(5);
    self->field_234 = false;
    if (self->field_238 == session->field_f0)
        return Unk_LeadCompanions(self, session);
    return Unk_Follow(self);
}

// 0x71016fe0d0
Unk_JobResult Unk_16fe0d0(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    UNK_CHECK_CANCELLED(self)
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    if (self->field_f4 && self->field_234 && self->field_238 != session->field_f0) {
        self->field_234 = false;
        self->field_f4 = false;
        self->field_a0 = self->field_238;
        Unk_SetStep(self, &Unk_16fdc40, "NexMatchJointSessionJob::SendPreparedForMigrateSession");
        return Unk_JobResult(0);
    }
    const bool late = Unk_27fa890->field_30 > self->field_1f0;
    u64 ids[31];
    u16 count = 0;
    for (auto* i = self->field_a8.Unk_First(); i != self->field_a8.Unk_End(); i = i->field_8) {
        if (session->field_b8->Unk_1735350(i->field_10) && session->field_b8->Unk_1735220(i->field_10) != 1) {
            ids[count] = i->field_10;
            ++count;
        }
    }
    const u32 prepared = session->field_b8->Unk_1735150(ids, count);
    if (!late && prepared == 1) {
        if (Unk_Since(self->field_1c0) < Unk_Units(2000))
            return Unk_JobResult(5);
        Unk_SetStep(self, &Unk_16fe460, "NexMatchJointSessionJob::ResendNextSessionId");
        return Unk_JobResult(0);
    }
    Unk_SetStep(self, &Unk_16fc900, "NexMatchJointSessionJob::SendLeaveMeshCompanion");
    self->field_1e0 = Unk_27fa890->Unk_After(30000);
    self->field_230 = 0xb;
    return Unk_JobResult(0);
}

// 0x71016fe460
Unk_JobResult Unk_16fe460(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    UNK_CHECK_CANCELLED(self)
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    if (self->field_f4 && self->field_234 && self->field_238 != session->field_f0) {
        self->field_234 = false;
        self->field_f4 = false;
        self->field_a0 = self->field_238;
        Unk_SetStep(self, &Unk_16fdc40, "NexMatchJointSessionJob::SendPreparedForMigrateSession");
        return Unk_JobResult(0);
    }
    {
    u64 ids[31];
    u32 count = 0;
    for (auto* i = self->field_a8.Unk_First(); i != self->field_a8.Unk_End(); i = i->field_8) {
        if (session->field_b8->Unk_1735350(i->field_10) && session->field_b8->Unk_1735220(i->field_10) == 0 &&
            !session->field_b8->Unk_17353f0(i->field_10)) {
            ids[count] = i->field_10;
            ++count;
        }
    }
    if (count != 0) {
        Unk_NexMatchMesh* mesh = session->field_168[session->field_162 == 0];
        nn::pia::Unk_165e060 result = Unk_1733220(session->field_c8, self->field_90, session->field_180[session->field_162], self->field_f0, mesh->vf30(), mesh->field_568, 0x20, ids, count);
        if (Unk_HasFailed(result, nn::pia::Unk_165e060Value<0x4c0d>())) {
            if (result == nn::pia::Unk_165e060Value<0x2c0a>()) {
                self->field_130 = 9;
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
    self->field_1c0 = Unk_27fa890->field_30;
    Unk_SetStep(self, &Unk_16fe0d0, "NexMatchJointSessionJob::WaitCompanionStationPrepared");
    return Unk_JobResult(5);
}
