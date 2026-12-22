// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_1458300;
struct Unk_5cfaf0_Name;
struct Unk_ee72b0_Owner;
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
struct Unk_1463310_Local60_0;
struct Unk_1463310_Local60_18;
struct Unk_1463310_Local60 {
    Unk_1463310_Local60_0* field_0;
    const char* field_8;
    u64 field_10;
    Unk_1463310_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1463310_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1463310_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1463310_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1463310_Local60, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_243d958;
struct Unk_1463310_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1463310_Self_768_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_243cff8;
struct Unk_1463310_Self_770_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1463310_Self_778_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f6118;
struct Unk_1463310_Local78_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1463310_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1463310_Local80_0;
struct Unk_1463310_Local80 {
    Unk_1463310_Local80() {}
    Unk_1463310_Local80(const Unk_1463310_Local80&);
    Unk_1463310_Local80_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1463310_Local80, field_0, 0x0);
struct Unk_1463310_Local80_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1463310_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1463310_Local60 vf2();
};
struct Unk_1463310_Local78_0 {
    virtual void* vf0();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1463310_Local78_0, field_48, 0x48);
struct Unk_243d5a8 {
    static Unk_239a418_Type* Unk_GetType();
    void Unk_1463730();
};
struct Unk_1463310_Self_768;
struct Unk_1463310_Self_770;
struct Unk_1463310_Self_778;
struct Unk_1463310_Self {
    u64 _0[0x17];
    u64 field_b8;
    u8 _c0[0x208];
    Unk_1463310_Self_2c8* field_2c8;
    u8 _2d0[0x278];
    Unk_a7bb80_Views* field_548;
    u8 _550[0x218];
    Unk_1463310_Self_768* field_768;
    Unk_1463310_Self_770* field_770;
    Unk_1463310_Self_778* field_778;
    u8 _780[0x8];
    void* field_788;
    void* field_790;
};
PKMN_OFFSET_ASSERT(Unk_1463310_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1463310_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_1463310_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_1463310_Self, field_768, 0x768);
PKMN_OFFSET_ASSERT(Unk_1463310_Self, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_1463310_Self, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_1463310_Self, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_1463310_Self, field_790, 0x790);
struct Unk_24ba5a8_Data_0_60;
struct Unk_24ba5a8_Data_0_88;
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xc];
    Unk_24ba5a8_Data_0_60* field_60;
    u8 _68[0x20];
    Unk_24ba5a8_Data_0_88* field_88;
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_1463310_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_1463310_Local78_0* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1463310_Local60_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1463310_Local60_0, field_60, 0x60);
struct Unk_1463310_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1463310_Local60_18, field_48, 0x48);
struct Unk_1463310_Self_768 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1463310_Self_768, field_48, 0x48);
struct Unk_1463310_Self_770 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1463310_Self_770, field_48, 0x48);
struct Unk_1463310_Self_778 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1463310_Self_778, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba5a8_Data_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_88, field_48, 0x48);
struct Unk_24ba5a8_Data_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60, field_48, 0x48);
struct Unk_1463310_Local80_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1463310_Local80_0, field_48, 0x48);
void Unk_146da60(void*, void*);
void Unk_145f310(void*, void*);
void Unk_14583e0(void*, void*);
void Unk_1458300_set(const Unk_1458300*, u64);
Unk_1463310_Local60 Unk_e7eb10(u64, u32);
void Unk_1458350(void*, void*);
void Unk_ea0fd0(u64, void*);
Unk_1463310_Local80 Unk_ee78c0(const Unk_ee72b0_Owner*);
void Unk_1340e50(void*, void*, void*);
void Unk_13412b0(void*, u32);
u32 Unk_e921d0(u64);
void Unk_1341210(void*, float32x4_t);
void Unk_1341260(void*, float32x4_t);
void Unk_1341250(void*, float32x4_t);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7101463310
void Unk_1463310(void* a0) {
    Unk_1463310_Self* self = static_cast<Unk_1463310_Self*>(a0);
    Unk_1463310_Self_768* l1;
    Unk_1463310_Local60 l0;
    l0.field_18 = nullptr;
    Unk_a7bb80_Views* p0 = self->field_548;
    l0.field_0 = reinterpret_cast<Unk_1463310_Local60_0*>(0x1e5b5b2eb6bc8833);
    l0.field_8 = "ViewTop";
    l0.field_10 = 7;
    Unk_243d958* r0 = p0->Unk_a7bb80<Unk_243d958>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1463310_Local60_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1463310_Local60_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_1463310_Self_768* p2 = self->field_768;
    l1 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1463310_Self_768_48*>(&p2->field_48)->vf2();
    }
    Unk_146da60(r0, &l1);
    Unk_1463310_Self_768* p3 = l1;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1463310_Self_768_48*>(&p3->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_a7bb80_Views* p4 = self->field_548;
    l0.field_0 = reinterpret_cast<Unk_1463310_Local60_0*>(0x6d7507dd695bd196);
    l0.field_8 = "ViewCard";
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    Unk_243cff8* r1 = p4->Unk_a7bb80<Unk_243cff8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1463310_Local60_18* p5 = l0.field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1463310_Local60_18_48*>(&p5->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_1463310_Self_770* p6 = self->field_770;
    Unk_1463310_Self_770* l2;
    l2 = p6;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1463310_Self_770_48*>(&p6->field_48)->vf2();
    }
    Unk_145f310(r1, &l2);
    Unk_1463310_Self_770* p7 = l2;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_1463310_Self_770_48*>(&p7->field_48)->vf3();
        l2 = nullptr;
    }
    void* p8 = self->field_788;
    Unk_1463310_Self_778* p9 = self->field_778;
    Unk_1463310_Self_778* l3;
    l3 = p9;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_1463310_Self_778_48*>(&p9->field_48)->vf2();
    }
    Unk_14583e0(p8, &l3);
    Unk_1463310_Self_778* p10 = l3;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_1463310_Self_778_48*>(&p10->field_48)->vf3();
        l3 = nullptr;
    }
    Unk_a7bb80_Views* p11 = self->field_548;
    void* p12 = self->field_788;
    l0.field_0 = reinterpret_cast<Unk_1463310_Local60_0*>(0xe2c06acab97c29c2);
    l0.field_8 = "CommonOptionBar";
    l0.field_10 = 0xf;
    l0.field_18 = nullptr;
    Unk_23f6118* r2 = p11->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1463310_Local60_18* p13 = l0.field_18;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_1463310_Local60_18_48*>(&p13->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_1458300_set(static_cast<const Unk_1458300*>(p12), reinterpret_cast<u64>(r2));
    u64 v0 = self->field_b8;
    void* p14 = self->field_788;
    new (&l0) Unk_1463310_Local60(Unk_e7eb10(v0, 0));
    Unk_1463310_Local78_0* p15 = l0.field_0->field_60;
    Unk_1463310_Local78_0* l4;
    l4 = p15;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_1463310_Local78_0_48*>(&p15->field_48)->vf2();
    }
    Unk_1458350(p14, &l4);
    Unk_1463310_Local78_0* p16 = l4;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_1463310_Local78_0_48*>(&p16->field_48)->vf3();
        l4 = nullptr;
    }
    Unk_1463310_Local60_0* p17 = l0.field_0;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_1463310_Local60_0_48*>(&p17->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_24ba5a8_Data_0* p18 = Unk_24ba5a8;
    Unk_24ba5a8_Data_0_90* p19 = p18->field_90;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p19->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_88* p20 = p18->field_88;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p20->field_48)->vf2();
    }
    l0.field_0 = nullptr;
    l0.field_8 = nullptr;
    Unk_24ba5a8_Data_0_60* p21 = p18->field_60;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p21->field_48)->vf2();
    }
    Unk_ea0fd0(reinterpret_cast<u64>(p21), &l0);
    if (p21 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p21->field_48)->vf3();
    }
    void* p22 = self->field_790;
    Unk_1463310_Local80 l5 = Unk_ee78c0(reinterpret_cast<const Unk_ee72b0_Owner*>(p20));
    Unk_1340e50(p22, &l0, &l5);
    Unk_1463310_Local80_0* p23 = l5.field_0;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_1463310_Local80_0_48*>(&p23->field_48)->vf3();
        l5.field_0 = nullptr;
    }
    void* p24 = self->field_790;
    Unk_13412b0(p24, Unk_e921d0(reinterpret_cast<u64>(p19)));
    Unk_1341210(self->field_790, float32x4_t{15.0f, 9.0f, 0.0f, 0.0f});
    Unk_1341260(self->field_790, vdupq_n_f32(0.0f));
    Unk_1341250(self->field_790, float32x4_t{0.0f, 0.0f, 8.5e+02f, 0.0f});
    if (p20 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p20->field_48)->vf3();
    }
    if (p19 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p19->field_48)->vf3();
    }
    new (&l0) Unk_1463310_Local60(self->field_2c8->vf2());
    Unk_1463310_Local60_0* p25 = l0.field_0;
    if (p25 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_1463310_Local78_0* p26 = p25->field_60;
    Unk_243d5a8* p27;
    if (p26 != nullptr) {
        void* r3 = p26->vf0();
        Unk_239a418_Type* r4 = Unk_243d5a8::Unk_GetType();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), r4)) {
            p27 = nullptr;
        } else {
            p27 = reinterpret_cast<Unk_243d5a8*>(reinterpret_cast<u8*>(p26) - 0x50);
        }
    } else {
        p27 = nullptr;
    }
    reinterpret_cast<Unk_1463310_Local60_0_48*>(&p25->field_48)->vf3();
    if (p27 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    p27->Unk_1463730();
}
