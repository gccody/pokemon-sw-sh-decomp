// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1787440_Info;
struct Unk_1787490_Info;
struct Unk_17874c0_Info;
struct Unk_1787500_Info;
struct Unk_1788210_State;
struct Unk_1788310_State;
struct Unk_17883c0_State;
struct Unk_178f700_Info;
struct Unk_178f910;
struct Unk_178f930_Info;
struct Unk_178fb70_Info;
struct Unk_1791080_Device;
struct Unk_1794730;
struct Unk_5d1b50;
struct Unk_6861d0;
struct Unk_6861d0_arg1;
struct Unk_6861e0;
struct Unk_6861e0_arg1;
struct Unk_686fa0;
struct Unk_687100;
struct Unk_687280;
struct Unk_687290;
namespace nn {
namespace fs {
struct DirectoryEntryType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_67a950_S1 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_67a950_S1, field_4, 0x4);
struct Unk_67a950_S0 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_67a950_S0, field_0, 0x0);
struct Unk_67a950_Self {
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_67a950_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_67a950_Self, field_4, 0x4);
struct Unk_67aa60_S0;
struct Unk_67abd0_Arg2 {
    u32 field_0;
    u32 field_4;
    u8 _8[0x10];
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_67abd0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_67abd0_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_67abd0_Arg2, field_18, 0x18);
struct Unk_67abd0_Self {
    u64 _0[0x1];
    u8 field_8[0x104];
    u8 field_10c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_67abd0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67abd0_Self, field_10c, 0x10c);
struct Unk_67af80_S0 {
    u8 _0[0x7];
    u8 field_7;
    u16 field_8;
};
PKMN_OFFSET_ASSERT(Unk_67af80_S0, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_67af80_S0, field_8, 0x8);
struct Unk_67af80_Self {
    u64 _0[0x1];
    u8 field_8[0x104];
    u8 field_10c[0x104];
    u8 field_210[0x8];
};
PKMN_OFFSET_ASSERT(Unk_67af80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67af80_Self, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_67af80_Self, field_210, 0x210);
struct Unk_23a0ce8 {
    ~Unk_23a0ce8();
};
struct Unk_67b150_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_67b150_Self, field_8, 0x8);
struct Unk_680790_Local60_18;
struct Unk_680790_Local60 {
    u64 field_0;
    u8 _8[0x10];
    Unk_680790_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_680790_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_680790_Local60, field_18, 0x18);
struct Unk_680790_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_680790_Self {
    u64 _0[0xd];
    void* field_68;
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_680790_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_680790_Self, field_70, 0x70);
struct Unk_680790_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_680790_Local60_18, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_680840_Self_0_m30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_680840_Self_0_m10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_680840_Self_0;
struct Unk_680840_Self {
    Unk_680840_Self_0* field_0;
    Unk_680840_Self_0* field_8;
    Unk_680840_Self_0* field_10;
    Unk_680840_Self_0* field_18;
};
PKMN_OFFSET_ASSERT(Unk_680840_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_680840_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_680840_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_680840_Self, field_18, 0x18);
struct Unk_680840_Self_0_m30;
struct Unk_680840_Self_0_m10;
struct Unk_680840_Self_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_680840_Self_0_m30* field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    Unk_680840_Self_0_m10* field_40;
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_680840_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_680840_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_680840_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_680840_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_680840_Self_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_680840_Self_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_680840_Self_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_680840_Self_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_680840_Self_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_680840_Self_0, field_48, 0x48);
struct Unk_680840_Self_0_m30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_680840_Self_0_m30, field_48, 0x48);
struct Unk_680840_Self_0_m10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_680840_Self_0_m10, field_48, 0x48);
struct Unk_681060_Self {
    s32* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    const char* field_30;
    u64 field_38;
    u64 field_40;
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_681060_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_681060_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_681060_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_681060_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_681060_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_681060_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_681060_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_681060_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_681060_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_681060_Self, field_48, 0x48);
struct Unk_681060_S0 {
    u16 field_0;
    u8 _2[0x4];
    u16 field_6;
};
PKMN_OFFSET_ASSERT(Unk_681060_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_681060_S0, field_6, 0x6);
struct Unk_681060_S2 {
    u16 field_0;
    u8 _2[0x2];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_681060_S2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_681060_S2, field_4, 0x4);
struct Unk_681060_S1 {
    u32 _0[0x1];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_681060_S1, field_4, 0x4);
struct Unk_681060_S3 {
    u32 _0[0x1];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_681060_S3, field_4, 0x4);
struct Unk_23f2df0_1e0 {
    Unk_23f2df0_1e0();
    u64 _0[0x2];
    u8 field_10[0xc0];
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_23f2df0_1e0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f2df0_1e0, field_d0, 0xd0);
struct Unk_683ce0_Self_8;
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
    Unk_683ce0_Self_8* field_8;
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
struct Unk_23a13e8;
struct Unk_23a1288_Base : Unk_239bb58 {
    void vf0();
    Unk_23a1288_Base();
    Unk_23a13e8* field_70;
    u8 _78[0x28];
    u64 field_a0;
    u8 _a8[0x8];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_23a1288_Base, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a1288_Base, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23a1288_Base, field_b0, 0xb0);
