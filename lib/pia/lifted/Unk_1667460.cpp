// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_165fb30; } }
namespace nn { namespace pia { struct Unk_1749cf0; } }
namespace nn { namespace pia { namespace lan { struct LanSessionInfoPrivate; } } }
template <typename T, typename F> using Unk_Member = F T::*;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_16674b0_Arg1 {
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
    virtual u32 vf12();
    virtual void vf13(void*);
};
struct nn::pia::lan::LanSessionInfoPrivate {
    u32 vf12();
};
struct Unk_16674b0_Self {
    u64 _0[0x2e3];
    u8 field_1718[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16674b0_Self, field_1718, 0x1718);
struct Unk_1667bc0_Local58;
struct nn::pia::Unk_1749cf0 {
    Unk_1667bc0_Local58 Unk_1749cf0_get() const;
};
struct Unk_1667bc0_Local58 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x1c];
};
PKMN_OFFSET_ASSERT(Unk_1667bc0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1667bc0_Local58, field_8, 0x8);
struct nn::pia::Unk_165fb30 {
    void operator=(const nn::pia::Unk_165fb30&);
};
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
};
struct Unk_1667bc0_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
    u8 _8[0x8];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1667bc0_Self_70, field_10, 0x10);
struct Unk_1667bc0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x28];
    Unk_1667bc0_Self_70* field_70;
    u8 _78[0x8];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1667bc0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1667bc0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1667bc0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1667bc0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1667bc0_Self, field_80, 0x80);
struct Unk_24570f8 {
    virtual ~Unk_24570f8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_24570f8() {}
};
struct Unk_1668410_Self_138 {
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
    virtual bool vf21(void*);
};
struct Unk_1668410_Self_58;
struct Unk_1668410_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1668410_Self_58* field_58;
    u32 field_60;
    u8 field_64[0x2c];
    u8 field_90[0x90];
    u8 field_120[0x18];
    Unk_1668410_Self_138* field_138;
};
PKMN_OFFSET_ASSERT(Unk_1668410_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1668410_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1668410_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1668410_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1668410_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1668410_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1668410_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1668410_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1668410_Self, field_138, 0x138);
struct Unk_1668410_Self_58 {
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1668410_Self_58, field_28, 0x28);
struct Unk_1668530_Local40;
struct Unk_1668530_Self_138 {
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
    virtual Unk_1668530_Local40 vf22(void*, u32);
};
struct Unk_1668530_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    u32 field_60;
    u8 _64[0xb0];
    u32 field_114;
    u8 _118[0x8];
    u8 field_120[0x18];
    Unk_1668530_Self_138* field_138;
};
PKMN_OFFSET_ASSERT(Unk_1668530_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1668530_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1668530_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1668530_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1668530_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_1668530_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1668530_Self, field_138, 0x138);
struct Unk_27fc0a8_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_1668530_Local40 {
    Unk_1668530_Local40() {}
    Unk_1668530_Local40(const Unk_1668530_Local40&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_1668530_Local40, field_0, 0x0);
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1];
    Unk_27fc0a8_Data_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
