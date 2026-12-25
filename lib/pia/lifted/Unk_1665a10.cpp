// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1655190;
struct Unk_16621d0;
struct Unk_16a7a50;
struct Unk_27fc0a8_type;
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
template <typename T, typename F> using Unk_Member = F T::*;
template <typename F>
inline u64 Unk_MethodAddress(F function) {
    return *reinterpret_cast<const u64*>(&function);
}
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
struct Unk_1665a10_Self {
    u64 _0[0x3];
    u8 field_18[0x16b0];
    u32 field_16c8;
    u8 _16cc[0xc];
    u32* field_16d8;
};
PKMN_OFFSET_ASSERT(Unk_1665a10_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1665a10_Self, field_16c8, 0x16c8);
PKMN_OFFSET_ASSERT(Unk_1665a10_Self, field_16d8, 0x16d8);
struct nn::pia::transport::StationLocation {
    StationLocation();
    ~StationLocation();
    u64 _0[0x10];
};
struct Unk_1668310_Local38;
struct Unk_1668310_Self_138 {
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
    virtual Unk_1668310_Local38 vf12(void*, u32);
};
struct Unk_1668310_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x18];
    u8 field_60[0xc0];
    u8 field_120[0x18];
    Unk_1668310_Self_138* field_138;
};
PKMN_OFFSET_ASSERT(Unk_1668310_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1668310_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1668310_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1668310_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1668310_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1668310_Self, field_138, 0x138);
struct Unk_1668310_Local38 {
    Unk_1668310_Local38() {}
    Unk_1668310_Local38(const Unk_1668310_Local38&);
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1668310_Local38, field_0, 0x0);
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_245f3e8 {
    void CompleteFailure();
};
struct Unk_166ee00_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x48];
    u8 field_90;
    u8 _91[0x7f];
    u32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_166ee00_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_166ee00_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_166ee00_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_166ee00_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_166ee00_Self, field_110, 0x110);
bool Unk_1672e10(void*);
void* Unk_16621d0_get(const Unk_16621d0*);
void* Unk_16620c0_get();
void Unk_1655190_update(Unk_1655190*);
void Unk_16786f0(void*, void*);
u32 Unk_172be20(void*);
void Unk_172e100(Unk_27fc0a8_type*, u32);
void Unk_1668d30(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
u8 Unk_16a7a50_get(const Unk_16a7a50*);
bool Unk_16a5480(void*, u8);
u32 Unk_16b5ca0(void*);
void Unk_166eee0(void*);
void Unk_16b6870(void*);
void Unk_16b62b0(void*);
extern void* Unk_27fb2d8;

// 0x7101665a10
nn::pia::Unk_165e060 Unk_1665a10(void* a0, void* a1, u32 a2) {
    Unk_1665a10_Self* self = static_cast<Unk_1665a10_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (*p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_16d8 != nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (self->field_16c8 != a2) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (!Unk_1672e10(Unk_16621d0_get(static_cast<const Unk_16621d0*>(Unk_16620c0_get())))) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    self->field_16d8 = p1_;
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(p1_));
    nn::pia::transport::StationLocation l0;
    Unk_16786f0(self->field_18, &l0);
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101668310
u64 Unk_1668310(void* a0) {
    Unk_1668310_Self* self = static_cast<Unk_1668310_Self*>(a0);
    u64 v0;
    const char* p0;
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc406>();
        *reinterpret_cast<Unk_Member<Unk_245f3e8, void ()>*>(reinterpret_cast<u8*>(self) + 0x30) = &Unk_245f3e8::CompleteFailure;
        v0 = 0;
        p0 = "nn::pia::lan::LanMatchJoinSessionJob::CompleteFailure";
    } else {
        Unk_27fc0a8_Data_0* p1 = Unk_27fc0a8;
        void* p2 = self->field_60;
        Unk_1668310_Local38 l0 = self->field_138->vf12(p2, reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1) + 0x180)[p1->field_162]);
        u64 v1;
        const char* p3;
        if (l0.field_0 != 0) {
            Unk_172e100(reinterpret_cast<Unk_27fc0a8_type*>(Unk_27fc0a8), 0);
            v1 = Unk_MethodAddress(&Unk_245f3e8::CompleteFailure);
            p3 = "LanMatchJoinSessionJob::CompleteFailure";
        } else {
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1668d30));
            p3 = "LanMatchJoinSessionJob::WaitLeaveMatchmakeSession";
        }
        self->field_30 = v1;
        self->field_38 = 0;
        v0 = 5;
        p0 = p3;
    }
    self->field_40 = p0;
    return v0;
}

// 0x710166ee00
u64 Unk_166ee00(void* a0) {
    Unk_166ee00_Self* self = static_cast<Unk_166ee00_Self*>(a0);
    self->field_110 = 2;
    self->field_90 = -3;
    u32 v0 = 0;
    do {
        u32 v1 = Unk_16a7a50_get(static_cast<const Unk_16a7a50*>(Unk_27fb2d8));
        u32 v2 = static_cast<u8>(v0);
        if (v1 != v2 && Unk_16a5480(Unk_27fb2d8, static_cast<u8>(v0))) {
            self->field_90 = v0;
            break;
        }
        v0 = v0 + 1;
    } while (v0 < 0x20);
    u32 r0 = Unk_16b5ca0(self);
    if (r0 == 1) {
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_166eee0)), "LanProcessHostMigrationJob::LanPrepareForBecomingHost");
    } else if (r0 == 2) {
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b6870)), "LanProcessHostMigrationJob::WaitNewHostGreeting");
    } else {
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0)), "LanProcessHostMigrationJob::HostMigrationFailure");
    }
    return 0;
}
