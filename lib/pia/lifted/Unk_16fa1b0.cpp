// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

namespace nn { namespace pia { namespace common { struct Unk_1734ed0; } } }
struct Unk_16fa1b0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x1c];
    u8 field_64[0x96];
    u8 field_fa;
    u8 _fb[0x35];
    u8 field_130;
    u8 _131[0xef];
    u8 field_220[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16fa1b0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16fa1b0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16fa1b0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16fa1b0_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_16fa1b0_Self, field_fa, 0xfa);
PKMN_OFFSET_ASSERT(Unk_16fa1b0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_16fa1b0_Self, field_220, 0x220);
struct Unk_16fa1b0_S0 {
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
struct nn::pia::common::Unk_1734ed0 {
    void Unk_1735b00(u64, bool);
};
struct Unk_27fc0a8_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1];
    Unk_27fc0a8_Data_0_8* field_8;
    u8 _10[0xa8];
    nn::pia::common::Unk_1734ed0* field_b8;
    u8 _c0[0xa2];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_16ffa90_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0xac];
    u8 field_f4;
    u8 _f5[0x5];
    u8 field_fa;
    u8 field_fb;
    u8 _fc[0x4];
    u8 field_100[0x30];
    u8 field_130;
    u8 _131[0xd7];
    u64 field_208;
    u8 _210[0x10];
    u8 field_220[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16ffa90_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16ffa90_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16ffa90_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16ffa90_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_16ffa90_Self, field_fa, 0xfa);
PKMN_OFFSET_ASSERT(Unk_16ffa90_Self, field_fb, 0xfb);
PKMN_OFFSET_ASSERT(Unk_16ffa90_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_16ffa90_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_16ffa90_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_16ffa90_Self, field_220, 0x220);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
u32 Unk_172be20(void*);
void Unk_16f8540(void*);
bool Unk_16dd450(void*);
void Unk_16f9f10(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
void Unk_16f8680(void*);
void Unk_17000b0(void*);
extern Unk_27fa890_Data_0* Unk_27fa890;

// 0x71016fa1b0
u64 Unk_16fa1b0(void* a0) {
    Unk_16fa1b0_Self* self = static_cast<Unk_16fa1b0_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    u8 v0 = p0->field_162;
    Unk_16fa1b0_S0* p1 = reinterpret_cast<Unk_16fa1b0_S0**>(reinterpret_cast<u8*>(p0) + 0x168)[v0 == 0];
    switch (Unk_172be20(p0)) {
    case 5: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc406>();
        Unk_27fc0a8_Data_0* p2 = Unk_27fc0a8;
        Unk_27fc0a8_Data_0_8* p3 = p2->field_8;
        p3->vf5();
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540));
        self->field_38 = 0;
        self->field_40 = "NexMatchJointSessionJob::ProcessFailure";
        return 0;
    }
    case 6: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xa471>();
        Unk_27fc0a8_Data_0* p4 = Unk_27fc0a8;
        Unk_27fc0a8_Data_0_8* p5 = p4->field_8;
        p5->vf5();
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540));
        self->field_38 = 0;
        self->field_40 = "NexMatchJointSessionJob::ProcessFailure";
        return 0;
    }
    case 7: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc420>();
        Unk_27fc0a8_Data_0* p6 = Unk_27fc0a8;
        Unk_27fc0a8_Data_0_8* p7 = p6->field_8;
        p7->vf5();
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540));
        self->field_38 = 0;
        self->field_40 = "NexMatchJointSessionJob::ProcessFailure";
        return 0;
    }
    case 8: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc421>();
        Unk_27fc0a8_Data_0* p8 = Unk_27fc0a8;
        Unk_27fc0a8_Data_0_8* p9 = p8->field_8;
        p9->vf5();
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540));
        self->field_38 = 0;
        self->field_40 = "NexMatchJointSessionJob::ProcessFailure";
        return 0;
    }
    default:
        if (Unk_16dd450(p1)) {
            nn::pia::Unk_165e060 l0(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
            u32 v1 = l0.m_Value;
            if (v1 != 0) {
                self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f9f10));
                self->field_38 = 0;
                self->field_40 = "NexMatchJointSessionJob::GetMatchmakeSessionOwners";
            }
            u64 r0 = p1->vf30();
            nn::pia::common::Unk_1734ed0* p10 = p0->field_b8;
            p10->Unk_1735b00(r0, true);
            self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f9f10));
            self->field_38 = 0;
            self->field_40 = "NexMatchJointSessionJob::GetMatchmakeSessionOwners";
        }
        return 5;
    }
}

// 0x71016ffa90
u64 Unk_16ffa90(void* a0) {
    Unk_16ffa90_Self* self = static_cast<Unk_16ffa90_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc406>();
        Unk_27fc0a8->field_8->vf5();
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540));
        self->field_38 = 0;
        self->field_40 = "NexMatchJointSessionJob::ProcessFailure";
        return 0;
    case 6:
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xa471>();
        Unk_27fc0a8->field_8->vf5();
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540));
        self->field_38 = 0;
        self->field_40 = "NexMatchJointSessionJob::ProcessFailure";
        return 0;
    case 7:
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc420>();
        Unk_27fc0a8->field_8->vf5();
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540));
        self->field_38 = 0;
        self->field_40 = "NexMatchJointSessionJob::ProcessFailure";
        return 0;
    case 8:
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc421>();
        Unk_27fc0a8->field_8->vf5();
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540));
        self->field_38 = 0;
        self->field_40 = "NexMatchJointSessionJob::ProcessFailure";
        return 0;
    default:
        if (self->field_fb != 0) {
            nn::pia::Unk_165e060* p0 = reinterpret_cast<nn::pia::Unk_165e060*>(self->field_100);
            *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = *p0;
            self->field_130 = 6;
            self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8680));
            self->field_38 = 0;
            self->field_40 = "NexMatchJointSessionJob::StartLeaveMesh";
            return 5;
        }
        if (Unk_27fa890->field_30 > self->field_208) {
            self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17000b0));
            self->field_38 = 0;
            self->field_40 = "NexMatchJointSessionJob::MeshRestart";
        }
        if (self->field_f4 == 0) {
            return 5;
        }
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17000b0));
        self->field_38 = 0;
        self->field_40 = "NexMatchJointSessionJob::MeshRestart";
        return 5;
    }
}
