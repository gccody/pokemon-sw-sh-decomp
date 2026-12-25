// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_27fc0a8_type;
namespace nn { namespace pia { namespace session { struct RandomMatchmakeJob; } } }
template <typename T, typename F> using Unk_Member = F T::*;
template <typename T, typename F>
inline void Unk_SetStep(T* job, F function, const char* name) {
    *reinterpret_cast<F*>(reinterpret_cast<u8*>(job) + 0x30) = function;
    job->field_40 = name;
}
struct Unk_170b780_Local50;
struct Unk_170b780_S0 {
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
    virtual bool vf17();
    virtual void vf18();
    virtual bool vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual Unk_170b780_Local50 vf27(u32);
};
struct Unk_170b780_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x1c];
    u32 field_64;
    u8 field_68;
    u8 _69[0x3];
    u8 field_6c[0xa4];
    u32 field_110;
    u8 field_114[0x71];
    u8 field_185;
};
PKMN_OFFSET_ASSERT(Unk_170b780_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170b780_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170b780_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170b780_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_170b780_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_170b780_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_170b780_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_170b780_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_170b780_Self, field_185, 0x185);
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_170b780_Local50 {
    Unk_170b780_Local50() {}
    Unk_170b780_Local50(const Unk_170b780_Local50&);
    u64 _0[0x2];
};
struct nn::pia::session::RandomMatchmakeJob {
    void CompleteFailure();
};
u32 Unk_172be20(void*);
void Unk_172e0d0(Unk_27fc0a8_type*, u32);
void Unk_170a170(void*);
void Unk_1709680(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

// 0x710170b780
u64 Unk_170b780(void* a0) {
    Unk_170b780_Self* self = static_cast<Unk_170b780_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = nn::pia::Unk_165e060Value<0xc406>();
        Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "nex::NexMatchRandomMatchmakeJob::CompleteFailure");
        return 0;
    case 6:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = nn::pia::Unk_165e060Value<0xa471>();
        Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "nex::NexMatchRandomMatchmakeJob::CompleteFailure");
        return 0;
    case 7:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = nn::pia::Unk_165e060Value<0xc420>();
        Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "nex::NexMatchRandomMatchmakeJob::CompleteFailure");
        return 0;
    case 8:
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = nn::pia::Unk_165e060Value<0xc421>();
        Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "nex::NexMatchRandomMatchmakeJob::CompleteFailure");
        return 0;
    default: {
        nn::pia::Unk_165e060 l0((0));
        Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
        u8 v0 = p0->field_162;
        Unk_170b780_S0* p1 = reinterpret_cast<Unk_170b780_S0**>(reinterpret_cast<u8*>(p0) + 0x168)[v0];
        u8 v1 = self->field_185;
        const char* p2;
        u32 v3;
        if (v1 != 0) {
            if (p1->vf17()) {
                u32 v2 = self->field_110;
                if (v2 != 2) {
                    v3 = v2;
                    if (v3 != 3) {
                        return 5;
                    }
                    nn::pia::Unk_165e060 l2(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_114));
                    *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = l2;
                    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1709680));
                    self->field_38 = 0;
                    p2 = "NexMatchRandomMatchmakeJob::LeaveMatchmakeSession";
                } else {
                    Unk_172e0d0(reinterpret_cast<Unk_27fc0a8_type*>(Unk_27fc0a8), 1);
                    Unk_170b780_Local50 l1;
                    {
                        new (&l1) Unk_170b780_Local50(p1->vf27(self->field_64));
                    }
                    self->field_68 = 1;
                    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170a170));
                    self->field_38 = 0;
                    p2 = "NexMatchRandomMatchmakeJob::StartNatSession";
                }
                self->field_40 = p2;
            }
            return 5;
        }
        if (p1->vf19()) {
            u32 v4 = self->field_110;
            if (v4 != 2) {
                v3 = v4;
                if (v3 != 3) {
                    return 5;
                }
                nn::pia::Unk_165e060 l2(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_114));
                *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = l2;
                self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1709680));
                self->field_38 = 0;
                self->field_40 = "NexMatchRandomMatchmakeJob::LeaveMatchmakeSession";
            } else {
                Unk_172e0d0(reinterpret_cast<Unk_27fc0a8_type*>(Unk_27fc0a8), 2);
                Unk_170b780_Local50 l3;
                new (&l3) Unk_170b780_Local50(p1->vf27(self->field_64));
                self->field_68 = 1;
                self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170a170));
                self->field_38 = 0;
                self->field_40 = "NexMatchRandomMatchmakeJob::StartNatSession";
            }
        }
        return 5;
    }
    }
}