struct Unk_683ce0_Self_2b8;
struct Unk_23a1288 : Unk_23a1288_Base {
    ~Unk_23a1288();
    Unk_23a1288();
    u16 field_b8;
    u8 _ba[0x6];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u8 field_e0[0x1a0];
    u64 field_280;
    u64 field_288;
    u64 field_290;
    u64 field_298;
    u64 field_2a0;
    u8 _2a8[0x4];
    u8 field_2ac;
    u8 _2ad[0x3];
    u64 field_2b0;
    Unk_683ce0_Self_2b8* field_2b8;
    u32 field_2c0;
    u8 _2c4[0x4];
    u64 field_2c8;
    u64 field_2d0;
    u64 field_2d8;
    u64 field_2e0;
    u64 field_2e8;
    u32 field_2f0;
    u8 _2f4[0x4];
    u64 field_2f8;
    u8 _300[0x10];
    u32 field_310;
    u8 _314[0x4];
    u64 field_318;
    bool field_320;
    u8 _321[0x7];
    u64 field_328;
    u64 field_330;
    u64 field_338;
    u64 field_340;
    u64 field_348;
    u64 field_350;
    u64 field_358;
    u32 field_360;
};
PKMN_OFFSET_ASSERT(Unk_23a1288, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_2ac, 0x2ac);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_360, 0x360);
struct Unk_246b428 {
    Unk_246b428();
};
struct Unk_New {
    Unk_683ce0_Self_2b8* Unk_685f30(void*);
};
struct Unk_683ce0_Self_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_683ce0_Self_2b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0xc0];
    struct {
        u64 field_110;
        u64 field_118;
        u64 field_120;
        u64 field_128;
    };
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_683ce0_Self_2b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_683ce0_Self_2b8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_683ce0_Self_2b8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_683ce0_Self_2b8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_683ce0_Self_2b8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_683ce0_Self_2b8, field_130, 0x130);
struct Unk_683ce0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a13e8* vf2(u64, u64);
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
struct Unk_23a13e8 {
    Unk_23a13e8(u64);
    u64 _0[0x1];
    Unk_683ce0_Self_8* field_8;
    Unk_23a13e8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x248];
    u32 field_298;
};
PKMN_OFFSET_ASSERT(Unk_23a13e8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a13e8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a13e8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a13e8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a13e8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23a13e8, field_298, 0x298);
struct Unk_683ce0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_684e10_Local90;
struct Unk_684e10_Local70 {
    u8 field_0;
    u8 _1[0x1];
    bool field_2;
    u8 _3[0x1];
    union {
        u16 field_4;
        struct {
            u16 field_4_0 : 2, : 14;
        };
    };
    u8 _6[0x2];
    u64 field_8;
    u64 field_10;
    Unk_684e10_Local90* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_684e10_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_684e10_Local70, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_684e10_Local70, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_684e10_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_684e10_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_684e10_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_684e10_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_684e10_Local70, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_684e10_Local70, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_684e10_Local70, field_38, 0x38);
struct Unk_684e10_Local90 {
    u8 field_0;
    u8 _1[0x2];
    bool field_3;
    u8 _4[0x3];
    u8 field_7;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_684e10_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_684e10_Local90, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_684e10_Local90, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_684e10_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_684e10_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_684e10_Local90, field_18, 0x18);
struct Unk_684e10_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2(u64, u32);
    virtual void vf3(u64, u64, u64);
};
struct Unk_684e10_Self_2b8 {
    u64 _0[0xb];
    u64 field_58;
    Unk_684e10_Self_8* field_60;
    u64 field_68;
    u64 field_70;
    u8 field_78[0x28];
    u8 field_a0[0x1c];
    u8 field_bc[0x8];
};
PKMN_OFFSET_ASSERT(Unk_684e10_Self_2b8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_684e10_Self_2b8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_684e10_Self_2b8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_684e10_Self_2b8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_684e10_Self_2b8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_684e10_Self_2b8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_684e10_Self_2b8, field_bc, 0xbc);
struct Unk_684e10_Self {
    u64 _0[0x1];
    Unk_684e10_Self_8* field_8;
    u8 _10[0x2a8];
    Unk_684e10_Self_2b8* field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_684e10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_684e10_Self, field_2b8, 0x2b8);
struct Unk_685820_Self {
    u64 _0[0x51];
    void* field_288;
    u8 _290[0x18];
    u32 field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_685820_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_685820_Self, field_2a8, 0x2a8);
struct Unk_687290_Result {
    u64 _0[0x4];
    f32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_687290_Result, field_20, 0x20);
struct Unk_685910_Self {
    u64 _0[0x51];
    void* field_288;
    u8 _290[0x18];
    u32 field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_685910_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_685910_Self, field_2a8, 0x2a8);
struct Unk_685a50_Self {
    u64 _0[0x51];
    void* field_288;
    u8 _290[0x18];
    u32 field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_685a50_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_685a50_Self, field_2a8, 0x2a8);
struct Unk_685ab0_Self {
    u64 _0[0x51];
    void* field_288;
    u8 _290[0x18];
    u32 field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_685ab0_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_685ab0_Self, field_2a8, 0x2a8);
struct Unk_685b90_Self {
    u64 _0[0x51];
    void* field_288;
    u8 _290[0x18];
    u32 field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_685b90_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_685b90_Self, field_2a8, 0x2a8);
struct Unk_685c60_Self {
    u64 _0[0x51];
    void* field_288;
    u8 _290[0x18];
    u32 field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_685c60_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_685c60_Self, field_2a8, 0x2a8);
