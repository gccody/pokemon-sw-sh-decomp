// Scope: common
#include <pia/NexMatchJointSessionJob.h>
Unk_JobResult Unk_16ff820(void*);
Unk_JobResult Unk_16ffa90(void*);
Unk_JobResult Unk_16ffc20(void*);
Unk_JobResult Unk_17000b0(void*);
Unk_JobResult Unk_1700850(void*);
bool Unk_16a7b10_check(const Unk_16a7b10*);
nn::pia::Unk_165e060 Unk_16a6be0(void*);
nn::pia::Unk_165e060 Unk_16a6910(void*);
nn::pia::Unk_165e060 Unk_16a7650(void*);

// The session starts leaving its mesh.
inline void Unk_SetLeaving(JointSessionJob*) { Unk_27fc0a8->field_15c = true; }

// 0x71016feb20
Unk_JobResult Unk_16feb20(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    self->field_230 = 0xe;
    UNK_CHECK_SESSION(self)
    Unk_SetLeaving(self);
    void* mesh = Unk_27fb2d8;
    if (Unk_16a77c0(static_cast<Unk_16a8390*>(mesh)) == nn::pia::Unk_165e060Value<0x6c50>()) {
        if (self->Unk_17255c0()) {
            Unk_SetStep(self, &Unk_16ff820, "NexMatchJointSessionJob::StartLeavePreviousMatchmakeSession");
            return Unk_JobResult(0);
        }
        self->field_208 = Unk_27fa890->Unk_After(5000);
        Unk_SetStep(self, &Unk_16ffa90, "NexMatchJointSessionJob::WaitMeshRestart");
        return Unk_JobResult(0);
    }
    nn::pia::Unk_165e060 result(0);
    if (!Unk_16a7b10_check(static_cast<const Unk_16a7b10*>(mesh))) {
        result = Unk_16a7650(mesh);
        self->field_94 = 1;
    } else if (!self->Unk_1726360() && self->field_90 != 9 && Unk_172c120(Unk_Session())) {
        result = Unk_16a6be0(mesh);
        self->field_94 = 2;
    } else {
        result = Unk_16a6910(mesh);
        self->field_94 = 3;
    }
    if (result.m_Value != 0) {
        if (self->Unk_17255c0()) {
            Unk_SetStep(self, &Unk_16ff820, "NexMatchJointSessionJob::StartLeavePreviousMatchmakeSession");
            return Unk_JobResult(0);
        }
        self->field_208 = Unk_27fa890->Unk_After(5000);
        Unk_SetStep(self, &Unk_16ffa90, "NexMatchJointSessionJob::WaitMeshRestart");
        return Unk_JobResult(0);
    }
    Unk_SetStep(self, &Unk_16ffc20, "NexMatchJointSessionJob::WaitLeavePreviousMesh");
    return Unk_JobResult(5);
}

// 0x7101700850
Unk_JobResult Unk_1700850(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_JOB(self)
    if (Unk_IsCancelled(self)) {
        Unk_StopMesh();
        self->Unk_1725e40();
        return Unk_JobResult(1);
    }
    Unk_27fc0a8_Data* session = Unk_27fc0a8;
    if (self->Unk_1726360()) {
        if (Unk_27fa890->Unk_IsPast(self->field_1e8) || self->field_250) {
            if (self->field_250)
                self->field_260 = false;
            const bool ready = session->field_168[session->field_162]->vf28();
            Unk_SetStep(self, &Unk_17000b0, "NexMatchJointSessionJob::MeshRestart");
            return Unk_JobResult(ready ? 5 : 0);
        }
    } else if (Unk_27fa890->Unk_IsPast(self->field_1e8) || self->field_240) {
        if (self->field_240)
            self->field_260 = false;
        Unk_SetStep(self, &Unk_17000b0, "NexMatchJointSessionJob::MeshRestart");
        return Unk_JobResult(0);
    }
    return Unk_JobResult(5);
}
