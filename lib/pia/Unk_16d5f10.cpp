// Scope: common
// nn::pia::nex's NexNatServerAddressResolveJob: its first step.
#include <pia/NexMatchJobs.h>

struct Unk_16c4110_Result {
    u8 _0[3];
    u8 field_3;
};
struct Unk_16d5f10_Self_58 {
    u8 _0[0x28];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_16d5f10_Self_58, field_28, 0x28);

struct Unk_16d5f10_Self {
    u8 _0[0x30];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_16d5f10_Self_58* field_58;
    u64 field_60;  // the time limit
    nn::pia::Unk_165e060 field_68;
};
PKMN_OFFSET_ASSERT(Unk_16d5f10_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16d5f10_Self, field_68, 0x68);

Unk_16c4110_Result* Unk_16c4110_get();
nn::pia::Unk_165e060 Unk_16c8020(void*);
void Unk_16d6100(void*);
void Unk_16d6050(void*);

inline void Unk_16d5f10_SetStep(Unk_16d5f10_Self* self, void (*function)(void*), const char* name) {
    self->field_30 = reinterpret_cast<u64>(function);
    self->field_38 = 0;
    self->field_40 = name;
}

// 0x71016d5f10
u32 Unk_16d5f10(void* a0) {
    auto* self = static_cast<Unk_16d5f10_Self*>(a0);
    if (self->field_58 == nullptr || self->field_58->field_28 == 0) {
        if (Unk_16c4110_get()->field_3 != 0) {
            self->field_68 = nn::pia::Unk_165e060Value<0x6436>();
            Unk_16d5f10_SetStep(self, &Unk_16d6050, "NexNatServerAddressResolveJob::StepComplete");
            return 6;
        }
        self->field_60 = Unk_27fa890->Unk_After(30000);
        self->field_68 = Unk_16c8020(Unk_27fb310);
        if (self->field_68.m_Value == 0) {
            Unk_16d5f10_SetStep(self, &Unk_16d6100, "NexNatServerAddressResolveJob::StepRequestRelayServerSetting");
            return 6;
        }
        Unk_16d5f10_SetStep(self, &Unk_16d6050, "NexNatServerAddressResolveJob::StepComplete");
        return 6;
    }
    Unk_16d5f10_SetStep(self, &Unk_16d6050, "NexNatServerAddressResolveJob::StepComplete");
    return 6;
}
