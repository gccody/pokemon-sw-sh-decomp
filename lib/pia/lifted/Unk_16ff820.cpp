// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16a6bd0;
struct Unk_16a7c60;
struct Unk_16a8080;
struct Unk_16a8390;
struct Unk_16c6860;
struct Unk_172c050;
struct Unk_27fc0a8_type;
namespace nn { namespace pia { namespace session { struct DestroySessionJob; } } }
template <typename T, typename F> using Unk_Member = F T::*;
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
template <typename T, typename F>
inline void Unk_SetStep(T* job, F function, const char* name) {
    *reinterpret_cast<F*>(reinterpret_cast<u8*>(job) + 0x30) = function;
    job->field_40 = name;
}
struct Unk_16ff820_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual nn::pia::Unk_165e060 vf12(void*, u32);
    virtual void vf13();
    virtual nn::pia::Unk_165e060 vf14(void*, u32);
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual bool vf28();
};
struct Unk_16ff820_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    u8 field_60[0x9a];
    u8 field_fa;
    u8 field_fb;
    u8 _fc[0x4];
    u8 field_100[0x30];
    u8 field_130;
    u8 _131[0xef];
    u8 field_220[0x43];
    bool field_263;
};
PKMN_OFFSET_ASSERT(Unk_16ff820_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16ff820_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16ff820_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16ff820_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16ff820_Self, field_fa, 0xfa);
PKMN_OFFSET_ASSERT(Unk_16ff820_Self, field_fb, 0xfb);
PKMN_OFFSET_ASSERT(Unk_16ff820_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_16ff820_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_16ff820_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_16ff820_Self, field_263, 0x263);
struct Unk_27fc0a8_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12(u32, u64);
};
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1];
    Unk_27fc0a8_Data_0_8* field_8;
    u8 _10[0x152];
    u8 field_162;
    u8 _163[0x1d];
    u32 field_180[8];
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_180, 0x180);
struct Unk_1707920_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual bool vf15();
};
struct Unk_1707920_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    u32 field_60;
    u8 field_64[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1707920_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1707920_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1707920_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1707920_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1707920_Self, field_64, 0x64);
struct nn::pia::session::DestroySessionJob {
    void SendMonitoringData();
};
struct Unk_170b250_Self {
    u32 _0[0x19];
    u32 field_64;
    u8 _68[0x17];
    u8 field_7f;
    u8 field_80;
    u8 _81[0xcf];
    u64 field_150;
    void* field_158;
    void* field_160;
    u8 _168[0x1c];
    u8 field_184;
};
PKMN_OFFSET_ASSERT(Unk_170b250_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_170b250_Self, field_7f, 0x7f);
PKMN_OFFSET_ASSERT(Unk_170b250_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_170b250_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_170b250_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_170b250_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_170b250_Self, field_184, 0x184);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
void Unk_16a4cc0(Unk_16a8390*);
u32 Unk_172be20(void*);
void Unk_16f8540(void*);
void Unk_16f8680(void*);
bool Unk_172c120(Unk_27fc0a8_type*);
void Unk_16dba70(void*);
void Unk_16ffed0(void*);
extern void* Unk_27fb2d8;
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
void Unk_172e120(Unk_27fc0a8_type*, u32);
void Unk_17077f0(void*);
u64 Unk_16c6860_call(const Unk_16c6860*);
u16 Unk_172c050_call(const Unk_172c050*);
bool Unk_16a6bd0_get(const Unk_16a6bd0*);
bool Unk_16a7c60_get(const Unk_16a7c60*);
bool Unk_16a8080_check(const Unk_16a8080*);
u32 Unk_16a8010(Unk_16a8390*);
u64* Unk_165c6b0();
extern void* Unk_27fb310;
extern Unk_27fa890_Data_0* Unk_27fa890;

