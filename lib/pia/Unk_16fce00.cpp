// Scope: common
#include <pia/NexMatchJointSessionJob.h>
struct Unk_16ee090;
struct Unk_16ee0a0;
Unk_JobResult Unk_16fd050(void*);
Unk_JobResult Unk_16fdc40(void*);
Unk_JobResult Unk_16feb20(void*);
Unk_JobResult Unk_16ff620(void*);
Unk_JobResult Unk_16ff820(void*);
Unk_JobResult Unk_16ffa90(void*);
void Unk_16a4cc0(Unk_16a8390*);
bool Unk_16a69c0_check(const Unk_16a69c0*);
nn::pia::Unk_165e060 Unk_16a69f0(void*);
bool Unk_16a6c90_check(const Unk_16a6c90*);
nn::pia::Unk_165e060 Unk_16a6cc0(void*);
bool Unk_16a7700_check(const Unk_16a7700*);
nn::pia::Unk_165e060 Unk_16a7730(void*);
bool Unk_16dc100(void*, u32*, bool*);
bool Unk_16dee80(void*, u32*);
bool Unk_16e2270(void*);
bool Unk_16ee090_get(const Unk_16ee090*);
u32 Unk_16ee0a0_get(const Unk_16ee0a0*);
void Unk_172e180(void*, u16);

// 0x71016fce00
Unk_JobResult Unk_16fce00(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    u32 id = 0;
    Unk_NexMatchMesh* mesh = Unk_27fc0a8->field_168[Unk_27fc0a8->field_162 == 0];
    if (!Unk_16dc100(mesh, &id, &self->field_f5))
        return Unk_JobResult(5);
    Unk_16dba70(mesh);
    if (nn::pia::Unk_165e060(self->field_64).m_Value != 0) {
        self->field_130 = 0x10;
        self->field_220 = nn::pia::Unk_165e060(self->field_64);
        Unk_StopMesh();
        Unk_LeaveMesh(self);
        return Unk_JobResult(5);
    }
    self->field_f0 = id;
    Unk_172e120(Unk_Session(), id);
    if (self->field_f5) {
        Unk_172e0e0(Unk_Session(), self->field_266 ? 1 : 2);
    } else if (Unk_16ee090_get(reinterpret_cast<const Unk_16ee090*>(mesh))) {
        const u32 value = Unk_16ee0a0_get(reinterpret_cast<const Unk_16ee0a0*>(mesh));
        Unk_27fc0a8->field_214 = value;
        Unk_27fc0a8->field_218 = 1;
    }
    self->field_210 = Unk_27fa890->Unk_After(10000);
    Unk_SetStep(self, &Unk_16fd050, "NexMatchJointSessionJob::WaitNotification");
    return Unk_JobResult(0);
}

// 0x71016fd370
Unk_JobResult Unk_16fd370(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    u32 id = 0;
    if (!Unk_16dee80(Unk_27fc0a8->field_168[Unk_27fc0a8->field_162 == 0], &id))
        return Unk_JobResult(5);
    if (nn::pia::Unk_165e060(self->field_64).m_Value != 0) {
        self->field_130 = 0x12;
        self->field_220 = nn::pia::Unk_165e060(self->field_64);
        Unk_StopMesh();
        Unk_LeaveMesh(self);
        return Unk_JobResult(5);
    }
    self->field_f0 = id;
    Unk_172e120(Unk_Session(), id);
    Unk_172e0e0(Unk_Session(), self->field_266 ? 1 : 2);
    self->field_210 = Unk_27fa890->Unk_After(10000);
    Unk_SetStep(self, &Unk_16fd050, "NexMatchJointSessionJob::WaitNotification");
    return Unk_JobResult(0);
}

// 0x71016fd580
Unk_JobResult Unk_16fd580(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    if (!Unk_16e2270(Unk_27fc0a8->field_168[Unk_27fc0a8->field_162 == 0]))
        return Unk_JobResult(5);
    if (nn::pia::Unk_165e060(self->field_64).m_Value != 0) {
        self->field_130 = 0x13;
        self->field_220 = nn::pia::Unk_165e060(self->field_64);
        Unk_StopMesh();
        Unk_LeaveMesh(self);
        return Unk_JobResult(5);
    }
    const u32 id = self->field_f0;
    Unk_172e120(Unk_Session(), id);
    self->field_210 = Unk_27fa890->Unk_After(10000);
    Unk_SetStep(self, &Unk_16fd050, "NexMatchJointSessionJob::WaitNotification");
    return Unk_JobResult(0);
}

