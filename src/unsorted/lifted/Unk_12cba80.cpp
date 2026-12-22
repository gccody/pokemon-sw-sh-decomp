// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_11061e0;
struct Unk_11061e0_arg1;
struct Unk_1106200;
struct Unk_1106200_arg1;
struct Unk_12e9850;
struct Unk_14aaec0_Parts;
struct Unk_5cfaf0_Name;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_12cba80_Local60_0;
struct Unk_12cba80_Local60_18;
struct Unk_12cba80_Local60 {
    Unk_12cba80_Local60_0* field_0;
    u64 field_8;
    u64 field_10;
    Unk_12cba80_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_12cba80_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12cba80_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12cba80_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12cba80_Local60, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_b0, 0xb0);
struct Unk_242d2f8 {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x208];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_242d2f8, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_242d2f8, field_4c0, 0x4c0);
struct Unk_12cba80_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_242e268 {
    u64 _0[0xf3];
    u8 field_798[0x8];
};
PKMN_OFFSET_ASSERT(Unk_242e268, field_798, 0x798);
struct Unk_12cba80_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_12cba80_Local60 vf2();
};
struct Unk_12cba80_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5cfad0_Literal {
    Unk_12cba80_Local60 Unk_5cfad0() const;
};
struct Unk_23f6118 {
    u64 _0[0x98];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_4c0, 0x4c0);
struct Unk_242e438;
struct Unk_12cba80_Local88_0 {
    virtual void* vf0();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x18];
    void* field_68;
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_12cba80_Local88_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12cba80_Local88_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12cba80_Local88_0, field_70, 0x70);
struct Unk_12cba80_Local88_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_242d4f8;
struct Unk_12cba80_Self_758;
struct Unk_12cba80_Self {
    u64 _0[0x59];
    Unk_12cba80_Self_2c8* field_2c8;
    u8 _2d0[0x278];
    Unk_a7bb80_Views* field_548;
    u8 _550[0x208];
    Unk_12cba80_Self_758* field_758;
};
PKMN_OFFSET_ASSERT(Unk_12cba80_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_12cba80_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_12cba80_Self, field_758, 0x758);
struct Unk_12cba80_Self_758 {
    u64 _0[0x30];
    u64 field_180;
    u8 _188[0x8];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_12cba80_Self_758, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_12cba80_Self_758, field_190, 0x190);
struct Unk_12cba80_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_12cba80_Local88_0* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12cba80_Local60_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12cba80_Local60_0, field_60, 0x60);
struct Unk_12cba80_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12cba80_Local60_18, field_48, 0x48);
struct Unk_12cba80_S0 {
    Unk_12cba80_S0() {}
    Unk_12cba80_S0(const Unk_12cba80_S0&);
    u64 _0[0x2];
};
struct Unk_12cba80_S1 {
    u64 _0[0x2];
};
struct Unk_242ea28 {
    static void* Unk_GetType();
};
struct Unk_12cdc20_S1 {
    virtual void vf0();
};
struct Unk_12cdc20_S2;
struct Unk_12cdc20_S0 {
    u64 _0[0x1];
    Unk_12cdc20_S1* field_8;
    Unk_12cdc20_S2* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_12cdc20_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12cdc20_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12cdc20_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12cdc20_S0, field_20, 0x20);
