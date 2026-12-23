// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_16a7ea0;
struct Unk_16a7ec0;
struct Unk_16a8340;
struct Unk_16a8370;
struct Unk_174de50;
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
struct Unk_174de50_Result_20_Links {
    Unk_174de50_Result_20_Links* field_0;
    Unk_174de50_Result_20_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_174de50_Result_20_Links, 0x10);
template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_16a1210_Local60_ {
    Unk_16a1210_Local60_() {}
    Unk_16a1210_Local60_(const Unk_16a1210_Local60_&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_16a1210_Local60_, field_0, 0x0);
struct nn::pia::common::Unk_1655760 {
    void Unk_1655850(bool);
};
struct Unk_16a1210_Local60 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16a1210_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16a1210_Local60, field_8, 0x8);
struct Unk_16a1210_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x70];
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_16a1210_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16a1210_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16a1210_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16a1210_Self, field_b8, 0xb8);
struct Unk_174de50_Result_98;
struct Unk_174de50_Result {
    u64 _0[0x3];
    Unk_174de50_Result_20_Links field_18;
    u8 _28[0x70];
    Unk_174de50_Result_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
struct Unk_174de50_Result_20 {
    Unk_174de50_Result_20_Links field_0;
    Unk_174de50_Result_98* field_10;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_10, 0x10);
struct Unk_174de50_Result_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
    u8 _8[0x30];
    u8 field_38;
    u8 _39[0x67];
    void* field_a0;
    nn::pia::common::Unk_1655760* field_a8;
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_98, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_174de50_Result_98, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_174de50_Result_98, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_174de50_Result_98, field_b0, 0xb0);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_16b8cb0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x38];
    u8 field_80[0x68];
    u64 field_e8;
    u8 _f0[0x4];
    u8 field_f4;
    bool field_f5;
    u8 _f6[0x2];
    u32 field_f8;
    bool field_fc;
};
PKMN_OFFSET_ASSERT(Unk_16b8cb0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16b8cb0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16b8cb0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16b8cb0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_16b8cb0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_16b8cb0_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_16b8cb0_Self, field_f5, 0xf5);
PKMN_OFFSET_ASSERT(Unk_16b8cb0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_16b8cb0_Self, field_fc, 0xfc);
struct Unk_16bd330_Local50 {
    Unk_16bd330_Local50() {}
    Unk_16bd330_Local50(const Unk_16bd330_Local50&);
    u32 field_0;
    u8 _4[0x4];
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16bd330_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16bd330_Local50, field_8, 0x8);
struct Unk_16bd330_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u16 field_58;
    u8 _5a[0x2];
    u32 field_5c;
    u32 field_60;
    u8 _64[0x4];
    void* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 field_7c[0x4];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_16bd330_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16bd330_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16bd330_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16bd330_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16bd330_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_16bd330_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16bd330_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16bd330_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_16bd330_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_16bd330_Self, field_80, 0x80);
struct Unk_16a8370_Result {
    u32 _0[0xd];
    u32 field_34;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_16a8370_Result, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_16a8370_Result, field_38, 0x38);
struct Unk_16bd330_Local60 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16bd330_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16bd330_Local60, field_8, 0x8);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
bool Unk_16a5480(void*, u32);
void Unk_16a54e0(void*, u32);
void Unk_169bef0(void*);
void Unk_16b5360(void*);
Unk_16a1210_Local60_ Unk_16a1f80(void*, u64);
u64* Unk_165c6b0();
void Unk_16a1b90(void*);
extern void* Unk_27fc2d8;
extern void* Unk_27fb2d8;
extern Unk_27fa890_Data_0* Unk_27fa890;
u32 Unk_16b8dc0(void*, void*);
void Unk_16b9050(void*, bool);
extern "C" void* memset(void*, int, unsigned long);
bool Unk_16b9170(void*);
bool Unk_16a8340_get(const Unk_16a8340*);
void Unk_16b9c90(void*);
void Unk_16ba390(void*);
void Unk_16baaf0(void*);
u32 Unk_16a7ea0_get(const Unk_16a7ea0*);
Unk_16a8370_Result* Unk_16a8370_get(const Unk_16a8370*);
void Unk_16bf6e0_update(u64, void*);
Unk_16bd330_Local50 Unk_16bed80(void*, void*, u32, u32, void*, u32, void*);
bool Unk_16af1c0(void*);
void* Unk_16a7ec0_get(const Unk_16a7ec0*);
void Unk_16bd020(void*);