struct Unk_6868c0_Result;
struct Unk_6868c0_Arg1_0 {
    virtual Unk_6868c0_Result* vf0(u32);
};
struct Unk_6868c0_Self_0_c0 {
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
    virtual void vf11(f32, f64);
};
struct Unk_6868c0_Self_0 {
    u64 _0[0x18];
    Unk_6868c0_Self_0_c0* field_c0;
    u8 _c8[0x258];
    u8 field_320;
};
PKMN_OFFSET_ASSERT(Unk_6868c0_Self_0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_6868c0_Self_0, field_320, 0x320);
struct Unk_6868c0_Result {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6868c0_Result, field_8, 0x8);
struct Unk_24ba130_Data_0 {
    u64 _0[0x11];
    s32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba130_Data_0, field_88, 0x88);
extern "C" unsigned long strlen(const char*);
extern "C" char* strncpy(char*, const char*, unsigned long);
extern "C" int strcmp(const char*, const char*);
u64 Unk_32eec0(u64);
extern "C" char* strncat(char*, const char*, unsigned long);
void* Unk_3f83b0_get();
extern u8 Unk_1aa9d90 __attribute__((visibility("hidden")));
namespace nn {
namespace fs {
u32 GetEntryType(nn::fs::DirectoryEntryType*, const char*);
}
}  // namespace nn
Unk_680790_Local60 Unk_680f00(void*, u64);
u32 Unk_680c00(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_6836a0(void*);
void Unk_683b00(void*, void*);
void Unk_683b30(void*, void*);
extern u8 Unk_1f08188;
extern u8 Unk_1f081b0;
u64 Unk_65d700();
void Unk_683f70(void*);
void Unk_6861b0(void*, void*);
void Unk_6861c0_update();
void Unk_6861d0_set(const Unk_6861d0*, Unk_6861d0_arg1*);
void Unk_6861e0_set(const Unk_6861e0*, Unk_6861e0_arg1*);
void Unk_5d1b50_set(Unk_5d1b50*);
void Unk_1787500(Unk_1787500_Info*);
void Unk_178fb70(Unk_17883c0_State*, const Unk_1791080_Device*, const Unk_178fb70_Info&);
void Unk_1787440(Unk_1787440_Info*);
void Unk_178f700(Unk_1788210_State*, const Unk_1791080_Device*, const Unk_178f700_Info&);
void Unk_17874c0(Unk_17874c0_Info*);
void Unk_1787490(Unk_1787490_Info*);
u64 Unk_178f8e0(const Unk_178f930_Info&);
void Unk_178f910_set(Unk_178f910*, u64, u64);
void Unk_178f930(Unk_1788310_State*, const Unk_1791080_Device*, const Unk_178f930_Info&);
extern u8 Unk_2773708;
bool Unk_686fa0_getField0(const Unk_686fa0*);
u16 Unk_1794730_get(const Unk_1794730*);
Unk_687290_Result* Unk_687290_getField8(const Unk_687290*);
bool Unk_687100_getField3(const Unk_687100*);
void Unk_687280_set(Unk_687280*, bool);
bool Unk_6871e0(void*);
void Unk_685100(void*, f32);
extern Unk_24ba130_Data_0* Unk_24ba130;
extern u8 Unk_1f07570;
inline Unk_23a1288_Base::Unk_23a1288_Base() : Unk_239bb58(0, false) {
    field_b0 = 0;
}

// 0x710067a950
u32 Unk_67a950(void* a0, void* a1) {
    Unk_67a950_Self* self = static_cast<Unk_67a950_Self*>(a0);
    u64 r0;
    u8* p0;
    u64 v0;
    u64 r1;
    u8* p1;
    u64 v1;
    u8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s64 v7;
    s32 r2;
    s32 v8;
    s32 v9;
    u32 v10;
label0:;
    r0 = strlen(static_cast<const char*>(a1));
    p0 = static_cast<u8*>(__builtin_alloca(r0 + 1));
    v0 = r0 >= r0 + 1 ? r0 + 1 : r0;
    strncpy(reinterpret_cast<char*>(p0), static_cast<const char*>(a1), v0);
    p0[v0] = 0;
    r1 = strlen(reinterpret_cast<const char*>(p0));
    if (r1 != 0) {
    label1:;
        p1 = p0;
        v1 = r1;
        for (;;) {
        label2:;
            v2 = *p1;
            if (static_cast<u32>(v2 - 0x41) <= 0x19) {
            label3:;
                *p1 = v2 + 0x20;
            }
        label4:;
            if (v1 - 1 == 0) {
                break;
            }
        label5:;
            p1 = p1 + 1;
            v1 = v1 - 1;
        }
    }
label6:;
    v3 = 0;
    v4 = self->field_0 - 1;
    for (;;) {
    label7:;
        v5 = v4 - v3;
        v6 = v3 + v5 / 2;
        v7 = static_cast<s64>(v6);
        r2 = strcmp(
            reinterpret_cast<const char*>(
                reinterpret_cast<u8*>(self) +
                static_cast<u64>(reinterpret_cast<Unk_67a950_S0*>(self->field_4)[v6].field_0)),
            reinterpret_cast<const char*>(p0));
        if (r2 == 0) {
            break;
        }
    label8:;
        v8 = r2 > 0 ? v6 - 1 : v4;
        v9 = r2 > 0 ? v3 : v6 + 1;
        if (v9 > v8) {
        label9:;
        label10:;
            return 0;
        }
    label11:;
        v3 = v9;
        v4 = v8;
    }
label12:;
    v10 = reinterpret_cast<Unk_67a950_S1*>(self->field_4)[v7].field_4;
label13:;
    return v10;
}

// 0x710067aa60
u64 Unk_67aa60(u64, void* a1) {
    u64 r0 = strlen(static_cast<const char*>(a1));
    u64 v0 = r0 + 1 & 0xffffffff;
    void* p0 = __builtin_alloca(v0);
    u64 v1 = v0 - 1 < r0 + 1 ? v0 - 1 : r0 + 1;
    strncpy(static_cast<char*>(p0), static_cast<const char*>(a1), v1);
    static_cast<u8*>(p0)[v1] = 0;
    s64 v2 =
        static_cast<s64>(static_cast<s32>(static_cast<u32>(strlen(static_cast<const char*>(p0)))));
    for (;;) {
        if (v2 < 1) {
            return Unk_32eec0(reinterpret_cast<u64>(p0));
        }
        if (*reinterpret_cast<u8*>(
                reinterpret_cast<u8*>(reinterpret_cast<Unk_67aa60_S0*>(static_cast<u8*>(p0) + v2)) -
                0x1) == 0x2e) {
            break;
        }
        v2 = v2 - 1;
    }
    static_cast<u8*>(p0)[v2 - 1] = 0;
    return Unk_32eec0(reinterpret_cast<u64>(p0));
}

// 0x710067ab00
u64 Unk_67ab00(u64, void* a1) {
    u8* p1_ = static_cast<u8*>(a1);
    u64 r0 = strlen(reinterpret_cast<const char*>(p1_));
    if (r0 != 0) {
        u64 v0 = r0;
        u8* p0 = p1_;
        do {
            u8 v1 = *p0;
            if (static_cast<u32>(v1 - 0x41) <= 0x19) {
                *p0 = v1 + 0x20;
            }
            v0 = v0 - 1;
            p0 = p0 + 1;
        } while (v0 != 0);
    }
    if (static_cast<u32>(r0) == 0) {
        return 0xcbf29ce484222325;
    }
    u8* p1 = p1_;
    u64 v2 = 0xcbf29ce484222325;
    do {
        u64 v3 = v2 * 0x100000001b3 ^ static_cast<u64>(*p1);
        p1 = p1 + 1;
        v2 = v3;
    } while (p1 < p1_ + static_cast<u64>(static_cast<u32>(r0)));
    return v2;
}

// 0x710067abd0
u32 Unk_67abd0(void* a0, void* a1, void* a2, u32 a3, void* a4) {
    Unk_67abd0_Self* self = static_cast<Unk_67abd0_Self*>(a0);
    Unk_67abd0_Arg2* p2_ = static_cast<Unk_67abd0_Arg2*>(a2);
    u32 v0;
    if (a1 != nullptr) {
        u64 r0 = strlen(static_cast<const char*>(a1));
        if (r0 > 0x103) {
            v0 = 0x1f;
        } else {
            u64 r1 = strlen(reinterpret_cast<const char*>(self->field_8));
            u64 v1 = r1 + 1 >= 0x103 ? 0x103 : r1 + 1;
            strncpy(static_cast<char*>(a4), reinterpret_cast<const char*>(self->field_8), v1);
            static_cast<u8*>(a4)[v1] = 0;
            u64 v4;
            if (p2_ != nullptr && a3 == 0 && p2_->field_0 == 0 && p2_->field_4 == 0) {
                u64 r2 = strlen(reinterpret_cast<const char*>(self->field_10c));
                u64 v2 = r2 + r0;
                if (v2 > 0x103) {
                    v0 = 2;
                    return v0;
                }
                u64 r3 = strlen(static_cast<const char*>(a4));
                s64 v3 =
                    static_cast<s64>((r3 << 0x20 ^ 0xffffffff00000000) + 0x10400000000) >> 0x20;
                strncat(static_cast<char*>(a4), reinterpret_cast<const char*>(self->field_10c),
                        static_cast<u64>(v3) < static_cast<u64>(static_cast<s64>(
                                                   static_cast<s32>(static_cast<u32>(r2))))
                            ? v3
                            : static_cast<s64>(static_cast<s32>(static_cast<u32>(r2))));
                v4 = v2;
            } else {
                v4 = r0;
            }
            u64 v7;
            if (p2_ != nullptr && p2_->field_18 != 0) {
                void* r4 = Unk_3f83b0_get();
                u64 r5 = strlen(static_cast<const char*>(r4));
                if (r5 != 0) {
                    if (v4 + r5 + 1 > 0x103) {
                        v0 = 2;
                        return v0;
                    }
                    void* r6 = Unk_3f83b0_get();
                    u64 r7 = strlen(static_cast<const char*>(a4));
                    s64 v5 =
                        static_cast<s64>((r7 << 0x20 ^ 0xffffffff00000000) + 0x10400000000) >> 0x20;
                    u64 r8 = strlen(static_cast<const char*>(r6));
                    s64 v6 = static_cast<s64>(static_cast<s32>(static_cast<u32>(r8)));
                    strncat(static_cast<char*>(a4), static_cast<const char*>(r6),
                            static_cast<u64>(v5) < static_cast<u64>(v6) ? v5 : v6);
                    u64 r9 = strlen(static_cast<const char*>(a4));
                    strncat(
                        static_cast<char*>(a4), reinterpret_cast<const char*>(&Unk_1aa9d90),
                        (r9 << 0x20 ^ 0xffffffff00000000) + 0x10400000000 == 0
                            ? static_cast<s64>((r9 << 0x20 ^ 0xffffffff00000000) + 0x10400000000) >>
                                  0x20
                            : 1);
                    v7 = v4 + r5 + 1;
                } else {
                    v7 = v4;
                }
            } else {
                v7 = v4;
            }
            u64 r10 = strlen(static_cast<const char*>(a4));
            if (r10 + v7 > 0x103) {
                v0 = 2;
            } else {
                s64 v8 =
                    static_cast<s64>((r10 << 0x20 ^ 0xffffffff00000000) + 0x10400000000) >> 0x20;
                u64 r11 = strlen(static_cast<const char*>(a1));
                s64 v9 = static_cast<s64>(static_cast<s32>(static_cast<u32>(r11)));
                strncat(static_cast<char*>(a4), static_cast<const char*>(a1),
                        static_cast<u64>(v8) < static_cast<u64>(v9) ? v8 : v9);
                v0 = 1;
            }
        }
    } else {
        v0 = 0x1f;
    }
    return v0;
}

// 0x710067af80
u32 Unk_67af80(void* a0, void* a1) {
    Unk_67af80_Self* self = static_cast<Unk_67af80_Self*>(a0);
    u64 r0 = strlen(static_cast<const char*>(a1));
    u64 r1 = strlen(reinterpret_cast<const char*>(self->field_10c));
    u64 r2 = strlen(reinterpret_cast<const char*>(self->field_210));
    u64 v0 = r1 < r2 ? r2 : r1;
    u64 v1 = r0 + v0 + strlen(static_cast<const char*>(Unk_3f83b0_get()));
    if (v1 + 3 > 0x103) {
        return 0x1f;
    }
    u64 v2 = r0 + 2;
    void* p0 = self->field_8;
    u64 r3 = strlen(static_cast<const char*>(a1));
    strncpy(static_cast<char*>(p0), static_cast<const char*>(a1), r3 + 1 >= 0x103 ? 0x103 : r3 + 1);
    u64 v3 = r3 + 1 >= 0x103 ? 0x103 : r3 + 1;
    static_cast<u8*>(p0)[v3] = 0;
    if (v2 >= 3) {
        Unk_67af80_S0* p1 = reinterpret_cast<Unk_67af80_S0*>(reinterpret_cast<u8*>(self) + r0);
        if (p1->field_7 != 0x2f) {
            p1->field_8 = 0x2f;
        }
        u32 l0;
        u32 r4 = nn::fs::GetEntryType(reinterpret_cast<nn::fs::DirectoryEntryType*>(&l0),
                                      static_cast<const char*>(a1));
        if ((l0 | r4) != 0) {
            return 0x24;
        }
    }
    return 1;
}

// 0x710067b150
void Unk_67b150(void* a0) {
    Unk_67b150_Self* self = static_cast<Unk_67b150_Self*>(a0);
    void* p0 = reinterpret_cast<u8*>(self) - 0x8;
    reinterpret_cast<Unk_23a0ce8*>(self->field_8)->~Unk_23a0ce8();
    operator delete(p0);
}

// 0x710067b180
void Unk_67b180(void* a0) {
    void* p0 = static_cast<u8*>(a0) - 0x10;
    static_cast<Unk_23a0ce8*>(a0)->~Unk_23a0ce8();
    operator delete(p0);
}

// 0x7100680790
f32 Unk_680790(void* a0, void* a1) {
    Unk_680790_Self* self = static_cast<Unk_680790_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    void* p0 = self->field_68;
    void* p1 = self->field_70;
    if (p0 != p1) {
        void* p2 = p0;
        for (;;) {
            Unk_680790_Local60 l0 = Unk_680f00(p2, 1);
            u64 v0 = l0.field_0;
            u64 v1 = *p1_;
            Unk_680790_Local60_18* p3 = l0.field_18;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_680790_Local60_18_48*>(&p3->field_48)->vf3();
                l0.field_18 = nullptr;
            }
            if (v0 == v1) {
                break;
            }
            if (p1 == static_cast<u8*>(p2) + 0x50) {
                return -1.0f;
            }
            p2 = static_cast<u8*>(p2) + 0x50;
        }
        f32 v2 = static_cast<f32>(Unk_680c00(p2));
        return v2;
    }
    return -1.0f;
}