struct Unk_245f3e8 {
    void MeshStartup();
    void CompleteFailure();
    void LeaveMesh();
};
void Unk_169b150(void*);
void Unk_1668310(void*);
u32 Unk_172be20(void*);
void Unk_16686c0(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

// 0x7101667460
u64 Unk_1667460(u64 a0, u8 a1) {
    return a1 < 2 ? reinterpret_cast<u64>(reinterpret_cast<u8*>(static_cast<Unk_Stride<0x268>*>(reinterpret_cast<void*>(a0)) + a1) + 0x11e8) : 0;
}

// 0x71016674b0
nn::pia::Unk_165e060 Unk_16674b0(void* a0, void* a1) {
    Unk_16674b0_Self* self = static_cast<Unk_16674b0_Self*>(a0);
    Unk_16674b0_Arg1* p1_ = static_cast<Unk_16674b0_Arg1*>(a1);
    if (p1_ != nullptr && p1_->vf12() == reinterpret_cast<nn::pia::lan::LanSessionInfoPrivate*>(self->field_1718)->nn::pia::lan::LanSessionInfoPrivate::vf12()) {
        p1_->vf13(reinterpret_cast<nn::pia::lan::LanSessionInfoPrivate*>(self->field_1718));
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

// 0x7101667bc0
u64 Unk_1667bc0(void* a0) {
    Unk_1667bc0_Self* self = static_cast<Unk_1667bc0_Self*>(a0);
    Unk_1667bc0_Self_70* p0 = self->field_70;
    Unk_1667bc0_Local58 l0 = reinterpret_cast<nn::pia::Unk_1749cf0*>(self->field_80)->Unk_1749cf0_get();
    *reinterpret_cast<nn::pia::Unk_165fb30*>(p0->field_10) = *reinterpret_cast<nn::pia::Unk_165fb30*>(&l0);
    new (&l0) Unk_24570f8;
    reinterpret_cast<nn::pia::Unk_1652c70*>(&l0.field_8)->~Unk_1652c70();
    Unk_1667bc0_Self_70* p1 = self->field_70;
    l0.field_8 = 0;
    l0.field_0 = 0x40000000;
    p1->vf3(&l0);
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_169b150));
    self->field_38 = 0;
    self->field_40 = "ConnectStationJob::SendConnectionRequest";
    return 0;
}

// 0x7101668410
u64 Unk_1668410(void* a0) {
    Unk_1668410_Self* self = static_cast<Unk_1668410_Self*>(a0);
    Unk_1668410_Self_58* p0 = self->field_58;
    if (p0 != nullptr && p0->field_28 != 0) {
        nn::pia::Unk_165e060 l0((0x6c05));
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = *&l0;
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1668310));
        self->field_38 = 0;
        self->field_40 = "LanMatchJoinSessionJob::LeaveMatchmakeSession";
        return 5;
    }
    if (!self->field_138->vf21(self->field_90)) {
        return 5;
    }
    u32 v0 = self->field_60;
    if (v0 == 3) {
        nn::pia::Unk_165e060 l1(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = *&l1;
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1668310));
        self->field_38 = 0;
        self->field_40 = "LanMatchJoinSessionJob::LeaveMatchmakeSession";
        return 5;
    }
    if (v0 != 2) {
        return 5;
    }
    *reinterpret_cast<Unk_Member<Unk_245f3e8, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &Unk_245f3e8::MeshStartup;
    self->field_40 = "JoinSessionJob::MeshStartup";
    return 0;
}

// 0x7101668530
void Unk_1668530(void* a0) {
    Unk_1668530_Self* self = static_cast<Unk_1668530_Self*>(a0);
    void* p0 = &self->field_60;
    const char* p1;
    if (self->field_60 == 1) {
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0x6439>();
        *reinterpret_cast<Unk_Member<Unk_245f3e8, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &Unk_245f3e8::LeaveMesh;
        p1 = "LanMatchJoinSessionJob::LeaveMesh";
    } else {
        if (Unk_172be20(Unk_27fc0a8) == 5) {
            *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc406>();
            Unk_27fc0a8->field_8->vf5();
            *reinterpret_cast<Unk_Member<Unk_245f3e8, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &Unk_245f3e8::CompleteFailure;
            p1 = "lan::LanMatchJoinSessionJob::CompleteFailure";
        } else {
            Unk_1668530_Local40 l0 = self->field_138->vf22(p0, self->field_114);
            const char* p2;
            if (l0.field_0 != 0) {
                *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0x6439>();
                *reinterpret_cast<Unk_Member<Unk_245f3e8, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &Unk_245f3e8::LeaveMesh;
                p2 = "LanMatchJoinSessionJob::LeaveMesh";
            } else {
                self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16686c0));
                self->field_38 = 0;
                p2 = "LanMatchJoinSessionJob::WaitRequestSessionInfo";
            }
            p1 = p2;
        }
    }
    self->field_40 = p1;
}
