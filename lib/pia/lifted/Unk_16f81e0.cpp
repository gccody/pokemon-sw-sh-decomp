// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

struct Unk_27fc0a8_type;
namespace nn { namespace pia { namespace session { struct CreateSessionJob; } } }
template <typename T, typename F> using Unk_Member = F T::*;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_16f81e0_Self {
    u8 _0[0xfb];
    u8 field_fb;
    u8 _fc[0x4];
    u8 field_100[0x134];
    u8 field_234;
    u8 _235[0x3];
    u64 field_238;
};
PKMN_OFFSET_ASSERT(Unk_16f81e0_Self, field_fb, 0xfb);
PKMN_OFFSET_ASSERT(Unk_16f81e0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_16f81e0_Self, field_234, 0x234);
PKMN_OFFSET_ASSERT(Unk_16f81e0_Self, field_238, 0x238);
struct Unk_1706840_Local28 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1706840_Local28, field_0, 0x0);
struct Unk_1706840_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual bool vf9(void*);
};
struct nn::pia::session::CreateSessionJob {
    void CompleteFailure();
    void Unk_17231d0(u32);
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    u32 field_60;
    u8 field_64[0x2c];
    u8 field_90[0x10];
    Unk_1706840_Self_a0* field_a0;
    u8 _a8[0x18];
    void* field_c0;
    u8 field_c8;
};
PKMN_OFFSET_ASSERT(nn::pia::session::CreateSessionJob, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::session::CreateSessionJob, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::pia::session::CreateSessionJob, field_40, 0x40);
PKMN_OFFSET_ASSERT(nn::pia::session::CreateSessionJob, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::pia::session::CreateSessionJob, field_64, 0x64);
PKMN_OFFSET_ASSERT(nn::pia::session::CreateSessionJob, field_90, 0x90);
PKMN_OFFSET_ASSERT(nn::pia::session::CreateSessionJob, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(nn::pia::session::CreateSessionJob, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(nn::pia::session::CreateSessionJob, field_c8, 0xc8);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
bool Unk_172c120(Unk_27fc0a8_type*);
extern void* Unk_27fc0a8;
u32 Unk_172be20(void*);
void Unk_17069f0(void*);
void Unk_172e100(Unk_27fc0a8_type*, u32);
void Unk_172e0d0(Unk_27fc0a8_type*, u32);
u64* Unk_165c6b0();
void Unk_1706b30(void*);
extern Unk_27fa890_Data_0* Unk_27fa890;

// 0x71016f81e0
void Unk_16f81e0(void* a0, u64 a1) {
    Unk_16f81e0_Self* self = static_cast<Unk_16f81e0_Self*>(a0);
    self->field_234 = 1;
    self->field_238 = a1;
    if (Unk_172c120(static_cast<Unk_27fc0a8_type*>(Unk_27fc0a8))) {
        return;
    }
    *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_100) = nn::pia::Unk_165e060Value<0x6c59>();
    self->field_fb = 1;
}

// 0x7101706840
u64 Unk_1706840(void* a0) {
    void* p0 = Unk_27fc0a8;
    switch (Unk_172be20(p0)) {
    case 5:
        *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::session::CreateSessionJob*>(a0)->field_90) = nn::pia::Unk_165e060Value<0xc406>();
        *reinterpret_cast<Unk_Member<nn::pia::session::CreateSessionJob, void ()>*>(reinterpret_cast<u8*>(static_cast<nn::pia::session::CreateSessionJob*>(a0)) + 0x30) = &nn::pia::session::CreateSessionJob::CompleteFailure;
        static_cast<nn::pia::session::CreateSessionJob*>(a0)->field_40 = "nex::NexMatchCreateSessionJob::CompleteFailure";
        return 0;
    case 6:
        *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::session::CreateSessionJob*>(a0)->field_90) = nn::pia::Unk_165e060Value<0xa471>();
        *reinterpret_cast<Unk_Member<nn::pia::session::CreateSessionJob, void ()>*>(reinterpret_cast<u8*>(static_cast<nn::pia::session::CreateSessionJob*>(a0)) + 0x30) = &nn::pia::session::CreateSessionJob::CompleteFailure;
        static_cast<nn::pia::session::CreateSessionJob*>(a0)->field_40 = "nex::NexMatchCreateSessionJob::CompleteFailure";
        return 0;
    case 7:
        *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::session::CreateSessionJob*>(a0)->field_90) = nn::pia::Unk_165e060Value<0xc420>();
        *reinterpret_cast<Unk_Member<nn::pia::session::CreateSessionJob, void ()>*>(reinterpret_cast<u8*>(static_cast<nn::pia::session::CreateSessionJob*>(a0)) + 0x30) = &nn::pia::session::CreateSessionJob::CompleteFailure;
        static_cast<nn::pia::session::CreateSessionJob*>(a0)->field_40 = "nex::NexMatchCreateSessionJob::CompleteFailure";
        return 0;
    case 8:
        *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::session::CreateSessionJob*>(a0)->field_90) = nn::pia::Unk_165e060Value<0xc421>();
        *reinterpret_cast<Unk_Member<nn::pia::session::CreateSessionJob, void ()>*>(reinterpret_cast<u8*>(static_cast<nn::pia::session::CreateSessionJob*>(a0)) + 0x30) = &nn::pia::session::CreateSessionJob::CompleteFailure;
        static_cast<nn::pia::session::CreateSessionJob*>(a0)->field_40 = "nex::NexMatchCreateSessionJob::CompleteFailure";
        return 0;
    default: {
        Unk_1706840_Local28 l0;
        l0.field_0 = 0;
        Unk_1706840_Self_a0* p1 = static_cast<nn::pia::session::CreateSessionJob*>(a0)->field_a0;
        if (p1->vf9(&l0)) {
            u32 v0 = static_cast<nn::pia::session::CreateSessionJob*>(a0)->field_60;
            if (v0 == 3) {
                nn::pia::Unk_165e060 l1(*reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::session::CreateSessionJob*>(a0)->field_64));
                *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::session::CreateSessionJob*>(a0)->field_90) = *&l1;
                static_cast<nn::pia::session::CreateSessionJob*>(a0)->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17069f0));
                static_cast<nn::pia::session::CreateSessionJob*>(a0)->field_38 = 0;
                static_cast<nn::pia::session::CreateSessionJob*>(a0)->field_40 = "NexMatchCreateSessionJob::UnregisterGathering";
                return 5;
            }
            if (v0 == 2) {
                void* p2 = Unk_27fc0a8;
                u32 v1 = l0.field_0;
                Unk_172e100(static_cast<Unk_27fc0a8_type*>(p2), v1);
                static_cast<nn::pia::session::CreateSessionJob*>(a0)->Unk_17231d0(1);
                u8 v2 = static_cast<nn::pia::session::CreateSessionJob*>(a0)->field_c8;
                void* p3 = Unk_27fc0a8;
                Unk_172e0d0(static_cast<Unk_27fc0a8_type*>(p3), v2 == 0 ? 2 : 1);
                Unk_27fa890_Data_0* p4 = Unk_27fa890;
                u64* r0 = Unk_165c6b0();
                void* p5 = p4->field_30;
                u64 v3 = *r0;
                static_cast<nn::pia::session::CreateSessionJob*>(a0)->field_c0 = static_cast<Unk_Stride<0x2710>*>(p5) + v3;
                static_cast<nn::pia::session::CreateSessionJob*>(a0)->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1706b30));
                static_cast<nn::pia::session::CreateSessionJob*>(a0)->field_38 = 0;
                static_cast<nn::pia::session::CreateSessionJob*>(a0)->field_40 = "NexMatchCreateSessionJob::WaitNotification";
                return 0;
            }
        }
        return 5;
    }
    }
}
