// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1653890_arg0;
struct Unk_1655190;
struct Unk_165c600;
struct Unk_16a7ea0;
struct Unk_16a8370;
struct Unk_16a8390;
struct Unk_16a9e40_message;
struct Unk_16bfb90_Self;
struct Unk_1749d80;
struct Unk_174de50;
struct Unk_174de60;
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace mesh { struct LeaveWithHostMigrationJob; } } }
namespace nn { namespace pia { namespace transport { struct PacketWriter; } } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
struct Unk_16956c0_Self {
    u64 _0[0x15];
    u8 field_a8[0x8];
    u8 field_b0[0x38];
    u8 field_e8[0x8];
    u8 field_f0[0x38];
    u8 field_128[0x8];
    u8 field_130[0x38];
    u8 field_168[0x8];
    u8 field_170[0x38];
    u8 field_1a8[0x8];
    u8 field_1b0[0x38];
    u8 field_1e8[0x8];
    u8 field_1f0[0x38];
    u8 field_228[0x8];
    u8 field_230[0x38];
    u8 field_268[0x8];
    u8 field_270[0x30];
    u8 field_2a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16956c0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16956c0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_16956c0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_16956c0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_16956c0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_16956c0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_16956c0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_16956c0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_16956c0_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_16956c0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_16956c0_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_16956c0_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_16956c0_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_16956c0_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_16956c0_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_16956c0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_16956c0_Self, field_2a0, 0x2a0);
struct Unk_16a1f90_Arg1;
struct Unk_16a1f90_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u64 field_58;
    s32 field_60;
    u8 _64[0x4];
    Unk_16a1f90_Arg1* field_68;
    u8 _70[0xc];
    bool field_7c;
};
PKMN_OFFSET_ASSERT(Unk_16a1f90_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16a1f90_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16a1f90_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16a1f90_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16a1f90_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16a1f90_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16a1f90_Self, field_7c, 0x7c);
struct Unk_16a1f90_Arg1 {
    u64 _0[0x7];
    u8 field_38;
    u8 _39[0xf];
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_16a1f90_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16a1f90_Arg1, field_48, 0x48);
struct Unk_174de50_Result_98;
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u64 vf9(u32);
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19(void*);
    u8 _8[0x90];
    Unk_174de50_Result_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
struct Unk_174de50_Result_98 {
    u64 _0[0x7];
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_98, field_38, 0x38);
struct Unk_16a6a80_Self {
    u64 _0[0x8];
    nn::pia::mesh::LeaveWithHostMigrationJob* field_40;
    u8 _48[0x62];
    bool field_aa;
    u8 field_ab;
    u8 field_ac;
    u8 _ad[0x7];
    u32 field_b4;
    u8 _b8[0x6];
    u8 field_be;
};
PKMN_OFFSET_ASSERT(Unk_16a6a80_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16a6a80_Self, field_aa, 0xaa);
PKMN_OFFSET_ASSERT(Unk_16a6a80_Self, field_ab, 0xab);
PKMN_OFFSET_ASSERT(Unk_16a6a80_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_16a6a80_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_16a6a80_Self, field_be, 0xbe);
struct Unk_1655080 {
    void Unk_16551b0(nn::pia::Unk_165e060);
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_0, 0x0);
struct nn::pia::mesh::LeaveWithHostMigrationJob {
    bool Unk_16a3bf0(Unk_1655080*);
};
struct nn::pia::common::Unk_1655760 {
    void Unk_1655850(bool);
};
struct Unk_16ae780_Local50 {
    Unk_16ae780_Local50() {}
    Unk_16ae780_Local50(const Unk_16ae780_Local50&);
    u32 field_0;
    u8 _4[0x4];
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16ae780_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ae780_Local50, field_8, 0x8);
struct Unk_16ae780_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();
    nn::pia::transport::PacketWriter* field_8;
};
PKMN_OFFSET_ASSERT(Unk_16ae780_Self, field_8, 0x8);
struct nn::pia::transport::PacketWriter {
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
    virtual void* vf17(void*, u32, u32, u32, u32, u32, u32);
    Unk_16ae780_Local50 Unk_173caa0();
};
struct Unk_16ae780_Local34 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
};
PKMN_OFFSET_ASSERT(Unk_16ae780_Local34, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ae780_Local34, field_1, 0x1);
struct nn::pia::transport::StationLocation {
    StationLocation();
    ~StationLocation();
    u64 _0[0x10];
};
struct Unk_174de60_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual nn::pia::Unk_165e060 vf5(void*, void*);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(void*);
};
struct Unk_16b00e0_Locald8 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16b00e0_Locald8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16b00e0_Locald8, field_8, 0x8);
struct Unk_16b00e0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
};
bool Unk_1687250(void*);
bool Unk_1653b50(const Unk_1653890_arg0*, const Unk_1653890_arg0*);
void Unk_165c600_call(Unk_165c600*);
u64* Unk_165c6b0();
void Unk_16a2120(void*);
void* Unk_16a8370_get(const Unk_16a8370*);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
nn::pia::Unk_165e060 Unk_16bfb90(const Unk_16bfb90_Self*, u8, u8, u8*);
void Unk_16a21e0(void*);
extern void* Unk_27fb2d8;
extern void* Unk_27fc2d8;
u16 Unk_16a65e0(Unk_16a8390*);
void Unk_16a7d00(void*, u32, u8);
void Unk_16a4cc0(Unk_16a8390*);
void Unk_1655190_update(Unk_1655190*);
u8 Unk_16a7ea0_get(const Unk_16a7ea0*);
void Unk_173ef10(Unk_16a9e40_message*, const u8*);
Unk_174de60_Result* Unk_174de60_get(const Unk_174de60*);
u64 Unk_1749d80_get(const Unk_1749d80*);

