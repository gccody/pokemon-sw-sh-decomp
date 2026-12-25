// Scope: common
#include <types.h>
#include <pia/JointSessionJob.h>
#include <pia/common/Unk_165e060.h>
struct Unk_16a7cc0;
struct Unk_16a8390;
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
struct Unk_27fc0a8_Data_0_8;
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1];
    Unk_27fc0a8_Data_0_8* field_8;
    u8 _10[0x14d];
    bool field_15d;
    u8 _15e[0x4];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_15d, 0x15d);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_1655080;
struct Unk_1703f90_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u8 _60[0x9a];
    u8 field_fa;
    u8 field_fb;
    u8 _fc[0x4];
    u8 field_100[0x30];
    u8 field_130;
    u8 _131[0xef];
    u8 field_220[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1703f90_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1703f90_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1703f90_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1703f90_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1703f90_Self, field_fa, 0xfa);
PKMN_OFFSET_ASSERT(Unk_1703f90_Self, field_fb, 0xfb);
PKMN_OFFSET_ASSERT(Unk_1703f90_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1703f90_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1703f90_Self, field_220, 0x220);
struct Unk_1655080 {
    void Unk_16551b0(nn::pia::Unk_165e060);
};
struct Unk_27fc0a8_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
u32 Unk_172be20(void*);
void Unk_16f8540(void*);
nn::pia::Unk_165e060 Unk_16a77c0(Unk_16a8390*);
bool Unk_17255e0(void*);
void Unk_16a7cc0_set(Unk_16a7cc0*, bool);
void Unk_16dba70(void*);
void Unk_16f8680(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
extern void* Unk_27fb2d8;

// 0x7101703f90
u64 Unk_1703f90(void* a0) {
    Unk_1703f90_Self* self = static_cast<Unk_1703f90_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    switch (Unk_172be20(p0)) {
    case 5: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc406>();
        Unk_27fc0a8_Data_0* p1 = Unk_27fc0a8;
        Unk_27fc0a8_Data_0_8* p2 = p1->field_8;
        p2->vf5();
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        return 0;
    }
    case 6: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xa471>();
        Unk_27fc0a8_Data_0* p3 = Unk_27fc0a8;
        Unk_27fc0a8_Data_0_8* p4 = p3->field_8;
        p4->vf5();
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        return 0;
    }
    case 7: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc420>();
        Unk_27fc0a8_Data_0* p5 = Unk_27fc0a8;
        Unk_27fc0a8_Data_0_8* p6 = p5->field_8;
        p6->vf5();
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        return 0;
    }
    case 8: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc421>();
        Unk_27fc0a8_Data_0* p7 = Unk_27fc0a8;
        Unk_27fc0a8_Data_0_8* p8 = p7->field_8;
        p8->vf5();
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        return 0;
    }
    default: {
        void* p9 = Unk_27fb2d8;
        if (Unk_16a77c0(static_cast<Unk_16a8390*>(p9)).m_Value != 0 || Unk_172be20(Unk_27fc0a8) == 4) {
            *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0x6c59>();
            self->field_130 = 4;
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8680)), "NexMatchJointSessionJob::StartLeaveMesh");
        } else {
            u8 v2 = self->field_fb;
            if (v2 != 0) {
                nn::pia::Unk_165e060* p16 = reinterpret_cast<nn::pia::Unk_165e060*>(self->field_100);
                *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = *p16;
                self->field_130 = 6;
                Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8680)), "NexMatchJointSessionJob::StartLeaveMesh");
            } else {
                Unk_27fc0a8_Data_0* p10 = Unk_27fc0a8;
                p10->field_15d = false;
                if (Unk_17255e0(self)) {
                    Unk_1655080* p11 = self->field_58;
                    if (p11 != nullptr) {
                        p11->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
                        self->field_58 = nullptr;
                    }
                    void* p12 = Unk_27fb2d8;
                    Unk_16a7cc0_set(static_cast<Unk_16a7cc0*>(p12), false);
                    reinterpret_cast<nn::pia::session::JointSessionJob*>(self)->Unk_1725e40();
                    return 1;
                }
                Unk_27fc0a8_Data_0* p13 = Unk_27fc0a8;
                p13->field_15d = true;
                self->field_130 = 0x25;
                *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0x6c59>();
                Unk_27fc0a8_Data_0* p14 = Unk_27fc0a8;
                u8 v3 = p14->field_162;
                void* p15 = reinterpret_cast<void**>(reinterpret_cast<u8*>(p14) + 0x168)[v3 == 0];
                Unk_16dba70(p15);
                Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8680)), "NexMatchJointSessionJob::StartLeaveMesh");
            }
        }
        return 5;
    }
    }
}
