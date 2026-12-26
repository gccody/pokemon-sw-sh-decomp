// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept {
    return place;
}

struct Unk_1787a90;
struct Unk_1787ac0_Buffer;
struct Unk_1789c10_MemoryPool;
struct Unk_178e500_Sampler;
struct Unk_178f8f0;
struct Unk_178f920;
struct Unk_178fb40;
struct Unk_178fb50;
struct Unk_178fd20;
struct Unk_1791080_Device;
struct Unk_17ac720;
struct Unk_17b3ad0;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_17919d0_Self {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23(void*);
    u8 _8[0xcc];
    u32 field_d4;
    u8 _d8[0x5];
    u8 field_dd;
};
PKMN_OFFSET_ASSERT(Unk_17919d0_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_17919d0_Self, field_dd, 0xdd);
struct Unk_246b1c8_Base {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    Unk_246b1c8_Base();
    void* field_8;
    void* field_10;
    u64 field_18;
    u32 field_20;
    u8 field_24;
};
PKMN_OFFSET_ASSERT(Unk_246b1c8_Base, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_246b1c8_Base, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_246b1c8_Base, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_246b1c8_Base, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_246b1c8_Base, field_24, 0x24);
struct Unk_246b1c8 : Unk_246b1c8_Base {
    void vf0();
    Unk_246b1c8();
    u8 _25[0x3];
    u64 field_28;
    u64 field_30;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_246b1c8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_246b1c8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_246b1c8, field_38, 0x38);
struct Unk_17952e0_S4 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17952e0_S4, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17952e0_S4, field_8, 0x8);
struct Unk_17952e0_Self {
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
    virtual u64 vf16(u64);
    u8 _8[0x28];
    void* field_30;
    u16 field_38;
};
PKMN_OFFSET_ASSERT(Unk_17952e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17952e0_Self, field_38, 0x38);
struct Unk_17952e0_S2 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17952e0_S2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17952e0_S2, field_8, 0x8);
struct Unk_17952e0_Arg1 {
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
    virtual u64 vf10();
    virtual u64 vf11(u32);
};
struct Unk_17952e0_S0 {
    Unk_17952e0_Arg1* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17952e0_S0, field_0, 0x0);
struct Unk_17952e0_S3 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17952e0_S3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17952e0_S3, field_8, 0x8);
struct Unk_17952e0_S1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17952e0_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17952e0_S1, field_8, 0x8);
struct Unk_1796e90_Self_10;
struct Unk_1796e90_Self {
    u64 _0[0x2];
    Unk_1796e90_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1796e90_Self, field_10, 0x10);
struct Unk_1796e90_Self_10 {
    u64 _0[0x2];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1796e90_Self_10, field_10, 0x10);
struct Unk_1796ef0_Self_18;
struct Unk_1796ef0_Self {
    u64 _0[0x3];
    Unk_1796ef0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1796ef0_Self, field_18, 0x18);
struct Unk_1796ef0_Self_18 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1796ef0_Self_18, field_8, 0x8);
struct Unk_1798200_Local58 {
    u32 field_0;
    bool field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_1798200_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1798200_Local58, field_4, 0x4);
struct Unk_1798200_Self {
    u64 _0[0x1];
    u8 field_8[0x38];
    u8 field_40;
    u8 field_41;
    u8 _42[0x76];
    void* field_b8;
    void* field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_1798200_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1798200_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1798200_Self, field_41, 0x41);
PKMN_OFFSET_ASSERT(Unk_1798200_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1798200_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1798200_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1798200_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1798200_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1798200_Self, field_e0, 0xe0);
struct Unk_1798200_Local160 {
    u64 field_0;
    u8 _8[0xf8];
};
PKMN_OFFSET_ASSERT(Unk_1798200_Local160, field_0, 0x0);
struct Unk_179be50_Self {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u8 field_88[0x120];
    u8 field_1a8[0x48];
    u64 field_1f0;
    u64 field_1f8;
    u8 field_200[0x48];
    u64 field_248;
    u64 field_250;
    u64 field_258;
    u64 field_260;
    u32 field_268;
    u8 _26c[0x4];
    u8 field_270[0x28];
    u8 field_298[0x28];
    u8 field_2c0[0x28];
    u8 field_2e8[0x28];
    u8 field_310[0x28];
    u8 field_338[0x28];
    u8 field_360[0x1c];
    u8 field_37c[0x1c];
    u8 field_398[0x1c];
    u16 field_3b4;
};
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_37c, 0x37c);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_179be50_Self, field_3b4, 0x3b4);
struct Unk_179bfb0_Self_80;
struct Unk_179bfb0_Self_258;
struct Unk_179bfb0_Self {
    u64 _0[0x8];
    u64 field_40;
    u8 _48[0x8];
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x1c];
    Unk_179bfb0_Self_80* field_80;
    u8 field_88[0x110];
    u8 field_198;
    u8 _199[0xf];
    u8 field_1a8[0x58];
    u8 field_200[0x58];
    Unk_179bfb0_Self_258* field_258;
    u64 field_260;
    u8 _268[0x8];
    u8 field_270[0x28];
    u8 field_298[0x28];
    u8 field_2c0[0x28];
    u8 field_2e8[0x28];
    u8 field_310[0x28];
    u8 field_338[0x28];
    u8 field_360[0x1c];
    u8 field_37c[0x1c];
    u8 field_398[0x1c];
    u8 field_3b4;
    u8 field_3b5;
};
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self, field_37c, 0x37c);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self, field_3b4, 0x3b4);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self, field_3b5, 0x3b5);
struct Unk_179bfb0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
    u8 _8[0x408];
    u64 field_410;
};
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_80, field_410, 0x410);
struct Unk_179bfb0_Self_258 {
    u64 _0[0xf];
    u8 field_78[0x78];
    u8 field_f0[0x78];
    u8 field_168[0x78];
    u8 field_1e0[0x78];
    u8 field_258[0x78];
    u8 field_2d0[0x78];
    u8 field_348[0x78];
    u8 field_3c0[0x78];
    u8 field_438[0x78];
    u8 field_4b0[0x78];
    u8 field_528[0x78];
    u8 field_5a0[0x78];
    u8 field_618[0x78];
    u8 field_690[0x78];
    u8 field_708[0x78];
    u8 field_780[0x78];
    u8 field_7f8[0x78];
    u8 field_870[0x78];
    u8 field_8e8[0x78];
    u8 field_960[0x78];
    u8 field_9d8[0x78];
    u8 field_a50[0x78];
    u8 field_ac8[0x78];
    u8 field_b40[0x78];
    u8 field_bb8[0x78];
    u8 field_c30[0x78];
    u8 field_ca8[0x78];
    u8 field_d20[0x78];
    u8 field_d98[0x78];
    u8 field_e10[0x78];
    u8 field_e88[0x78];
    u8 field_f00[0x78];
    u8 field_f78[0x78];
    u8 field_ff0[0x78];
    u8 field_1068[0x78];
    u8 field_10e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_7f8, 0x7f8);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_870, 0x870);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_8e8, 0x8e8);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_960, 0x960);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_9d8, 0x9d8);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_a50, 0xa50);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_ac8, 0xac8);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_b40, 0xb40);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_bb8, 0xbb8);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_c30, 0xc30);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_ca8, 0xca8);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_d20, 0xd20);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_d98, 0xd98);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_e10, 0xe10);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_e88, 0xe88);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_f00, 0xf00);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_f78, 0xf78);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_ff0, 0xff0);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_1068, 0x1068);
