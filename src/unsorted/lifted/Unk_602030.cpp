// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_23c1b18_Arg13;
struct Unk_5d1b50;
struct Unk_604530;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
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
struct Unk_59b970_Matrix4 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_602030_Self_8;
struct Unk_239bb58_0 {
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
    Unk_602030_Self_8* field_8;
    u8 _10[0x38];
};
struct Unk_239bb58_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239bb58_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239bb58 : Unk_239bb58_0, Unk_239bb58_48, Unk_239bb58_50 {
    void vf0();
    Unk_239bb58(u32, bool);
    u8 _58[0x18];
};
PKMN_OFFSET_ASSERT(Unk_239bb58, field_8, 0x8);
struct Unk_602030_Self_70;
struct Unk_602030_Local48_0;
struct Unk_239bf38;
struct Unk_602030_Self_130;
struct Unk_602030_Self_138;
struct Unk_239bd80 : Unk_239bb58 {
    virtual void vf15();
    void vf0();
    Unk_239bd80(bool);
    Unk_602030_Self_70* field_70;
    u8 _78[0x38];
    u64 field_b0;
    Unk_602030_Local48_0** field_b8;
    Unk_602030_Local48_0** field_c0;
    u64 field_c8;
    u64 field_d0;
    u32 field_d8;
    u8 _dc[0x4];
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u32 field_108;
    u8 _10c[0x8];
    u8 field_114[0xc];
    u8 field_120[0x8];
    Unk_239bf38* field_128;
    Unk_602030_Self_130* field_130;
    Unk_602030_Self_138* field_138;
};
PKMN_OFFSET_ASSERT(Unk_239bd80, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_138, 0x138);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_602030_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_602030_Self_70* vf2(u64, u64);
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
struct Unk_602030_Self_70 {
    u64 _0[0x1];
    Unk_602030_Self_8* field_8;
    Unk_602030_Self_70* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0xd0];
    Unk_602030_Self_70* field_120;
    Unk_602030_Self_70* field_128;
    u8 _130[0x168];
    u32 field_298;
};
PKMN_OFFSET_ASSERT(Unk_602030_Self_70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_602030_Self_70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_602030_Self_70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_602030_Self_70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_602030_Self_70, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_602030_Self_70, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_602030_Self_70, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_602030_Self_70, field_298, 0x298);
struct Unk_602030_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_239bf38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239bf38, field_48, 0x48);
struct Unk_602030_Self_128_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_602030_Self_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_602030_Local58;
struct Unk_602030_Self_130_70;
struct Unk_602030_Self_130 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_602030_Local58 vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(void*);
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x20];
    Unk_602030_Self_130_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_602030_Self_130, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_602030_Self_130, field_70, 0x70);
struct Unk_602030_Local58 {
    Unk_602030_Local58() {}
    Unk_602030_Local58(const Unk_602030_Local58&);
    Unk_602030_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_602030_Local58, field_0, 0x0);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_604530>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_604530>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_602030_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_602030_Self_130_70 {
    u64 _0[0x27];
    union {
        u64 field_138;
        struct {
            u64 field_138_0 : 1, : 63;
        };
    };
    u8 _140[0xc];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_602030_Self_130_70, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_602030_Self_130_70, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_602030_Self_130_70, field_158, 0x158);
struct Unk_602030_Self_138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_602030_Self_138_70;
struct Unk_602030_Self_138 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_602030_Local58 vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(void*);
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x20];
    Unk_602030_Self_138_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_602030_Self_138, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_602030_Self_138, field_70, 0x70);
struct Unk_602030_Self_138_70 {
    u64 _0[0x27];
    union {
        u64 field_138;
        struct {
            u64 field_138_0 : 1, : 63;
        };
    };
    u8 _140[0xc];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_602030_Self_138_70, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_602030_Self_138_70, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_602030_Self_138_70, field_158, 0x158);
