// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace nex { struct NexSessionSearchCriteria; } } }
namespace nn { namespace pia { namespace session { struct RandomMatchmakeJob; } } }
namespace nn { namespace pia { namespace session { struct SessionSearchCriteria; } } }
template <typename T, typename F> using Unk_Member = F T::*;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct nn::pia::session::RandomMatchmakeJob {
    bool Unk_1728c10() const;
    void CompleteFailure();
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    u32 field_60;
    u32 field_64;
    u8 _68[0x4];
    u8 field_6c[0xa4];
    u8 field_110[0x75];
    u8 field_185;
};
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_40, 0x40);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_64, 0x64);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_110, 0x110);
PKMN_OFFSET_ASSERT(nn::pia::session::RandomMatchmakeJob, field_185, 0x185);
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x152];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_170ad10_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(Unk_170ad10_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170ad10_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170ad10_Self, field_40, 0x40);
struct Unk_170b5a0_S0 {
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
    virtual nn::pia::Unk_165e060 vf16(void*, u32);
    virtual void vf17();
    virtual nn::pia::Unk_165e060 vf18(void*, u32);
};
struct Unk_1655080;
struct Unk_170c6a0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u8 field_60[0x30];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_170c6a0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170c6a0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170c6a0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170c6a0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_170c6a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_170c6a0_Self, field_90, 0x90);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
};
struct Unk_170c730_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x8];
    u64 field_a0;
    u32 field_a8;
    u32 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_170c730_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170c730_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170c730_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170c730_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_170c730_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_170c730_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_170c730_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_170c730_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_170c730_Self, field_ac, 0xac);
struct Unk_170c7d0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x8];
    u64 field_a0;
    u32 field_a8;
    u32 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_170c7d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170c7d0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170c7d0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170c7d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_170c7d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_170c7d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_170c7d0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_170c7d0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_170c7d0_Self, field_ac, 0xac);
struct Unk_170c870_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x10];
    u32 field_a8;
    u32 field_ac;
    bool field_b0;
};
PKMN_OFFSET_ASSERT(Unk_170c870_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170c870_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170c870_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170c870_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_170c870_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_170c870_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_170c870_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_170c870_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_170c870_Self, field_b0, 0xb0);
struct Unk_1712730_Self_118;
struct Unk_1712730_Self_118 {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_1712730_Self_118, field_14, 0x14);
struct nn::pia::nex::NexSessionSearchCriteria {
    ~NexSessionSearchCriteria();
    u64 _0[0x142];
    u8 field_a10[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::nex::NexSessionSearchCriteria, field_a10, 0xa10);
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
};
struct nn::pia::session::SessionSearchCriteria {
    ~SessionSearchCriteria();
};
struct Unk_245e678 {
    virtual ~Unk_245e678();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_245e678() {}
};
void Unk_1709680(void*);
nn::pia::Unk_165e060 Unk_16eed40(u64);
void Unk_170a250(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
u32 Unk_172be20(void*);
void Unk_170b780(void*);
nn::pia::Unk_165e060 Unk_16eac70(void*, void*);
void Unk_170c910(void*);
nn::pia::Unk_165e060 Unk_16ec040(void*, void*, u64, u32, u32);
void Unk_170cf10(void*);
nn::pia::Unk_165e060 Unk_16eb360(void*, void*, u64, u32, u32);
void Unk_170cb10(void*);
nn::pia::Unk_165e060 Unk_16eb9d0(void*, void*, bool, u32, u32);
void Unk_170cd10(void*);

// 0x710170a170
u32 Unk_170a170(void* a0) {
    const char* p0;
    if (static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->Unk_1728c10()) {
        *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_6c) = nn::pia::Unk_165e060Value<0x6c05>();
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1709680));
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_38 = 0;
        p0 = "NexMatchRandomMatchmakeJob::LeaveMatchmakeSession";
    } else {
        nn::pia::Unk_165e060 l0 = Unk_16eed40(Unk_27fc0a8->field_8);
        u64 v0;
        const char* p1;
        if (l0.m_Value != 0) {
            *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_6c) = *&l0;
            v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1709680));
            p1 = "NexMatchRandomMatchmakeJob::LeaveMatchmakeSession";
        } else {
            static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_60 = 3;
            v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170a250));
            p1 = "NexMatchRandomMatchmakeJob::WaitStartNatSession";
        }
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_30 = v0;
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_38 = 0;
        p0 = p1;
    }
    static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_40 = p0;
    return 5;
}

// 0x710170ad10
u32 Unk_170ad10(void* a0) {
    Unk_170ad10_Self* self = static_cast<Unk_170ad10_Self*>(a0);
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1709680));
    self->field_38 = 0;
    self->field_40 = "NexMatchRandomMatchmakeJob::LeaveMatchmakeSession";
    return 5;
}