PKMN_OFFSET_ASSERT(Unk_179bfb0_Self_258, field_10e0, 0x10e0);
struct Unk_179cd90_Self {
    u64 _0[0x1];
    void* field_8;
    void* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    void* field_48;
    void* field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_179cd90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179cd90_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_179cd90_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_179cd90_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_179cd90_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_179cd90_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_179cd90_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_179cd90_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_179cd90_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_179cd90_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_179cd90_Self, field_58, 0x58);
struct Unk_24931e0 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    Unk_24931e0() {}
};
struct Unk_179ed70_Self;
struct Unk_179ed70_Arg1 {
    u64 _0[0x18];
    Unk_179ed70_Self* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_179ed70_Arg1, field_c0, 0xc0);
struct Unk_179ed70_Self_18 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19(void*, void*, s32);
};
struct Unk_179ed70_Self {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21(void*);
    u8 _8[0x10];
    Unk_179ed70_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_179ed70_Self, field_18, 0x18);
struct Unk_179ed70_S0 {
    u64 _0[0x5];
};
struct Unk_17a0150_Self {
    void* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17a0150_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17a0150_Self, field_8, 0x8);
struct Unk_17a1ed0_Self {
    u64 _0[0x2];
    u8* field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Self, field_18, 0x18);
struct Unk_17a1ed0_Arg1 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
    u8 field_9;
    u8 field_a;
    u8 field_b;
    u8 field_c;
    u8 field_d;
    u8 field_e;
    u8 field_f;
    u8 field_10;
    u8 field_11;
    u8 field_12;
    u8 field_13;
    u8 field_14;
    u8 field_15;
    u8 field_16;
    u8 field_17;
    u8 field_18;
    u8 field_19;
    u8 field_1a;
    u8 field_1b;
    u8 field_1c;
    u8 field_1d;
    u8 field_1e;
    u8 field_1f;
};
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_b, 0xb);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_f, 0xf);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_13, 0x13);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_15, 0x15);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_17, 0x17);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_19, 0x19);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_1b, 0x1b);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_1d, 0x1d);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_17a1ed0_Arg1, field_1f, 0x1f);
struct Unk_17a3550_Self {
    void* field_0;
    u64 field_8;
    u16 field_10;
    u16 field_12;
    u8 _14[0x4];
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_17a3550_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17a3550_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17a3550_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17a3550_Self, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_17a3550_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17a3550_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17a3550_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17a3550_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17a3550_Self, field_38, 0x38);
struct Unk_17a3550_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    u16 field_10;
    u16 field_12;
    u32 field_14;
    u32 field_18;
    u8 field_1c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17a3550_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17a3550_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17a3550_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17a3550_Arg1, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_17a3550_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_17a3550_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17a3550_Arg1, field_1c, 0x1c);
struct Unk_17a6630_Result;
struct Unk_17a6630_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Unk_17a6630_Result* vf9();
};
struct Unk_17a6630_Result {
    virtual void* vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
};
struct Unk_17a6630_Self {
    u64 _0[0x2];
    u8 field_10;
    u8 _11[0x7];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17a6630_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17a6630_Self, field_18, 0x18);
struct Unk_17a6630_S0 {
    u16 field_0;
    u8 _2[0xe];
};
PKMN_OFFSET_ASSERT(Unk_17a6630_S0, field_0, 0x0);
struct Unk_17a6630_S3 {
    u64 _0[0x1];
    Unk_17a6630_S2* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17a6630_S3, field_8, 0x8);
struct Unk_17a6630_S1 {
    u64 _0[0x1];
    Unk_17a6630_Result* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17a6630_S1, field_8, 0x8);
struct Unk_27f1520 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(nullptr);
        return &type;
    }
};
struct Unk_27fd7f8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27f1520::Unk_GetType());
        return &type;
    }
};
struct Unk_17ab100_Arg1 {
    Unk_17ab100_Arg1* field_0;
    Unk_17ab100_Arg1* field_8;
    Unk_17ab100_Arg1* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_17ab100_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17ab100_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17ab100_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17ab100_Arg1, field_18, 0x18);
struct Unk_17ac500_Self {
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
    virtual u8 vf10();
    virtual u64 vf11(u32);
};
struct Unk_17ac500_Arg1 {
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
    virtual void vf14(void*);
    virtual void vf15();
    virtual void vf16(u64);
};
struct Unk_24937a0 {
    virtual ~Unk_24937a0();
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
    Unk_24937a0(u64, u64, void*, void*);
    u8 _8[0xd0];
};
struct Unk_24938b8 : Unk_24937a0 {
    ~Unk_24938b8();
    Unk_24938b8(void*, u64, void*);
    void* field_d8;
    void* field_e0;
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_24938b8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_24938b8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_24938b8, field_e8, 0xe8);
struct Unk_17b2d10_Self {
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
    virtual u64 vf14(u64, void*);
};
struct Unk_17b2d10_S0;
struct Unk_17b5dc0_S0 {
    u64 _0[0x1d];
    u8 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_17b5dc0_S0, field_e8, 0xe8);