// 0x71016a1210
u64 Unk_16a1210(void* a0) {
    Unk_16a1210_Self* self = static_cast<Unk_16a1210_Self*>(a0);
    void* p0 = Unk_27fc2d8;
    Unk_174de50_Result_98* p1 = Unk_174de50_get(static_cast<const Unk_174de50*>(p0))->field_98;
    if (p1 == nullptr) {
        return 1;
    }
    void* p2 = Unk_27fc2d8;
    Unk_174de50_Result_20* p3 = reinterpret_cast<Unk_174de50_Result_20*>(Unk_174de50_get(static_cast<const Unk_174de50*>(p2))->field_18.field_8);
    void* p4 = Unk_27fc2d8;
    if (&p3->field_0 != &Unk_174de50_get(static_cast<const Unk_174de50*>(p4))->field_18) {
        Unk_174de50_Result_20* p5 = p3;
        for (;;) {
            Unk_174de50_Result_98* p6 = p5->field_10;
            if (p6 != p1) {
                void* p7 = Unk_27fb2d8;
                u8 v0 = p6->field_38;
                if (Unk_16a5480(p7, v0)) {
                    Unk_174de50_Result_98* p8 = p5->field_10;
                    void* p9 = Unk_27fb2d8;
                    u8 v1 = p8->field_38;
                    Unk_16a54e0(p9, v1);
                }
                Unk_174de50_Result_98* p10 = p5->field_10;
                void* p11 = p10->field_a0;
                Unk_169bef0(p11);
                void* p12 = p10->field_b0;
                Unk_16b5360(p12);
                nn::pia::common::Unk_1655760* p13 = p10->field_a8;
                if (p13 != nullptr) {
                    u32 v2;
                    {
                        Unk_16a1210_Local60_ l0 = Unk_16a1f80(p13, reinterpret_cast<u64>(p10));
                        v2 = l0.field_0;
                    }
                    if (v2 == 0) {
                        p13->Unk_1655850(false);
                        void* p14 = Unk_27fc2d8;
                        Unk_174de50_Result_20* p15 = reinterpret_cast<Unk_174de50_Result_20*>(p5->field_0.field_8);
                        if (&p15->field_0 == &Unk_174de50_get(static_cast<const Unk_174de50*>(p14))->field_18) {
                            break;
                        }
                        p5 = p15;
                        continue;
                    }
                }
                Unk_174de50_Result_98* p16 = p5->field_10;
                Unk_16a1210_Local60 l1;
                l1.field_0 = 0x80000000000;
                l1.field_8 = 0;
                p16->vf3(&l1);
            }
            void* p17 = Unk_27fc2d8;
            Unk_174de50_Result_20* p18 = reinterpret_cast<Unk_174de50_Result_20*>(p5->field_0.field_8);
            if (&p18->field_0 == &Unk_174de50_get(static_cast<const Unk_174de50*>(p17))->field_18) {
                break;
            }
            p5 = p18;
        }
    }
    Unk_27fa890_Data_0* p19 = Unk_27fa890;
    u64* r0 = Unk_165c6b0();
    void* p20 = p19->field_30;
    u64 v3 = *r0;
    self->field_b8 = static_cast<Unk_Stride<0x1388>*>(p20) + v3;
    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a1b90)), "JoinMeshJob::WaitDisconnectStations");
    return 0;
}

// 0x71016b8cb0
u32 Unk_16b8cb0(void* a0, void* a1, u32, bool a3) {
    Unk_16b8cb0_Self* self = static_cast<Unk_16b8cb0_Self*>(a0);
    u32 r0 = Unk_16b8dc0(self, a1);
    if (r0 == 4) {
        u32 v0 = a3;
        Unk_16b9050(self, v0 != 0);
        if (a3) {
            ++self->field_f8;
        } else {
            self->field_e8 = 0;
        }
        void* p0 = self->field_80;
        self->field_f5 = v0 != 0;
        memset(p0, 0xff, 0x20);
        self->field_f4 = 1;
        self->vf2(1);
        bool r1 = Unk_16b9170(self);
        self->field_fc = r1;
        if (r1) {
            if (Unk_16a8340_get(static_cast<const Unk_16a8340*>(Unk_27fb2d8))) {
                Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b9c90)), "ProcessUpdateMeshJob::WaitDirectConnection");
            } else {
                Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16ba390)), "ProcessUpdateMeshJob::CheckConnectionAll");
            }
        } else {
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16baaf0)), "ProcessUpdateMeshJob::UpdateFailed");
        }
        return r0;
    }
    return r0;
}

// 0x71016bd330
u32 Unk_16bd330(void* a0) {
    Unk_16bd330_Self* self = static_cast<Unk_16bd330_Self*>(a0);
    u32 r0 = Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8));
    if (Unk_Flag<0, 0xff>(r0) >= 0x20) {
        return 1;
    }
    Unk_16bd330_Local50 l0;
    *reinterpret_cast<u64*>(&l0) = 0x80000000000;
    l0.field_8 = 0;
    self->vf5(&l0);
    Unk_16a8370_Result* r1 = Unk_16a8370_get(static_cast<const Unk_16a8370*>(Unk_27fb2d8));
    *reinterpret_cast<u64*>(&l0) = 0x80000000000;
    l0.field_8 = 0;
    Unk_16bf6e0_update(reinterpret_cast<u64>(r1), &l0);
    new (&l0) Unk_16bd330_Local50(Unk_16bed80(r1, self->field_68, self->field_58 * self->field_58, self->field_78, self->field_7c, r0, self->field_80));
    if (l0.field_0 != 0) {
        return 1;
    }
    r1->field_38 = self->field_5c;
    r1->field_34 = self->field_60;
    self->field_78 = 0;
    Unk_16bd330_Local60 l1;
    l1.field_0 = 0x80000000000;
    l1.field_8 = 0;
    Unk_16bf6e0_update(reinterpret_cast<u64>(r1), &l1);
    if (!Unk_16af1c0(Unk_16a7ec0_get(static_cast<const Unk_16a7ec0*>(Unk_27fb2d8)))) {
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16bd020)), "RelayRouteManageJob::WaitAllDirectConnectionReport");
        return 5;
    }
    ++self->field_60;
    return 1;
}
