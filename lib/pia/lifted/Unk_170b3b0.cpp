// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16c6860;
struct Unk_172c050;
namespace nn { namespace pia { namespace session { struct RandomMatchmakeJob; } } }
template <typename T, typename F> using Unk_Member = F T::*;
struct Unk_170b3b0_Self_58;
struct Unk_170b3b0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_170b3b0_Self_58* field_58;
    u32 field_60;
    u8 _64[0x8];
    u8 field_6c[0x14];
    bool field_80;
    u8 _81[0xcf];
    u64 field_150;
    u64 field_158;
    u64 field_160;
    u8 _168[0x1c];
    bool field_184;
};
PKMN_OFFSET_ASSERT(Unk_170b3b0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170b3b0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170b3b0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170b3b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_170b3b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_170b3b0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_170b3b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_170b3b0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_170b3b0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_170b3b0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_170b3b0_Self, field_184, 0x184);
struct Unk_170b3b0_Self_58 {
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_170b3b0_Self_58, field_28, 0x28);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct nn::pia::session::RandomMatchmakeJob {
    void CompleteFailure();
};
u32 Unk_172be20(void*);
void Unk_170a170(void*);
u64 Unk_16c6860_call(const Unk_16c6860*);
u16 Unk_172c050_call(const Unk_172c050*);
void Unk_170b5a0(void*);
void Unk_1709680(void*);
extern void* Unk_27fc0a8;
extern Unk_27fa890_Data_0* Unk_27fa890;
extern void* Unk_27fb310;

// 0x710170b3b0
u64 Unk_170b3b0(void* a0) {
    Unk_170b3b0_Self* self = static_cast<Unk_170b3b0_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = nn::pia::Unk_165e060Value<0xc406>();
        *reinterpret_cast<Unk_Member<nn::pia::session::RandomMatchmakeJob, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &nn::pia::session::RandomMatchmakeJob::CompleteFailure;
        self->field_40 = "nex::NexMatchRandomMatchmakeJob::CompleteFailure";
        return 0;
    case 6:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = nn::pia::Unk_165e060Value<0xa471>();
        *reinterpret_cast<Unk_Member<nn::pia::session::RandomMatchmakeJob, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &nn::pia::session::RandomMatchmakeJob::CompleteFailure;
        self->field_40 = "nex::NexMatchRandomMatchmakeJob::CompleteFailure";
        return 0;
    case 7:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = nn::pia::Unk_165e060Value<0xc420>();
        *reinterpret_cast<Unk_Member<nn::pia::session::RandomMatchmakeJob, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &nn::pia::session::RandomMatchmakeJob::CompleteFailure;
        self->field_40 = "nex::NexMatchRandomMatchmakeJob::CompleteFailure";
        return 0;
    case 8:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = nn::pia::Unk_165e060Value<0xc421>();
        *reinterpret_cast<Unk_Member<nn::pia::session::RandomMatchmakeJob, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &nn::pia::session::RandomMatchmakeJob::CompleteFailure;
        self->field_40 = "nex::NexMatchRandomMatchmakeJob::CompleteFailure";
        return 0;
    default: {
        self->field_60 = 8;
        Unk_170b3b0_Self_58* p0 = self->field_58;
        if (p0 != nullptr && p0->field_28 != 0) {
            *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = nn::pia::Unk_165e060Value<0x6c05>();
        } else {
            Unk_27fa890_Data_0* p1 = Unk_27fa890;
            u64 v0 = self->field_160;
            u64 v1 = p1->field_30;
            if (v0 < v1) {
                self->field_184 = false;
                self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170a170));
                self->field_38 = 0;
                self->field_40 = "NexMatchRandomMatchmakeJob::StartNatSession";
                return 0;
            }
            if (self->field_158 >= v1) {
                u64 v2 = self->field_150;
                if (v2 == 0 || v2 != Unk_16c6860_call(static_cast<const Unk_16c6860*>(Unk_27fb310))) {
                    return 5;
                }
                u16 r0 = Unk_172c050_call(static_cast<const Unk_172c050*>(Unk_27fc0a8));
                self->field_184 = false;
                if (r0 == 1) {
                    self->field_80 = false;
                    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170b5a0));
                    self->field_38 = 0;
                    self->field_40 = "NexMatchRandomMatchmakeJob::ChangeParticipation";
                    return 0;
                }
                self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1709680));
                self->field_38 = 0;
                self->field_40 = "NexMatchRandomMatchmakeJob::LeaveMatchmakeSession";
                return 0;
            }
        }
        self->field_184 = false;
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1709680));
        self->field_38 = 0;
        self->field_40 = "NexMatchRandomMatchmakeJob::LeaveMatchmakeSession";
        return 0;
    }
    }
}