struct Unk_17b9b80_Self {
    u64 _0[0x1];
    u16 field_8;
    u8 _a[0x2];
    u8 field_c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17b9b80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17b9b80_Self, field_c, 0xc);
struct Unk_17b9b80_Self_c {
    u32 field_0;
    u8 _4[0x2c];
};
PKMN_OFFSET_ASSERT(Unk_17b9b80_Self_c, field_0, 0x0);
struct Unk_17b9bf0_Self {
    u64 _0[0x1];
    u16 field_8;
    u8 _a[0x2];
    u8 field_c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17b9bf0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17b9bf0_Self, field_c, 0xc);
struct Unk_17b9bf0_Self_c {
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_17b9bf0_Self_c, field_0, 0x0);
struct Unk_17b9bf0_S0 {
    u64 _0[0x9];
};
struct Unk_17ca1b0_Self {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17ca1b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17ca1b0_Self, field_8, 0x8);
struct Unk_17ca1b0_Arg2 {
    u8 _0[0xaa];
    u16 field_aa;
};
PKMN_OFFSET_ASSERT(Unk_17ca1b0_Arg2, field_aa, 0xaa);
struct Unk_17ca1b0_Arg5 {
    u32 _0[0x1b];
    f32 field_6c;
};
PKMN_OFFSET_ASSERT(Unk_17ca1b0_Arg5, field_6c, 0x6c);
f64 Unk_17ac5d0(void*, void*, bool);
struct Unk_1791a80_Alignment;
void Unk_1791a80(Unk_1791a80_Alignment*);
void Unk_17924d0(Unk_1791a80_Alignment*);
void Unk_1792690(Unk_1791a80_Alignment*);
void Unk_1793100(Unk_1791a80_Alignment*);
void Unk_17ab570(void*, void*, void*, bool);
u16 Unk_17ac720_get(const Unk_17ac720*);
void* Unk_17ac750(void*);
namespace nn {
namespace util {
void SNPrintf(char*, u64, const char*, ...);
}
}  // namespace nn
u32 Unk_1799aa0(void*, void*);
void* Unk_1799a20(void*, void*, u32);
u32 Unk_17b9050(void*, u32, u64, void*);
void Unk_17b9040_call(void*, u64, u64, u64, u64, u64, u64, u32);
void Unk_17b3ad0_set(Unk_17b3ad0*, u32);
void Unk_17b3ab0(void*, u32);
void Unk_1789be0(Unk_1789c10_MemoryPool*);
void Unk_1787a90_set(Unk_1787a90*);
void Unk_178f8f0_set(Unk_178f8f0*);
void Unk_178fb50_set(Unk_178fb50*);
void Unk_1787bb0(Unk_1787ac0_Buffer*, Unk_1791080_Device*);
void Unk_1789ca0(Unk_1789c10_MemoryPool*, Unk_1791080_Device*);
void Unk_17b3dd0(void*, void*, bool);
void Unk_179cd30(u64);
void Unk_178e5b0(Unk_178e500_Sampler*, const Unk_1791080_Device*);
u64 Unk_178f920_get(const Unk_178f920*);
void Unk_178fb40_set(Unk_178fb40*, u64);
void Unk_178fd20_set(Unk_178fd20*, u64);
void Unk_17ace50(void*, void*, u64);
struct Unk_179cc10_List;
void Unk_17a1cf0(Unk_179cc10_List*, Unk_179cc10_List*);
extern u64 Unk_27fd798;
extern u64 Unk_27fd788;
void Unk_17b4a80_update(u64);
void Unk_17b4a70_update(u64);
extern "C" unsigned long strlen(const char*);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern "C" char* strncpy(char*, const char*, unsigned long);
extern "C" int strcmp(const char*, const char*);
void Unk_17baf30(void*, u32, u64, void*);
extern void* Unk_27fdb10;
inline Unk_246b1c8_Base::Unk_246b1c8_Base() {
    field_20 = 0;
    field_24 = 1;
}

// 0x71017919d0
void Unk_17919d0(void* a0, void* a1, void* a2, bool a3) {
    Unk_17919d0_Self* self = static_cast<Unk_17919d0_Self*>(a0);
    u8 v0 = self->field_dd;
    if (v0 & 1) {
        self->field_dd = v0 & 0xfe;
        Unk_17ac5d0(self, a2, true);
        Unk_1791a80_Alignment* pane = reinterpret_cast<Unk_1791a80_Alignment*>(self);
        if (!(self->field_dd & 2)) {
            if (self->field_d4 <= 1) {
                Unk_1791a80(pane);
            } else {
                Unk_17924d0(pane);
            }
        } else {
            if (self->field_d4 <= 1) {
                Unk_1792690(pane);
            } else {
                Unk_1793100(pane);
            }
        }
    }
    Unk_17ab570(self, a1, a2, (a3 & 1) != 0);
    self->vf23(a1);
}

// 0x7101794780
Unk_246b1c8::Unk_246b1c8() : Unk_246b1c8_Base() {
    field_10 = &field_8;
    field_18 = 0;
    field_28 = 0;
    field_30 = 0;
    field_8 = &field_8;
    field_38 = 0;
}