// 0x71016956c0
u32 Unk_16956c0(void* a0) {
    Unk_16956c0_Self* self = static_cast<Unk_16956c0_Self*>(a0);
    void* p0 = self->field_2a0;
    bool v0;
    if (Unk_1687250(self->field_a8)) {
        v0 = !Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(self->field_b0), static_cast<const Unk_1653890_arg0*>(p0));
    } else {
        v0 = false;
    }
    u32 v1;
    if (Unk_1687250(self->field_e8)) {
        v1 = Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(self->field_f0), static_cast<const Unk_1653890_arg0*>(p0)) ? v0 : v0 | 2;
    } else {
        v1 = v0;
    }
    u32 v2;
    if (!Unk_1687250(self->field_128)) {
        v2 = v1;
    } else {
        v2 = Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(self->field_130), static_cast<const Unk_1653890_arg0*>(p0)) ? v1 : v1 | 4;
    }
    u32 v3;
    if (!Unk_1687250(self->field_168)) {
        v3 = v2;
    } else {
        v3 = Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(self->field_170), static_cast<const Unk_1653890_arg0*>(p0)) ? v2 : v2 | 8;
    }
    u32 v4;
    if (!Unk_1687250(self->field_1a8)) {
        v4 = v3;
    } else {
        u32 v5 = Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(self->field_1b0), static_cast<const Unk_1653890_arg0*>(p0));
        v4 = v5 != 0 ? v3 : v3 | 0x10;
    }
    u32 v6;
    if (!Unk_1687250(self->field_1e8)) {
        v6 = v4;
    } else {
        v6 = Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(self->field_1f0), static_cast<const Unk_1653890_arg0*>(p0)) ? v4 : v4 | 0x20;
    }
    u32 v7;
    if (!Unk_1687250(self->field_228)) {
        v7 = v6;
    } else {
        v7 = Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(self->field_230), static_cast<const Unk_1653890_arg0*>(p0)) ? v6 : v6 | 0x40;
    }
    if (Unk_1687250(self->field_268)) {
        if (Unk_1653b50(reinterpret_cast<const Unk_1653890_arg0*>(self->field_270), static_cast<const Unk_1653890_arg0*>(p0))) {
            return v7;
        }
        return v7 | 0x80;
    }
    return v7;
}