// 0x7100680840
void Unk_680840(void* a0, void* a1) {
    Unk_680840_Self* self = static_cast<Unk_680840_Self*>(a0);
    Unk_680840_Self* p1_ = static_cast<Unk_680840_Self*>(a1);
    Unk_680840_Self_0* p0 = self->field_0;
    Unk_680840_Self_0* p1 = self->field_8;
    if (p1 != p0) {
        Unk_680840_Self_0* p2 = p1;
        do {
            Unk_680840_Self_0* p3 = p1_->field_8;
            u32 v0 = Unk_2771620;
            Unk_680840_Self_0* p4 = self->field_18;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            Unk_680840_Self_0* p5 =
                reinterpret_cast<Unk_680840_Self_0*>(reinterpret_cast<u8*>(p2) - 0x50);
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p4);
            u64 v2 = r0->field_80;
            r0->field_80 = v2 + 1;
            u64 v3 = p5->field_0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x50) = v3;
            u64 v4 = p5->field_8;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x48) = v4;
            u64 v5 = p5->field_10;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x40) = v5;
            u64 v6 = p5->field_18;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x38) = v6;
            Unk_680840_Self_0_m30* p6 = p5->field_20;
            *reinterpret_cast<Unk_680840_Self_0_m30**>(reinterpret_cast<u8*>(p3) - 0x30) = p6;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_680840_Self_0_m30_48*>(&p6->field_48)->vf2();
            }
            u64 v7 = p5->field_28;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x28) = v7;
            u64 v8 = p5->field_30;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x20) = v8;
            u64 v9 = p5->field_38;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x18) = v9;
            Unk_680840_Self_0_m10* p7 = p5->field_40;
            *reinterpret_cast<Unk_680840_Self_0_m10**>(reinterpret_cast<u8*>(p3) - 0x10) = p7;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_680840_Self_0_m10_48*>(&p7->field_48)->vf2();
            }
            u32 v10 = p5->field_48;
            *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p3) - 0x8) = v10;
            u64 v11 = r0->field_80;
            r0->field_80 = v11 - 1;
            Unk_680840_Self_0* p8 = p1_->field_8;
            p1_->field_8 = reinterpret_cast<Unk_680840_Self_0*>(reinterpret_cast<u8*>(p8) - 0x50);
            p2 = p5;
        } while (p0 != p2);
    }
    Unk_680840_Self_0* p9 = self->field_0;
    Unk_680840_Self_0* p10 = p1_->field_8;
    self->field_0 = p10;
    p1_->field_8 = p9;
    Unk_680840_Self_0* p11 = self->field_8;
    self->field_8 = p1_->field_10;
    p1_->field_10 = p11;
    Unk_680840_Self_0* p12 = p1_->field_10;
    Unk_680840_Self_0* p13 = self->field_10;
    Unk_680840_Self_0* p14 = p1_->field_18;
    self->field_10 = p14;
    p1_->field_18 = p13;
    Unk_680840_Self_0* p15 = p1_->field_8;
    p1_->field_0 = p15;
}

