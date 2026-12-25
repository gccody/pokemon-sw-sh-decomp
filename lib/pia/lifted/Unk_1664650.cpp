// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1655190;
struct Unk_16621d0;
struct Unk_16735f0;
struct Unk_16782e0;
struct Unk_1678560;
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
template <typename T>
inline bool Unk_IsPast(const T* clock, const u64& time) {
    return time < clock->field_30;
}
template <typename T, typename F> using Unk_Member = F T::*;
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
template <typename T, typename F>
inline void Unk_SetStep(T* job, F function, const char* name) {
    *reinterpret_cast<F*>(reinterpret_cast<u8*>(job) + 0x30) = function;
    job->field_40 = name;
}
struct Unk_1664650_Self_16c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
struct Unk_1664650_Self {
    u64 _0[0x1];
    u64 field_8;
    bool field_10;
    u8 _11[0x7];
    u8 field_18[0x16a0];
    u8 field_16b8;
    u8 _16b9[0x7];
    Unk_1664650_Self_16c0* field_16c0;
    u32 field_16c8;
    u8 _16cc[0xc];
    u32* field_16d8;
    u8 _16e0[0x920];
    bool field_2000;
};
PKMN_OFFSET_ASSERT(Unk_1664650_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1664650_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1664650_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1664650_Self, field_16b8, 0x16b8);
PKMN_OFFSET_ASSERT(Unk_1664650_Self, field_16c0, 0x16c0);
PKMN_OFFSET_ASSERT(Unk_1664650_Self, field_16c8, 0x16c8);
PKMN_OFFSET_ASSERT(Unk_1664650_Self, field_16d8, 0x16d8);
PKMN_OFFSET_ASSERT(Unk_1664650_Self, field_2000, 0x2000);
struct nn::pia::transport::StationLocation {
    StationLocation();
    ~StationLocation();
    bool Unk_1749b10(const nn::pia::transport::StationLocation&) const;
    void operator=(const nn::pia::transport::StationLocation&);
    void Unk_1749960(const nn::pia::transport::StationLocation&);
    u64 _0[0x10];
};
struct Unk_1665240_Self_16c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
struct Unk_1665240_Self {
    u64 _0[0x1];
    u64 field_8;
    bool field_10;
    u8 _11[0x7];
    u8 field_18[0x16a8];
    Unk_1665240_Self_16c0* field_16c0;
    u32 field_16c8;
    u8 _16cc[0xc];
    u32* field_16d8;
    u8 _16e0[0x920];
    bool field_2000;
};
PKMN_OFFSET_ASSERT(Unk_1665240_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1665240_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1665240_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1665240_Self, field_16c0, 0x16c0);
PKMN_OFFSET_ASSERT(Unk_1665240_Self, field_16c8, 0x16c8);
PKMN_OFFSET_ASSERT(Unk_1665240_Self, field_16d8, 0x16d8);
PKMN_OFFSET_ASSERT(Unk_1665240_Self, field_2000, 0x2000);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_16551b0(nn::pia::Unk_165e060);
};
struct Unk_1665b20_Self {
    u64 _0[0x3];
    u8 field_18[0x16c0];
    Unk_1655080* field_16d8;
};
PKMN_OFFSET_ASSERT(Unk_1665b20_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1665b20_Self, field_16d8, 0x16d8);
struct Unk_16689d0_Self_58;
struct Unk_16689d0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_16689d0_Self_58* field_58;
    u8 _60[0x30];
    u8 field_90[0x80];
    u32 field_110;
    u8 _114[0xc];
    u8 field_120[0x20];
    u64 field_140;
};
PKMN_OFFSET_ASSERT(Unk_16689d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16689d0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16689d0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16689d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16689d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16689d0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_16689d0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_16689d0_Self, field_140, 0x140);
struct Unk_16689d0_Self_58 {
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_16689d0_Self_58, field_28, 0x28);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_245f3e8 {
    void MeshCleanup();
    void CompleteFailure();
};
bool Unk_1662330(void*, u32);
void* Unk_16620c0_get();
void Unk_16786f0(void*, void*);
void Unk_16782e0_set(Unk_16782e0*, u16);
void Unk_1655190_update(Unk_1655190*);
bool Unk_16735f0_check(const Unk_16735f0*);
void* Unk_16621d0_get(const Unk_16621d0*);
u32 Unk_172be20(void*);
nn::pia::transport::StationLocation* Unk_1678560_get(const Unk_1678560*);
extern void* Unk_27fc0a8;
void Unk_1667eb0(void*);
extern Unk_27fa890_Data_0* Unk_27fa890;