// 0x71016ff240
Unk_JobResult Unk_16ff240(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_JOB(self)
    if (Unk_27fc0a8->field_b8->Unk_1735350(self->field_a0) && (!self->Unk_17255c0() || !self->field_f7))
        return Unk_JobResult(5);
    Unk_SetStep(self, &Unk_16feb20, "NexMatchJointSessionJob::StartLeavePreviousMesh");
    return Unk_JobResult(0);
}

// 0x71016ff3d0
Unk_JobResult Unk_16ff3d0(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_STOPPED(self)
    nn::pia::Unk_165e060 result = Unk_27fc0a8->field_168[Unk_27fc0a8->field_162 == 0]->vf22(self->field_60, self->field_f0);
    if (result.m_Value != 0) {
        self->field_130 = 0x16;
        self->field_220 = result;
        Unk_StopMesh();
        Unk_LeaveMesh(self);
        return Unk_JobResult(5);
    }
    Unk_SetStep(self, &Unk_16ff620, "NexMatchJointSessionJob::WaitGetNextMatchmakeSessionInfo");
    return Unk_JobResult(5);
}

// 0x71016ff620
Unk_JobResult Unk_16ff620(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    Unk_NexMatchMesh* mesh = Unk_27fc0a8->field_168[Unk_27fc0a8->field_162 == 0];
    if (!mesh->vf23())
        return Unk_JobResult(5);
    if (nn::pia::Unk_165e060(self->field_64).m_Value != 0) {
        self->field_130 = 0x16;
        self->field_220 = nn::pia::Unk_165e060Value<0x6c59>();
        Unk_StopMesh();
        Unk_LeaveMesh(self);
        return Unk_JobResult(5);
    }
    const u16 id = static_cast<u8>(mesh->vf36()->vf6());
    Unk_172e180(Unk_27fc0a8, id);
    Unk_SetStep(self, &Unk_16fdc40, "NexMatchJointSessionJob::SendPreparedForMigrateSession");
    return Unk_JobResult(0);
}

// 0x71016ffc20
Unk_JobResult Unk_16ffc20(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    if (Unk_IsCancelled(self)) {
        Unk_StopMesh();
        self->Unk_1725e40();
        return Unk_JobResult(1);
    }
    void* mesh = Unk_27fb2d8;
    nn::pia::Unk_165e060 result(0);
    switch (self->field_94) {
    case 1:
        if (!Unk_16a7700_check(static_cast<const Unk_16a7700*>(mesh)))
            return Unk_JobResult(5);
        result = Unk_16a7730(mesh);
        break;
    case 3:
        if (!Unk_16a69c0_check(static_cast<const Unk_16a69c0*>(mesh)))
            return Unk_JobResult(5);
        result = Unk_16a69f0(mesh);
        break;
    case 2:
        if (!Unk_16a6c90_check(static_cast<const Unk_16a6c90*>(mesh)))
            return Unk_JobResult(5);
        result = Unk_16a6cc0(mesh);
        break;
    default:
        result = nn::pia::Unk_165e060Value<0x10c08>();
        break;
    }
    Unk_16a4cc0(static_cast<Unk_16a8390*>(Unk_27fb2d8));
    if (self->Unk_17255c0()) {
        self->field_fc = false;
        Unk_SetStep(self, &Unk_16ff820, "NexMatchJointSessionJob::StartLeavePreviousMatchmakeSession");
        return Unk_JobResult(0);
    }
    self->field_208 = Unk_27fa890->Unk_After(5000);
    Unk_SetStep(self, &Unk_16ffa90, "NexMatchJointSessionJob::WaitMeshRestart");
    return Unk_JobResult(0);
}

// 0x71016ffed0
Unk_JobResult Unk_16ffed0(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    if (Unk_IsCancelled(self)) {
        self->Unk_1725e40();
        return Unk_JobResult(1);
    }
    Unk_NexMatchMesh* mesh = Unk_27fc0a8->field_168[Unk_27fc0a8->field_162 == 0];
    if (!(self->field_263 ? mesh->vf15() : mesh->vf13()))
        return Unk_JobResult(5);
    Unk_172e120(Unk_Session(), 0);
    Unk_172e0e0(Unk_Session(), 0);
    self->field_208 = Unk_27fa890->Unk_After(5000);
    Unk_SetStep(self, &Unk_16ffa90, "NexMatchJointSessionJob::WaitMeshRestart");
    return Unk_JobResult(0);
}
