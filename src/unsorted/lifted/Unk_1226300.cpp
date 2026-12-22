// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>

struct Unk_113af70;
struct Unk_113af70_arg1;
struct Unk_bc6eb0;
struct Unk_bf05e0_Arg;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_1226300_Local50_0;
struct Unk_1226300_Local50_8;
struct Unk_1226300_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x18];
    Unk_1226300_Local50_0* field_20;
    Unk_1226300_Local50_8* field_28;
};
PKMN_OFFSET_ASSERT(Unk_1226300_Self_60_60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1226300_Self_60_60, field_28, 0x28);
struct Unk_1226300_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1226300_Local50_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1226300_Local50 {
    Unk_1226300_Local50_0* field_0;
    Unk_1226300_Local50_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1226300_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1226300_Local50, field_8, 0x8);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1226300_Self_4b0;
struct Unk_1226300_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1226300_Self_4b0* vf2(u64, u64);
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
    virtual void vf22();
    virtual void vf23();
};
struct Unk_1226300_Self_4b0 {
    u64 _0[0x1];
    Unk_1226300_Self_98* field_8;
    Unk_1226300_Self_4b0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1226300_Self_4b0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1226300_Self_4b0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1226300_Self_4b0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1226300_Self_4b0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1226300_Self_4b0, field_48, 0x48);
struct Unk_1226300_Self_4b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1226300_Self_60;
struct Unk_1226300_Self {
    u64 _0[0xc];
    Unk_1226300_Self_60* field_60;
    u8 _68[0x10];
    u8 field_78[0x20];
    Unk_1226300_Self_98* field_98;
    u8 _a0[0x410];
    Unk_1226300_Self_4b0* field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_1226300_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1226300_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1226300_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1226300_Self, field_4b0, 0x4b0);
struct Unk_1226300_Self_60 {
    u64 _0[0xc];
    Unk_1226300_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1226300_Self_60, field_60, 0x60);
struct Unk_1226300_Local50_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1226300_Local50_0, field_48, 0x48);
struct Unk_1226300_Local50_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1226300_Local50_8, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_1229ae0_Arg1 {
    u64 _0[0x112];
    f32 field_890;
};
PKMN_OFFSET_ASSERT(Unk_1229ae0_Arg1, field_890, 0x890);
struct Unk_122b6e0_Local30;
struct Unk_122b6e0_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_122b6e0_Local30 vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122b6e0_Arg1_0, field_48, 0x48);
struct Unk_122b6e0_Local30_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122b6e0_Local30_0;
struct Unk_122b6e0_Self_0 {
    u64 _0[0xad];
    Unk_122b6e0_Local30_0* field_568;
};
PKMN_OFFSET_ASSERT(Unk_122b6e0_Self_0, field_568, 0x568);
struct Unk_122b6e0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122b6e0_Local30 {
    Unk_122b6e0_Local30() {}
    Unk_122b6e0_Local30(const Unk_122b6e0_Local30&);
    Unk_122b6e0_Local30_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_122b6e0_Local30, field_0, 0x0);
struct Unk_122b6e0_Local30_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122b6e0_Local30_0, field_48, 0x48);
struct Unk_122b6e0_S0 {
    u64 _0[0x1];
};
struct Unk_122b7c0_Local30;
struct Unk_122b7c0_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_122b7c0_Local30 vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122b7c0_Arg1_0, field_48, 0x48);
struct Unk_122b7c0_Local30_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122b7c0_Local30_0;
struct Unk_122b7c0_Self_0 {
    u64 _0[0xad];
    Unk_122b7c0_Local30_0* field_568;
};
PKMN_OFFSET_ASSERT(Unk_122b7c0_Self_0, field_568, 0x568);
struct Unk_122b7c0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122b7c0_Local30 {
    Unk_122b7c0_Local30() {}
    Unk_122b7c0_Local30(const Unk_122b7c0_Local30&);
    Unk_122b7c0_Local30_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_122b7c0_Local30, field_0, 0x0);
