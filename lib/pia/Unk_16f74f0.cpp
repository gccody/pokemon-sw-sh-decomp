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
    u8 field_15d;
    u8 _15e[0x4];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_15d, 0x15d);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_1655080;
struct Unk_16f74f0_Time {
    u64 field_0;
};
struct Unk_16f74f0_Self {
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
    u8 _131[0x97];
    Unk_16f74f0_Time field_1c8;
    u8 _1d0[0x8];
    Unk_16f74f0_Time field_1d8;
    u8 _1e0[0x40];
    u8 field_220[0x44];
    u8 field_264;
};
PKMN_OFFSET_ASSERT(Unk_16f74f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16f74f0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16f74f0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16f74f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16f74f0_Self, field_fa, 0xfa);
PKMN_OFFSET_ASSERT(Unk_16f74f0_Self, field_fb, 0xfb);
PKMN_OFFSET_ASSERT(Unk_16f74f0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_16f74f0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_16f74f0_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_16f74f0_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_16f74f0_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_16f74f0_Self, field_264, 0x264);
struct Unk_27fc0a8_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
};
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    Unk_16f74f0_Time field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
nn::pia::Unk_165e060 Unk_16a77c0(Unk_16a8390*);
u32 Unk_172be20(void*);
void Unk_1725280(void*);
void Unk_16a7cc0_set(Unk_16a7cc0*, bool);
void Unk_16f8540(void*);
void Unk_16dba70(void*);
void Unk_16f8680(void*);
void Unk_16f8920(void*);
extern void* Unk_27fb2d8;
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
extern Unk_27fa890_Data_0* Unk_27fa890;

// 0x71016f74f0
u64 Unk_16f74f0(void* a0) {
    Unk_16f74f0_Self* self = static_cast<Unk_16f74f0_Self*>(a0);
    void* p0 = Unk_27fb2d8;
    if (Unk_16a77c0(static_cast<Unk_16a8390*>(p0)).m_Value != 0) {
        Unk_1655080* p1 = self->field_58;
        if (p1 != nullptr) {
            p1->Unk_1655220(nn::pia::Unk_165e060Value<0x8c56>());
            self->field_58 = nullptr;
            reinterpret_cast<nn::pia::session::JointSessionJob*>(self)->Unk_1725e40();
            return 1;
        }
        reinterpret_cast<nn::pia::session::JointSessionJob*>(self)->Unk_1725e40();
        return 1;
    }
    Unk_27fc0a8_Data_0* p2 = Unk_27fc0a8;
    if (Unk_172be20(p2) == 5) {
        Unk_1655080* p3 = self->field_58;
        if (p3 != nullptr) {
            p3->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
            self->field_58 = nullptr;
            reinterpret_cast<nn::pia::session::JointSessionJob*>(self)->Unk_1725e40();
            return 1;
        }
        reinterpret_cast<nn::pia::session::JointSessionJob*>(self)->Unk_1725e40();
        return 1;
    }
    Unk_27fc0a8_Data_0* p4 = Unk_27fc0a8;
    if (Unk_172be20(p4) == 6) {
        Unk_1655080* p5 = self->field_58;
        if (p5 != nullptr) {
            p5->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>());
            self->field_58 = nullptr;
            reinterpret_cast<nn::pia::session::JointSessionJob*>(self)->Unk_1725e40();
            return 1;
        }
        reinterpret_cast<nn::pia::session::JointSessionJob*>(self)->Unk_1725e40();
        return 1;
    }
    Unk_27fc0a8_Data_0* p6 = Unk_27fc0a8;
    if (Unk_172be20(p6) == 7) {
        Unk_1655080* p7 = self->field_58;
        if (p7 != nullptr) {
            p7->Unk_1655220(nn::pia::Unk_165e060Value<0xc420>());
            self->field_58 = nullptr;
            reinterpret_cast<nn::pia::session::JointSessionJob*>(self)->Unk_1725e40();
            return 1;
        }
        reinterpret_cast<nn::pia::session::JointSessionJob*>(self)->Unk_1725e40();
        return 1;
    }
    Unk_27fc0a8_Data_0* p8 = Unk_27fc0a8;
    if (Unk_172be20(p8) == 8) {
        Unk_1655080* p9 = self->field_58;
        if (p9 != nullptr) {
            p9->Unk_1655220(nn::pia::Unk_165e060Value<0xc421>());
            self->field_58 = nullptr;
            reinterpret_cast<nn::pia::session::JointSessionJob*>(self)->Unk_1725e40();
            return 1;
        }
        reinterpret_cast<nn::pia::session::JointSessionJob*>(self)->Unk_1725e40();
        return 1;
    }
    Unk_1725280(self);
    Unk_27fc0a8_Data_0* p10 = Unk_27fc0a8;
    p10->field_15d = 1;
    void* p11 = Unk_27fb2d8;
    Unk_16a7cc0_set(static_cast<Unk_16a7cc0*>(p11), true);
    Unk_27fa890_Data_0* p12 = Unk_27fa890;
    self->field_1c8 = p12->field_30;
    self->field_1d8 = p12->field_30;
    Unk_27fc0a8_Data_0* p13 = Unk_27fc0a8;
    switch (Unk_172be20(p13)) {
    case 5: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc406>();
        Unk_27fc0a8_Data_0* p14 = Unk_27fc0a8;
        Unk_27fc0a8_Data_0_8* p15 = p14->field_8;
        p15->vf5();
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        return 0;
    }
    case 6: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xa471>();
        Unk_27fc0a8_Data_0* p16 = Unk_27fc0a8;
        Unk_27fc0a8_Data_0_8* p17 = p16->field_8;
        p17->vf5();
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        return 0;
    }
    case 7: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc420>();
        Unk_27fc0a8_Data_0* p18 = Unk_27fc0a8;
        Unk_27fc0a8_Data_0_8* p19 = p18->field_8;
        p19->vf5();
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        return 0;
    }
    case 8: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc421>();
        Unk_27fc0a8_Data_0* p20 = Unk_27fc0a8;
        Unk_27fc0a8_Data_0_8* p21 = p20->field_8;
        p21->vf5();
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        return 0;
    }
    default: {
        void* p22 = Unk_27fb2d8;
        if (Unk_16a77c0(static_cast<Unk_16a8390*>(p22)).m_Value != 0 || Unk_172be20(Unk_27fc0a8) == 4) {
            *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0x6c59>();
            self->field_130 = 4;
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8680)), "NexMatchJointSessionJob::StartLeaveMesh");
        } else {
            u8 v5 = self->field_fb;
            if (v5 == 0) {
                u8 v6 = self->field_264;
                if (v6 != 0) {
                    self->field_130 = 0xf;
                    *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0x10c08>();
                    Unk_27fc0a8_Data_0* p23 = Unk_27fc0a8;
                    u8 v7 = p23->field_162;
                    void* p24 = reinterpret_cast<void**>(reinterpret_cast<u8*>(p23) + 0x168)[v7 == 0];
                    Unk_16dba70(p24);
                    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8680)), "NexMatchJointSessionJob::StartLeaveMesh");
                } else {
                    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8920)), "NexMatchJointSessionJob::CloseMatchmakeSession");
                    return 0;
                }
            } else {
                nn::pia::Unk_165e060* p25 = reinterpret_cast<nn::pia::Unk_165e060*>(self->field_100);
                *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = *p25;
                self->field_130 = 6;
                Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8680)), "NexMatchJointSessionJob::StartLeaveMesh");
            }
        }
        return 5;
    }
    }
}
