// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

template <typename T, typename F> using Unk_Member = F T::*;
struct Unk_1668190_Local30;
struct Unk_1668190_Self_138 {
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
    virtual Unk_1668190_Local30 vf20(void*, u32);
};
struct Unk_1668190_Self_58;
struct Unk_1668190_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1668190_Self_58* field_58;
    u8 field_60[0x4];
    u8 field_64[0xbc];
    u8 field_120[0x18];
    Unk_1668190_Self_138* field_138;
};
PKMN_OFFSET_ASSERT(Unk_1668190_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1668190_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1668190_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1668190_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1668190_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1668190_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1668190_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1668190_Self, field_138, 0x138);
struct Unk_1668190_Self_58 {
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1668190_Self_58, field_28, 0x28);
struct Unk_1668190_Local30 {
    Unk_1668190_Local30() {}
    Unk_1668190_Local30(const Unk_1668190_Local30&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_1668190_Local30, field_0, 0x0);
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_245f3e8 {
    void CompleteFailure();
};
u32 Unk_172be20(void*);
void Unk_1668310(void*);
void Unk_1668410(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

// 0x7101668190
u64 Unk_1668190(void* a0) {
    Unk_1668190_Self* self = static_cast<Unk_1668190_Self*>(a0);
    u64 v0;
    const char* p0;
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc406>();
        *reinterpret_cast<Unk_Member<Unk_245f3e8, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &Unk_245f3e8::CompleteFailure;
        v0 = 0;
        p0 = "nn::pia::lan::LanMatchJoinSessionJob::CompleteFailure";
    } else {
        Unk_1668190_Self_58* p1 = self->field_58;
        if (p1 != nullptr && p1->field_28 != 0) {
            *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0x6c05>();
            self->field_38 = 0;
            self->field_40 = "LanMatchJoinSessionJob::LeaveMatchmakeSession";
            self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1668310));
            return 5;
        }
        Unk_1668190_Local30 l0 = self->field_138->vf20(self->field_60, reinterpret_cast<u32*>(reinterpret_cast<u8*>(Unk_27fc0a8) + 0x180)[Unk_27fc0a8->field_162]);
        Unk_27fc0a8_Data_0* p2 = Unk_27fc0a8;
        u64 v1;
        const char* p3;
        if (l0.field_0 != 0) {
            nn::pia::Unk_165e060 l1(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
            *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = l1;
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1668310));
            p3 = "LanMatchJoinSessionJob::LeaveMatchmakeSession";
        } else {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1668410));
            p3 = "LanMatchJoinSessionJob::WaitGetStationLocation";
        }
        self->field_30 = v1;
        self->field_38 = 0;
        v0 = 5;
        p0 = p3;
    }
    self->field_40 = p0;
    return v0;
}
