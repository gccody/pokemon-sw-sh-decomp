// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16f4e20_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual bool vf9();
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0xc8];
    u32 field_110;
    u8 _114[0xc];
    u8 field_120[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16f4e20_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16f4e20_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16f4e20_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16f4e20_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_16f4e20_Self, field_120, 0x120);
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
void Unk_16f3d30(void*);
nn::pia::Unk_165e060 Unk_16eed40(u64);
void Unk_16f4f10(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

// 0x71016f4e20
u32 Unk_16f4e20(void* a0) {
    Unk_16f4e20_Self* self = static_cast<Unk_16f4e20_Self*>(a0);
    const char* p0;
    if (self->vf9()) {
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0x6c05>();
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f3d30));
        self->field_38 = 0;
        p0 = "NexMatchJoinSessionJob::LeaveMatchmakeSession";
    } else {
        nn::pia::Unk_165e060 l0 = Unk_16eed40(Unk_27fc0a8->field_8);
        u64 v0;
        const char* p1;
        if (l0.m_Value != 0) {
            *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = *&l0;
            v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f3d30));
            p1 = "NexMatchJoinSessionJob::LeaveMatchmakeSession";
        } else {
            self->field_110 = 3;
            v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f4f10));
            p1 = "NexMatchJoinSessionJob::WaitStartNatSession";
        }
        self->field_30 = v0;
        self->field_38 = 0;
        p0 = p1;
    }
    self->field_40 = p0;
    return 5;
}
