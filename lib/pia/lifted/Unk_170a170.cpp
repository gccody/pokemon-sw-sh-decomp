// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_16a8390;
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
struct Unk_1712730_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    void* field_58;
    u8 _60[0x53];
    u8 field_b3;
    u8 _b4[0x3c];
    u8 field_f0;
    u8 field_f1;
    u8 field_f2;
    u8 field_f3;
    u8 field_f4;
    u8 field_f5;
    u8 field_f6;
    u8 field_f7;
    u8 field_f8;
    u8 field_f9;
    u8 field_fa;
    u8 field_fb;
    u8 field_fc;
    u8 field_fd;
    u8 field_fe;
    u8 field_ff;
    u8 field_100;
    u8 field_101;
    u8 field_102;
    u8 field_103;
    u8 field_104;
    u8 field_105;
    u8 field_106;
    u8 field_107;
    u8 field_108;
    u8 field_109;
    u8 field_10a;
    u8 field_10b;
    u8 field_10c;
    u8 field_10d;
    u8 field_10e;
    u8 field_10f;
    u8 _110[0x8];
    Unk_1712730_Self_118* field_118;
    u8 _120[0x50];
    u64 field_170;
    u8 _178[0x90];
    u64 field_208;
};
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_b3, 0xb3);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_f2, 0xf2);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_f3, 0xf3);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_f5, 0xf5);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_f6, 0xf6);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_f7, 0xf7);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_f9, 0xf9);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_fa, 0xfa);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_fb, 0xfb);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_fd, 0xfd);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_fe, 0xfe);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_ff, 0xff);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_101, 0x101);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_102, 0x102);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_103, 0x103);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_105, 0x105);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_106, 0x106);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_107, 0x107);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_109, 0x109);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_10a, 0x10a);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_10b, 0x10b);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_10d, 0x10d);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_10e, 0x10e);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_10f, 0x10f);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_1712730_Self, field_208, 0x208);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_27fb310_Data_0 {
    u64 _0[0xb];
    u32 field_58;
    u8 _5c[0xc];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_27fb310_Data_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_27fb310_Data_0, field_68, 0x68);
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
nn::pia::Unk_165e060 Unk_16a77c0(Unk_16a8390*);
void Unk_16b62b0(void*);
void Unk_16b6870(void*);
void Unk_17120e0(void*);
void Unk_15c90e0(void*);
void Unk_15c9c60(void*);
bool Unk_15b2710(void*, void*, u32, u64);
u64* Unk_165c6b0();
void Unk_1713080(void*);
extern void* Unk_27fb2d8;
extern Unk_27fa890_Data_0* Unk_27fa890;
extern Unk_27fb310_Data_0* Unk_27fb310;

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

