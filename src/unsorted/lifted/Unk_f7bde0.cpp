// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2406590;
struct Unk_f7bde0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2406590* vf2(u64, u64);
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
struct Unk_f7bde0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2406590 {
    Unk_2406590(void*, u64, void*);
    u64 _0[0x1];
    Unk_f7bde0_Arg1* field_8;
    Unk_2406590* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2406590, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2406590, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2406590, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2406590, field_20, 0x20);
struct Unk_f7bde0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f7bde0_Arg2_0, field_48, 0x48);
struct Unk_f7bef0_Self_0_60_60_4f8;
struct Unk_f7bef0_Self_0_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_f7bef0_Self_0_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f7bef0_Self_0_60_60, field_4f8, 0x4f8);
struct Unk_f7bef0_Local38_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f7bef0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f7bef0_Local38_0;
struct Unk_f7bef0_Local38 {
    Unk_f7bef0_Local38() {}
    Unk_f7bef0_Local38(const Unk_f7bef0_Local38&);
    Unk_f7bef0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f7bef0_Local38, field_0, 0x0);
struct Unk_f7bef0_Self_0_290_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f7bef0_Self_0_290_2b0;
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
    u64 _0[0x56];
    Unk_f7bef0_Self_0_290_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_2b0, 0x2b0);
struct Unk_f7bef0_Self_0_60 {
    u64 _0[0xc];
    Unk_f7bef0_Self_0_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f7bef0_Self_0_60, field_60, 0x60);
struct Unk_f7bef0_Self_0_60_60_4f8 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f7bef0_Self_0_60_60_4f8, field_b0, 0xb0);
struct Unk_f7bef0_Local38_0_60;
struct Unk_f7bef0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_f7bef0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f7bef0_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f7bef0_Local38_0, field_60, 0x60);
struct Unk_f7bef0_Self_0_290_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_f7bef0_Local38_0* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f7bef0_Self_0_290_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f7bef0_Self_0_290_2b0, field_2e8, 0x2e8);
struct Unk_f7bef0_Self_0 {
    u64 _0[0xc];
    Unk_f7bef0_Self_0_60* field_60;
    u8 _68[0x228];
    Unk_23f6118* field_290;
};
PKMN_OFFSET_ASSERT(Unk_f7bef0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f7bef0_Self_0, field_290, 0x290);
struct Unk_f7bef0_Local38_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f7bef0_Local38_0_60, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
Unk_f7bef0_Local38 Unk_e7eb10(u64, u32);
void Unk_eb75e0(u64);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
u64 Unk_f7d670(void*, u32);
u64 Unk_f7dbe0(void*, u32);

// 0x7100f7bde0
Unk_2406590* Unk_f7bde0(u64, void* a1, void* a2, void* a3, void* a4) {
    Unk_f7bde0_Arg1* p1_ = static_cast<Unk_f7bde0_Arg1*>(a1);
    Unk_f7bde0_Arg2_0** p2_ = static_cast<Unk_f7bde0_Arg2_0**>(a2);
    u64* p3_ = static_cast<u64*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2406590* r1 = p1_->vf2(0x2a0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_f7bde0_Arg2_0* p0 = *p2_;
    Unk_f7bde0_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f7bde0_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    new (r1) Unk_2406590(&l0, *p3_, a4);
    Unk_f7bde0_Arg2_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f7bde0_Arg2_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x2a0;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100f7bef0
Unk_f7bef0_Self_0** Unk_f7bef0(void* a0, void* a1) {
    Unk_f7bef0_Self_0** self = static_cast<Unk_f7bef0_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    Unk_f7bef0_Self_0* p0 = *self;
    if (v0 != 1) {
        if (v0 == 0) {
            Unk_f7bef0_Self_0_60_60* p1 = p0->field_60->field_60;
            Unk_239a418_Type* r0 = p1->vf0();
            Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
            Unk_239a418_Type* p3 = r0;
            for (;;) {
                if (p3 == p2) {
                    break;
                }
                Unk_239a418_Type* p4 = p3->field_0;
                p3 = p4;
            }
            Unk_f7bef0_Local38 l0 = Unk_e7eb10(p1->field_4f8->field_b0, 0);
            Unk_f7bef0_Local38_0_60* p5 = l0.field_0->field_60;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_f7bef0_Local38_0_60_48*>(&p5->field_48)->vf2();
            }
            Unk_f7bef0_Local38_0* p6 = l0.field_0;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_f7bef0_Local38_0_48*>(&p6->field_48)->vf3();
                l0.field_0 = nullptr;
            }
            Unk_f7bef0_Self_0_290_2b0* p7 = p0->field_290->field_2b0;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_f7bef0_Self_0_290_2b0_48*>(&p7->field_48)->vf2();
            }
            Unk_f7bef0_Local38_0* p8 = p7->field_2e8;
            if (p8 != nullptr) {
                reinterpret_cast<Unk_f7bef0_Local38_0_48*>(&p8->field_48)->vf2();
            }
            reinterpret_cast<Unk_f7bef0_Self_0_290_2b0_48*>(&p7->field_48)->vf3();
            Unk_eb75e0(reinterpret_cast<u64>(p0->field_290));
            l0.field_0 = reinterpret_cast<Unk_f7bef0_Local38_0*>(0x6a1723c0e3636df8);
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p5), reinterpret_cast<u64*>(&l0),
                       reinterpret_cast<Unk_239a418*>(p8));
            Unk_23f6118* p9 = p0->field_290;
            l0.field_0 = p8;
            if (p8 != nullptr) {
                reinterpret_cast<Unk_f7bef0_Local38_0_48*>(&p8->field_48)->vf2();
            }
            p9->Unk_eb7570(1, 1, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l0));
            Unk_f7bef0_Local38_0* p10 = l0.field_0;
            if (p10 != nullptr) {
                reinterpret_cast<Unk_f7bef0_Local38_0_48*>(&p10->field_48)->vf3();
                l0.field_0 = nullptr;
            }
            if (p8 != nullptr) {
                reinterpret_cast<Unk_f7bef0_Local38_0_48*>(&p8->field_48)->vf3();
            }
            if (p5 != nullptr) {
                reinterpret_cast<Unk_f7bef0_Local38_0_60_48*>(&p5->field_48)->vf3();
            }
            return reinterpret_cast<Unk_f7bef0_Self_0**>(Unk_f7d670(p0, 5));
        }
        return self;
    }
    return reinterpret_cast<Unk_f7bef0_Self_0**>(Unk_f7dbe0(p0, 1));
}
