// Scope: common
#include <pia/NexMatchJointSessionJob.h>
struct Unk_16a63d0;
struct Unk_16c1b60;
struct Unk_16ef590;
struct Unk_1749d80;
Unk_JobResult Unk_1701110(void*);
Unk_JobResult Unk_1701610(void*);
struct X : nn::pia::Unk_1653bb0_flags { X(u64 f) : nn::pia::Unk_1653bb0_flags(f) { field_0 = f; field_8 = 0; } };
bool Unk_16a63d0_check(const Unk_16a63d0*);
nn::pia::Unk_165e060 Unk_16a6400(Unk_16a8390*);
void* Unk_16a8390_get(const Unk_16a8390*);
void Unk_16c1b60_set(Unk_16c1b60*, u32);

// 0x7101700aa0
Unk_JobResult Unk_1700aa0(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    UNK_CHECK_JOB(self)
    Unk_NexMatchMesh* mesh = Unk_Mesh(self);
    nn::pia::transport::StationLocation location;
    self->field_138.Unk_1749960(location);
    nn::pia::Unk_165e060 result = mesh->vf20(self->field_60, self->field_f0);
    if (result.m_Value != 0) {
        self->field_130 = 0x1d;
        self->field_220 = result;
        Unk_StopMesh();
        Unk_LeaveMesh(self);
        return Unk_JobResult(5);
    }
    Unk_SetStep(self, &Unk_1701610, "NexMatchJointSessionJob::WaitGetNextMeshHostStationLocation");
    return Unk_JobResult(0);
}

// 0x7101700e80
Unk_JobResult Unk_1700e80(void* a0) {
    auto* self = static_cast<NexMatchJointSessionJob*>(a0);
    UNK_CHECK_SESSION(self)
    if (Unk_IsCancelled(self)) {
        Unk_StopMesh();
        self->Unk_1725e40();
        return Unk_JobResult(1);
    }
    if (!Unk_16a63d0_check(static_cast<const Unk_16a63d0*>(Unk_27fb2d8)))
        return Unk_JobResult(5);
    UNK_CHECK_JOB(self)
    nn::pia::Unk_165e060 result = Unk_16a6400(static_cast<Unk_16a8390*>(Unk_27fb2d8));
    if (result.m_Value != 0) {
        self->field_130 = 0x1b;
        self->field_220 = result;
        Unk_StopMesh();
        Unk_LeaveMesh(self);
        return Unk_JobResult(5);
    }
    const bool next = self->Unk_1726360();
    auto* stations = static_cast<Unk_16c1b60*>(Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8)));
    if (next) {
        Unk_16c1b60_set(stations, Unk_27fc0a8->field_15e[Unk_27fc0a8->field_162 == 0]);
        self->field_fc = true;
    } else {
        Unk_16c1b60_set(stations, Unk_27fc0a8->field_15e[Unk_27fc0a8->field_162]);
    }
    Unk_27fc0a8->field_b8->Unk_1735470(Unk_27fc0a8->field_f0, true);
    Unk_SetStep(self, &Unk_1701110, "NexMatchJointSessionJob::WaitCompanionStation");
    self->field_230 = 0x11;
    return Unk_JobResult(0);
}