struct Unk_122b7c0_Local30_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122b7c0_Local30_0, field_48, 0x48);
struct Unk_122b7c0_S0 {
    u64 _0[0x1];
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_c1b030(void*, void*, void*);
extern u32 Unk_2771620;
void Unk_113af70_set(Unk_113af70*, const Unk_113af70_arg1*);
bool Unk_113a3b0(void*);
void* Unk_bf05e0(Unk_bc6eb0*, const Unk_bf05e0_Arg&);

// 0x7101226300
u64 Unk_1226300(void* a0) {
    Unk_1226300_Self* self = static_cast<Unk_1226300_Self*>(a0);
    Unk_1226300_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_1226300_Local50_0* p4 = p0->field_20;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1226300_Local50_0_48*>(&p4->field_48)->vf2();
    }
    Unk_1226300_Local50_8* p5 = p0->field_28;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1226300_Local50_8_48*>(&p5->field_48)->vf2();
        reinterpret_cast<Unk_1226300_Local50_8_48*>(&p5->field_48)->vf3();
    }
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1226300_Local50_0_48*>(&p4->field_48)->vf3();
    }
    Unk_1226300_Local50 l0;
    l0.field_0 = p4;
    l0.field_8 = p5;
    Unk_1226300_Self_98* p6 = self->field_98;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p6);
    ++r1->field_80;
    void* p7 = self->field_78;
    Unk_1226300_Self_4b0* r2 = p6->vf2(0x588, 8);
    if (r2 == nullptr) {
        p6->vf23();
    }
    Unk_c1b030(r2, p7, &l0);
    r2->field_8 = p6;
    r2->field_10 = r2;
    r2->field_18 = 0x588;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_1226300_Self_4b0_48*>(&r2->field_48)->vf2();
    }
    Unk_1226300_Self_4b0* p8 = self->field_4b0;
    u64 v1;
    if (p8 != nullptr) {
        u64 r3 = reinterpret_cast<Unk_1226300_Self_4b0_48*>(&p8->field_48)->vf3();
        self->field_4b0 = nullptr;
        v1 = r3;
    } else {
        v1 = 0;
    }
    self->field_4b0 = r2;
    return v1;
}

// 0x7101229ae0
void Unk_1229ae0(void*, void* a1, f32 a2) {
    Unk_1229ae0_Arg1* p1_ = static_cast<Unk_1229ae0_Arg1*>(a1);
    float32x4_t l0;
    l0 = float32x4_t{61.20272f, -27.6182f, 256.1756f, 0.0f} * vdupq_n_f32(a2);
    Unk_113af70_set(reinterpret_cast<Unk_113af70*>(p1_),
                    reinterpret_cast<const Unk_113af70_arg1*>(&l0));
    p1_->field_890 = a2;
}

// 0x710122b6e0
bool Unk_122b6e0(void* a0, void* a1) {
    Unk_122b6e0_Self_0** self = static_cast<Unk_122b6e0_Self_0**>(a0);
    Unk_122b6e0_Arg1_0** p1_ = static_cast<Unk_122b6e0_Arg1_0**>(a1);
    Unk_122b6e0_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_122b6e0_Self_0* p1 = *self;
    Unk_122b6e0_S0 l0;
    bool v0;
    if (Unk_113a3b0(Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(p0),
                               *reinterpret_cast<Unk_bf05e0_Arg*>(&l0)))) {
        if (p0 == nullptr) {
            return false;
        }
        v0 = false;
    } else {
        Unk_122b6e0_Local30 l1 = p0->vf2();
        Unk_122b6e0_Local30_0* p2 = p1->field_568;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_122b6e0_Local30_0_48*>(&p2->field_48)->vf3();
            p1->field_568 = nullptr;
        }
        p1->field_568 = l1.field_0;
        v0 = true;
    }
    reinterpret_cast<Unk_122b6e0_Arg1_0_48*>(&p0->field_48)->vf3();
    return v0;
}

// 0x710122b7c0
bool Unk_122b7c0(void* a0, void* a1) {
    Unk_122b7c0_Self_0** self = static_cast<Unk_122b7c0_Self_0**>(a0);
    Unk_122b7c0_Arg1_0** p1_ = static_cast<Unk_122b7c0_Arg1_0**>(a1);
    Unk_122b7c0_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_122b7c0_Self_0* p1 = *self;
    Unk_122b7c0_S0 l0;
    bool v0;
    if (Unk_113a3b0(Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(p0),
                               *reinterpret_cast<Unk_bf05e0_Arg*>(&l0)))) {
        if (p0 == nullptr) {
            return false;
        }
        v0 = false;
    } else {
        Unk_122b7c0_Local30 l1 = p0->vf2();
        Unk_122b7c0_Local30_0* p2 = p1->field_568;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_122b7c0_Local30_0_48*>(&p2->field_48)->vf3();
            p1->field_568 = nullptr;
        }
        p1->field_568 = l1.field_0;
        v0 = true;
    }
    reinterpret_cast<Unk_122b7c0_Arg1_0_48*>(&p0->field_48)->vf3();
    return v0;
}
