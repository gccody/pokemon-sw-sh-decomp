// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

namespace nn { namespace pia { namespace session { struct CreateSessionJob; } } }
template <typename T, typename F> using Unk_Member = F T::*;
struct Unk_27fc0a8_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12(u32, u64);
};
struct Unk_16ee550_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1706b30_Local58 {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1706b30_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1706b30_Local58, field_8, 0x8);
struct Unk_1706b30_Self_58;
struct Unk_1706b30_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1706b30_Self_58* field_58;
    u8 _60[0x30];
    u8 field_90[0x30];
    u64 field_c0;
    u8 _c8[0x8];
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_1706b30_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1706b30_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1706b30_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1706b30_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1706b30_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1706b30_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1706b30_Self, field_d0, 0xd0);
struct Unk_27fb310_Data_0 {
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
    virtual bool vf11();
};
struct Unk_27fa8b8_Data {
    u64 _0[0x12];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_90, 0x90);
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
struct Unk_1706b30_Self_58 {
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1706b30_Self_58, field_28, 0x28);
struct nn::pia::session::CreateSessionJob {
    void CompleteFailure();
};
u32 Unk_172be20(void*);
void Unk_17069f0(void*);
Unk_16ee550_Result* Unk_16ee550(u64, u8);
void Unk_1706e60(void*);
s64* Unk_165c6b0();
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
extern Unk_27fa890_Data_0* Unk_27fa890;
extern Unk_27fb310_Data_0* Unk_27fb310;
extern Unk_27fa8b8_Data Unk_27fa8b8;

// 0x7101706b30
u64 Unk_1706b30(void* a0) {
    Unk_1706b30_Self* self = static_cast<Unk_1706b30_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        {
            nn::pia::Unk_165e060 l0((0xc406));
            *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_90) = *&l0;
        }
        *reinterpret_cast<Unk_Member<nn::pia::session::CreateSessionJob, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &nn::pia::session::CreateSessionJob::CompleteFailure;
        self->field_40 = "nex::NexMatchCreateSessionJob::CompleteFailure";
        return 0;
    default: {
        Unk_1706b30_Self_58* p0 = self->field_58;
        u32 v1;
        if (p0 != nullptr) {
            u8 v0 = p0->field_28;
            v1 = v0;
        } else {
            v1 = 0;
        }
        if (v1 != 0) {
            {
                nn::pia::Unk_165e060 l1((0x6c05));
                *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_90) = *&l1;
            }
            self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17069f0));
            self->field_38 = 0;
            self->field_40 = "NexMatchCreateSessionJob::UnregisterGathering";
            return 5;
        }
        if (Unk_27fa890->field_30 > self->field_c0) {
            {
                nn::pia::Unk_165e060 l2((0xac5a));
                *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_90) = *&l2;
            }
            self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17069f0));
            self->field_38 = 0;
            self->field_40 = "NexMatchCreateSessionJob::UnregisterGathering";
            return 5;
        }
        Unk_27fc0a8_Data_0_8* p1 = Unk_27fc0a8->field_8;
        Unk_16ee550_Result* r0 = Unk_16ee550(reinterpret_cast<u64>(p1), 0);
        Unk_16ee550_Result* p3;
        bool v3;
        if (r0 != nullptr) {
            Unk_27fc0a8_Data_0* p2 = Unk_27fc0a8;
            u32 v2 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p2) + 0x180)[p2->field_162];
            bool r1 = p1->vf12(v2, r0->vf3());
            Unk_16ee550_Result* r2 = Unk_16ee550(reinterpret_cast<u64>(p1), 1);
            p3 = r2;
            v3 = r1;
        } else {
            Unk_16ee550_Result* r3 = Unk_16ee550(reinterpret_cast<u64>(p1), 1);
            p3 = r3;
            v3 = true;
        }
        bool v4;
        if (p3 == nullptr) {
            v4 = v3;
        } else {
            Unk_27fc0a8_Data_0* p4 = Unk_27fc0a8;
            u32 v5 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p4) + 0x180)[p4->field_162];
            v4 = (v3 & p1->vf12(v5, p3->vf3())) != 0;
        }
        Unk_16ee550_Result* r4 = Unk_16ee550(reinterpret_cast<u64>(p1), 2);
        bool v7;
        if (r4 != nullptr) {
            Unk_27fc0a8_Data_0* p5 = Unk_27fc0a8;
            u32 v6 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p5) + 0x180)[p5->field_162];
            v7 = (v4 & p1->vf12(v6, r4->vf3())) != 0;
        } else {
            v7 = v4;
        }
        Unk_16ee550_Result* r5 = Unk_16ee550(reinterpret_cast<u64>(p1), 3);
        if (r5 != nullptr) {
            Unk_27fc0a8_Data_0* p6 = Unk_27fc0a8;
            u32 v8 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p6) + 0x180)[p6->field_162];
            if ((v7 & p1->vf12(v8, r5->vf3())) != 0) {
                self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1706e60));
                self->field_38 = 0;
                self->field_40 = "NexMatchCreateSessionJob::StartNatSession";
                u64 v9 = Unk_27fa890->field_30;
                u64 v10 = self->field_d0;
                s64 v11 = *Unk_165c6b0();
                if (!Unk_27fb310->vf11()) {
                    return 0;
                }
                Unk_27fa8b8.field_90 = static_cast<u32>(static_cast<s64>(v9 - v10) / v11);
                return 0;
            }
        } else {
            if (v7) {
                self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1706e60));
                self->field_38 = 0;
                self->field_40 = "NexMatchCreateSessionJob::StartNatSession";
                u64 v12 = Unk_27fa890->field_30;
                u64 v13 = self->field_d0;
                s64 v14 = *Unk_165c6b0();
                if (!Unk_27fb310->vf11()) {
                    return 0;
                }
                Unk_27fa8b8.field_90 = static_cast<u32>(static_cast<s64>(v12 - v13) / v14);
                return 0;
            }
        }
        Unk_1706b30_Local58 l3;
        {
            l3.field_0 = 0x80000000000;
            l3.field_8 = 0;
            p1->vf7(&l3);
        }
        return 5;
    }
    case 6:
        {
            nn::pia::Unk_165e060 l4((0xa471));
            *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_90) = *&l4;
        }
        *reinterpret_cast<Unk_Member<nn::pia::session::CreateSessionJob, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &nn::pia::session::CreateSessionJob::CompleteFailure;
        self->field_40 = "nex::NexMatchCreateSessionJob::CompleteFailure";
        return 0;
    case 7:
        {
            nn::pia::Unk_165e060 l5((0xc420));
            *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_90) = *&l5;
        }
        *reinterpret_cast<Unk_Member<nn::pia::session::CreateSessionJob, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &nn::pia::session::CreateSessionJob::CompleteFailure;
        self->field_40 = "nex::NexMatchCreateSessionJob::CompleteFailure";
        return 0;
    case 8: {
        nn::pia::Unk_165e060 l6((0xc421));
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_90) = *&l6;
        *reinterpret_cast<Unk_Member<nn::pia::session::CreateSessionJob, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &nn::pia::session::CreateSessionJob::CompleteFailure;
        self->field_40 = "nex::NexMatchCreateSessionJob::CompleteFailure";
        return 0;
    }
    }
}