// 0x7100681060
void Unk_681060(void* a0, void* a1) {
    Unk_681060_Self* self = static_cast<Unk_681060_Self*>(a0);
    s32* p1_ = static_cast<s32*>(a1);
    self->field_0 = p1_;
    self->field_8 = 0xcbf29ce484222645;
    self->field_48 = 0;
    self->field_10 = "";
    self->field_18 = 0;
    self->field_20 = 0;
    self->field_28 = 0xcbf29ce484222645;
    self->field_30 = "";
    self->field_38 = 0;
    self->field_40 = 0;
    Unk_681060_S0* p0 = reinterpret_cast<Unk_681060_S0*>(reinterpret_cast<u64>(p1_) - *p1_);
    Unk_681060_S1* p1;
    if (p0->field_0 < 7) {
        p1 = nullptr;
    } else {
        u16 v0 = p0->field_6;
        if (static_cast<u64>(v0) != 0) {
            u32* p2 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(v0));
            p1 =
                reinterpret_cast<Unk_681060_S1*>(reinterpret_cast<u8*>(p2) + static_cast<u64>(*p2));
        } else {
            p1 = nullptr;
        }
    }
    u64 r0 = strlen(reinterpret_cast<const char*>(p1->field_4));
    u64 v1 = Unk_Hash(reinterpret_cast<const char*>(p1->field_4));
    self->field_28 = v1;
    self->field_30 = reinterpret_cast<const char*>(p1->field_4);
    self->field_38 = r0;
    self->field_40 = 0;
    Unk_681060_S2* p3 = reinterpret_cast<Unk_681060_S2*>(reinterpret_cast<u64>(p1_) - *p1_);
    Unk_681060_S3* p4;
    if (p3->field_0 < 5) {
        p4 = nullptr;
    } else {
        u16 v2 = p3->field_4;
        if (static_cast<u64>(v2) != 0) {
            u32* p5 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(v2));
            p4 =
                reinterpret_cast<Unk_681060_S3*>(reinterpret_cast<u8*>(p5) + static_cast<u64>(*p5));
        } else {
            p4 = nullptr;
        }
    }
    u64 r1 = strlen(reinterpret_cast<const char*>(p4->field_4));
    u64 v3 = Unk_Hash(reinterpret_cast<const char*>(p4->field_4));
    self->field_8 = v3;
    self->field_10 = reinterpret_cast<const char*>(p4->field_4);
    self->field_18 = r1;
    self->field_20 = 0;
}