// 0x7101712730
u64 Unk_1712730(void* a0) {
    Unk_1712730_Self* self = static_cast<Unk_1712730_Self*>(a0);
    void* p0 = Unk_27fb2d8;
    nn::pia::Unk_165e060 l0 = Unk_16a77c0(static_cast<Unk_16a8390*>(p0));
    u32 v0 = l0 == nn::pia::Unk_165e060Value<0x6c50>();
    u64 v1;
    u64 v2;
    const char* p1;
    if (v0 != 0) {
        v1 = 0;
        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0));
        p1 = "NexProcessHostMigrationJob::HostMigrationFailure";
    } else {
        Unk_27fa890_Data_0* p2 = Unk_27fa890;
        u64 v3 = self->field_208;
        u64 v4 = p2->field_30;
        if (v3 > v4) {
            u8 v5 = self->field_b3;
            if (v5 == 0xfd) {
                u8 v6 = self->field_f0;
                bool v7;
                if (v6 == 2) {
                    v7 = true;
                } else {
                    if (v6 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v7 = false;
                }
                u8 v8 = self->field_f1;
                bool v9;
                if (v8 == 2) {
                    v9 = true;
                } else {
                    if (v8 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v9 = v7;
                }
                u8 v10 = self->field_f2;
                bool v11;
                if (v10 == 2) {
                    v11 = true;
                } else {
                    if (v10 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v11 = v9;
                }
                u8 v12 = self->field_f3;
                bool v13;
                if (v12 == 2) {
                    v13 = true;
                } else {
                    if (v12 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v13 = v11;
                }
                u8 v14 = self->field_f4;
                bool v15;
                if (v14 == 2) {
                    v15 = true;
                } else {
                    if (v14 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v15 = v13;
                }
                u8 v16 = self->field_f5;
                bool v17;
                if (v16 == 2) {
                    v17 = true;
                } else {
                    if (v16 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v17 = v15;
                }
                u8 v18 = self->field_f6;
                bool v19;
                if (v18 == 2) {
                    v19 = true;
                } else {
                    if (v18 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v19 = v17;
                }
                u8 v20 = self->field_f7;
                bool v21;
                if (v20 == 2) {
                    v21 = true;
                } else {
                    if (v20 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v21 = v19;
                }
                u8 v22 = self->field_f8;
                bool v23;
                if (v22 == 2) {
                    v23 = true;
                } else {
                    if (v22 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v23 = v21;
                }
                u8 v24 = self->field_f9;
                bool v25;
                if (v24 == 2) {
                    v25 = true;
                } else {
                    if (v24 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v25 = v23;
                }
                u8 v26 = self->field_fa;
                bool v27;
                if (v26 == 2) {
                    v27 = true;
                } else {
                    if (v26 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v27 = v25;
                }
                u8 v28 = self->field_fb;
                bool v29;
                if (v28 == 2) {
                    v29 = true;
                } else {
                    if (v28 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v29 = v27;
                }
                u8 v30 = self->field_fc;
                bool v31;
                if (v30 == 2) {
                    v31 = true;
                } else {
                    if (v30 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v31 = v29;
                }
                u8 v32 = self->field_fd;
                bool v33;
                if (v32 == 2) {
                    v33 = true;
                } else {
                    if (v32 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v33 = v31;
                }
                u8 v34 = self->field_fe;
                bool v35;
                if (v34 == 2) {
                    v35 = true;
                } else {
                    if (v34 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v35 = v33;
                }
                u8 v36 = self->field_ff;
                bool v37;
                if (v36 == 2) {
                    v37 = true;
                } else {
                    if (v36 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v37 = v35;
                }
                u8 v38 = self->field_100;
                bool v39;
                if (v38 == 2) {
                    v39 = true;
                } else {
                    if (v38 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v39 = v37;
                }
                u8 v40 = self->field_101;
                bool v41;
                if (v40 == 2) {
                    v41 = true;
                } else {
                    if (v40 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v41 = v39;
                }
                u8 v42 = self->field_102;
                bool v43;
                if (v42 == 2) {
                    v43 = true;
                } else {
                    if (v42 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v43 = v41;
                }
                u8 v44 = self->field_103;
                bool v45;
                if (v44 == 2) {
                    v45 = true;
                } else {
                    if (v44 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v45 = v43;
                }
                u8 v46 = self->field_104;
                bool v47;
                if (v46 == 2) {
                    v47 = true;
                } else {
                    if (v46 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v47 = v45;
                }
                u8 v48 = self->field_105;
                bool v49;
                if (v48 == 2) {
                    v49 = true;
                } else {
                    if (v48 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v49 = v47;
                }
                u8 v50 = self->field_106;
                bool v51;
                if (v50 == 2) {
                    v51 = true;
                } else {
                    if (v50 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v51 = v49;
                }
                u8 v52 = self->field_107;
                bool v53;
                if (v52 == 2) {
                    v53 = true;
                } else {
                    if (v52 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v53 = v51;
                }
                u8 v54 = self->field_108;
                bool v55;
                if (v54 == 2) {
                    v55 = true;
                } else {
                    if (v54 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v55 = v53;
                }
                u8 v56 = self->field_109;
                bool v57;
                if (v56 == 2) {
                    v57 = true;
                } else {
                    if (v56 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v57 = v55;
                }
                u8 v58 = self->field_10a;
                bool v59;
                if (v58 == 2) {
                    v59 = true;
                } else {
                    if (v58 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v59 = v57;
                }
                u8 v60 = self->field_10b;
                bool v61;
                if (v60 == 2) {
                    v61 = true;
                } else {
                    if (v60 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v61 = v59;
                }
                u8 v62 = self->field_10c;
                bool v63;
                if (v62 == 2) {
                    v63 = true;
                } else {
                    if (v62 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v63 = v61;
                }
                u8 v64 = self->field_10d;
                bool v65;
                if (v64 == 2) {
                    v65 = true;
                } else {
                    if (v64 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v65 = v63;
                }
                u8 v66 = self->field_10e;
                bool v67;
                if (v66 == 2) {
                    v67 = true;
                } else {
                    if (v66 == 1) {
                        v1 = 0;
                        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                        p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                        self->field_30 = v2;
                        self->field_38 = 0;
                        self->field_40 = p1;
                        return v1;
                    }
                    v67 = v65;
                }
                u8 v68 = self->field_10f;
                if (v68 != 1) {
                    if (v68 != 2 && !v67) {
                        return 5;
                    }
                    v1 = 0;
                    v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17120e0));
                    p1 = "NexProcessHostMigrationJob::NexPrepareForBecomingHostMulti";
                } else {
                    v1 = 0;
                    v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                    p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
                }
            } else {
                v1 = 0;
                v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870));
                p1 = "NexProcessHostMigrationJob::WaitNewHostGreeting";
            }
        } else {
            Unk_27fb310_Data_0* p3 = Unk_27fb310;
            u32 v69 = p3->field_58;
            if (v69 != 0) {
                Unk_1712730_Self_118* p4 = self->field_118;
                u32 v70 = p4->field_14;
                if (v70 == 1) {
                    Unk_15c90e0(p4);
                }
                Unk_1712730_Self_118* p5 = self->field_118;
                Unk_15c9c60(p5);
                Unk_27fb310_Data_0* p6 = Unk_27fb310;
                void* p7 = p6->field_68;
                Unk_1712730_Self_118* p8 = self->field_118;
                u64 v71 = self->field_170;
                if (Unk_15b2710(p7, p8, v69, v71)) {
                    u64* r0 = Unk_165c6b0();
                    void* p9 = self->field_58;
                    u64 v72 = *r0;
                    self->field_58 = static_cast<Unk_Stride<0x1770>*>(p9) + v72;
                    v1 = 5;
                    v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1713080));
                    p1 = "NexProcessHostMigrationJob::NexWaitCheckOldHostDisconnection";
                } else {
                    v1 = 0;
                    v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0));
                    p1 = "NexProcessHostMigrationJob::HostMigrationFailure";
                }
            } else {
                v1 = 0;
                v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0));
                p1 = "NexProcessHostMigrationJob::HostMigrationFailure";
            }
        }
    }
    self->field_30 = v2;
    self->field_38 = 0;
    self->field_40 = p1;
    return v1;
}

// 0x71017142a0
nn::pia::nex::NexSessionSearchCriteria::~NexSessionSearchCriteria() {
    new (this) Unk_245e678;
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_a10)->~Unk_1652c70();
    reinterpret_cast<nn::pia::session::SessionSearchCriteria*>(this)->~SessionSearchCriteria();
}