struct Unk_602030_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_602030_Local48_0, field_48, 0x48);
struct Unk_618b20_Self_350;
struct Unk_618b20_Self_358;
struct Unk_618b20_Self_368;
struct Unk_239ca40_0 {
    virtual ~Unk_239ca40_0() {}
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
    virtual void vf13(void*);
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_239ca40_48 {
    virtual ~Unk_239ca40_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf6();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf13(void*);
};
struct Unk_239ca40_50 {
    virtual void vf6();
    virtual ~Unk_239ca40_50() {}
};
struct Unk_239ca40 : Unk_239ca40_0, Unk_239ca40_48, Unk_239ca40_50 {
    virtual void vf13(void*);
    ~Unk_239ca40();
    u8 _58[0x1b8];
    u8 field_210[0x140];
    Unk_618b20_Self_350* field_350;
    Unk_618b20_Self_358* field_358;
    u8 _360[0x8];
    Unk_618b20_Self_368* field_368;
    Unk_618b20_Self_368* field_370;
    u8 _378[0xf8];
    void* field_470;
    u8 _478[0x50];
    u8 field_4c8;
    u8 _4c9[0x17];
    union {
        u64 field_4e0;
        struct {
            u64 field_4e0_0 : 32, : 32;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_4e0, 0x4e0);
struct Unk_618b20_Self_350 {
    u64 _0[0xc];
    float32x4_t field_60;
    float32x4_t field_70;
    float32x4_t field_80;
    float32x4_t field_90;
};
PKMN_OFFSET_ASSERT(Unk_618b20_Self_350, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_618b20_Self_350, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_618b20_Self_350, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_618b20_Self_350, field_90, 0x90);
struct Unk_618b20_Self_358 {
    u64 _0[0x27];
    u32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_618b20_Self_358, field_138, 0x138);
struct Unk_5f7110_Result {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_30, 0x30);
struct Unk_618b20_Self_368_0_0;
struct Unk_618b20_Self_368 {
    Unk_618b20_Self_368_0_0** field_0;
    Unk_618b20_Self_368_0_0** field_8;
};
PKMN_OFFSET_ASSERT(Unk_618b20_Self_368, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_618b20_Self_368, field_8, 0x8);
struct Unk_618b20_Self_368_0_0 {
    u32 _0[0x77];
    u32 field_1dc;
};
PKMN_OFFSET_ASSERT(Unk_618b20_Self_368_0_0, field_1dc, 0x1dc);
struct Unk_618b20_S0 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
PKMN_OFFSET_ASSERT(Unk_618b20_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_618b20_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_618b20_S0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_618b20_S0, field_30, 0x30);
struct Unk_2399bf0 {
    void vf13(const Unk_23c1b18_Arg13*);
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
void Unk_5cf8c0(nn::os::LightEventType*, nn::os::EventClearMode, bool);
void Unk_6039f0(void*, u64);
void Unk_5d1b50_set(Unk_5d1b50*);
Unk_602030_Self_130* Unk_604440(void*, void*, void*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5d2010(void*, u64, u64);
void Unk_5cf8e0(nn::os::LightEventType*);
Unk_602030_Self_138* Unk_604740(void*, void*, void*);
void Unk_5ea820(void*, void*);
extern u32 Unk_2771620;
extern u8 Unk_239b818;
extern u8 Unk_239b848;
extern void* Unk_24ba728;
Unk_59b970_Matrix4 Unk_59b970(void*);
void Unk_613100(void*);
void Unk_5f7320(u64, u64);
Unk_5f7110_Result* Unk_5f7110_call(void*);
void Unk_5f7120_call(u64);
void Unk_617f00(void*);
void Unk_6181a0(void*);
void Unk_614450(void*);
void Unk_618570(void*);
extern s32 Unk_2777120;
extern u64 Unk_24ba120;

// 0x7100602030
Unk_239bd80::Unk_239bd80(bool a0) : Unk_239bb58(0, false) {
    std::__1::vector<Unk_239a418_Ref2<Unk_604530>,
                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_604530>>>* p0 =
        reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_604530>,
                                          Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_604530>>>*>(
            &field_b0);
    field_b0 = 0;
    field_b8 = nullptr;
    field_c0 = nullptr;
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v3;
    if (r0 != nullptr) {
        u64 v1 = r0->field_80;
        if (v1 != 0) {
            u64 v2 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v1];
            v3 = v2;
        } else {
            v3 = 0;
        }
    } else {
        v3 = 0;
    }
    u64 v4;
    if (v3 == 0) {
        u64 r1 = Unk_65d700();
        v4 = r1;
    } else {
        v4 = v3;
    }
    field_c8 = v4;
    field_d0 = 0;
    field_d8 = 0;
    field_e0 = 0;
    field_e8 = 0;
    field_f0 = 0;
    u32 v5 = Unk_2771620;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
    u64 v8;
    if (r2 != nullptr) {
        u64 v6 = r2->field_80;
        if (v6 != 0) {
            u64 v7 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v6];
            v8 = v7;
        } else {
            v8 = 0;
        }
    } else {
        v8 = 0;
    }
    u64 v9;
    if (v8 == 0) {
        u64 r3 = Unk_65d700();
        v9 = r3;
    } else {
        v9 = v8;
    }
    field_f8 = v9;
    field_100 = 0;
    void* p1 = field_114;
    field_108 = 0;
    Unk_5cf8c0(static_cast<nn::os::LightEventType*>(p1), static_cast<nn::os::EventClearMode>(1),
               false);
    memset(field_120, 0, 0x24);
    Unk_602030_Self_8* p2 = field_8;
    u32 v10 = Unk_2771620;
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{v10});
    u64 v11 = r4->field_80;
    if (v11 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r4)[v11] = reinterpret_cast<u64>(p2);
    u64 v12 = r4->field_80;
    r4->field_80 = v12 + 1;
    Unk_602030_Self_70* r5 = p2->vf2(0x2a0, 8);
    if (r5 == nullptr) {
        p2->vf23();
    }
    Unk_6039f0(r5, reinterpret_cast<u64>(this));
    r5->field_8 = p2;
    r5->field_10 = r5;
    r5->field_18 = 0x2a0;
    r5->field_20 = 8;
    u64 v13 = r4->field_80;
    r4->field_80 = v13 - 1;
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(r5));
    if (r5 != nullptr) {
        reinterpret_cast<Unk_602030_Self_70_48*>(&r5->field_48)->vf2();
    }
    r5->field_298 = 0;
    Unk_602030_Self_70* p3 = field_70;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_602030_Self_70_48*>(&p3->field_48)->vf3();
        field_70 = nullptr;
    }
    Unk_602030_Self_8* p4 = field_8;
    field_70 = r5;
    Unk_239bf38* r6 = Unk_New().Create<Unk_239bf38>(reinterpret_cast<Unk_239a418_Allocator*>(p4));
    if (r6 != nullptr) {
        reinterpret_cast<Unk_602030_Self_128_48*>(&r6->field_48)->vf2();
    }
    Unk_239bf38* p5 = field_128;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_602030_Self_128_48*>(&p5->field_48)->vf3();
        field_128 = nullptr;
    }
    field_128 = r6;
    if (a0 & 1) {
        Unk_602030_Self_8* p6 = field_8;
        Unk_602030_Local48_0* l0;
        Unk_602030_Self_130* r7 = Unk_604440(&l0, p6, &Unk_239b818);
        if (r7 != nullptr) {
            reinterpret_cast<Unk_602030_Self_130_48*>(&r7->field_48)->vf2();
        }
        Unk_602030_Self_130* p7 = field_130;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_602030_Self_130_48*>(&p7->field_48)->vf3();
            field_130 = nullptr;
        }
        field_130 = r7;
        void* p8 = field_128;
        r7->vf8(p8);
        Unk_602030_Self_130* p9 = field_130;
        Unk_602030_Local58 l1;
        new (&l1) Unk_602030_Local58(p9->vf2());
        Unk_602030_Local48_0* p10 = l1.field_0;
        l1.field_0 = nullptr;
        l0 = p10;
        Unk_602030_Local48_0** p11 = field_b8;
        Unk_602030_Local48_0** p12 = field_c0;
        if (p11 < p12) {
            u32 v14 = Unk_2771620;
            u64 v15 = field_c8;
            Unk_17e9010_Result* r8 = nn::os::GetTlsValue(nn::os::TlsSlot{v14});
            u64 v16 = r8->field_80;
            if (v16 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r8)[v16] = v15;
            u64 v17 = r8->field_80;
            r8->field_80 = v17 + 1;
            Unk_602030_Local48_0* p13 = l0;
            l0 = nullptr;
            *p11 = p13;
            u64 v18 = r8->field_80;
            r8->field_80 = v18 - 1;
            Unk_602030_Local48_0** p14 = field_b8;
            field_b8 = p14 + 1;
        } else {
            p0->__push_back_slow_path<Unk_239a418_Ref2<Unk_604530>>(
                static_cast<Unk_239a418_Ref2<Unk_604530>&&>(
                    *reinterpret_cast<Unk_239a418_Ref2<Unk_604530>*>(&l0)));
        }
        Unk_602030_Local48_0* p15 = l0;
        if (p15 != nullptr) {
            reinterpret_cast<Unk_602030_Local48_0_48*>(&p15->field_48)->vf3();
            l0 = nullptr;
        }
        Unk_602030_Local48_0* p16 = l1.field_0;
        if (p16 != nullptr) {
            reinterpret_cast<Unk_602030_Local48_0_48*>(&p16->field_48)->vf3();
            l1.field_0 = nullptr;
        }
        Unk_602030_Self_130* p17 = field_130;
        Unk_602030_Self_130_70* p18 = p17->field_70;
        u64 r9 = nn::os::GetCurrentThread();
        u64 c0 = 0;
        bool b0 = __atomic_compare_exchange_n(&p18->field_158, &c0, r9, false, __ATOMIC_ACQUIRE,
                                              __ATOMIC_ACQUIRE);
        void* p19;
        if (b0) {
            p19 = p18->field_14c;
        } else {
            bool b1;
            do {
                Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p18->field_14c));
                u64 c1 = 0;
                b1 = __atomic_compare_exchange_n(&*&p18->field_158, &c1, r9, false,
                                                 __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
            } while (!b1);
            p19 = p18->field_14c;
        }
        Unk_602030_Self_70* p20 = field_70;
        Unk_602030_Self_70* p21 = p20->field_120;
        Unk_602030_Self_70* p22 = p20->field_128;
        Unk_5d2010(p18, reinterpret_cast<u64>(p21 == nullptr ? p20 : p21),
                   reinterpret_cast<u64>(p22 == nullptr ? p20 : p22));
        p18->field_138_0 = false;
        __atomic_exchange_n(&*&p18->field_158, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p19));
        Unk_602030_Self_8* p23 = field_8;
        Unk_602030_Self_138* r10 = Unk_604740(&l0, p23, &Unk_239b848);
        if (r10 != nullptr) {
            reinterpret_cast<Unk_602030_Self_138_48*>(&r10->field_48)->vf2();
        }
        Unk_602030_Self_138* p24 = field_138;
        if (p24 != nullptr) {
            reinterpret_cast<Unk_602030_Self_138_48*>(&p24->field_48)->vf3();
            field_138 = nullptr;
        }
        field_138 = r10;
        void* p25 = field_128;
        r10->vf8(p25);
        Unk_602030_Self_138* p26 = field_138;
        new (&l1) Unk_602030_Local58(p26->vf2());
        Unk_602030_Local48_0* p27 = l1.field_0;
        l1.field_0 = nullptr;
        l0 = p27;
        Unk_602030_Local48_0** p28 = field_b8;
        Unk_602030_Local48_0** p29 = field_c0;
        if (p28 < p29) {
            u32 v19 = Unk_2771620;
            u64 v20 = field_c8;
            Unk_17e9010_Result* r11 = nn::os::GetTlsValue(nn::os::TlsSlot{v19});
            u64 v21 = r11->field_80;
            if (v21 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r11)[v21] = v20;
            u64 v22 = r11->field_80;
            r11->field_80 = v22 + 1;
            Unk_602030_Local48_0* p30 = l0;
            l0 = nullptr;
            *p28 = p30;
            u64 v23 = r11->field_80;
            r11->field_80 = v23 - 1;
            Unk_602030_Local48_0** p31 = field_b8;
            field_b8 = p31 + 1;
        } else {
            p0->__push_back_slow_path<Unk_239a418_Ref2<Unk_604530>>(
                static_cast<Unk_239a418_Ref2<Unk_604530>&&>(
                    *reinterpret_cast<Unk_239a418_Ref2<Unk_604530>*>(&l0)));
        }
        Unk_602030_Local48_0* p32 = l0;
        if (p32 != nullptr) {
            reinterpret_cast<Unk_602030_Local48_0_48*>(&p32->field_48)->vf3();
            l0 = nullptr;
        }
        Unk_602030_Local48_0* p33 = l1.field_0;
        if (p33 != nullptr) {
            reinterpret_cast<Unk_602030_Local48_0_48*>(&p33->field_48)->vf3();
            l1.field_0 = nullptr;
        }
        Unk_602030_Self_138* p34 = field_138;
        Unk_602030_Self_138_70* p35 = p34->field_70;
        u64 r12 = nn::os::GetCurrentThread();
        u64 c2 = 0;
        bool b2 = __atomic_compare_exchange_n(&p35->field_158, &c2, r12, false, __ATOMIC_ACQUIRE,
                                              __ATOMIC_ACQUIRE);
        void* p36;
        if (b2) {
            p36 = p35->field_14c;
        } else {
            bool b3;
            do {
                Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p35->field_14c));
                u64 c3 = 0;
                b3 = __atomic_compare_exchange_n(&*&p35->field_158, &c3, r12, false,
                                                 __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
            } while (!b3);
            p36 = p35->field_14c;
        }
        Unk_602030_Self_70* p37 = field_70;
        Unk_602030_Self_70* p38 = p37->field_120;
        Unk_602030_Self_70* p39 = p37->field_128;
        Unk_5d2010(p35, reinterpret_cast<u64>(p38 == nullptr ? p37 : p38),
                   reinterpret_cast<u64>(p39 == nullptr ? p37 : p39));
        p35->field_138_0 = false;
        __atomic_exchange_n(&*&p35->field_158, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p36));
    }
    void* p40 = Unk_24ba728;
    Unk_5ea820(p40, this);
}