// 0x71017952e0
u64 Unk_17952e0(void* a0, void* a1) {
    Unk_17952e0_Self* self = static_cast<Unk_17952e0_Self*>(a0);
    Unk_17952e0_Arg1* p1_ = static_cast<Unk_17952e0_Arg1*>(a1);
    u16 v0;
    u64 v1;
    void* p0;
    Unk_17952e0_S0* p1;
    u16 r0;
    u32 v2;
    u64 v3;
    u32 v4;
    u16 v5;
    void* p2;
    Unk_17952e0_S1* p3;
    Unk_17952e0_S2* p4;
    u64 v6;
    u64 v7;
    u16 v8;
    Unk_17952e0_S3* p5;
    Unk_17952e0_S4* p6;
    u64 v9;
    u64 v10;
    u64 r1;
    u32 v11;
    u32 v12;
    u64 r2;
    u64 r3;
    u64 v13;
    u32 v14;
    u64 v15;
    v0 = self->field_38;
    if (static_cast<u64>(v0) != 0) {
        v1 = 0;
        for (;;) {
            p0 = self->field_30;
            p1 = &static_cast<Unk_17952e0_S0*>(p0)[v1];
            if (p1->field_0 == p1_) {
                break;
            }
            r0 = Unk_17ac720_get(reinterpret_cast<const Unk_17ac720*>(p1_));
            if (r0 != 0) {
                v2 = 0;
                v3 = static_cast<u64>(-12);
                for (;;) {
                    if (static_cast<u8*>(Unk_17ac750(p1_)) + (v3 + 0xc) ==
                        reinterpret_cast<u8*>(p1->field_0)) {
                        break;
                    }
                    v4 = v2 + 1;
                    if (v4 >= r0) {
                        goto label0;
                    }
                    v2 = v4;
                    v3 = v3 + 0xc;
                }
                v5 = self->field_38;
                if (v1 + 1 < static_cast<u64>(v5)) {
                    p2 = self->field_30;
                    p3 = &reinterpret_cast<Unk_17952e0_S1*>(reinterpret_cast<u8*>(p2) - 0x10)[v5];
                    p4 = &static_cast<Unk_17952e0_S2*>(p2)[v1];
                    v6 = p3->field_0;
                    v7 = p3->field_8;
                    p4->field_0 = v6;
                    p4->field_8 = v7;
                }
                --self->field_38;
            }
        label0:;
            if (v1 + 1 >= v0) {
                goto label1;
            }
            v1 = v1 + 1;
        }
        v8 = self->field_38;
        if (static_cast<u32>(v1) + 1 < v8) {
            p5 = &static_cast<Unk_17952e0_S3*>(p0)[v8 - 1];
            p6 = &static_cast<Unk_17952e0_S4*>(p0)[static_cast<u32>(v1)];
            v9 = p5->field_0;
            v10 = p5->field_8;
            p6->field_0 = v9;
            p6->field_8 = v10;
        }
        --self->field_38;
    }
label1:;
    r1 = p1_->vf10();
    v11 = static_cast<u8>(static_cast<u32>(r1));
    if (static_cast<u8>(static_cast<u32>(r1)) != 0) {
        v12 = 0;
        do {
            r2 = p1_->vf11(v12);
            if (r2 != 0) {
                r3 = self->vf16(r2);
                v13 = r3;
            } else {
                v13 = 0;
            }
            v14 = v12 + 1;
            v12 = v14;
        } while (v11 != v12);
        v15 = v13;
    } else {
        v15 = r1;
    }
    return v15;
}

// 0x7101796e90
u64 Unk_1796e90(void* a0) {
    Unk_1796e90_Self* self = static_cast<Unk_1796e90_Self*>(a0);
    Unk_1796e90_Self_10* p0 = self->field_10;
    if (p0 != nullptr) {
        return reinterpret_cast<u64>(reinterpret_cast<u8*>(p0) + static_cast<u64>(p0->field_10));
    }
    return 0;
}

// 0x7101796ef0
u64 Unk_1796ef0(void* a0) {
    Unk_1796ef0_Self* self = static_cast<Unk_1796ef0_Self*>(a0);
    Unk_1796ef0_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        return reinterpret_cast<u64>(reinterpret_cast<u8*>(p0) + static_cast<u64>(p0->field_8));
    }
    return 0;
}

// 0x7101798200
bool Unk_1798200(void* a0, void* a1, u64 a2, u32 a3, u64 a4, void* a5) {
    Unk_1798200_Self* self = static_cast<Unk_1798200_Self*>(a0);
    void* p0 = self->field_b8;
    Unk_1798200_Local58 l0;
    Unk_1798200_Local160 l1;
    void* p1;
    if (p0 != nullptr) {
        p1 = p0;
    } else {
        l0.field_0 = 0x68736762;
        l0.field_4 = false;
        void* p2 = &self->field_40;
        if (self->field_40 != 0x2e || self->field_41 != 0) {
            nn::util::SNPrintf(reinterpret_cast<char*>(&l1), 0xff, "%s/%s/%s",
                               static_cast<const char*>(p2), reinterpret_cast<const char*>(&l0),
                               "__ArchiveShader.bnsh");
        } else {
            nn::util::SNPrintf(reinterpret_cast<char*>(&l1), 0xff, "%s/%s",
                               reinterpret_cast<const char*>(&l0), "__ArchiveShader.bnsh");
        }
        u32 r0 = Unk_1799aa0(self->field_8, &l1);
        if (r0 == static_cast<u32>(-1)) {
            self->field_b8 = nullptr;
            return false;
        }
        l1.field_0 = 0;
        void* r1 = Unk_1799a20(self->field_8, &l1, r0);
        self->field_b8 = r1;
        if (r1 == nullptr) {
            return false;
        }
        p1 = r1;
    }
    void* p3 = self->field_c0;
    void* p4;
    if (p3 != nullptr) {
        p4 = p3;
    } else {
        l0.field_0 = 0x68736762;
        l0.field_4 = false;
        void* p5 = &self->field_40;
        if (self->field_40 != 0x2e || self->field_41 != 0) {
            nn::util::SNPrintf(reinterpret_cast<char*>(&l1), 0xff, "%s/%s/%s",
                               static_cast<const char*>(p5), reinterpret_cast<const char*>(&l0),
                               "__ArchiveShader.bushvt");
        } else {
            nn::util::SNPrintf(reinterpret_cast<char*>(&l1), 0xff, "%s/%s",
                               reinterpret_cast<const char*>(&l0), "__ArchiveShader.bushvt");
        }
        u32 r2 = Unk_1799aa0(self->field_8, &l1);
        if (r2 == static_cast<u32>(-1)) {
            self->field_c0 = nullptr;
            return false;
        }
        l1.field_0 = 0;
        void* r3 = Unk_1799a20(self->field_8, &l1, r2);
        self->field_c0 = r3;
        if (r3 == nullptr) {
            return false;
        }
        p4 = r3;
    }
    if (Unk_17b9050(p4, a3, a4, a5) == static_cast<u32>(-1)) {
        return false;
    }
    Unk_17b9040_call(a1, a2, reinterpret_cast<u64>(p1), reinterpret_cast<u64>(p4), self->field_d0,
                     reinterpret_cast<u64>(p1) - self->field_c8 + self->field_d8, self->field_e0,
                     3);
    return true;
}

