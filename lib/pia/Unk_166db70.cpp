// Scope: common
// nn::pia::lan's LanMatchUpdateSessionSettingJob: waits until the session's settings are sent.
#include <pia/NexMatchJointSessionJob.h>

class Unk_2460028 {
public:
    void Unk_1735fb0();
};

struct Unk_166db70_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u32 value);

    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    Unk_1655080 field_60;
    u8 _8c[4];
    u32 field_90;
    void* field_98;
    bool field_a0;
};
PKMN_OFFSET_ASSERT(Unk_166db70_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_166db70_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_166db70_Self, field_a0, 0xa0);

bool Unk_1666560(void*);

// NON_MATCHING: the original loads field_58 in each branch of the first check, here it is loaded before
// 0x710166db70
Unk_JobResult Unk_166db70(void* a0) {
    auto* self = static_cast<Unk_166db70_Self*>(a0);
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
        self->field_58 = nullptr;
        return Unk_JobResult(1);
    }
    if (self->field_58 != nullptr && self->field_58->field_28) {
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0x6c05>());
        self->field_58 = nullptr;
        self->vf6();
        return Unk_JobResult(1);
    }
    if (!Unk_1666560(self->field_98)) return Unk_JobResult(5);
    if (self->field_60.field_0 != 2) {
        if (self->field_60.field_0 != 3) return Unk_JobResult(5);
        self->field_58->Unk_1655220(self->field_60.field_4);
        self->field_58 = nullptr;
        return Unk_JobResult(1);
    }
    if (self->field_a0 && self->field_90 == Unk_27fc0a8->field_180[Unk_27fc0a8->field_162]) self->vf8(1);
    *reinterpret_cast<void (Unk_2460028::**)()>(&self->field_30) = &Unk_2460028::Unk_1735fb0;
    self->field_40 = "UpdateSessionSettingJob::CompleteProcess";
    return Unk_JobResult(0);
}