// 0x7100618b20
void Unk_239ca40::vf13(void* a0) {
    reinterpret_cast<Unk_2399bf0*>(this)->Unk_2399bf0::vf13(
        static_cast<const Unk_23c1b18_Arg13*>(a0));
    Unk_618b20_Self_350* p0 = field_350;
    Unk_59b970_Matrix4 r0 = Unk_59b970(this);
    p0->field_60 = r0.field_0;
    p0->field_70 = r0.field_10;
    p0->field_80 = r0.field_20;
    p0->field_90 = r0.field_30;
    if (field_4c8 & 1) {
        Unk_613100(field_350);
        Unk_618b20_Self_368* p1 = field_368;
        if (p1 != field_370) {
            Unk_618b20_Self_368_0_0** p2 = p1->field_0;
            if (p1->field_8 != p2) {
                u32 v0 = (*p2)->field_1dc;
                if (v0 != 0) {
                    Unk_618b20_Self_358* p3 = field_358;
                    if (p3 != nullptr) {
                        s32 v1 = Unk_2777120;
                        p3->field_138 = v1;
                        Unk_5f7320(Unk_24ba120, reinterpret_cast<u64>(p3));
                        void* p4 = reinterpret_cast<Unk_Stride<0x70>*>(p3) + v1;
                        Unk_5f7110_Result* r1 = Unk_5f7110_call(static_cast<u8*>(p4) + 0x58);
                        Unk_5f7110_Result* p5 = r1;
                        u64 v2 = 0;
                        do {
                            Unk_618b20_S0* p6 = &static_cast<Unk_618b20_S0*>(field_470)[v2];
                            u64 v3 = v2 + 1;
                            float32x4_t v4 = p6->field_0;
                            float32x4_t v5 = p6->field_10;
                            float32x4_t v6 = p6->field_20;
                            float32x4_t v7 = p6->field_30;
                            p5->field_0 = v4;
                            p5->field_10 = v5;
                            p5->field_20 = v6;
                            p5->field_30 = vsetq_lane_f32(1.0f, v7, 3);
                            s32 v8 = *reinterpret_cast<s32*>(static_cast<u8*>(p4) + 0xc0);
                            p5 = reinterpret_cast<Unk_5f7110_Result*>(reinterpret_cast<u8*>(p5) +
                                                                      v8);
                            v2 = v3;
                        } while (static_cast<u64>(v0) != v2);
                        Unk_5f7120_call(reinterpret_cast<u64>(static_cast<u8*>(p4) + 0x58));
                    }
                }
            }
        }
        Unk_617f00(this);
        Unk_6181a0(this);
        Unk_614450(field_210);
    }
    if (static_cast<u32>(field_4e0) & 1) {
        Unk_618570(this);
    }
    field_4e0_0 = 0;
}