// 0x710179be50
void Unk_179be50(void* a0) {
    Unk_179be50_Self* self = static_cast<Unk_179be50_Self*>(a0);
    self->field_0 = 0;
    self->field_8 = 0;
    self->field_30 = 0;
    self->field_38 = 0;
    self->field_20 = 0;
    self->field_28 = 0;
    self->field_10 = 0;
    self->field_18 = 0;
    Unk_17b3ad0_set(reinterpret_cast<Unk_17b3ad0*>(self), 2);
    Unk_17b3ab0(self, 0);
    self->field_60 = 0;
    self->field_50 = 0;
    self->field_58 = 0;
    self->field_40 = 0;
    self->field_48 = 0;
    self->field_68 = 4;
    self->field_70 = 4;
    self->field_78 = 4;
    self->field_80 = 0;
    Unk_1789be0(reinterpret_cast<Unk_1789c10_MemoryPool*>(self->field_88));
    Unk_1787a90_set(reinterpret_cast<Unk_1787a90*>(self->field_1a8));
    self->field_1f0 = 0;
    self->field_1f8 = 0;
    Unk_1787a90_set(reinterpret_cast<Unk_1787a90*>(self->field_200));
    self->field_268 = 0;
    self->field_260 = 0;
    self->field_258 = 0;
    self->field_250 = 0;
    self->field_248 = 0;
    Unk_178f8f0_set(reinterpret_cast<Unk_178f8f0*>(self->field_270));
    Unk_178f8f0_set(reinterpret_cast<Unk_178f8f0*>(self->field_298));
    Unk_178f8f0_set(reinterpret_cast<Unk_178f8f0*>(self->field_2c0));
    Unk_178f8f0_set(reinterpret_cast<Unk_178f8f0*>(self->field_2e8));
    Unk_178f8f0_set(reinterpret_cast<Unk_178f8f0*>(self->field_310));
    Unk_178f8f0_set(reinterpret_cast<Unk_178f8f0*>(self->field_338));
    Unk_178fb50_set(reinterpret_cast<Unk_178fb50*>(self->field_360));
    Unk_178fb50_set(reinterpret_cast<Unk_178fb50*>(self->field_37c));
    Unk_178fb50_set(reinterpret_cast<Unk_178fb50*>(self->field_398));
    self->field_3b4 = 0;
}

// 0x710179bfb0
void Unk_179bfb0(void* a0, void* a1) {
    Unk_179bfb0_Self* self = static_cast<Unk_179bfb0_Self*>(a0);
    if (self->field_3b4 == 0) {
        return;
    }
    self->field_3b4 = 0;
    Unk_1787bb0(reinterpret_cast<Unk_1787ac0_Buffer*>(self->field_200),
                static_cast<Unk_1791080_Device*>(a1));
    Unk_1787bb0(reinterpret_cast<Unk_1787ac0_Buffer*>(self->field_1a8),
                static_cast<Unk_1791080_Device*>(a1));
    if (self->field_198 != 0) {
        Unk_1789ca0(reinterpret_cast<Unk_1789c10_MemoryPool*>(self->field_88),
                    static_cast<Unk_1791080_Device*>(a1));
    }
    Unk_17b3dd0(self, a1, false);
    u64 v0 = self->field_58;
    if (v0 != 0) {
        Unk_179cd30(v0);
    }
    self->field_58 = 0;
    self->field_60 = 0;
    if (self->field_3b5 != 0) {
        Unk_179bfb0_Self_80* p0 = self->field_80;
        if (p0 != nullptr) {
            p0->vf3(a1);
            Unk_179cd30(self->field_80->field_410);
            Unk_179bfb0_Self_80* p1 = self->field_80;
            if (p1 != nullptr) {
                p1->vf0();
                Unk_179cd30(reinterpret_cast<u64>(p1));
            }
            self->field_80 = nullptr;
        }
    }
    u64 v1 = self->field_50;
    if (v1 != 0) {
        Unk_179cd30(v1);
        self->field_50 = 0;
    }
    u64 v2 = self->field_40;
    if (v2 != 0) {
        Unk_179cd30(v2);
        self->field_40 = 0;
    }
    Unk_179bfb0_Self_258* p2 = self->field_258;
    if (p2 != nullptr) {
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(p2),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_78),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_f0),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_168),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_1e0),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_258),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_2d0),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_348),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_3c0),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_438),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_4b0),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_528),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_5a0),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_618),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_690),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_708),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_780),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_7f8),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_870),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_8e8),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_960),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_9d8),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_a50),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_ac8),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_b40),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_bb8),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_c30),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_ca8),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_d20),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_d98),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_e10),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_e88),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_f00),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_f78),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_ff0),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_1068),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(self->field_258->field_10e0),
                    static_cast<const Unk_1791080_Device*>(a1));
        Unk_179cd30(reinterpret_cast<u64>(self->field_258));
        self->field_258 = nullptr;
    }
    u64 v3 = self->field_260;
    if (v3 != 0) {
        Unk_179cd30(v3);
        self->field_260 = 0;
    }
    u64 r0 = Unk_178f920_get(reinterpret_cast<const Unk_178f920*>(self->field_270));
    Unk_178fb40_set(reinterpret_cast<Unk_178fb40*>(self->field_270), reinterpret_cast<u64>(a1));
    Unk_179cd30(r0);
    u64 r1 = Unk_178f920_get(reinterpret_cast<const Unk_178f920*>(self->field_298));
    Unk_178fb40_set(reinterpret_cast<Unk_178fb40*>(self->field_298), reinterpret_cast<u64>(a1));
    Unk_179cd30(r1);
    u64 r2 = Unk_178f920_get(reinterpret_cast<const Unk_178f920*>(self->field_2c0));
    Unk_178fb40_set(reinterpret_cast<Unk_178fb40*>(self->field_2c0), reinterpret_cast<u64>(a1));
    Unk_179cd30(r2);
    u64 r3 = Unk_178f920_get(reinterpret_cast<const Unk_178f920*>(self->field_2e8));
    Unk_178fb40_set(reinterpret_cast<Unk_178fb40*>(self->field_2e8), reinterpret_cast<u64>(a1));
    Unk_179cd30(r3);
    u64 r4 = Unk_178f920_get(reinterpret_cast<const Unk_178f920*>(self->field_310));
    Unk_178fb40_set(reinterpret_cast<Unk_178fb40*>(self->field_310), reinterpret_cast<u64>(a1));
    Unk_179cd30(r4);
    u64 r5 = Unk_178f920_get(reinterpret_cast<const Unk_178f920*>(self->field_338));
    Unk_178fb40_set(reinterpret_cast<Unk_178fb40*>(self->field_338), reinterpret_cast<u64>(a1));
    Unk_179cd30(r5);
    Unk_178fd20_set(reinterpret_cast<Unk_178fd20*>(self->field_360), reinterpret_cast<u64>(a1));
    Unk_178fd20_set(reinterpret_cast<Unk_178fd20*>(self->field_37c), reinterpret_cast<u64>(a1));
    Unk_178fd20_set(reinterpret_cast<Unk_178fd20*>(self->field_398), reinterpret_cast<u64>(a1));
}