struct Unk_12cdc20_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_12cdc20_Self {
    u64 _0[0x12];
    u32 field_90;
    u8 _94[0x4];
    u64 field_98;
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12cdc20_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12cdc20_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12cdc20_Self, field_a0, 0xa0);
Unk_12cba80_S0 Unk_1106f30(const void*, u64);
void Unk_1500ea0(void*, void*);
void Unk_12d3990(void*);
void Unk_12e9850_call(const Unk_12e9850*);
void Unk_11061e0_set(Unk_11061e0*, const Unk_11061e0_arg1*);
void Unk_1106200_set(Unk_1106200*, const Unk_1106200_arg1*);
void Unk_12d2030(void*, u32);
void Unk_12ef560(void*);
void* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_1503210(void*, void*);
Unk_12cba80_Local60 Unk_e7eb10(u64, u32);
void Unk_12ef4a0(void*, void*);
void Unk_12d6600(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern Unk_5cfad0_Literal Unk_23f6100;
bool Unk_7c2db0(void*, u32);
extern u64 Unk_27eeb00;

// 0x71012cba80
void Unk_12cba80(void* a0) {
    Unk_12cba80_Self* self = static_cast<Unk_12cba80_Self*>(a0);
    Unk_a7bb80_Views* p0 = self->field_548;
    Unk_12cba80_Local60 l0;
    l0.field_0 = reinterpret_cast<Unk_12cba80_Local60_0*>(0x13c804d4923f90cc);
    l0.field_8 = reinterpret_cast<u64>("PokeStatusBgView");
    l0.field_10 = 0x10;
    l0.field_18 = nullptr;
    Unk_242d2f8* r0 = p0->Unk_a7bb80<Unk_242d2f8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_12cba80_Local60_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12cba80_Local60_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_a7bb80_Views* p2 = self->field_548;
    l0.field_0 = reinterpret_cast<Unk_12cba80_Local60_0*>(0xffe98b6498dce123);
    l0.field_8 = reinterpret_cast<u64>("PokeStatusRibbonView");
    l0.field_10 = 0x14;
    l0.field_18 = nullptr;
    Unk_242e268* r1 = p2->Unk_a7bb80<Unk_242e268>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_12cba80_Local60_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_12cba80_Local60_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_12cba80_Self_758* p4 = self->field_758;
    void* p5 = p4->field_190;
    u64 v0 = p4->field_180;
    Unk_12cba80_S0 l1;
    new (&l1) Unk_12cba80_S0(Unk_1106f30(static_cast<const void*>(p5), v0));
    Unk_12cba80_Self_2c8* p6 = self->field_2c8;
    new (&l0) Unk_12cba80_Local60(p6->vf2());
    Unk_12cba80_Local60_0* p7 = l0.field_0;
    if (p7 != nullptr) {
        Unk_12cba80_Local88_0* p8 = p7->field_60;
        Unk_12cba80_Local88_0* p9;
        if (p8 != nullptr) {
            void* r2 = p8->vf0();
            void* r3 = Unk_242ea28::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2),
                            static_cast<Unk_239a418_Type*>(r3))) {
                p9 = nullptr;
            } else {
                p9 = reinterpret_cast<Unk_12cba80_Local88_0*>(reinterpret_cast<u8*>(p8) - 0x50);
            }
        } else {
            p9 = p8;
        }
        reinterpret_cast<Unk_12cba80_Local60_0_48*>(&p7->field_48)->vf3();
        if (p9 != nullptr) {
            Unk_a7bb80_Views* p10 = self->field_548;
            new (&l0) Unk_12cba80_Local60((&Unk_23f6100)->Unk_5cfad0());
            Unk_23f6118* r4 =
                p10->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
            Unk_12cba80_Local60_18* p11 = l0.field_18;
            if (p11 != nullptr) {
                reinterpret_cast<Unk_12cba80_Local60_18_48*>(&p11->field_48)->vf3();
                l0.field_18 = nullptr;
            }
            void* p12 = r0->field_4c0;
            if (p12 != nullptr) {
                void* p13 = r4->field_4c0;
                if (p13 != nullptr) {
                    Unk_1500ea0(p12, p13);
                }
            }
            Unk_12d3990(r0);
            Unk_a7bb80_Views* p14 = self->field_548;
            l0.field_0 = reinterpret_cast<Unk_12cba80_Local60_0*>(0xf160091b81d3e8aa);
            l0.field_8 = reinterpret_cast<u64>("PokeStatusSkillView");
            l0.field_10 = 0x13;
            l0.field_18 = nullptr;
            Unk_242e438* r5 =
                p14->Unk_a7bb80<Unk_242e438>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
            Unk_12cba80_Local60_18* p15 = l0.field_18;
            if (p15 != nullptr) {
                reinterpret_cast<Unk_12cba80_Local60_18_48*>(&p15->field_48)->vf3();
                l0.field_18 = nullptr;
            }
            Unk_12e9850_call(reinterpret_cast<const Unk_12e9850*>(r5));
            Unk_12cba80_S1 l2;
            Unk_11061e0_set(reinterpret_cast<Unk_11061e0*>(&l2),
                            reinterpret_cast<const Unk_11061e0_arg1*>(&l1));
            Unk_1106200_set(reinterpret_cast<Unk_1106200*>(r1->field_798),
                            reinterpret_cast<const Unk_1106200_arg1*>(&l2));
            Unk_12d2030(r0, 5);
            Unk_12ef560(p9);
            p9->field_70 = 0;
            l0.field_0 = reinterpret_cast<Unk_12cba80_Local60_0*>(0xe57c3363fff1b087);
            void* p16 = r0->field_2b0;
            void* r6 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p16),
                                   *reinterpret_cast<u64*>(&l0));
            void* p17 = p9->field_68;
            Unk_1503210(p17, r6);
            Unk_a7bb80_Views* p18 = self->field_548;
            u64 v1 = p18->field_b0;
            new (&l0) Unk_12cba80_Local60(Unk_e7eb10(v1, 0));
            Unk_12cba80_Local60_0* p19 = l0.field_0;
            Unk_12cba80_Local88_0* p20 = p19->field_60;
            Unk_12cba80_Local88_0* l3;
            l3 = p20;
            if (p20 != nullptr) {
                reinterpret_cast<Unk_12cba80_Local88_0_48*>(&p20->field_48)->vf2();
            }
            Unk_12ef4a0(p9, &l3);
            Unk_12cba80_Local88_0* p21 = l3;
            if (p21 != nullptr) {
                reinterpret_cast<Unk_12cba80_Local88_0_48*>(&p21->field_48)->vf3();
                l3 = nullptr;
            }
            Unk_12cba80_Local60_0* p22 = l0.field_0;
            if (p22 != nullptr) {
                reinterpret_cast<Unk_12cba80_Local60_0_48*>(&p22->field_48)->vf3();
                l0.field_0 = nullptr;
            }
            Unk_a7bb80_Views* p23 = self->field_548;
            l0.field_0 = reinterpret_cast<Unk_12cba80_Local60_0*>(0xb484dfa823709f1d);
            l0.field_8 = reinterpret_cast<u64>("PokeStatusAbilityView");
            l0.field_10 = 0x15;
            l0.field_18 = nullptr;
            Unk_242d4f8* r7 =
                p23->Unk_a7bb80<Unk_242d4f8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
            Unk_12cba80_Local60_18* p24 = l0.field_18;
            if (p24 != nullptr) {
                reinterpret_cast<Unk_12cba80_Local60_18_48*>(&p24->field_48)->vf3();
                l0.field_18 = nullptr;
            }
            Unk_12d6600(r7);
            return;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x71012cdc20
bool Unk_12cdc20(void* a0) {
    Unk_12cdc20_Self* self = static_cast<Unk_12cdc20_Self*>(a0);
    if (self->field_98 == 0) {
        return true;
    }
    if (!Unk_7c2db0(self->field_a0, 0)) {
        return false;
    }
    u32 v0 = self->field_90;
    if (v0 >= 3) {
        abort();
    }
    Unk_12cdc20_S0* p0 = reinterpret_cast<Unk_12cdc20_S0*>(
        static_cast<u8*>(reinterpret_cast<void*>(Unk_27eeb00)) + (static_cast<u64>(v0) << 5));
    p0->field_8->vf0();
    p0->field_8 = nullptr;
    p0->field_10->vf3(p0->field_18, p0->field_20, 8);
    p0->field_18 = 0;
    p0->field_20 = 0;
    p0->field_10 = nullptr;
    self->field_98 = 0;
    return true;
}
