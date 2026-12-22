// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_5f9f50;
struct Unk_60c440;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
template <>
struct std::__1::vector<Unk_5f9f50*, Unk_2771620_Allocator<Unk_5f9f50*>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_5f94a0_Self {
    u8 _0[0x188];
    u8 field_188[0x8];
    u64* field_190;
    u64* field_198;
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_5f94a0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_5f94a0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_5f94a0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_5f94a0_Self, field_1a0, 0x1a0);
struct Unk_5f94a0_Return {
    Unk_5f94a0_Return() {}
    Unk_5f94a0_Return(const Unk_5f94a0_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_5f94a0_Return, field_0, 0x0);
struct Unk_61e180_Self_b8;
struct Unk_61e180_Self_1c0;
struct Unk_61e180_Self_1c8;
struct Unk_61e180_Self_200;
struct Unk_61e180_Self_208;
struct Unk_61e180_Self_290;
struct Unk_239bb58 {
    static Unk_239a418_Type* Unk_GetType();
    ~Unk_239bb58();
    u8 _0[0xb0];
    u8 field_b0[0x8];
    Unk_61e180_Self_b8* field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u8 field_e0[0x60];
    u64 field_140;
    u64 field_148;
    u64 field_150;
    u64 field_158;
    u8 field_160[0x60];
    Unk_61e180_Self_1c0* field_1c0;
    Unk_61e180_Self_1c8* field_1c8;
    u8 _1d0[0x30];
    Unk_61e180_Self_200* field_200;
    Unk_61e180_Self_208* field_208;
    u64 field_210;
    u64 field_218;
    u64 field_220;
    u64 field_228;
    u8 field_230[0x60];
    Unk_61e180_Self_290* field_290;
};
PKMN_OFFSET_ASSERT(Unk_239bb58, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_290, 0x290);
struct Unk_239bd80 {
    Unk_239a418_Type* vf_type();
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bb58::Unk_GetType());
        return &type;
    }
};
struct Unk_60c0a0_Local28;
struct Unk_60c0a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_60c0a0_Local28 vf2();
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_60c440>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_60c440>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_60c0a0_Local28_0;
struct Unk_60c0a0_Local28 {
    Unk_60c0a0_Local28() {}
    Unk_60c0a0_Local28(const Unk_60c0a0_Local28&);
    Unk_60c0a0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_60c0a0_Local28, field_0, 0x0);
struct Unk_60c0a0_Self {
    u8 _0[0x2b8];
    u8 field_2b8[0x8];
    Unk_60c0a0_Local28_0** field_2c0;
    Unk_60c0a0_Local28_0** field_2c8;
    u64 field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_60c0a0_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_60c0a0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_60c0a0_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_60c0a0_Self, field_2d0, 0x2d0);