// 0x710179cd90
void Unk_179cd90(void* a0) {
    Unk_179cd90_Self* self = static_cast<Unk_179cd90_Self*>(a0);
    new (self) Unk_24931e0;
    self->field_10 = &self->field_8;
    self->field_18 = 0;
    self->field_40 = 0;
    self->field_48 = &self->field_48;
    self->field_30 = 0;
    self->field_38 = 0;
    self->field_50 = &self->field_48;
    self->field_58 = 0;
    self->field_20 = 0;
    self->field_28 = 0;
    self->field_8 = &self->field_8;
}

// 0x710179ed70
void Unk_179ed70(void* a0, void* a1, bool a2) {
    Unk_179ed70_Self* self = static_cast<Unk_179ed70_Self*>(a0);
    Unk_179ed70_Arg1* p1_ = static_cast<Unk_179ed70_Arg1*>(a1);
    if (self->field_18 == nullptr) {
        return;
    }
    Unk_179ed70_S0 l0;
    Unk_17ace50(&l0, p1_, reinterpret_cast<u64>(self));
    p1_->field_c0 = self;
    self->field_18->vf19(p1_, &l0, a2 & 1);
    self->vf21(p1_);
    p1_->field_c0 = nullptr;
}

// 0x71017a0150
u64 Unk_17a0150(void* a0, u32 a1) {
    Unk_17a0150_Self* self = static_cast<Unk_17a0150_Self*>(a0);
    u32 v0 = self->field_8;
    u32 v1 = v0 + ~a1;
    void* p0 = self->field_0;
    return static_cast<u64*>(p0)[static_cast<s32>(v1)];
}

// 0x71017a1ed0
void Unk_17a1ed0(void* a0, void* a1, void* a2) {
    Unk_17a1ed0_Self* self = static_cast<Unk_17a1ed0_Self*>(a0);
    Unk_17a1ed0_Arg1* p1_ = static_cast<Unk_17a1ed0_Arg1*>(a1);
    u32 v0;
    if (p1_->field_0 != 0) {
        if (p1_->field_1 != 0) {
            if (p1_->field_2 != 0) {
                if (p1_->field_3 != 0) {
                    if (p1_->field_4 != 0) {
                        if (p1_->field_5 != 0) {
                            if (p1_->field_6 != 0) {
                                if (p1_->field_7 != 0) {
                                    if (p1_->field_8 != 0) {
                                        if (p1_->field_9 != 0) {
                                            if (p1_->field_a != 0) {
                                                if (p1_->field_b != 0) {
                                                    if (p1_->field_c != 0) {
                                                        if (p1_->field_d != 0) {
                                                            if (p1_->field_e != 0) {
                                                                if (p1_->field_f != 0) {
                                                                    if (p1_->field_10 != 0) {
                                                                        if (p1_->field_11 != 0) {
                                                                            if (p1_->field_12 !=
                                                                                0) {
                                                                                if (p1_->field_13 !=
                                                                                    0) {
                                                                                    if (p1_->field_14 !=
                                                                                        0) {
                                                                                        if (p1_->field_15 !=
                                                                                            0) {
                                                                                            if (p1_->field_16 !=
                                                                                                0) {
                                                                                                if (p1_->field_17 !=
                                                                                                    0) {
                                                                                                    if (p1_->field_18 !=
                                                                                                        0) {
                                                                                                        if (p1_->field_19 !=
                                                                                                            0) {
                                                                                                            if (p1_->field_1a !=
                                                                                                                0) {
                                                                                                                if (p1_->field_1b !=
                                                                                                                    0) {
                                                                                                                    if (p1_->field_1c !=
                                                                                                                        0) {
                                                                                                                        if (p1_->field_1d !=
                                                                                                                            0) {
                                                                                                                            if (p1_->field_1e !=
                                                                                                                                0) {
                                                                                                                                v0 =
                                                                                                                                    p1_->field_1f !=
                                                                                                                                            0
                                                                                                                                        ? 0x20
                                                                                                                                        : 0x1f;
                                                                                                                            } else {
                                                                                                                                v0 =
                                                                                                                                    0x1e;
                                                                                                                            }
                                                                                                                        } else {
                                                                                                                            v0 =
                                                                                                                                0x1d;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        v0 =
                                                                                                                            0x1c;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    v0 =
                                                                                                                        0x1b;
                                                                                                                }
                                                                                                            } else {
                                                                                                                v0 =
                                                                                                                    0x1a;
                                                                                                            }
                                                                                                        } else {
                                                                                                            v0 =
                                                                                                                0x19;
                                                                                                        }
                                                                                                    } else {
                                                                                                        v0 =
                                                                                                            0x18;
                                                                                                    }
                                                                                                } else {
                                                                                                    v0 =
                                                                                                        0x17;
                                                                                                }
                                                                                            } else {
                                                                                                v0 =
                                                                                                    0x16;
                                                                                            }
                                                                                        } else {
                                                                                            v0 =
                                                                                                0x15;
                                                                                        }
                                                                                    } else {
                                                                                        v0 = 0x14;
                                                                                    }
                                                                                } else {
                                                                                    v0 = 0x13;
                                                                                }
                                                                            } else {
                                                                                v0 = 0x12;
                                                                            }
                                                                        } else {
                                                                            v0 = 0x11;
                                                                        }
                                                                    } else {
                                                                        v0 = 0x10;
                                                                    }
                                                                } else {
                                                                    v0 = 0xf;
                                                                }
                                                            } else {
                                                                v0 = 0xe;
                                                            }
                                                        } else {
                                                            v0 = 0xd;
                                                        }
                                                    } else {
                                                        v0 = 0xc;
                                                    }
                                                } else {
                                                    v0 = 0xb;
                                                }
                                            } else {
                                                v0 = 0xa;
                                            }
                                        } else {
                                            v0 = 9;
                                        }
                                    } else {
                                        v0 = 8;
                                    }
                                } else {
                                    v0 = 7;
                                }
                            } else {
                                v0 = 6;
                            }
                        } else {
                            v0 = 5;
                        }
                    } else {
                        v0 = 4;
                    }
                } else {
                    v0 = 3;
                }
            } else {
                v0 = 2;
            }
        } else {
            v0 = 1;
        }
    } else {
        v0 = 0;
    }
    u8* r0 = reinterpret_cast<u8* (*)(u32, u32, u64)>(Unk_27fd788)(v0 + 1, 4, Unk_27fd798);
    u32 v1 = v0;
    u8* p0 = r0;
    Unk_17a1ed0_Arg1* p1 = p1_;
    while (v1 != 0) {
        u8 v2 = p1->field_0;
        if (v2 == 0) {
            break;
        }
        Unk_17a1ed0_Arg1* p2 = reinterpret_cast<Unk_17a1ed0_Arg1*>(&p1->field_1);
        u32 v3 = v1 - 1;
        u8* p3 = p0 + 1;
        *p0 = v2;
        v1 = v3;
        p0 = p3;
        p1 = p2;
    }
    *p0 = 0;
    if (p1->field_0 != 0) {
        u8* p4 = &p1->field_1;
        for (;;) {
            if (*p4 == 0) {
                break;
            }
            p4 = p4 + 1;
        }
    }
    self->field_10 = r0;
    Unk_17a1cf0(reinterpret_cast<Unk_179cc10_List*>(self->field_18),
                static_cast<Unk_179cc10_List*>(a2));
}

// 0x71017a3550
void Unk_17a3550(void* a0, void* a1, u64 a2) {
    Unk_17a3550_Self* self = static_cast<Unk_17a3550_Self*>(a0);
    Unk_17a3550_Arg1* p1_ = static_cast<Unk_17a3550_Arg1*>(a1);
    self->field_0 = p1_->field_1c;
    self->field_8 =
        reinterpret_cast<u64>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(p1_->field_8));
    u16 v0 = p1_->field_10;
    self->field_10 = v0;
    self->field_12 = p1_->field_12;
    self->field_18 =
        reinterpret_cast<u64>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(p1_->field_c));
    self->field_20 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p1_) +
                                           static_cast<u64>(p1_->field_c + v0 * 0x18));
    self->field_28 =
        reinterpret_cast<u64>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(p1_->field_14));
    self->field_30 =
        reinterpret_cast<u64>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(p1_->field_18));
    self->field_38 = a2;
}

