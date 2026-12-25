// Scope: common
#include <types.h>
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
struct Unk_16f6820_Time {
    u64 field_0;
};
struct Unk_16f6820_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x48];
    u32 field_90;
    u8 _94[0x4];
    u32 field_98;
    u8 _9c[0x58];
    u8 field_f4;
    u8 _f5[0x5];
    u8 field_fa;
    u8 field_fb;
    u8 _fc[0x4];
    u8 field_100[0x30];
    u8 field_130;
    u8 _131[0x97];
    Unk_16f6820_Time field_1c8;
    u8 _1d0[0x8];
    Unk_16f6820_Time field_1d8;
    u8 _1e0[0x40];
    u8 field_220[0x10];
    u32 field_230;
    u8 _234[0x30];
    u8 field_264;
};
PKMN_OFFSET_ASSERT(Unk_16f6820_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16f6820_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16f6820_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16f6820_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16f6820_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_16f6820_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_16f6820_Self, field_fa, 0xfa);
PKMN_OFFSET_ASSERT(Unk_16f6820_Self, field_fb, 0xfb);
PKMN_OFFSET_ASSERT(Unk_16f6820_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_16f6820_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_16f6820_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_16f6820_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_16f6820_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_16f6820_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_16f6820_Self, field_264, 0x264);
struct Unk_27fc0a8_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    Unk_16f6820_Time field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
u32 Unk_172be20(void*);
void Unk_16f8540(void*);
nn::pia::Unk_165e060 Unk_16a77c0(Unk_16a8390*);
void Unk_1725280(void*);
void Unk_16a7cc0_set(Unk_16a7cc0*, bool);
void Unk_16dba70(void*);
void Unk_16f8680(void*);
void Unk_16fac50(void*);
void Unk_16f8920(void*);
void Unk_16fb300(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
extern void* Unk_27fb2d8;
extern Unk_27fa890_Data_0* Unk_27fa890;

// 0x71016f6820
u64 Unk_16f6820(void* a0) {
    Unk_16f6820_Self* self = static_cast<Unk_16f6820_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    u64 v0;
    switch (Unk_172be20(p0)) {
    case 5: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc406>();
        Unk_27fc0a8_Data_0* p1 = Unk_27fc0a8;
        Unk_27fc0a8_Data_0_8* p2 = p1->field_8;
        p2->vf5();
        v0 = 0;
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        break;
    }
    case 6: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xa471>();
        Unk_27fc0a8_Data_0* p4 = Unk_27fc0a8;
        Unk_27fc0a8_Data_0_8* p5 = p4->field_8;
        p5->vf5();
        v0 = 0;
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        break;
    }
    case 7: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc420>();
        Unk_27fc0a8_Data_0* p6 = Unk_27fc0a8;
        Unk_27fc0a8_Data_0_8* p7 = p6->field_8;
        p7->vf5();
        v0 = 0;
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        break;
    }
    case 8: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc421>();
        Unk_27fc0a8_Data_0* p8 = Unk_27fc0a8;
        Unk_27fc0a8_Data_0_8* p9 = p8->field_8;
        p9->vf5();
        v0 = 0;
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        break;
    }
    default: {
        void* p10 = Unk_27fb2d8;
        if (Unk_16a77c0(static_cast<Unk_16a8390*>(p10)).m_Value != 0 || Unk_172be20(Unk_27fc0a8) == 4) {
            *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0x6c59>();
            self->field_130 = 4;
            v0 = 5;
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8680)), "NexMatchJointSessionJob::StartLeaveMesh");
            break;
        } else {
            u8 v4 = self->field_fb;
            if (v4 == 0) {
                Unk_1725280(self);
                Unk_27fc0a8_Data_0* p11 = Unk_27fc0a8;
                p11->field_15d = 1;
                void* p12 = Unk_27fb2d8;
                Unk_16a7cc0_set(static_cast<Unk_16a7cc0*>(p12), true);
                Unk_27fa890_Data_0* p13 = Unk_27fa890;
                self->field_1c8 = p13->field_30;
                self->field_1d8 = p13->field_30;
                u8 v7 = self->field_264;
                if (v7 != 0) {
                    self->field_130 = 0xf;
                    *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0x10c08>();
                    Unk_27fc0a8_Data_0* p14 = Unk_27fc0a8;
                    u8 v8 = p14->field_162;
                    void* p15 = reinterpret_cast<void**>(reinterpret_cast<u8*>(p14) + 0x168)[v8 == 0];
                    Unk_16dba70(p15);
                    v0 = 5;
                    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8680)), "NexMatchJointSessionJob::StartLeaveMesh");
                    break;
                }
                u32 v9 = self->field_90;
                if (v9 == 9) {
                    self->field_98 = 6;
                    v0 = 0;
                    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16fac50)), "NexMatchJointSessionJob::SendAnswerToDestroyInvitation");
                    break;
                }
                u8 v10 = self->field_f4;
                if (v10 != 0) {
                    v0 = 0;
                    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8920)), "NexMatchJointSessionJob::CloseMatchmakeSession");
                    break;
                }
                self->field_98 = 6;
                self->field_230 = 4;
                v0 = 0;
                Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16fb300)), "NexMatchJointSessionJob::SendAnswerToInvitation");
                break;
            }
            nn::pia::Unk_165e060* p16 = reinterpret_cast<nn::pia::Unk_165e060*>(self->field_100);
            *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = *p16;
            self->field_130 = 6;
            v0 = 5;
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8680)), "NexMatchJointSessionJob::StartLeaveMesh");
            break;
        }
    }
    }
    return v0;
}
