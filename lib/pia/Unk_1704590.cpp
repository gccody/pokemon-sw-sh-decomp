// Scope: common
// A step of NexMatchJointSessionJob: the mesh has been left.
#include <pia/NexMatchJobs.h>

bool Unk_16a7700_check(const Unk_16a7700*);
nn::pia::Unk_165e060 Unk_16a7730(void*);
bool Unk_16a69c0_check(const Unk_16a69c0*);
nn::pia::Unk_165e060 Unk_16a69f0(void*);
bool Unk_16a6c90_check(const Unk_16a6c90*);
nn::pia::Unk_165e060 Unk_16a6cc0(void*);
Unk_JobResult Unk_1704360(void*);
Unk_JobResult Unk_1704800(void*);

// 0x7101704590
Unk_JobResult Unk_1704590(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    void* mesh = Unk_27fb2d8;
    nn::pia::Unk_165e060 result(0);
    if (self->field_94 == 1) {
        if (!Unk_16a7700_check(static_cast<const Unk_16a7700*>(mesh)))
            return Unk_JobResult(5);
        result = Unk_16a7730(mesh);
    } else if (self->field_94 == 2) {
        if (!Unk_16a6c90_check(static_cast<const Unk_16a6c90*>(mesh)))
            return Unk_JobResult(5);
        result = Unk_16a6cc0(mesh);
    } else if (self->field_94 == 3) {
        if (!Unk_16a69c0_check(static_cast<const Unk_16a69c0*>(mesh)))
            return Unk_JobResult(5);
        result = Unk_16a69f0(mesh);
    } else {
        result = nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_27fc0a8->field_8->vf5();
    if (self->field_94 == 2 && result.m_Value == 0) {
        self->field_218 = Unk_27fa890->Unk_After(15000);
        Unk_SetStep(self, &Unk_1704800, "NexMatchJointSessionJob::WaitHostMigrated");
        return Unk_JobResult(0);
    }
    Unk_SetStep(self, &Unk_1704360, "NexMatchJointSessionJob::StartLeaveCurrentMatchmakeSession");
    return Unk_JobResult(0);
}