// 0x71006835f0
Unk_23f2df0_1e0::Unk_23f2df0_1e0() {
    Unk_6836a0(field_10);
    field_d0 = 0;
    Unk_683b00(field_10, &Unk_1f08188);
    Unk_683b30(field_10, &Unk_1f081b0);
}

// 0x7100683ce0
Unk_23a1288::Unk_23a1288() : Unk_23a1288_Base() {
    field_d0 = 0;
    field_b8 = 0x100;
    field_d8 = 0;
    field_c0 = 0;
    Unk_246b428* p0 = reinterpret_cast<Unk_246b428*>(field_e0);
    field_c8 = 0;
    new (p0) Unk_246b428();
    field_2d8 = 0;
    field_2d0 = 0;
    field_2c8 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x2a5) = 0;
    field_2a0 = 0;
    field_2e0 = 1;
    field_290 = 0;
    field_288 = 0;
    field_280 = 0;
    field_298 = 0;
    field_2b8 = nullptr;
    field_2c0 = 0;
    field_2b0 = 0;
    field_2e8 = 0xffffffff00000000;
    field_2f0 = 0;
    field_2f8 = 0;
    field_310 = 0;
    field_318 = 0;
    field_320 = false;
    field_348 = 0;
    field_340 = 0;
    field_338 = 0;
    field_330 = 0;
    field_328 = 0;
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
    field_350 = v3;
    field_358 = 0;
    field_360 = 0;
    Unk_683ce0_Self_2b8* r2 = Unk_New().Unk_685f30(field_8);
    if (r2 != nullptr) {
        reinterpret_cast<Unk_683ce0_Self_2b8_48*>(&r2->field_48)->vf2();
    }
    Unk_683ce0_Self_2b8* p1 = field_2b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_683ce0_Self_2b8_48*>(&p1->field_48)->vf3();
        field_2b8 = nullptr;
    }
    field_2b8 = r2;
    if (r2 != nullptr) {
        u64 v4 = r2->field_118;
        u64* p2;
        if (v4 != 0) {
            r2->field_120 = 0;
            r2->field_128 = 0;
            r2->field_110 = 0;
            r2->field_118 = 0;
            reinterpret_cast<void (*)(void*)>(v4)(reinterpret_cast<u64*>(r2->field_130));
            p2 = reinterpret_cast<u64*>(r2->field_130);
        } else {
            p2 = reinterpret_cast<u64*>(r2->field_130);
        }
        *p2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_683f70));
        r2->field_110 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_6861b0));
        r2->field_118 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_6861c0_update));
        r2->field_120 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_6861d0_set));
        r2->field_128 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_6861e0_set));
    }
    field_a0 = field_a0 & 0xffffe01fffffffff |
               static_cast<u64>(static_cast<u8>(static_cast<u64>(field_2ac))) << 0x25;
    Unk_683ce0_Self_8* p3 = field_8;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v5 = r3->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v5] = reinterpret_cast<u64>(p3);
    ++r3->field_80;
    Unk_23a13e8* r4 = p3->vf2(0x2a0, 8);
    if (r4 == nullptr) {
        p3->vf23();
    }
    new (r4) Unk_23a13e8(reinterpret_cast<u64>(this));
    r4->field_8 = p3;
    r4->field_10 = r4;
    r4->field_18 = 0x2a0;
    r4->field_20 = 8;
    --r3->field_80;
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(r4));
    if (r4 != nullptr) {
        reinterpret_cast<Unk_683ce0_Self_70_48*>(&r4->field_48)->vf2();
    }
    r4->field_298 = 0;
    Unk_23a13e8* p4 = field_70;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_683ce0_Self_70_48*>(&p4->field_48)->vf3();
        field_70 = nullptr;
    }
    field_70 = r4;
}

