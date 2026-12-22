// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_27fc0a8_type;
struct Unk_16f8270_Self {
    u8 _0[0xfb];
    u8 field_fb;
    u8 _fc[0x4];
    u8 field_100[0x140];
    u8 field_240;
    u8 _241[0x7];
    u64 field_248;
    u8 field_250;
    u8 _251[0x7];
    u64 field_258;
};
PKMN_OFFSET_ASSERT(Unk_16f8270_Self, field_fb, 0xfb);
PKMN_OFFSET_ASSERT(Unk_16f8270_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_16f8270_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_16f8270_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_16f8270_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_16f8270_Self, field_258, 0x258);
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_1704230_Result;
struct Unk_1704230_S0 {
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
    virtual bool vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual Unk_1704230_Result* vf36();
};
struct Unk_1704230_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7();
};
struct Unk_1704230_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x1c];
    u8 field_64[0x1bc];
    u8 field_220[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1704230_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1704230_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1704230_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1704230_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1704230_Self, field_220, 0x220);
bool Unk_172c120(Unk_27fc0a8_type*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
void Unk_16dba70(void*);
void Unk_16f8680(void*);
void Unk_172e0e0(Unk_27fc0a8_type*, u32);
void Unk_1703f90(void*);

// 0x71016f8270
void Unk_16f8270(void* a0, u32 a1, u64 a2) {
    Unk_16f8270_Self* self = static_cast<Unk_16f8270_Self*>(a0);
    u8 v0 = Unk_27fc0a8->field_162;
    if (reinterpret_cast<u32*>(reinterpret_cast<u8*>(Unk_27fc0a8) + 0x180)[v0] == a1) {
        self->field_240 = 1;
        self->field_248 = a2;
    }
    u32 v1 = v0 == 0;
    u32 v2 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(Unk_27fc0a8) + 0x180)[v0 == 0];
    if (v2 == a1) {
        self->field_250 = 1;
        self->field_258 = a2;
    }
    if (Unk_172c120(reinterpret_cast<Unk_27fc0a8_type*>(Unk_27fc0a8))) {
        return;
    }
    *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_100) = nn::pia::Unk_165e060Value<0x6c59>();
    self->field_fb = 1;
}

// 0x7101704230
u64 Unk_1704230(void* a0) {
    Unk_1704230_Self* self = static_cast<Unk_1704230_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    Unk_1704230_S0* p1 = reinterpret_cast<Unk_1704230_S0**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162 == 0];
    if (!p1->vf23()) {
        return 5;
    }
    nn::pia::Unk_165e060 l0(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
    u64 v0;
    u64 v1;
    const char* p3;
    if (l0.m_Value != 0) {
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_220) = nn::pia::Unk_165e060Value<0x6c59>();
        Unk_27fc0a8_Data_0* p2 = Unk_27fc0a8;
        Unk_16dba70(reinterpret_cast<void**>(reinterpret_cast<u8*>(p2) + 0x168)[p2->field_162 == 0]);
        v0 = 5;
        v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f8680));
        p3 = "NexMatchJointSessionJob::StartLeaveMesh";
    } else {
        Unk_1704230_Result* r0 = p1->vf36();
        s32 v2 = !r0->vf7() ? 2 : 1;
        Unk_172e0e0(reinterpret_cast<Unk_27fc0a8_type*>(Unk_27fc0a8), v2);
        v0 = 0;
        v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1703f90));
        p3 = "NexMatchJointSessionJob::ProcessComplete";
    }
    self->field_30 = v1;
    self->field_38 = 0;
    self->field_40 = p3;
    return v0;
}
