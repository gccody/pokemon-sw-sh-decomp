// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_11dbd90;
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
struct Unk_2399bf0_0 {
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
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0(u8);
    u8 _58[0x1d];
};
struct Unk_2421620_Base : Unk_2399bf0 {
    void vf0();
    Unk_2421620_Base();
    u8 field_75;
    u8 _76[0x2];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_2421620_Base, field_75, 0x75);
PKMN_OFFSET_ASSERT(Unk_2421620_Base, field_78, 0x78);
struct Unk_2421620 : Unk_2421620_Base {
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
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    ~Unk_2421620();
    Unk_2421620();
    u8 _7c[0x4];
    u8 field_80[0x80];
    u32 field_100;
    u8 _104[0xc];
    u64 field_110;
    u32 field_118;
    u8 _11c[0x4];
    u64 field_120;
    u32 field_128;
    u8 _12c[0x4];
    u64 field_130;
    u32 field_138;
    u8 _13c[0x4];
    u64 field_140;
    u32 field_148;
    u8 _14c[0x4];
    u64 field_150;
    u32 field_158;
    u8 _15c[0x4];
    u64 field_160;
    u32 field_168;
    u8 _16c[0x4];
    u64 field_170;
    u32 field_178;
    u8 _17c[0x4];
    u64 field_180;
    u32 field_188;
    u8 _18c[0x4];
    u64 field_190;
    u8 field_198[0x70];
    u8 field_208[0x54];
    u8 field_25c[0x14];
    u32 field_270;
    bool field_274;
    u8 _275[0x3];
    u32 field_278;
    bool field_27c;
    u8 _27d[0x3];
    u32 field_280;
    bool field_284;
    u8 _285[0xb];
    u32 field_290;
    u8 _294[0xc];
    u8 field_2a0[0x20];
    u8 field_2c0[0x20];
    u8 field_2e0[0x20];
    u8 field_300[0x20];
    u8 field_320[0x20];
    u8 field_340[0x20];
    u8 field_360[0x20];
    u8 field_380[0x20];
    u8 field_3a0[0x20];
    u32 field_3c0;
    u8 _3c4[0x4];
    u8 field_3c8[0x18];
    u64 field_3e0;
    u64 field_3e8;
    u32 field_3f0;
    u8 _3f4[0x4];
    u8 field_3f8[0x88];
    u8 field_480[0x80];
    bool field_500;
    u8 _501[0x13];
    u32 field_514;
    u16 field_518;
    u8 _51a[0x2];
    u8 field_51c[0x10];
    u8 field_52c[0x10];
    u32 field_53c;
};
PKMN_OFFSET_ASSERT(Unk_2421620, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2421620, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2421620, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_2421620, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2421620, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2421620, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2421620, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2421620, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2421620, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2421620, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_2421620, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_2421620, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_2421620, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_2421620, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_2421620, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_2421620, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_2421620, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_2421620, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_2421620, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_2421620, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_2421620, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_2421620, field_25c, 0x25c);
PKMN_OFFSET_ASSERT(Unk_2421620, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_2421620, field_274, 0x274);
PKMN_OFFSET_ASSERT(Unk_2421620, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_2421620, field_27c, 0x27c);
PKMN_OFFSET_ASSERT(Unk_2421620, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_2421620, field_284, 0x284);
PKMN_OFFSET_ASSERT(Unk_2421620, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_2421620, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_2421620, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_2421620, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_2421620, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_2421620, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_2421620, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_2421620, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_2421620, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_2421620, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_2421620, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_2421620, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_2421620, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_2421620, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_2421620, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_2421620, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_2421620, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_2421620, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_2421620, field_514, 0x514);
PKMN_OFFSET_ASSERT(Unk_2421620, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_2421620, field_51c, 0x51c);
PKMN_OFFSET_ASSERT(Unk_2421620, field_52c, 0x52c);
PKMN_OFFSET_ASSERT(Unk_2421620, field_53c, 0x53c);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_11dbd90>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_11dbd90>>> {
    void reserve(u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
extern u32 Unk_2771620;
inline Unk_2421620_Base::Unk_2421620_Base() : Unk_2399bf0(0) {
    field_78 = 0;
}

// 0x71011dbb20
Unk_2421620::Unk_2421620() : Unk_2421620_Base() {
    field_110 = 0;
    field_100 = 0;
    field_75 = 1;
    std::__1::vector<Unk_239a418_Ref2<Unk_11dbd90>,
                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_11dbd90>>>* p0 =
        reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_11dbd90>,
                                          Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_11dbd90>>>*>(
            field_3c8);
    memset(field_80, 0, 0x20);
    field_120 = 0;
    field_130 = 0;
    field_140 = 0;
    field_150 = 0;
    field_160 = 0;
    field_170 = 0;
    field_180 = 0;
    memset(field_208, 0, 0x4c);
    field_190 = 0;
    field_118 = static_cast<u32>(-1);
    field_128 = static_cast<u32>(-1);
    field_138 = static_cast<u32>(-1);
    field_148 = static_cast<u32>(-1);
    field_158 = static_cast<u32>(-1);
    field_168 = static_cast<u32>(-1);
    field_178 = static_cast<u32>(-1);
    field_188 = static_cast<u32>(-1);
    memset(field_198, 0, 0x70);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x254) = 0x100000002;
    field_270 = 0;
    field_274 = false;
    field_278 = 0;
    field_27c = false;
    field_280 = 0;
    field_284 = false;
    field_290 = 0;
    memset(field_2a0, 0, 0x14);
    memset(field_2c0, 0, 0x14);
    memset(field_2e0, 0, 0x14);
    memset(field_300, 0, 0x14);
    memset(field_320, 0, 0x14);
    memset(field_340, 0, 0x14);
    memset(field_360, 0, 0x14);
    memset(field_380, 0, 0x14);
    memset(field_25c, 0, 0x11);
    memset(field_3a0, 0, 0x14);
    field_3c0 = 0;
    memset(
        reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_11dbd90>,
                                          Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_11dbd90>>>*>(
            field_3c8),
        0, 0x18);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    field_3e0 = v3;
    field_3e8 = 0;
    field_3f0 = 0;
    memset(field_480, 0, 0x20);
    field_500 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x50c) = 0;
    field_514 = 0;
    memset(field_3f8, 0, 0x80);
    field_518 = 0xff;
    memset(field_52c, 0, 0x10);
    field_53c = 0;
    memset(field_51c, 0, 0x10);
    p0->reserve(0x40);
}
