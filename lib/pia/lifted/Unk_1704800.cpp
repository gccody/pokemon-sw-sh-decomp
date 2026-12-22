// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1704800_S0 {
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
    virtual bool vf28();
};
struct Unk_1704800_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0xb2];
    u8 field_fa;
    u8 _fb[0x35];
    u8 field_130;
    u8 _131[0xe7];
    u64 field_218;
    u8 field_220[0x10];
    u32 field_230;
};
PKMN_OFFSET_ASSERT(Unk_1704800_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1704800_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1704800_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1704800_Self, field_fa, 0xfa);
PKMN_OFFSET_ASSERT(Unk_1704800_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1704800_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_1704800_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_1704800_Self, field_230, 0x230);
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
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1];
    Unk_27fc0a8_Data_0_8* field_8;
    u8 _10[0x152];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
u32 Unk_172be20(void*);
void Unk_16f8540(void*);
u16 Unk_16efbf0(void*, u32);
void Unk_1704360(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
extern Unk_27fa890_Data_0* Unk_27fa890;

// 0x7101704800
u64 Unk_1704800(void* a0) {
    Unk_1704800_Self* self = static_cast<Unk_1704800_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    switch (Unk_172be20(p0)) {
    case 5: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc406>();
        Unk_27fc0a8_Data_0* p1 = Unk_27fc0a8;
        Unk_27fc0a8_Data_0_8* p2 = p1->field_8;
        p2->vf5();
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540));
        self->field_38 = 0;
        self->field_40 = "NexMatchJointSessionJob::ProcessFailure";
        return 0;
    }
    case 6: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xa471>();
        Unk_27fc0a8_Data_0* p3 = Unk_27fc0a8;
        Unk_27fc0a8_Data_0_8* p4 = p3->field_8;
        p4->vf5();
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540));
        self->field_38 = 0;
        self->field_40 = "NexMatchJointSessionJob::ProcessFailure";
        return 0;
    }
    case 7: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc420>();
        Unk_27fc0a8_Data_0* p5 = Unk_27fc0a8;
        Unk_27fc0a8_Data_0_8* p6 = p5->field_8;
        p6->vf5();
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540));
        self->field_38 = 0;
        self->field_40 = "NexMatchJointSessionJob::ProcessFailure";
        return 0;
    }
    case 8: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc421>();
        Unk_27fc0a8_Data_0* p7 = Unk_27fc0a8;
        Unk_27fc0a8_Data_0_8* p8 = p7->field_8;
        p8->vf5();
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540));
        self->field_38 = 0;
        self->field_40 = "NexMatchJointSessionJob::ProcessFailure";
        return 0;
    }
    default: {
        Unk_27fa890_Data_0* p9 = Unk_27fa890;
        u64 v0 = self->field_218;
        u64 v1 = p9->field_30;
        if (v0 > v1 && self->field_230 - 0xe >= 3) {
            Unk_27fc0a8_Data_0* p10 = Unk_27fc0a8;
            u8 v2 = p10->field_162;
            Unk_27fc0a8_Data_0_8* p11 = p10->field_8;
            u32 v3 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p10) + 0x180)[v2];
            if (Unk_16efbf0(p11, v3) >= 3) {
                u8 v4 = p10->field_162;
                Unk_1704800_S0* p12 = reinterpret_cast<Unk_1704800_S0**>(reinterpret_cast<u8*>(p10) + 0x168)[v4];
                if (p12->vf28()) {
                    return 5;
                }
            }
        }
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1704360));
        self->field_38 = 0;
        self->field_40 = "NexMatchJointSessionJob::StartLeaveCurrentMatchmakeSession";
        return 0;
    }
    }
}