struct Unk_60c0a0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_60c0a0_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_60c0a0_Local28_0, field_48, 0x48);
struct Unk_61e180_Self_290_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61e180_Self_208_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61e180_Self_200_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61e180_Self_1c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61e180_Self_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61e180_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61e180_Self_290 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61e180_Self_290, field_48, 0x48);
struct Unk_61e180_Self_208 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61e180_Self_208, field_48, 0x48);
struct Unk_61e180_Self_200 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61e180_Self_200, field_48, 0x48);
struct Unk_61e180_Self_1c8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61e180_Self_1c8, field_48, 0x48);
struct Unk_61e180_Self_1c0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61e180_Self_1c0, field_48, 0x48);
struct Unk_61e180_Self_b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61e180_Self_b8, field_48, 0x48);
struct Unk_239cde8_0 {
    virtual ~Unk_239cde8_0();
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
    u8 _8[0x40];
};
struct Unk_239cde8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239cde8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239cde8 : Unk_239cde8_0, Unk_239cde8_48, Unk_239cde8_50 {
    ~Unk_239cde8();
    Unk_239cde8() {}
};
struct Unk_23c1460 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1460() {}
};
struct Unk_239cfd0_0 {
    virtual ~Unk_239cfd0_0();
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
    u8 _8[0x40];
};
struct Unk_239cfd0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239cfd0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239cfd0 : Unk_239cfd0_0, Unk_239cfd0_48, Unk_239cfd0_50 {
    ~Unk_239cfd0();
    Unk_239cfd0() {}
};
Unk_5f94a0_Return Unk_5f9550(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x71005f94a0
Unk_5f94a0_Return Unk_5f94a0(void* a0) {
    Unk_5f94a0_Self* self = static_cast<Unk_5f94a0_Self*>(a0);
    Unk_5f94a0_Return result;
    new (&result) Unk_5f94a0_Return(Unk_5f9550(self));
    u64 v0 = result.field_0;
    u64 l0;
    l0 = v0;
    u64* p0 = self->field_190;
    u64* p1 = self->field_198;
    if (p0 < p1) {
        u64 v1 = self->field_1a0;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = v1;
        u64 v4 = r0->field_80;
        r0->field_80 = v4 + 1;
        u64 v5 = l0;
        *p0 = v5;
        u64 v6 = r0->field_80;
        r0->field_80 = v6 - 1;
        u64* p2 = self->field_190;
        self->field_190 = p2 + 1;
        return result;
    }
    reinterpret_cast<std::__1::vector<Unk_5f9f50*, Unk_2771620_Allocator<Unk_5f9f50*>>*>(
        self->field_188)
        ->__push_back_slow_path<Unk_5f9f50* const&>(*reinterpret_cast<Unk_5f9f50* const*>(&l0));
    return result;
}

// 0x7100603670
Unk_239a418_Type* Unk_239bd80::vf_type() {
    return Unk_239bd80::Unk_GetType();
}

// 0x710060c0a0
Unk_60c0a0_Local28_0* Unk_60c0a0(void* a0, void* a1) {
    Unk_60c0a0_Self* self = static_cast<Unk_60c0a0_Self*>(a0);
    Unk_60c0a0_Arg1* p1_ = static_cast<Unk_60c0a0_Arg1*>(a1);
    Unk_60c0a0_Local28 l0 = p1_->vf2();
    Unk_60c0a0_Local28_0** p0 = self->field_2c0;
    Unk_60c0a0_Local28_0** p1 = self->field_2c8;
    if (p0 < p1) {
        u64 v0 = self->field_2d0;
        u32 v1 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
        u64 v2 = r0->field_80;
        if (v2 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v2] = v0;
        u64 v3 = r0->field_80;
        r0->field_80 = v3 + 1;
        Unk_60c0a0_Local28_0* p2 = l0.field_0;
        l0.field_0 = nullptr;
        *p0 = p2;
        u64 v4 = r0->field_80;
        r0->field_80 = v4 - 1;
        Unk_60c0a0_Local28_0** p3 = self->field_2c0;
        self->field_2c0 = p3 + 1;
    } else {
        reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_60c440>,
                                          Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_60c440>>>*>(
            self->field_2b8)
            ->__push_back_slow_path<Unk_239a418_Ref2<Unk_60c440>>(
                static_cast<Unk_239a418_Ref2<Unk_60c440>&&>(
                    *reinterpret_cast<Unk_239a418_Ref2<Unk_60c440>*>(&l0)));
    }
    Unk_60c0a0_Local28_0* p4 = l0.field_0;
    if (p4 != nullptr) {
        u64 r1 = reinterpret_cast<Unk_60c0a0_Local28_0_48*>(&p4->field_48)->vf3();
        l0.field_0 = nullptr;
        return reinterpret_cast<Unk_60c0a0_Local28_0*>(r1);
    }
    return p4;
}

// 0x710061e180
void Unk_61e180(void* a0) {
    new (a0) Unk_239cde8;
    Unk_61e180_Self_290* p0 = static_cast<Unk_239bb58*>(a0)->field_290;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_61e180_Self_290_48*>(&p0->field_48)->vf3();
        static_cast<Unk_239bb58*>(a0)->field_290 = nullptr;
    }
    u64 v0 = static_cast<Unk_239bb58*>(a0)->field_218;
    if (v0 != 0) {
        static_cast<Unk_239bb58*>(a0)->field_228 = 0;
        static_cast<Unk_239bb58*>(a0)->field_220 = 0;
        static_cast<Unk_239bb58*>(a0)->field_218 = 0;
        static_cast<Unk_239bb58*>(a0)->field_210 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(static_cast<Unk_239bb58*>(a0)->field_230);
    }
    Unk_61e180_Self_208* p1 = static_cast<Unk_239bb58*>(a0)->field_208;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_61e180_Self_208_48*>(&p1->field_48)->vf3();
        static_cast<Unk_239bb58*>(a0)->field_208 = nullptr;
    }
    Unk_61e180_Self_200* p2 = static_cast<Unk_239bb58*>(a0)->field_200;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_61e180_Self_200_48*>(&p2->field_48)->vf3();
        static_cast<Unk_239bb58*>(a0)->field_200 = nullptr;
    }
    Unk_61e180_Self_1c8* p3 = static_cast<Unk_239bb58*>(a0)->field_1c8;
    new (a0) Unk_239cfd0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_61e180_Self_1c8_48*>(&p3->field_48)->vf3();
        static_cast<Unk_239bb58*>(a0)->field_1c8 = nullptr;
    }
    Unk_61e180_Self_1c0* p4 = static_cast<Unk_239bb58*>(a0)->field_1c0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_61e180_Self_1c0_48*>(&p4->field_48)->vf3();
        static_cast<Unk_239bb58*>(a0)->field_1c0 = nullptr;
    }
    new (static_cast<u8*>(a0) + 0xb0) Unk_23c1460;
    Unk_61e180_Self_b8* p5 = static_cast<Unk_239bb58*>(a0)->field_b8;
    if (p5 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p5), static_cast<Unk_239bb58*>(a0)->field_b0);
        Unk_61e180_Self_b8* p6 = static_cast<Unk_239bb58*>(a0)->field_b8;
        static_cast<Unk_239bb58*>(a0)->field_b8 = nullptr;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_61e180_Self_b8_48*>(&p6->field_48)->vf3();
        }
    } else {
        static_cast<Unk_239bb58*>(a0)->field_b8 = nullptr;
    }
    u64 v1 = static_cast<Unk_239bb58*>(a0)->field_148;
    if (v1 != 0) {
        static_cast<Unk_239bb58*>(a0)->field_150 = 0;
        static_cast<Unk_239bb58*>(a0)->field_158 = 0;
        static_cast<Unk_239bb58*>(a0)->field_140 = 0;
        static_cast<Unk_239bb58*>(a0)->field_148 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(static_cast<Unk_239bb58*>(a0)->field_160);
    }
    u64 v2 = static_cast<Unk_239bb58*>(a0)->field_c8;
    if (v2 != 0) {
        static_cast<Unk_239bb58*>(a0)->field_d0 = 0;
        static_cast<Unk_239bb58*>(a0)->field_d8 = 0;
        static_cast<Unk_239bb58*>(a0)->field_c0 = 0;
        static_cast<Unk_239bb58*>(a0)->field_c8 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(static_cast<Unk_239bb58*>(a0)->field_e0);
    }
    Unk_61e180_Self_b8* p7 = static_cast<Unk_239bb58*>(a0)->field_b8;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_61e180_Self_b8_48*>(&p7->field_48)->vf3();
        static_cast<Unk_239bb58*>(a0)->field_b8 = nullptr;
    }
    static_cast<Unk_239bb58*>(a0)->~Unk_239bb58();
}
