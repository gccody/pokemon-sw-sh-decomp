// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

template <typename T, typename F> using Unk_Member = F T::*;
struct Unk_16f4c70_S0 {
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
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual bool vf21(void*);
};
struct Unk_16f4c70_Self {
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
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    u32 field_60;
    u8 field_64[0x2c];
    u8 field_90[0x90];
    u8 field_120[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16f4c70_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16f4c70_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16f4c70_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16f4c70_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16f4c70_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_16f4c70_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16f4c70_Self, field_120, 0x120);
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_245f3e8 {
    void CompleteFailure();
};
u32 Unk_172be20(void*);
void Unk_16f3d30(void*);
void Unk_16f4e20(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

// 0x71016f4c70
u64 Unk_16f4c70(void* a0) {
    Unk_16f4c70_Self* self = static_cast<Unk_16f4c70_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc406>();
        *reinterpret_cast<Unk_Member<Unk_245f3e8, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &Unk_245f3e8::CompleteFailure;
        self->field_40 = "nex::NexMatchJoinSessionJob::CompleteFailure";
        return 0;
    case 6:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xa471>();
        *reinterpret_cast<Unk_Member<Unk_245f3e8, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &Unk_245f3e8::CompleteFailure;
        self->field_40 = "nex::NexMatchJoinSessionJob::CompleteFailure";
        return 0;
    case 7:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc420>();
        *reinterpret_cast<Unk_Member<Unk_245f3e8, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &Unk_245f3e8::CompleteFailure;
        self->field_40 = "nex::NexMatchJoinSessionJob::CompleteFailure";
        return 0;
    case 8:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc421>();
        *reinterpret_cast<Unk_Member<Unk_245f3e8, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &Unk_245f3e8::CompleteFailure;
        self->field_40 = "nex::NexMatchJoinSessionJob::CompleteFailure";
        return 0;
    default: {
        Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
        if (reinterpret_cast<Unk_16f4c70_S0**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162]->vf21(self->field_90)) {
            u32 v0 = self->field_60;
            if (v0 != 2) {
                if (v0 == 3) {
                    nn::pia::Unk_165e060 l0(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
                    *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = *&l0;
                    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f3d30));
                    self->field_38 = 0;
                    self->field_40 = "NexMatchJoinSessionJob::LeaveMatchmakeSession";
                    return 5;
                }
                if (v0 != 4) {
                    return 5;
                }
                nn::pia::Unk_165e060 l1((0x6c05));
                *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = *&l1;
                self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f3d30));
                self->field_38 = 0;
                self->field_40 = "NexMatchJoinSessionJob::LeaveMatchmakeSession";
                return 5;
            }
            self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f4e20));
            self->field_38 = 0;
            self->field_40 = "NexMatchJoinSessionJob::StartNatSession";
            return 0;
        }
        self->vf9();
        return 5;
    }
    }
}