// 0x7101664650
nn::pia::Unk_165e060 Unk_1664650(void* a0, void* a1) {
    Unk_1664650_Self* self = static_cast<Unk_1664650_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (*p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_16d8 != nullptr || !Unk_1662330(Unk_16620c0_get(), self->field_16b8)) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    self->field_16c0->vf8();
    self->field_10 = false;
    self->field_16c8 = 0;
    self->field_8 = 0;
    self->field_2000 = false;
    nn::pia::transport::StationLocation l0;
    Unk_16786f0(self->field_18, &l0);
    Unk_16782e0_set(reinterpret_cast<Unk_16782e0*>(self->field_18), 0);
    self->field_16d8 = p1_;
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(p1_));
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101665240
nn::pia::Unk_165e060 Unk_1665240(void* a0, void* a1) {
    Unk_1665240_Self* self = static_cast<Unk_1665240_Self*>(a0);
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
    self->field_16c0->vf8();
    self->field_10 = false;
    self->field_16c8 = 0;
    self->field_8 = 0;
    self->field_2000 = false;
    nn::pia::transport::StationLocation l0;
    Unk_16786f0(self->field_18, &l0);
    Unk_16782e0_set(reinterpret_cast<Unk_16782e0*>(self->field_18), 0);
    self->field_16d8 = p1_;
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(p1_));
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101665b20
bool Unk_1665b20(void* a0, void* a1) {
    Unk_1665b20_Self* self = static_cast<Unk_1665b20_Self*>(a0);
    if (!Unk_16735f0_check(static_cast<const Unk_16735f0*>(Unk_16621d0_get(static_cast<const Unk_16621d0*>(Unk_16620c0_get()))))) {
        return false;
    }
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        self->field_16d8->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
        self->field_16d8 = nullptr;
    } else {
        nn::pia::transport::StationLocation l0;
        nn::pia::Unk_165e060 l1((nn::pia::Unk_165e060Value<0>()));
        if (Unk_1678560_get(reinterpret_cast<const Unk_1678560*>(self->field_18))->Unk_1749b10(l0)) {
            *(&l1) = nn::pia::Unk_165e060Value<0x6c4b>();
        } else {
            *static_cast<nn::pia::transport::StationLocation*>(a1) = *Unk_1678560_get(reinterpret_cast<const Unk_1678560*>(self->field_18));
        }
        u32 v0 = l1.m_Value;
        Unk_1655080* p0 = self->field_16d8;
        if (v0 == 0) {
            p0->Unk_16551b0(l1);
        } else {
            p0->Unk_1655220(l1);
        }
        self->field_16d8 = nullptr;
    }
    return true;
}

// 0x71016689d0
u64 Unk_16689d0(void* a0) {
    Unk_16689d0_Self* self = static_cast<Unk_16689d0_Self*>(a0);
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0xc406>();
        Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nn::pia::lan::LanMatchJoinSessionJob::CompleteFailure");
        return 0;
    }
    self->field_110 = 8;
    Unk_16689d0_Self_58* p0 = self->field_58;
    if (p0 != nullptr && p0->field_28 != 0) {
        *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0x6c05>();
        Unk_SetStep(self, &Unk_245f3e8::MeshCleanup, "LanMatchJoinSessionJob::MeshCleanup");
        return 0;
    }
    if (!Unk_IsPast(Unk_27fa890, self->field_140)) {
        return 5;
    }
    nn::pia::transport::StationLocation l0;
    reinterpret_cast<nn::pia::transport::StationLocation*>(self->field_90)->Unk_1749960(l0);
    *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_120) = nn::pia::Unk_165e060Value<0>();
    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1667eb0)), "LanMatchJoinSessionJob::JoinMatchmakeSession");
    return 0;
}
