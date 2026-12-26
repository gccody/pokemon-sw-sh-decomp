// Scope: common
// The step of NexMatchRandomMatchmakeJob that waits for the matchmake session.
#include <pia/NexMatchJobs.h>

struct Unk_16ee090;
struct Unk_16ee0a0;
void Unk_16dba70(void*);
bool Unk_16ee090_get(const Unk_16ee090*);
u32 Unk_16ee0a0_get(const Unk_16ee0a0*);
u64 Unk_16ee550(u64 service, u8 index);  // a companion
void Unk_172e0d0(Unk_27fc0a8_type*, u32);
void Unk_172e100(Unk_27fc0a8_type*, u32);
Unk_JobResult Unk_1709680(void*);
Unk_JobResult Unk_1709e70(void*);

// 0x7101709420
Unk_JobResult Unk_1709420(void* a0) {
    auto* self = static_cast<NexMatchRandomMatchmakeJob*>(a0);
    UNK_CHECK_STATE(UNK_FAILED_RANDOM)
    if (!self->field_148->vf4(&self->field_64, &self->field_68))
        return Unk_JobResult(5);
    Unk_16dba70(self->field_148);
    if (self->field_110.field_0 != 2) {
        if (self->field_110.field_0 == 3) {
            self->field_6c = self->field_110.Unk_Result();
            Unk_SetStep(self, &Unk_1709680, "NexMatchRandomMatchmakeJob::LeaveMatchmakeSession");
        }
        return Unk_JobResult(5);
    }
    Unk_172e100(Unk_Session(), self->field_64);
    if (self->field_68) {
        Unk_172e0d0(Unk_Session(), self->field_185 ? 1 : 2);
    } else if (Unk_16ee090_get(reinterpret_cast<const Unk_16ee090*>(self->field_148))) {
        const u32 value = Unk_16ee0a0_get(reinterpret_cast<const Unk_16ee0a0*>(self->field_148));
        Unk_27fc0a8->Unk_Set(value);
    }
    self->Unk_1729140(1);
    self->field_150 = self->field_148->vf30();
    auto* service = Unk_27fc0a8->field_8;
    for (u32 i = 0; i < 4; ++i) {
        if (Unk_16ee550(reinterpret_cast<u64>(service), i) != 0)
            self->field_190[i] = true;
    }
    self->field_168 = Unk_27fa890->Unk_After(10000);
    Unk_SetStep(self, &Unk_1709e70, "NexMatchRandomMatchmakeJob::WaitNotification");
    return Unk_JobResult(0);
}