// 0x71017a6630
void Unk_17a6630(void* a0, u64 a1) {
    Unk_17a6630_Self* self = static_cast<Unk_17a6630_Self*>(a0);
    if ((self->field_10 & 3) == 0) {
        return;
    }
    u64 v0 = 0;
    for (;;) {
        void* p0 = self->field_18;
        u64 v1 = v0 << 4;
        u16 v2 = static_cast<Unk_17a6630_S0*>(p0)[v0].field_0;
        Unk_17a6630_Result* p3;
        if (!(v2 & 0x100)) {
            if (v2 & 0x1000) {
                Unk_17a6630_Result* p1 = static_cast<Unk_17a6630_S1*>(p0)[v0].field_8;
                Unk_239a418_Type* p2 = Unk_27fd7f8::Unk_GetType();
                if (p1 != nullptr && Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()), p2)) {
                    p3 = p1;
                    p3->vf3(a1);
                    p3->vf1();
                    Unk_179cd30(reinterpret_cast<u64>(p3));
                }
            }
            Unk_17b4a80_update(reinterpret_cast<u64>(static_cast<u8*>(self->field_18) + v1));
            Unk_17b4a70_update(reinterpret_cast<u64>(static_cast<u8*>(self->field_18) + v1));
            if (v0 + 1 >=
                (static_cast<u64>(*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x10)) &
                 3)) {
                break;
            }
            v0 = v0 + 1;
            continue;
        }
        Unk_17a6630_Result* r0 = static_cast<Unk_17a6630_S3*>(p0)[v0].field_8->vf9();
        if (r0 == nullptr) {
            Unk_17b4a80_update(reinterpret_cast<u64>(static_cast<u8*>(self->field_18) + v1));
            Unk_17b4a70_update(reinterpret_cast<u64>(static_cast<u8*>(self->field_18) + v1));
            if (v0 + 1 >=
                (static_cast<u64>(*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x10)) &
                 3)) {
                break;
            }
            v0 = v0 + 1;
            continue;
        }
        p3 = r0;
        p3->vf3(a1);
        p3->vf1();
        Unk_179cd30(reinterpret_cast<u64>(p3));
        Unk_17b4a80_update(reinterpret_cast<u64>(static_cast<u8*>(self->field_18) + v1));
        Unk_17b4a70_update(reinterpret_cast<u64>(static_cast<u8*>(self->field_18) + v1));
        if (v0 + 1 >=
            (static_cast<u64>(*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x10)) & 3)) {
            break;
        }
        v0 = v0 + 1;
    }
}

// 0x71017ab100
void Unk_17ab100(void* a0, void* a1) {
    Unk_17ab100_Arg1* p1_ = static_cast<Unk_17ab100_Arg1*>(a1);
    Unk_17ab100_Arg1* p0 = reinterpret_cast<Unk_17ab100_Arg1*>(&p1_->field_8);
    if (reinterpret_cast<u64>(a0) + 0x20 != reinterpret_cast<u64>(p0)) {
        Unk_17ab100_Arg1* p1 = p1_->field_8;
        Unk_17ab100_Arg1* p2 = p1_->field_10;
        Unk_17ab100_Arg1* p3 = p2->field_0;
        p1->field_8 = p2;
        p2->field_0 = p1_->field_8;
        p3->field_8 = p0;
        p1_->field_8 = p3;
    }
    p1_->field_18 = 0;
}

