// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_27fc0a8_type;
struct Unk_1655080 {
    void Unk_1655110();
};
struct Unk_1704360_S0 {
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
struct Unk_1704360_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    u8 field_60[0x9a];
    u8 field_fa;
    u8 _fb[0x35];
    u8 field_130;
    u8 _131[0xef];
    u8 field_220[0x43];
    bool field_263;
};
PKMN_OFFSET_ASSERT(Unk_1704360_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1704360_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1704360_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1704360_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1704360_Self, field_fa, 0xfa);
PKMN_OFFSET_ASSERT(Unk_1704360_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1704360_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_1704360_Self, field_263, 0x263);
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
    u8 _10[0x152];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
u32 Unk_172be20(void*);
void Unk_16f8540(void*);
bool Unk_172c120(Unk_27fc0a8_type*);
void Unk_1704990(void*);
void Unk_1704f10(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

// 0x7101704360
u64 Unk_1704360(void* a0) {
    Unk_1704360_Self* self = static_cast<Unk_1704360_Self*>(a0);
    u64 v0;
    const char* p0;
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc406>();
        Unk_27fc0a8->field_8->vf5();
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540));
        self->field_38 = 0;
        v0 = 0;
        p0 = "NexMatchJointSessionJob::ProcessFailure";
        break;
    }
    case 6: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xa471>();
        Unk_27fc0a8->field_8->vf5();
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540));
        self->field_38 = 0;
        v0 = 0;
        p0 = "NexMatchJointSessionJob::ProcessFailure";
        break;
    }
    case 7: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc420>();
        Unk_27fc0a8->field_8->vf5();
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540));
        self->field_38 = 0;
        v0 = 0;
        p0 = "NexMatchJointSessionJob::ProcessFailure";
        break;
    }
    case 8: {
        self->field_fa = 1;
        self->field_130 = 3;
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0xc421>();
        Unk_27fc0a8->field_8->vf5();
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8540));
        self->field_38 = 0;
        v0 = 0;
        p0 = "NexMatchJointSessionJob::ProcessFailure";
        break;
    }
    default: {
        nn::pia::Unk_165e060 l0((0));
        Unk_27fc0a8_Data_0* p1 = Unk_27fc0a8;
        u8 v1 = p1->field_162;
        u32 v2 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1) + 0x180)[v1];
        u64 v3;
        const char* p3;
        if (v2 != 0) {
            Unk_1704360_S0* p2 = reinterpret_cast<Unk_1704360_S0**>(reinterpret_cast<u8*>(p1) + 0x168)[v1];
            reinterpret_cast<Unk_1655080*>(self->field_60)->Unk_1655110();
            bool r0 = Unk_172c120(reinterpret_cast<Unk_27fc0a8_type*>(Unk_27fc0a8));
            if (!r0 && p2->vf28()) {
                self->field_263 = true;
                *(&l0) = p2->vf14(reinterpret_cast<Unk_1655080*>(self->field_60), v2);
            } else {
                self->field_263 = false;
                *(&l0) = p2->vf12(reinterpret_cast<Unk_1655080*>(self->field_60), v2);
            }
            if (l0.m_Value != 0) {
                if (l0 == nn::pia::Unk_165e060Value<0xac5a>()) {
                    *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = *&l0;
                    v3 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1704990));
                    p3 = "NexMatchJointSessionJob::StartLeaveBufferMatchmakeSession";
                } else {
                    v3 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1704990));
                    p3 = "NexMatchJointSessionJob::StartLeaveBufferMatchmakeSession";
                }
            } else {
                v3 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1704f10));
                p3 = "NexMatchJointSessionJob::WaitLeaveCurrentMatchmakeSession";
            }
        } else {
            v3 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1704990));
            p3 = "NexMatchJointSessionJob::StartLeaveBufferMatchmakeSession";
        }
        self->field_30 = v3;
        self->field_38 = 0;
        v0 = 5;
        p0 = p3;
        break;
    }
    }
    self->field_40 = p0;
    return v0;
}