// 0x71016ff820
u64 Unk_16ff820(void* a0) {
    Unk_16ff820_Self* self = static_cast<Unk_16ff820_Self*>(a0);
    Unk_16a4cc0(static_cast<Unk_16a8390*>(Unk_27fb2d8));
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc406>();
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        return 0;
    case 6:
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xa471>();
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        return 0;
    case 7:
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc420>();
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        return 0;
    case 8:
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc421>();
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540)), "NexMatchJointSessionJob::ProcessFailure");
        return 0;
    default: {
        if (self->field_fb != 0) {
            *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_100);
            self->field_130 = 6;
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8680)), "NexMatchJointSessionJob::StartLeaveMesh");
            return 5;
        }
        Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
        u32 v0 = p0->field_162 == 0;
        Unk_16ff820_S0* p1 = reinterpret_cast<Unk_16ff820_S0**>(reinterpret_cast<u8*>(p0) + 0x168)[v0];
        u32 v1 = p0->field_180[v0];
        nn::pia::Unk_165e060 l0((0));
        bool r0 = Unk_172c120(reinterpret_cast<Unk_27fc0a8_type*>(Unk_27fc0a8));
        if (!r0 && p1->vf28()) {
            self->field_263 = true;
            *(&l0) = p1->vf14(self->field_60, v1);
        } else {
            self->field_263 = false;
            *(&l0) = p1->vf12(self->field_60, v1);
        }
        u64 v2;
        if (l0.m_Value != 0) {
            self->field_130 = 0x26;
            *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = l0;
            Unk_27fc0a8_Data_0* p2 = Unk_27fc0a8;
            Unk_16dba70(reinterpret_cast<void**>(reinterpret_cast<u8*>(p2) + 0x168)[p2->field_162 == 0]);
            v2 = 5;
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8680)), "NexMatchJointSessionJob::StartLeaveMesh");
        } else {
            v2 = 0;
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16ffed0)), "NexMatchJointSessionJob::WaitLeavePreviousMatchmakeSession");
        }
        return v2;
    }
    }
}

// 0x7101707920
u64 Unk_1707920(void* a0) {
    Unk_1707920_Self* self = static_cast<Unk_1707920_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, &nn::pia::session::DestroySessionJob::SendMonitoringData, "nex::NexMatchDestroySessionJob::SendMonitoringData");
        return 0;
    case 6:
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, &nn::pia::session::DestroySessionJob::SendMonitoringData, "nex::NexMatchDestroySessionJob::SendMonitoringData");
        return 0;
    case 7:
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, &nn::pia::session::DestroySessionJob::SendMonitoringData, "nex::NexMatchDestroySessionJob::SendMonitoringData");
        return 0;
    case 8:
        Unk_27fc0a8->field_8->vf5();
        Unk_SetStep(self, &nn::pia::session::DestroySessionJob::SendMonitoringData, "nex::NexMatchDestroySessionJob::SendMonitoringData");
        return 0;
    default: {
        Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
        if (!reinterpret_cast<Unk_1707920_S0**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162 == 0]->vf15()) {
            return 5;
        }
        Unk_172e120(reinterpret_cast<Unk_27fc0a8_type*>(Unk_27fc0a8), 0);
        if (self->field_60 == 3) {
            {
                nn::pia::Unk_165e060 l0(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
                nn::pia::Unk_165e060 l1((0x6c4b));
            }
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17077f0)), "NexMatchDestroySessionJob::UnregisterCurrentMatchmakeSession");
            return 0;
        }
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17077f0)), "NexMatchDestroySessionJob::UnregisterCurrentMatchmakeSession");
        return 0;
    }
    }
}

// 0x710170b250
void Unk_170b250(void* a0, u32 a1, u64 a2) {
    Unk_170b250_Self* self = static_cast<Unk_170b250_Self*>(a0);
    if (self->field_64 != a1) {
        return;
    }
    if (Unk_16c6860_call(static_cast<const Unk_16c6860*>(Unk_27fb310)) == a2) {
        if (!(Unk_172c050_call(reinterpret_cast<const Unk_172c050*>(Unk_27fc0a8)) < 3)) {
            self->field_7f = 1;
        } else {
            Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
            Unk_27fc0a8_Data_0_8* p1 = p0->field_8;
            u32 v0 = Unk_172c050_call(reinterpret_cast<const Unk_172c050*>(p0));
            if (v0 != 2 || p1->vf12(self->field_64, self->field_150)) {
                self->field_80 = 1;
            } else {
                self->field_7f = 1;
            }
        }
    } else {
        bool r0 = Unk_16a6bd0_get(static_cast<const Unk_16a6bd0*>(Unk_27fb2d8));
        if (!r0 || (!Unk_16a7c60_get(static_cast<const Unk_16a7c60*>(Unk_27fb2d8)) && !Unk_16a8080_check(static_cast<const Unk_16a8080*>(Unk_27fb2d8))) || Unk_16a8010(static_cast<Unk_16a8390*>(Unk_27fb2d8)) != 3) {
            self->field_80 = 1;
            if (self->field_184 != 0) {
                Unk_27fa890_Data_0* p2 = Unk_27fa890;
                u64 v1 = *Unk_165c6b0() * 0x2710;
                void* p3 = static_cast<u8*>(p2->field_30) + v1;
                void* p4 = self->field_158;
                self->field_160 = p3 > p4 ? p4 : p3;
            }
        }
    }
    self->field_150 = a2;
}
