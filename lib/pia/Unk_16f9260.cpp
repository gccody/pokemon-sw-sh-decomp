// Scope: common
#include <pia/NexMatchJointSessionJob.h>
struct Unk_16a8300;
struct Unk_16a8300_Result {
    u8 _0[0x84];
    bool field_84;
};
PKMN_OFFSET_ASSERT(Unk_16a8300_Result, field_84, 0x84);
Unk_JobResult Unk_16fb630(void*);
Unk_JobResult Unk_16fba70(void*);
Unk_JobResult Unk_16fbe50(void*);
Unk_JobResult Unk_16fc1e0(void*);
Unk_JobResult Unk_16fc570(void*);
Unk_JobResult Unk_16fce00(void*);
Unk_JobResult Unk_16fd370(void*);
Unk_JobResult Unk_16fd580(void*);
Unk_16a8300_Result* Unk_16a8300_get(const Unk_16a8300*);
nn::pia::Unk_165e060 Unk_16dbf50(void*, void*, void*, u16, u32);
nn::pia::Unk_165e060 Unk_16dece0(void*, void*, void*, u16, u32);
nn::pia::Unk_165e060 Unk_16e20b0(void*, void*, u32, void*, u16, u32);
nn::pia::Unk_165e060 Unk_1733c70_call(void*, u32, const u64*, u16, u64, const u64*, u16);

// Whether a request has failed, other than with the result that lets the job go on.
inline bool Unk_HasFailed(const nn::pia::Unk_165e060& result, const nn::pia::Unk_165e060& other) {
    return result.m_Value != 0 && result.m_Value != other.m_Value;
}

// 0x71016f9260
Unk_JobResult Unk_16f9260(void* a0) {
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
    if (Unk_16a8300_get(static_cast<const Unk_16a8300*>(Unk_27fb2d8))->field_84)
        return Unk_JobResult(5);
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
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
        nn::pia::Unk_165e060 result = Unk_1733c70_call(session->field_c8, self->field_90, ids, count, session->field_f0, nullptr, 0);
        if (result == nn::pia::Unk_165e060Value<0x4c0d>()) {
        } else if (result == nn::pia::Unk_165e060Value<0x2c0a>()) {
            u16 others = 0;
            for (u16 i = 0; i < count; ++i) {
                if (ids[i] != session->field_f0)
                    others += session->field_b8->Unk_1735350(ids[i]);
            }
            if (others != 0) {
                self->field_130 = 8;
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
    self->field_98 = 7;
    session->field_b8->Unk_17355d0();
    session->field_b8->Unk_1735440();
    session->field_b8->Unk_1735540(self->field_a0, true);
    session->field_b8->Unk_17353a0(self->field_a0, true);
    self->field_1b8 = Unk_27fa890->field_30;
    self->field_1f0 = Unk_27fa890->Unk_After(15000);
    Unk_SetStep(self, &Unk_16fb630, "NexMatchJointSessionJob::WaitForAnswerToInvitation");
    return Unk_JobResult(0);
}

// 0x71016fba70
Unk_JobResult Unk_16fba70(void* a0) {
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
        if (session->field_b8->Unk_1735350(i->field_10)) {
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
        nn::pia::Unk_165e060 result = Unk_1733c70_call(session->field_c8, self->field_90, ids, count, session->field_f0, waiting, waitingCount);
        if (Unk_HasFailed(result, nn::pia::Unk_165e060Value<0x4c0d>())) {
            if (result == nn::pia::Unk_165e060Value<0x2c0a>()) {
                self->field_130 = 8;
                self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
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
    Unk_SetStep(self, &Unk_16fb630, "NexMatchJointSessionJob::WaitForAnswerToInvitation");
    return Unk_JobResult(5);
}

// 0x71016fbe50
Unk_JobResult Unk_16fbe50(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    UNK_CHECK_CANCELLED(self)
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    Unk_NexMatchMesh* mesh = session->field_168[session->field_162 == 0];
    nn::pia::Unk_165e060 result(0);
    u64 ids[31] = {};
    u32 count = 0;
    for (auto* i = self->field_a8.Unk_First(); i != self->field_a8.Unk_End(); i = i->field_8) {
        if (i->field_10 != self->field_a0 && session->field_b8->Unk_1735350(i->field_10)) {
            ids[count] = i->field_10;
            ++count;
        }
    }
    result = Unk_16dece0(mesh, self->field_60, ids, count, Unk_27fc0a8->field_180[Unk_27fc0a8->field_162]);
    if (result.m_Value != 0) {
        self->field_130 = 0x12;
        self->field_220 = result;
        Unk_StopMesh();
        Unk_LeaveMesh(self);
        return Unk_JobResult(5);
    }
    Unk_SetStep(self, &Unk_16fd370, "NexMatchJointSessionJob::WaitCreateMatchmakeSession");
    return Unk_JobResult(0);
}

// 0x71016fc1e0
Unk_JobResult Unk_16fc1e0(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    UNK_CHECK_CANCELLED(self)
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    Unk_NexMatchMesh* mesh = session->field_168[session->field_162 == 0];
    nn::pia::Unk_165e060 result(0);
    u64 ids[31] = {};
    u32 count = 0;
    for (auto* i = self->field_a8.Unk_First(); i != self->field_a8.Unk_End(); i = i->field_8) {
        if (i->field_10 != self->field_a0 && session->field_b8->Unk_1735350(i->field_10)) {
            ids[count] = i->field_10;
            ++count;
        }
    }
    const u32 id = Unk_27fc0a8->field_180[Unk_27fc0a8->field_162];
    result = Unk_16e20b0(mesh, self->field_60, self->field_f0, ids, count, id);
    if (result.m_Value != 0) {
        self->field_130 = 0x13;
        self->field_220 = result;
        Unk_StopMesh();
        Unk_LeaveMesh(self);
        return Unk_JobResult(5);
    }
    Unk_SetStep(self, &Unk_16fd580, "NexMatchJointSessionJob::WaitJoinMatchmakeSession");
    return Unk_JobResult(0);
}

// 0x71016fc570
Unk_JobResult Unk_16fc570(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    UNK_CHECK_CANCELLED(self)
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    Unk_NexMatchMesh* mesh = session->field_168[session->field_162 == 0];
    nn::pia::Unk_165e060 result(0);
    u64 ids[31] = {};
    u32 count = 0;
    for (auto* i = self->field_a8.Unk_First(); i != self->field_a8.Unk_End(); i = i->field_8) {
        if (i->field_10 != self->field_a0 && session->field_b8->Unk_1735350(i->field_10)) {
            ids[count] = i->field_10;
            ++count;
        }
    }
    result = Unk_16dbf50(mesh, self->field_60, ids, count, Unk_27fc0a8->field_180[Unk_27fc0a8->field_162]);
    if (result.m_Value != 0) {
        self->field_130 = 0x10;
        self->field_220 = result;
        Unk_StopMesh();
        Unk_LeaveMesh(self);
        return Unk_JobResult(5);
    }
    Unk_SetStep(self, &Unk_16fce00, "NexMatchJointSessionJob::WaitRandomMatchmake");
    return Unk_JobResult(5);
}
