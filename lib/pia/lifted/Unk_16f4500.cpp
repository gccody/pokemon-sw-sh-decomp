// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

struct Unk_27fc0a8_type;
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
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_16f4500_S0 {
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
    virtual bool vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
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
    virtual void vf28();
    virtual void vf29();
    virtual u64 vf30();
};
struct Unk_16f4500_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    u32 field_60;
    u8 field_64[0xb0];
    u32 field_114;
    u8 _118[0x8];
    u8 field_120[0x18];
    u64 field_138;
    u8 _140[0x10];
    void* field_150;
    u8 _158[0x20];
    u8 field_178[4];
};
PKMN_OFFSET_ASSERT(Unk_16f4500_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16f4500_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16f4500_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16f4500_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16f4500_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_16f4500_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_16f4500_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_16f4500_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_16f4500_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_16f4500_Self, field_178, 0x178);
struct Unk_1655080 {
    void Unk_1655110();
};
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x152];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_245f3e8 {
    void CompleteFailure();
};
struct Unk_245e3b8 {
    nn::pia::Unk_165e060 vf2();
    nn::pia::Unk_165e060 vf4(void*);
};
u32 Unk_172be20(void*);
void Unk_16f3d30(void*);
void Unk_172e100(Unk_27fc0a8_type*, u32);
void Unk_1724c60(u64, u32);
u64 Unk_16ee550(u64, u8);
u64* Unk_165c6b0();
void Unk_16f4720(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
extern Unk_27fa890_Data_0* Unk_27fa890;

// 0x71016f4500
u64 Unk_16f4500(void* a0) {
    Unk_16f4500_Self* self = static_cast<Unk_16f4500_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    switch (Unk_172be20(p0)) {
    case 5:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc406>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        return 0;
    case 6:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xa471>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        return 0;
    case 7:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc420>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        return 0;
    case 8:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc421>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure");
        return 0;
    default: {
        Unk_27fc0a8_Data_0* p1 = Unk_27fc0a8;
        u8 v0 = p1->field_162;
        Unk_16f4500_S0* p2 = reinterpret_cast<Unk_16f4500_S0**>(reinterpret_cast<u8*>(p1) + 0x168)[v0];
        if (p2->vf11()) {
            Unk_1655080* p3 = reinterpret_cast<Unk_1655080*>(&self->field_60);
            u32 v1 = self->field_60;
            if (v1 == 3) {
                nn::pia::Unk_165e060 l0(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
                *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = l0;
                Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f3d30)), "NexMatchJoinSessionJob::LeaveMatchmakeSession");
            } else {
                if (v1 == 2) {
                    Unk_27fc0a8_Data_0* p4 = Unk_27fc0a8;
                    u32 v2 = self->field_114;
                    Unk_172e100(reinterpret_cast<Unk_27fc0a8_type*>(p4), v2);
                    Unk_1724c60(reinterpret_cast<u64>(self), 1);
                    self->field_138 = p2->vf30();
                    p3->Unk_1655110();
                    Unk_27fc0a8_Data_0* p5 = Unk_27fc0a8;
                    u64 v3 = p5->field_8;
                    for (u32 i = 0; i < 4; ++i) {
                        if (Unk_16ee550(v3, i) != 0) {
                            self->field_178[i] = 1;
                        }
                    }
                    Unk_27fa890_Data_0* p6 = Unk_27fa890;
                    u64* r0 = Unk_165c6b0();
                    void* p7 = p6->field_30;
                    u64 v4 = *r0;
                    self->field_150 = static_cast<Unk_Stride<0x2710>*>(p7) + v4;
                    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f4720)), "NexMatchJoinSessionJob::WaitNotification");
                    return 0;
                }
            }
        }
        return 5;
    }
    }
}

// 0x71017106f0
nn::pia::Unk_165e060 Unk_17106f0(u64 a0) {
    Unk_245e3b8* self = reinterpret_cast<Unk_245e3b8*>(reinterpret_cast<u8*>(a0) - 0x18);
    return self->Unk_245e3b8::vf2();
}

// 0x71017110d0
nn::pia::Unk_165e060 Unk_17110d0(u64 a0, void* a1) {
    Unk_245e3b8* self = reinterpret_cast<Unk_245e3b8*>(reinterpret_cast<u8*>(a0) - 0x18);
    return self->Unk_245e3b8::vf4(a1);
}