// 0x710170b5a0
u64 Unk_170b5a0(void* a0) {
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_6c) = nn::pia::Unk_165e060Value<0xc406>();
        *reinterpret_cast<Unk_Member<nn::pia::session::RandomMatchmakeJob, void ()>*>(reinterpret_cast<u8*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)) + 0x30) = &nn::pia::session::RandomMatchmakeJob::CompleteFailure;
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_40 = "nex::NexMatchRandomMatchmakeJob::CompleteFailure";
        return 0;
    case 6:
        *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_6c) = nn::pia::Unk_165e060Value<0xa471>();
        *reinterpret_cast<Unk_Member<nn::pia::session::RandomMatchmakeJob, void ()>*>(reinterpret_cast<u8*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)) + 0x30) = &nn::pia::session::RandomMatchmakeJob::CompleteFailure;
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_40 = "nex::NexMatchRandomMatchmakeJob::CompleteFailure";
        return 0;
    case 7:
        *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_6c) = nn::pia::Unk_165e060Value<0xc420>();
        *reinterpret_cast<Unk_Member<nn::pia::session::RandomMatchmakeJob, void ()>*>(reinterpret_cast<u8*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)) + 0x30) = &nn::pia::session::RandomMatchmakeJob::CompleteFailure;
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_40 = "nex::NexMatchRandomMatchmakeJob::CompleteFailure";
        return 0;
    case 8:
        *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_6c) = nn::pia::Unk_165e060Value<0xc421>();
        *reinterpret_cast<Unk_Member<nn::pia::session::RandomMatchmakeJob, void ()>*>(reinterpret_cast<u8*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)) + 0x30) = &nn::pia::session::RandomMatchmakeJob::CompleteFailure;
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_40 = "nex::NexMatchRandomMatchmakeJob::CompleteFailure";
        return 0;
    default: {
        if (static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->Unk_1728c10()) {
            *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_6c) = nn::pia::Unk_165e060Value<0x6c05>();
            static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1709680));
            static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_38 = 0;
            static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_40 = "NexMatchRandomMatchmakeJob::LeaveMatchmakeSession";
            return 5;
        }
        nn::pia::Unk_165e060 l0((0));
        Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
        Unk_170b5a0_S0* p1 = reinterpret_cast<Unk_170b5a0_S0**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162];
        if (static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_185 != 0) {
            *(&l0) = p1->vf16(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_110, static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_64);
        } else {
            *(&l0) = p1->vf18(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_110, static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_64);
        }
        u64 v0;
        const char* p2;
        if (l0.m_Value != 0) {
            *reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_6c) = *&l0;
            v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1709680));
            p2 = "NexMatchRandomMatchmakeJob::LeaveMatchmakeSession";
        } else {
            v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170b780));
            p2 = "NexMatchRandomMatchmakeJob::WaitChangeParticipation";
        }
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_30 = v0;
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_38 = 0;
        static_cast<nn::pia::session::RandomMatchmakeJob*>(a0)->field_40 = p2;
        return 5;
    }
    }
}

// 0x710170c6a0
u32 Unk_170c6a0(void* a0) {
    Unk_170c6a0_Self* self = static_cast<Unk_170c6a0_Self*>(a0);
    nn::pia::Unk_165e060 l0 = Unk_16eac70(self->field_90, self->field_60);
    if (l0.m_Value != 0) {
        self->field_58->Unk_1655220(l0);
        self->field_58 = nullptr;
        return 1;
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170c910));
    self->field_38 = 0;
    self->field_40 = "NexMatchCommunityManagementJob::WaitFindCommunityByCommunityId";
    return 5;
}

// 0x710170c730
u32 Unk_170c730(void* a0) {
    Unk_170c730_Self* self = static_cast<Unk_170c730_Self*>(a0);
    nn::pia::Unk_165e060 l0 = Unk_16ec040(self->field_90, self->field_60, self->field_a0, self->field_a8, self->field_ac);
    if (l0.m_Value != 0) {
        self->field_58->Unk_1655220(l0);
        self->field_58 = nullptr;
        return 1;
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170cf10));
    self->field_38 = 0;
    self->field_40 = "NexMatchCommunityManagementJob::WaitFindCommunityByOwner";
    return 5;
}

// 0x710170c7d0
u32 Unk_170c7d0(void* a0) {
    Unk_170c7d0_Self* self = static_cast<Unk_170c7d0_Self*>(a0);
    nn::pia::Unk_165e060 l0 = Unk_16eb360(self->field_90, self->field_60, self->field_a0, self->field_a8, self->field_ac);
    if (l0.m_Value != 0) {
        self->field_58->Unk_1655220(l0);
        self->field_58 = nullptr;
        return 1;
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170cb10));
    self->field_38 = 0;
    self->field_40 = "NexMatchCommunityManagementJob::WaitFindCommunityByParticipant";
    return 5;
}

// 0x710170c870
u32 Unk_170c870(void* a0) {
    Unk_170c870_Self* self = static_cast<Unk_170c870_Self*>(a0);
    nn::pia::Unk_165e060 l0 = Unk_16eb9d0(self->field_90, self->field_60, self->field_b0, self->field_a8, self->field_ac);
    if (l0.m_Value != 0) {
        self->field_58->Unk_1655220(l0);
        self->field_58 = nullptr;
        return 1;
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170cd10));
    self->field_38 = 0;
    self->field_40 = "NexMatchCommunityManagementJob::WaitFindOfficialCommunity";
    return 5;
}

// 0x71017142a0
nn::pia::nex::NexSessionSearchCriteria::~NexSessionSearchCriteria() {
    new (this) Unk_245e678;
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_a10)->~Unk_1652c70();
    reinterpret_cast<nn::pia::session::SessionSearchCriteria*>(this)->~SessionSearchCriteria();
}