// 0x71017ac500
void Unk_17ac500(void* a0, void* a1) {
    Unk_17ac500_Self* self = static_cast<Unk_17ac500_Self*>(a0);
    Unk_17ac500_Arg1* p1_ = static_cast<Unk_17ac500_Arg1*>(a1);
    u8 r0 = self->vf10();
    u32 v0 = r0;
    if (r0 != 0) {
        u32 v1 = 0;
        do {
            u64 r1 = self->vf11(v1);
            if (r1 != 0) {
                p1_->vf16(r1);
            }
            u32 v2 = v1 + 1;
            v1 = v2;
        } while (v0 != v1);
    }
    p1_->vf14(self);
}

// 0x71017b0560
Unk_24938b8::Unk_24938b8(void* a0, u64, void* a2) : Unk_24937a0(0, 0, a0, a2) {
    field_e0 = &field_d8;
    field_e8 = 0;
    field_d8 = &field_d8;
}

// 0x71017b0fb0
void Unk_17b0fb0(u64 a0, u32 a1, void* a2) {
    s32* p2_ = static_cast<s32*>(a2);
    s32* p0 = &reinterpret_cast<s32*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) +
                                      0xe0)[static_cast<s32>(a1)];
    *p0 = *p2_;
}

// 0x71017b2d10
u64 Unk_17b2d10(void* a0, void* a1, u32 a2, u64 a3, void* a4, void* a5) {
    Unk_17b2d10_Self* self = static_cast<Unk_17b2d10_Self*>(a0);
    void* p2;
    if (a4 != nullptr) {
        u64 r0 = strlen(static_cast<const char*>(a4));
        if (r0 != 0) {
            u64 r1 = strlen(static_cast<const char*>(a5));
            void* p0 = __builtin_alloca(r0 + r1 + 2);
            memcpy(p0, static_cast<const void*>(a4), r0);
            u8* p1 = static_cast<u8*>(p0) + r0;
            *p1 = 0x25;
            memcpy(p1 + 0x1, static_cast<const void*>(a5), r1);
            (p1 + 0x1)[r1] = 0;
            p2 = p0;
        } else {
            p2 = a5;
        }
    } else {
        p2 = a5;
    }
    u64 r2 = self->vf14(a3, p2);
    if (a1 != nullptr) {
        s64 v0 = static_cast<s64>(static_cast<s32>(a2));
        strncpy(static_cast<char*>(a1), static_cast<const char*>(p2), v0);
        *reinterpret_cast<bool*>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_17b2d10_S0*>(static_cast<u8*>(a1) + v0)) -
            0x1) = false;
        return r2;
    }
    return r2;
}

// 0x71017b5dc0
u8 Unk_17b5dc0(u64 a0, u32 a1) {
    return reinterpret_cast<Unk_17b5dc0_S0*>(
               reinterpret_cast<u8*>(
                   static_cast<Unk_Stride<0x4>*>(reinterpret_cast<void*>(a0)) +
                   (static_cast<s32>(static_cast<s32>(a1) < 0 ? a1 + 7 : a1) >> 3)) +
               static_cast<s64>(
                   static_cast<s32>(a1 - ((static_cast<s32>(a1) < 0 ? a1 + 3 : a1) & -4))))
        ->field_e8;
}

// 0x71017b9b80
Unk_17b9b80_Self_c* Unk_17b9b80(void* a0, void* a1) {
    Unk_17b9b80_Self* self = static_cast<Unk_17b9b80_Self*>(a0);
    u16 v0 = self->field_8;
    if (v0 != 0) {
        Unk_17b9b80_Self_c* p0 = reinterpret_cast<Unk_17b9b80_Self_c*>(self->field_c);
        u32 v1 = 0;
        do {
            if (strcmp(reinterpret_cast<const char*>(reinterpret_cast<u8*>(self) +
                                                     static_cast<u64>(p0->field_0)),
                       static_cast<const char*>(a1)) == 0) {
                return p0;
            }
            u32 v2 = v1 + 1;
            p0 = p0 + 1;
            v1 = v2;
        } while (v1 < v0);
    }
    return nullptr;
}

// 0x71017b9bf0
Unk_17b9bf0_Self_c* Unk_17b9bf0(void* a0, void* a1) {
    Unk_17b9bf0_Self* self = static_cast<Unk_17b9bf0_Self*>(a0);
    if (self->field_8 != 0) {
        Unk_17b9bf0_Self_c* p0 = reinterpret_cast<Unk_17b9bf0_Self_c*>(self->field_c);
        u64 v0 = 0;
        do {
            Unk_17b9bf0_S0 l0;
            Unk_17baf30(
                &l0, 0x47,
                reinterpret_cast<u64>(
                    reinterpret_cast<u8*>(reinterpret_cast<Unk_17b9bf0_Self_c*>(self->field_c)) +
                    static_cast<u64>(p0->field_0)),
                p0);
            if (strcmp(reinterpret_cast<const char*>(&l0), static_cast<const char*>(a1)) == 0) {
                return p0;
            }
            p0 = p0 + 1;
            v0 = v0 + 1;
        } while (v0 < static_cast<u64>(self->field_8));
    }
    return nullptr;
}

// 0x71017bbf80
void Unk_17bbf80(u64 a0, u32 a1, void* a2) {
    s32* p2_ = static_cast<s32*>(a2);
    s32* p0 = &reinterpret_cast<s32*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) +
                                      0xe8)[static_cast<s32>(a1)];
    *p0 = *p2_;
}

// 0x71017ca1b0
bool Unk_17ca1b0(void* a0, void* a1, void* a2, u64, u64, void* a5) {
    Unk_17ca1b0_Self* self = static_cast<Unk_17ca1b0_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    Unk_17ca1b0_Arg2* p2_ = static_cast<Unk_17ca1b0_Arg2*>(a2);
    Unk_17ca1b0_Arg5* p5_ = static_cast<Unk_17ca1b0_Arg5*>(a5);
    self->field_0 = 0;
    self->field_8 = 0;
    u16 v0 = p2_->field_aa;
    void* p0 = Unk_27fdb10;
    p2_->field_aa = v0 + 1;
    *p1_ = static_cast<float32x4_t*>(p0)[static_cast<u64>(v0) & 0x1ff] * vdupq_n_f32(p5_->field_6c);
    return true;
}
