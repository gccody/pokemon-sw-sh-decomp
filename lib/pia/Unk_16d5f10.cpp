// Scope: common
// nn::pia::nex's NexNatServerAddressResolveJob: its first step and the one that waits for
// the relay server's settings.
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
void Unk_16d6290(void*);
struct Unk_16c6880;
bool Unk_16c6880_get(const Unk_16c6880*);
struct Unk_16d61a0_Resolver {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();  // whether it's done
    virtual nn::pia::Unk_165e060 vf9();
};
struct Unk_16d61a0_Facade {
    u8 _0[0x88];
    Unk_16d61a0_Resolver* field_88;
};
PKMN_OFFSET_ASSERT(Unk_16d61a0_Facade, field_88, 0x88);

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
            Unk_16d5f10_SetStep(self, &Unk_16d6100,
                                "NexNatServerAddressResolveJob::StepRequestRelayServerSetting");
            return 6;
        }
        Unk_16d5f10_SetStep(self, &Unk_16d6050, "NexNatServerAddressResolveJob::StepComplete");
        return 6;
    }
    Unk_16d5f10_SetStep(self, &Unk_16d6050, "NexNatServerAddressResolveJob::StepComplete");
    return 6;
}

inline bool Unk_IsPast(const Unk_27fa890_Data& clock, const u64& limit) {
    return limit < clock.field_30;
}

// 0x71016d61a0
Unk_JobResult Unk_16d61a0(void* a0) {
    auto* self = static_cast<Unk_16d5f10_Self*>(a0);
    if (Unk_16c6880_get(reinterpret_cast<const Unk_16c6880*>(Unk_27fb310)) &&
        !Unk_IsPast(*Unk_27fa890, self->field_60)) {
        Unk_16d61a0_Facade*& facade = reinterpret_cast<Unk_16d61a0_Facade*&>(Unk_27fb310);
        if (!facade->field_88->vf8())
            return 5;
        if (facade->field_88->vf9().m_Value == 0) {
            if (self->field_58 != nullptr && self->field_58->field_28 == 0) {
                Unk_16d5f10_SetStep(self, &Unk_16d6290,
                                    "NexNatServerAddressResolveJob::StepResolveRelayServerSetting");
                return 7;
            }
        }
    }
    Unk_16d5f10_SetStep(self, &Unk_16d6050, "NexNatServerAddressResolveJob::StepComplete");
    return 5;
}