// 0x7100684e10
void Unk_684e10(void* a0) {
    Unk_684e10_Self* self = static_cast<Unk_684e10_Self*>(a0);
    Unk_684e10_Local70 l0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = nullptr;
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    Unk_1787500(reinterpret_cast<Unk_1787500_Info*>(&l0));
    l0.field_4_0 = 0;
    Unk_178fb70(reinterpret_cast<Unk_17883c0_State*>(self->field_2b8->field_a0),
                reinterpret_cast<const Unk_1791080_Device*>(&Unk_2773708),
                *reinterpret_cast<Unk_178fb70_Info*>(&l0));
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = nullptr;
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    Unk_1787440(reinterpret_cast<Unk_1787440_Info*>(&l0));
    l0.field_2 = false;
    l0.field_4 |= 0xc;
    Unk_178f700(reinterpret_cast<Unk_1788210_State*>(self->field_2b8->field_bc),
                reinterpret_cast<const Unk_1791080_Device*>(&Unk_2773708),
                *reinterpret_cast<Unk_178f700_Info*>(&l0));
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = nullptr;
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    Unk_684e10_Local90 l1;
    l1.field_10 = 0;
    l1.field_18 = 0;
    *reinterpret_cast<u64*>(&l1) = 0;
    l1.field_8 = 0;
    Unk_17874c0(reinterpret_cast<Unk_17874c0_Info*>(&l0));
    Unk_1787490(reinterpret_cast<Unk_1787490_Info*>(&l1));
    l1.field_7 = 7;
    l1.field_0 |= 1;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l1) + 0x1) = 0x706;
    l1.field_3 = false;
    l0.field_18 = &l1;
    l0.field_0 = 1;
    u64 r0 = Unk_178f8e0(*reinterpret_cast<Unk_178f930_Info*>(&l0));
    Unk_684e10_Self_8* p0 = self->field_8;
    u64 r1 = p0->vf2(r0, 8);
    Unk_684e10_Self_2b8* p1 = self->field_2b8;
    u64 v0 = p1->field_58;
    p1->field_58 = r1;
    if (v0 != 0) {
        p1->field_60->vf3(v0, p1->field_68, p1->field_70);
    }
    p1->field_60 = p0;
    p1->field_68 = r0;
    p1->field_70 = 8;
    Unk_684e10_Self_2b8* p2 = self->field_2b8;
    Unk_178f910_set(reinterpret_cast<Unk_178f910*>(p2->field_78), p2->field_58, r0);
    Unk_178f930(reinterpret_cast<Unk_1788310_State*>(self->field_2b8->field_78),
                reinterpret_cast<const Unk_1791080_Device*>(&Unk_2773708),
                *reinterpret_cast<Unk_178f930_Info*>(&l0));
}

// 0x7100685820
bool Unk_685820(void* a0, u32 a1) {
    Unk_685820_Self* self = static_cast<Unk_685820_Self*>(a0);
    if (self->field_2a8 <= a1) {
        return false;
    }
    return Unk_686fa0_getField0(reinterpret_cast<const Unk_686fa0*>(
        static_cast<u8*>(reinterpret_cast<void*>(static_cast<u64>(a1) << 6)) +
        reinterpret_cast<u64>(self->field_288)));
}