// 0x71016a1f90
nn::pia::Unk_165e060 Unk_16a1f90(void* a0, void* a1) {
    Unk_16a1f90_Self* self = static_cast<Unk_16a1f90_Self*>(a0);
    Unk_16a1f90_Arg1* p1_ = static_cast<Unk_16a1f90_Arg1*>(a1);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u32 v0 = p1_->field_48;
    if (v0 != 5) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    self->field_68 = p1_;
    self->field_7c = false;
    s32 v1;
    u64 v2;
    u64 v3;
    {
        u64 l0;
        l0 = 0;
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
        v1 = self->field_60;
        v2 = *Unk_165c6b0();
        v3 = l0;
    }
    self->field_58 = v3 + v2 * v1;
    self->vf2(1);
    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a2120)), "DisconnectStationJob::SendDisconnectionRequest");
    void* p0 = Unk_27fb2d8;
    void* r0 = Unk_16a8370_get(static_cast<const Unk_16a8370*>(p0));
    if (r0 != nullptr && Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->field_98 != nullptr) {
        void* p1 = Unk_27fb2d8;
        void* r1 = Unk_16a8370_get(static_cast<const Unk_16a8370*>(p1));
        void* p2 = Unk_27fc2d8;
        Unk_174de50_Result_98* p3 = Unk_174de50_get(static_cast<const Unk_174de50*>(p2))->field_98;
        Unk_16a1f90_Arg1* p4 = self->field_68;
        u8 v4 = p3->field_38;
        u8 v5 = p4->field_38;
        u8 l2;
        u32 v6;
        {
            nn::pia::Unk_165e060 l1 = Unk_16bfb90(static_cast<const Unk_16bfb90_Self*>(r1), v4, v5, &l2);
            v6 = l1.m_Value;
        }
        if (v6 == 0 && l2 != self->field_68->field_38) {
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a21e0)), "DisconnectStationJob::CutRouteOfRelayConnection");
        }
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016a6a80
nn::pia::Unk_165e060 Unk_16a6a80(Unk_16a8390* a0, Unk_1655080* a1) {
    Unk_16a6a80_Self* self = reinterpret_cast<Unk_16a6a80_Self*>(a0);
    if (self->field_be != 0) {
        u8 v0 = self->field_ac;
        if (v0 != 0xfd && v0 == self->field_ab && (a1 == nullptr || a1->field_0 != 1)) {
            self->field_aa = false;
            if (Unk_16a65e0(reinterpret_cast<Unk_16a8390*>(self)) >= 2) {
                if (self->field_40->Unk_16a3bf0(a1)) {
                    reinterpret_cast<nn::pia::common::Unk_1655760*>(self->field_40)->Unk_1655850(false);
                }
                return nn::pia::Unk_165e060Value<0>();
            }
            self->field_b4 = 2;
            Unk_16a7d00(self, 2, 1);
            Unk_16a4cc0(reinterpret_cast<Unk_16a8390*>(self));
            if (a1 != nullptr) {
                Unk_1655190_update(reinterpret_cast<Unk_1655190*>(a1));
                a1->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
            }
            return nn::pia::Unk_165e060Value<0>();
        }
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x71016ae780
bool Unk_16ae780(void* a0, u32 a1) {
    Unk_16ae780_Self* self = static_cast<Unk_16ae780_Self*>(a0);
    Unk_174de50_Result_98* p0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->field_98;
    if (p0 != nullptr) {
        u8 r0 = Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8));
        u32 v0 = r0;
        if (v0 <= 0x1f && v0 == p0->field_38) {
            Unk_174de50_Result* r1 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
            u8 l1[0x4];
            Unk_16ae780_Local50 l0;
            if (r1->vf9(a1) != 0) {
                nn::pia::transport::PacketWriter* p1 = self->field_8;
                l0.field_0 = self->vf3();
                void* r2 = p1->vf17(&l0, a1, 2, 0, 0, 0, 1);
                if (r2 == nullptr) {
                    return false;
                }
                l1[0] = 0x40;
                l1[1] = r0;
                Unk_173ef10(static_cast<Unk_16a9e40_message*>(r2), reinterpret_cast<const u8*>(l1));
                new (&l0) Unk_16ae780_Local50(p1->Unk_173caa0());
                u32 v1 = l0.field_0 == 0;
                return v1 != 0;
            }
            Unk_174de50_Result* r3 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
            *reinterpret_cast<u64*>(&l0) = 0x80000000000;
            l0.field_8 = 0;
            r3->vf19(&l0);
        }
    }
    return false;
}

// 0x71016b00e0
nn::pia::Unk_165e060 Unk_16b00e0(void* a0, void* a1) {
    Unk_16b00e0_Self* self = static_cast<Unk_16b00e0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    if (Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8)) == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    nn::pia::transport::StationLocation l0;
    Unk_174de60_Result* r0 = Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8));
    nn::pia::Unk_165e060 l1 = r0->vf5(self, &l0);
    if (l1.m_Value != 0) {
        Unk_174de60_Result* r1 = Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8));
        Unk_16b00e0_Locald8 l2;
        {
            l2.field_0 = 0x80000000000;
            l2.field_8 = 0;
            r1->vf13(&l2);
            l2.field_0 = 0x80000000000;
            l2.field_8 = 0;
            self->vf3(&l2);
        }
        return l1;
    }
    *p1_ = Unk_1749d80_get(reinterpret_cast<const Unk_1749d80*>(&l0));
    return nn::pia::Unk_165e060Value<0>();
}