// 0x7100685910
void Unk_685910(void* a0, u32 a1, f32 a2) {
    Unk_685910_Self* self = static_cast<Unk_685910_Self*>(a0);
    if (self->field_2a8 <= a1) {
        return;
    }
    if (!Unk_686fa0_getField0(reinterpret_cast<const Unk_686fa0*>(
            static_cast<Unk_Stride<0x40>*>(self->field_288) + a1))) {
        return;
    }
    f32 v0;
    if (a2 < 0.0f) {
        v0 = 0.0f;
    } else {
        if (static_cast<f32>(Unk_1794730_get(reinterpret_cast<const Unk_1794730*>(
                Unk_687290_getField8(reinterpret_cast<const Unk_687290*>(
                    static_cast<Unk_Stride<0x40>*>(self->field_288) + a1))))) < a2) {
            v0 = static_cast<f32>(Unk_1794730_get(reinterpret_cast<const Unk_1794730*>(
                Unk_687290_getField8(reinterpret_cast<const Unk_687290*>(
                    static_cast<Unk_Stride<0x40>*>(self->field_288) + a1)))));
        } else {
            v0 = a2;
        }
    }
    Unk_687290_getField8(
        reinterpret_cast<const Unk_687290*>(static_cast<Unk_Stride<0x40>*>(self->field_288) + a1))
        ->field_20 = v0;
}

// 0x7100685a50
bool Unk_685a50(void* a0, u32 a1) {
    Unk_685a50_Self* self = static_cast<Unk_685a50_Self*>(a0);
    u32 v0 = self->field_2a8;
    if (v0 > a1 &&
        Unk_686fa0_getField0(reinterpret_cast<const Unk_686fa0*>(
            static_cast<Unk_Stride<0x40>*>(self->field_288) + a1)) &&
        Unk_687100_getField3(reinterpret_cast<const Unk_687100*>(
            static_cast<Unk_Stride<0x40>*>(self->field_288) + a1))) {
        return true;
    }
    return false;
}

// 0x7100685ab0
void Unk_685ab0(void* a0, u32 a1, bool a2) {
    Unk_685ab0_Self* self = static_cast<Unk_685ab0_Self*>(a0);
    if (self->field_2a8 <= a1) {
        return;
    }
    if (!Unk_686fa0_getField0(reinterpret_cast<const Unk_686fa0*>(
            static_cast<Unk_Stride<0x40>*>(self->field_288) + a1))) {
        return;
    }
    Unk_687280_set(
        reinterpret_cast<Unk_687280*>(static_cast<Unk_Stride<0x40>*>(self->field_288) + a1),
        (a2 & 1) != 0);
}

// 0x7100685b90
f32 Unk_685b90(void* a0, u32 a1) {
    Unk_685b90_Self* self = static_cast<Unk_685b90_Self*>(a0);
    if (self->field_2a8 > a1) {
        if (Unk_686fa0_getField0(reinterpret_cast<const Unk_686fa0*>(
                static_cast<Unk_Stride<0x40>*>(self->field_288) + a1))) {
            return Unk_687290_getField8(reinterpret_cast<const Unk_687290*>(
                                            static_cast<Unk_Stride<0x40>*>(self->field_288) + a1))
                ->field_20;
        }
        return 0.0f;
    }
    return 0.0f;
}

// 0x7100685c60
bool Unk_685c60(u64 a0, u32 a1) {
    if (reinterpret_cast<Unk_685c60_Self*>(a0)->field_2a8 <= a1) {
        return true;
    }
    if (!Unk_686fa0_getField0(reinterpret_cast<const Unk_686fa0*>(
            static_cast<Unk_Stride<0x40>*>(reinterpret_cast<Unk_685c60_Self*>(a0)->field_288) +
            a1))) {
        return true;
    }
    return Unk_6871e0(
        static_cast<Unk_Stride<0x40>*>(reinterpret_cast<Unk_685c60_Self*>(a0)->field_288) + a1);
}

// 0x71006868c0
void Unk_6868c0(void* a0, void* a1) {
    Unk_6868c0_Self_0** self = static_cast<Unk_6868c0_Self_0**>(a0);
    Unk_6868c0_Arg1_0** p1_ = static_cast<Unk_6868c0_Arg1_0**>(a1);
    Unk_6868c0_Self_0* p0 = *self;
    u8 v0 = p0->field_320;
    if (v0 != 0) {
        return;
    }
    Unk_24ba130_Data_0* p1 = Unk_24ba130;
    Unk_6868c0_Arg1_0* p2 = *p1_;
    s32 v1 = p1->field_88;
    s64 v2 = p2->vf0(1)->field_8;
    f32 v3 = static_cast<f32>(
        static_cast<f64>(v2) /
        static_cast<f64>(static_cast<s64>(reinterpret_cast<u64*>(&Unk_1f07570)[v1] - 1)));
    u64 v4 = reinterpret_cast<u64*>(&Unk_1f07570)[v1];
    f64 v5 = static_cast<f64>(static_cast<s64>(v4 - 1));
    p0->field_c0->vf11(v3, v5);
    Unk_6868c0_Self_0_c0* p3 = p0->field_c0;
    Unk_685100(p0, v3);
    p0->field_320 = 1;
}
