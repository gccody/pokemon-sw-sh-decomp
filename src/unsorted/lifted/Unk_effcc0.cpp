// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_136b560;
struct Unk_136b780;
struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_23f4660;
struct Unk_23f4760;
struct Unk_5cfaf0_Name;
struct Unk_7847d0;
struct Unk_b6fb60;
struct Unk_b6fb60_arg1;
struct Unk_e807f0;
struct Unk_e83430;
struct Unk_ea3d20;
struct Unk_ea5de0;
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
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_136b780_Result {
    u8 _0[0x8];
    u8 field_8[0x80];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_136b780_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_136b780_Result, field_88, 0x88);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x1e8];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_24ba4e0_Data_0_1e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_effcc0_Self {
    u8 _0[0x68];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_effcc0_Self, field_68, 0x68);
struct Unk_f04c60_Self_70;
struct Unk_f04c60_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_f04c60_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_f04c60_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_f04c60_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f04c60_Self_60;
struct Unk_23fafb8;
struct Unk_23fb0b8;
struct Unk_f04c60_Self {
    u8 _0[0x60];
    Unk_f04c60_Self_60* field_60;
    u8 _68[0x8];
    Unk_f04c60_Self_70* field_70;
    Unk_23fafb8* field_78;
    Unk_23fb0b8* field_80;
};
PKMN_OFFSET_ASSERT(Unk_f04c60_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f04c60_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f04c60_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f04c60_Self, field_80, 0x80);
struct Unk_a7bb80_Views;
struct Unk_f04c60_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f04c60_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23fafb8 {};
struct Unk_f04c60_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23fb0b8 {};
struct Unk_f04c60_Self_60 {
    u8 _0[0x60];
    Unk_f04c60_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f04c60_Self_60, field_60, 0x60);
struct Unk_f04c60_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f04c60_Self_70, field_48, 0x48);
struct Unk_f04c60_Local50_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f04c60_Local50_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23dc5b8;
struct Unk_f06db0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23dc5b8* vf2(u64, u64);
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
struct Unk_23dc5b8 {
    Unk_23dc5b8(u64, u64);
    u8 _0[0x8];
    Unk_f06db0_Self_8* field_8;
    Unk_23dc5b8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23dc5b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23dc5b8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23dc5b8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23dc5b8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23dc5b8, field_48, 0x48);
struct Unk_f06db0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f06db0_Self {
    u8 _0[0x8];
    Unk_f06db0_Self_8* field_8;
    u8 _10[0x58];
    Unk_23dc5b8* field_68;
};
PKMN_OFFSET_ASSERT(Unk_f06db0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f06db0_Self, field_68, 0x68);
struct Unk_f06db0_Local48 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_f06db0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f06db0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f06db0_Local48, field_10, 0x10);
struct Unk_f08a00_Self_80;
struct Unk_f08a00_Self {
    u8 _0[0x78];
    void* field_78;
    Unk_f08a00_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_f08a00_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f08a00_Self, field_80, 0x80);
struct Unk_f08a00_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_f08a00_Self_80* vf3();
};
struct Unk_f08a00_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f08a00_Self_80, field_48, 0x48);
struct Unk_f09f00_Self_88;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u8 _0[0x88];
    Unk_f09f00_Self_88* field_88;
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_90, 0x90);
struct Unk_13a4f20 {
    ~Unk_13a4f20();
};
struct Unk_f09f00_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f09f00_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f09f00_Self_88, field_48, 0x48);
struct Unk_23faa00_0 {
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
    u8 _8[0x40];
};
struct Unk_23faa00_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23faa00_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23faa00 : Unk_23faa00_0, Unk_23faa00_48, Unk_23faa00_50 {
    void vf0();
    Unk_23faa00() {}
};
struct Unk_f0ace0_Self {
    u8 _0[0x5e8];
    u32 field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_f0ace0_Self, field_5e8, 0x5e8);
struct Unk_f0b810_Self {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f0b810_Self, field_100, 0x100);
struct Unk_f0b830_Self {
    u8 _0[0x2b0];
    u64 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f0b830_Self, field_2b0, 0x2b0);
struct Unk_f0c0f0_Self {
    u8 _0[0x100];
    u8 field_100[0x3c0];
    u64 field_4c0;
    u8 _4c8[0x12c];
    u32 field_5f4;
};
PKMN_OFFSET_ASSERT(Unk_f0c0f0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f0c0f0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_f0c0f0_Self, field_5f4, 0x5f4);
struct Unk_e84190_Result {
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
};
struct Unk_f0da90_Self {
    u8 _0[0xb8];
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_f0da90_Self, field_b8, 0xb8);
struct Unk_f0dc10_Self_708;
struct Unk_f0dc10_Self {
    u8 _0[0x708];
    Unk_f0dc10_Self_708* field_708;
    u8 _710[0x10];
    u8 field_720;
};
PKMN_OFFSET_ASSERT(Unk_f0dc10_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_f0dc10_Self, field_720, 0x720);
struct Unk_f0dc10_Self_708 {
    u8 _0[0x169];
    u8 field_169;
};
PKMN_OFFSET_ASSERT(Unk_f0dc10_Self_708, field_169, 0x169);
struct Unk_f0de70_Self {
    u8 _0[0x720];
    u8 field_720;
};
PKMN_OFFSET_ASSERT(Unk_f0de70_Self, field_720, 0x720);
struct Unk_f0e2d0_Self_60;
struct Unk_f0e2d0_Self_68;
struct Unk_f0e2d0_Self_70;
struct Unk_f0e2d0_Self_78;
struct Unk_f0e2d0_Self_80;
struct Unk_f0e2d0_Self_88;
struct Unk_23f4318 {
    ~Unk_23f4318();
    u8 _0[0x60];
    Unk_f0e2d0_Self_60* field_60;
    Unk_f0e2d0_Self_68* field_68;
    Unk_f0e2d0_Self_70* field_70;
    Unk_f0e2d0_Self_78* field_78;
    Unk_f0e2d0_Self_80* field_80;
    Unk_f0e2d0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_23f4318, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23f4318, field_88, 0x88);
struct Unk_f0e2d0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0e2d0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0e2d0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0e2d0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0e2d0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0e2d0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0e2d0_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0e2d0_Self_88, field_48, 0x48);
struct Unk_f0e2d0_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0e2d0_Self_80, field_48, 0x48);
struct Unk_f0e2d0_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0e2d0_Self_78, field_48, 0x48);
struct Unk_f0e2d0_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0e2d0_Self_70, field_48, 0x48);
struct Unk_f0e2d0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0e2d0_Self_68, field_48, 0x48);
struct Unk_f0e2d0_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0e2d0_Self_60, field_48, 0x48);
struct Unk_23fb1d0_0 {
    virtual ~Unk_23fb1d0_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23fb1d0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23fb1d0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23fb1d0 : Unk_23fb1d0_0, Unk_23fb1d0_48, Unk_23fb1d0_50 {
    ~Unk_23fb1d0();
    Unk_23fb1d0() {}
};
struct Unk_f0ed40_Self_0_708 {
    u8 _0[0x169];
    u8 field_169;
};
PKMN_OFFSET_ASSERT(Unk_f0ed40_Self_0_708, field_169, 0x169);
struct Unk_f0ed40_Arg1 {
    u8 _0[0x14];
    f32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_f0ed40_Arg1, field_14, 0x14);
struct Unk_f0ed40_Self_0 {
    u8 _0[0x550];
    f32 field_550;
    u8 _554[0x1b4];
    Unk_f0ed40_Self_0_708* field_708;
};
PKMN_OFFSET_ASSERT(Unk_f0ed40_Self_0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_f0ed40_Self_0, field_708, 0x708);
struct Unk_f0fea0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0fea0_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0fea0_Self_2b0;
struct Unk_f0fea0_Self {
    u8 _0[0x2b0];
    Unk_f0fea0_Self_2b0* field_2b0;
    u8 _2b8[0x320];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_f0fea0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f0fea0_Self, field_5d8, 0x5d8);
struct Unk_f0fea0_Self_2b0_2e8;
struct Unk_f0fea0_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x298];
    Unk_f0fea0_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f0fea0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f0fea0_Self_2b0, field_2e8, 0x2e8);
struct Unk_f0fea0_Self_2b0_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0fea0_Self_2b0_2e8, field_48, 0x48);
struct Unk_f0ffa0_Self {
    u8 _0[0x100];
    u8 field_100[0x4cb];
    u8 field_5cb;
};
PKMN_OFFSET_ASSERT(Unk_f0ffa0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f0ffa0_Self, field_5cb, 0x5cb);
struct Unk_f101e0_Arg1 {
    u8 _0[0x64];
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_f101e0_Arg1, field_64, 0x64);
struct Unk_f101f0_Self {
    u8 _0[0x5f0];
    u64 field_5f0;
    u8 _5f8[0x18];
    u8 field_610[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f101f0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_f101f0_Self, field_610, 0x610);
struct Unk_f10250_Self {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f10250_Self, field_100, 0x100);
struct Unk_f105b0_Self {
    u8 _0[0x2b0];
    u64 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f105b0_Self, field_2b0, 0x2b0);
struct Unk_f11160_Self {
    u8 _0[0x5d0];
    void* field_5d0;
    u8 _5d8[0xc0];
    u8 field_698[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f11160_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_f11160_Self, field_698, 0x698);
struct Unk_f11160_S0 {
    u8 _0[0x128];
    void* field_128;
};
PKMN_OFFSET_ASSERT(Unk_f11160_S0, field_128, 0x128);
struct Unk_f11390_Self_0 {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f11390_Self_0, field_100, 0x100);
struct Unk_f16750_Result;
struct Unk_f16750_Self_0_68_60_38;
struct Unk_f16750_Self_0_68_60 {
    virtual Unk_f16750_Result* vf0();
    u8 _8[0x30];
    Unk_f16750_Self_0_68_60_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_f16750_Self_0_68_60, field_38, 0x38);
struct Unk_f16750_Self_0_68_60_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f16750_Self_0_98_40 {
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
    virtual void* vf10(u32);
};
struct Unk_f16750_Self_0_68 {
    u8 _0[0x60];
    Unk_f16750_Self_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f16750_Self_0_68, field_60, 0x60);
struct Unk_f16750_Self_0_98 {
    u8 _0[0x40];
    Unk_f16750_Self_0_98_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_f16750_Self_0_98, field_40, 0x40);
struct Unk_f16750_Self_0_1d8 {
    u8 _0[0x158];
    u32 field_158;
};
PKMN_OFFSET_ASSERT(Unk_f16750_Self_0_1d8, field_158, 0x158);
struct Unk_f16750_Self_0;
struct Unk_f16750_Self {
    Unk_f16750_Self_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_f16750_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f16750_Self, field_8, 0x8);
struct Unk_f16750_Self_0 {
    u8 _0[0x68];
    Unk_f16750_Self_0_68* field_68;
    u8 _70[0x28];
    Unk_f16750_Self_0_98* field_98;
    u8 _a0[0x138];
    Unk_f16750_Self_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_f16750_Self_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f16750_Self_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f16750_Self_0, field_1d8, 0x1d8);
struct Unk_f16750_Result {
    Unk_f16750_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f16750_Result, field_0, 0x0);
struct Unk_f16750_Self_0_68_60_38 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f16750_Self_0_68_60_38, field_48, 0x48);
struct Unk_f19580_Self {
    u8 _0[0xbb80];
    u8 field_bb80[0xa0];
    u8 field_bc20[0xa0];
    u8 field_bcc0[0xa0];
    u8 field_bd60[0xa0];
    u8 field_be00[0xa0];
    u8 field_bea0[0xa0];
    u8 field_bf40[0xa0];
    u8 field_bfe0[0xa0];
    u8 field_c080[0xa0];
    u8 field_c120[0xa0];
    u8 field_c1c0[0xa0];
    u8 field_c260[0xa0];
    u8 field_c300[0xa0];
    u8 field_c3a0[0xa0];
    u8 field_c440[0xa0];
    u8 field_c4e0[0xa0];
    u8 field_c580[0xa0];
    u8 field_c620[0xa0];
    u8 field_c6c0[0xa0];
    u8 field_c760[0xa0];
    u8 field_c800[0xa0];
    u8 field_c8a0[0xa0];
    u8 field_c940[0xa0];
    u8 field_c9e0[0xa0];
    u8 field_ca80[0xa0];
    u8 field_cb20[0xa0];
    u8 field_cbc0[0xa0];
    u8 field_cc60[0xa0];
    u8 field_cd00[0xa0];
    u8 field_cda0[0xa0];
    u8 field_ce40[0xa0];
    u8 field_cee0[0xa0];
    u8 field_cf80[0xa0];
    u8 field_d020[0xa0];
    u8 field_d0c0[0xa0];
    u8 field_d160[0xa0];
    u8 field_d200[0xa0];
    u8 field_d2a0[0xa0];
    u8 field_d340[0xa0];
    u8 field_d3e0[0xa0];
    u8 field_d480[0xa0];
    u8 field_d520[0xa0];
    u8 field_d5c0[0xa0];
    u8 field_d660[0xa0];
    u8 field_d700[0xa0];
    u8 field_d7a0[0xa0];
    u8 field_d840[0xa0];
    u8 field_d8e0[0xa0];
    u8 field_d980[0xa0];
    u8 field_da20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_bb80, 0xbb80);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_bc20, 0xbc20);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_bcc0, 0xbcc0);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_bd60, 0xbd60);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_be00, 0xbe00);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_bea0, 0xbea0);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_bf40, 0xbf40);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_bfe0, 0xbfe0);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_c080, 0xc080);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_c120, 0xc120);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_c1c0, 0xc1c0);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_c260, 0xc260);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_c300, 0xc300);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_c3a0, 0xc3a0);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_c440, 0xc440);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_c4e0, 0xc4e0);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_c580, 0xc580);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_c620, 0xc620);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_c6c0, 0xc6c0);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_c760, 0xc760);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_c800, 0xc800);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_c8a0, 0xc8a0);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_c940, 0xc940);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_c9e0, 0xc9e0);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_ca80, 0xca80);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_cb20, 0xcb20);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_cbc0, 0xcbc0);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_cc60, 0xcc60);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_cd00, 0xcd00);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_cda0, 0xcda0);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_ce40, 0xce40);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_cee0, 0xcee0);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_cf80, 0xcf80);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_d020, 0xd020);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_d0c0, 0xd0c0);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_d160, 0xd160);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_d200, 0xd200);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_d2a0, 0xd2a0);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_d340, 0xd340);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_d3e0, 0xd3e0);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_d480, 0xd480);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_d520, 0xd520);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_d5c0, 0xd5c0);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_d660, 0xd660);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_d700, 0xd700);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_d7a0, 0xd7a0);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_d840, 0xd840);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_d8e0, 0xd8e0);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_d980, 0xd980);
PKMN_OFFSET_ASSERT(Unk_f19580_Self, field_da20, 0xda20);
void Unk_136b560_set(Unk_136b560*, u8);
Unk_136b780_Result* Unk_136b780_getField60Ptr(Unk_136b780*);
void Unk_b70440(void*, void*, void*);
void Unk_b6fb60_set(Unk_b6fb60*, const Unk_b6fb60_arg1*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_eb6230(void*, u32);
void Unk_e806b0(Unk_23f4660*, bool, bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_c54b90(u64, u32, u64, void*);
extern u32 Unk_2771620;
void* Unk_c51740(void*);
void Unk_e769b0(void*);
void Unk_c44310(u64, u32);
extern u64 Unk_24ba638;
void Unk_e83430_call(const Unk_e83430*, void*);
extern u8 Unk_1f27078 __attribute__((visibility("hidden")));
bool Unk_14ab2b0(u64, u64);
Unk_e84190_Result* Unk_e84190(Unk_23f4760*, const u64&);
void Unk_1500c40(u64);
void Unk_e807f0_call(Unk_e807f0*, bool);
bool Unk_e7ea20(void*);
void* Unk_ea3d20_getField160Ptr(Unk_ea3d20*);
void Unk_ea5e60(u64, u32);
void Unk_ea5de0_call(const Unk_ea5de0*, u64);
extern void* Unk_24ba608;
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
void Unk_e82ef0(void*, u32);
bool Unk_ea4760(const void*, u64);
void Unk_e833a0(Unk_23f4760*, const char*);
void Unk_e80580(u64, u32, u32);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
bool Unk_767950(void*, u32);
void Unk_f12790(void*);
Unk_f16750_Result* Unk_f0e420();
void Unk_1313580(void*, u32, void*);
void Unk_1314fd0(void*, u32, u32);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x7100effcc0
void Unk_effcc0(void* a0, u64 a1) {
    Unk_effcc0_Self* self = static_cast<Unk_effcc0_Self*>(a0);
    u32 v0 = static_cast<s32>(static_cast<u32>(a1)) > 1;
    bool l0;
    l0 = v0 != 0;
    Unk_24ba4e0_Data_0_1e8* p0 = Unk_24ba4e0->field_1e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf2();
    }
    Unk_136b560_set(reinterpret_cast<Unk_136b560*>(p0), static_cast<u8>(v0));
    Unk_136b780_Result* r0 = Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(p0));
    u64* p1;
    if (static_cast<s32>(static_cast<u32>(a1)) > 3 ||
        static_cast<s32>(static_cast<u32>(a1 >> 0x20)) >= 2) {
        p1 = reinterpret_cast<u64*>(self->field_68);
    } else {
        p1 = reinterpret_cast<u64*>(reinterpret_cast<u64>(self) +
                                    (static_cast<s64>(a1) >> 0x20 << 5) +
                                    (static_cast<s64>(a1 << 0x20) >> 0x1d) + 0x68);
    }
    u64 l1;
    l1 = *p1;
    Unk_b70440(r0, &l1, &l0);
    Unk_b6fb60_set(reinterpret_cast<Unk_b6fb60*>(r0),
                   reinterpret_cast<const Unk_b6fb60_arg1*>(r0->field_8));
    r0->field_88 = l1;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf3();
}

// 0x7100f04c60
void Unk_f04c60(void* a0) {
    Unk_f04c60_Self* self = static_cast<Unk_f04c60_Self*>(a0);
    Unk_d0c0_String l0("State_FromHsToLs");
    Unk_f04c60_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f04c60_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_f04c60_Self_60_60* p1 = self->field_60->field_60;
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
    Unk_a7bb80_Views* p5 = p1->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_f04c60_Self_70*>(0xb6f70a2e11117c7d);
    l0.field_8 = reinterpret_cast<u64>("LangSelect");
    l0.field_10 = 0xa;
    l0.field_18 = nullptr;
    Unk_23fafb8* r1 = p5->Unk_a7bb80<Unk_23fafb8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f04c60_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f04c60_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    Unk_eb6230(r1, 0);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_78), true, true);
    l0.field_0 = reinterpret_cast<Unk_f04c60_Self_70*>(0x918ca6a85eaf2748);
    l0.field_8 = reinterpret_cast<u64>("PlayerSelect");
    l0.field_10 = 0xc;
    l0.field_18 = nullptr;
    Unk_23fb0b8* r2 = p5->Unk_a7bb80<Unk_23fb0b8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f04c60_Local50_18* p7 = l0.field_18;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_f04c60_Local50_18_48*>(&p7->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r2;
    Unk_eb6230(r2, 1);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_80), true, true);
}

// 0x7100f06db0
void Unk_f06db0(void* a0) {
    Unk_f06db0_Self* self = static_cast<Unk_f06db0_Self*>(a0);
    Unk_f06db0_Self_8* p0 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23dc5b8* r1 = p0->vf2(0xad40, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23dc5b8(reinterpret_cast<u64>(p0), reinterpret_cast<u64>(p0));
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0xad40;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_f06db0_Self_68_48*>(&r1->field_48)->vf2();
    }
    Unk_23dc5b8* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f06db0_Self_68_48*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_f06db0_Self_8* p2 = self->field_8;
    self->field_68 = r1;
    Unk_f06db0_Local48 l0;
    l0.field_0 = 0xb3b46d74c6ec962d;
    l0.field_8 = reinterpret_cast<u64>("fel_910");
    l0.field_10 = 7;
    Unk_c54b90(reinterpret_cast<u64>(r1), 0, reinterpret_cast<u64>(p2), &l0);
}

// 0x7100f08230
void* Unk_f08230(void*, void* a1) {
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    if (p0 != nullptr) {
        return Unk_c51740(p0);
    }
    return p0;
}

// 0x7100f08a00
Unk_f08a00_Self_80* Unk_f08a00(void* a0) {
    Unk_f08a00_Self* self = static_cast<Unk_f08a00_Self*>(a0);
    Unk_e769b0(self->field_78);
    Unk_f08a00_Self_80* p0 = self->field_80;
    self->field_78 = nullptr;
    self->field_80 = nullptr;
    if (p0 != nullptr) {
        return reinterpret_cast<Unk_f08a00_Self_80_48*>(&p0->field_48)->vf3();
    }
    return p0;
}

// 0x7100f09280
void Unk_f09280() {
    Unk_c44310(Unk_24ba638, 0);
}

// 0x7100f09f00
void Unk_f09f00(void* a0) {
    new (a0) Unk_23faa00;
    reinterpret_cast<Unk_13a4f20*>(static_cast<Unk_23f43c8*>(a0)->field_90)->~Unk_13a4f20();
    Unk_f09f00_Self_88* p0 = static_cast<Unk_23f43c8*>(a0)->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f09f00_Self_88_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_88 = nullptr;
    }
    static_cast<Unk_23f43c8*>(a0)->~Unk_23f43c8();
}

// 0x7100f0ace0
void Unk_f0ace0(void* a0, u64 a1, u64 a2) {
    Unk_f0ace0_Self* self = static_cast<Unk_f0ace0_Self*>(a0);
    u32 v0;
    if (a2 == 0x4e037850425419da) {
        v0 = 1;
    } else {
        if (a2 != 0x4e03795042541b8d) {
            return;
        }
        v0 = 2;
    }
    self->field_5e8 = v0;
}

// 0x7100f0b810
void Unk_f0b810(void* a0, u32 a1) {
    Unk_f0b810_Self* self = static_cast<Unk_f0b810_Self*>(a0);
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100),
                    reinterpret_cast<void*>(reinterpret_cast<u64>(&Unk_1f27078) +
                                            (static_cast<s64>(static_cast<s32>(a1)) << 3)));
}

// 0x7100f0b830
bool Unk_f0b830(void* a0, u32 a1) {
    Unk_f0b830_Self* self = static_cast<Unk_f0b830_Self*>(a0);
    u64 v0 = self->field_2b0;
    if (v0 == 0) {
        return true;
    }
    return Unk_14ab2b0(
        v0, reinterpret_cast<u64>(&Unk_1f27078) + (static_cast<s64>(static_cast<s32>(a1)) << 3));
}

// 0x7100f0c0f0
void Unk_f0c0f0(void* a0) {
    Unk_f0c0f0_Self* self = static_cast<Unk_f0c0f0_Self*>(a0);
    self->field_5f4 = 0xa;
    u64 l0;
    l0 = 0x4ed36f48edebc2d8;
    Unk_e84190_Result* r0 = Unk_e84190(reinterpret_cast<Unk_23f4760*>(self->field_100), *&l0);
    if (r0 != nullptr) {
        r0->vf10();
    }
    u64 v0 = self->field_4c0;
    if (v0 != 0) {
        Unk_1500c40(v0);
    }
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self), false);
}

// 0x7100f0da90
bool Unk_f0da90(void* a0) {
    Unk_f0da90_Self* self = static_cast<Unk_f0da90_Self*>(a0);
    void* p0 = self->field_b8;
    if (p0 == nullptr) {
        return true;
    }
    return Unk_e7ea20(p0);
}

// 0x7100f0dc10
void Unk_f0dc10(void* a0) {
    Unk_f0dc10_Self* self = static_cast<Unk_f0dc10_Self*>(a0);
    if (self->field_720 == 0) {
        return;
    }
    if (self->field_708->field_169 == 0) {
        return;
    }
    void* r0 = Unk_ea3d20_getField160Ptr(static_cast<Unk_ea3d20*>(Unk_24ba608));
    Unk_ea5e60(reinterpret_cast<u64>(r0), 3);
    Unk_ea5de0_call(static_cast<const Unk_ea5de0*>(r0), 3);
    self->field_720 = 0;
}

// 0x7100f0de70
bool Unk_f0de70(void* a0) {
    Unk_f0de70_Self* self = static_cast<Unk_f0de70_Self*>(a0);
    if (self->field_720 == 0) {
        return true;
    }
    void* r0 = Unk_ea3d20_getField160Ptr(static_cast<Unk_ea3d20*>(Unk_24ba608));
    Unk_ea5e60(reinterpret_cast<u64>(r0), 3);
    Unk_ea5de0_call(static_cast<const Unk_ea5de0*>(r0), 3);
    self->field_720 = 0;
    return true;
}

// 0x7100f0e2d0
void Unk_f0e2d0(void* a0) {
    new (a0) Unk_23fb1d0;
    Unk_f0e2d0_Self_88* p0 = static_cast<Unk_23f4318*>(a0)->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f0e2d0_Self_88_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_88 = nullptr;
    }
    Unk_f0e2d0_Self_80* p1 = static_cast<Unk_23f4318*>(a0)->field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f0e2d0_Self_80_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_80 = nullptr;
    }
    Unk_f0e2d0_Self_78* p2 = static_cast<Unk_23f4318*>(a0)->field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f0e2d0_Self_78_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_78 = nullptr;
    }
    Unk_f0e2d0_Self_70* p3 = static_cast<Unk_23f4318*>(a0)->field_70;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f0e2d0_Self_70_48*>(&p3->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_70 = nullptr;
    }
    Unk_f0e2d0_Self_68* p4 = static_cast<Unk_23f4318*>(a0)->field_68;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_f0e2d0_Self_68_48*>(&p4->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_68 = nullptr;
    }
    Unk_f0e2d0_Self_60* p5 = static_cast<Unk_23f4318*>(a0)->field_60;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f0e2d0_Self_60_48*>(&p5->field_48)->vf3();
        static_cast<Unk_23f4318*>(a0)->field_60 = nullptr;
    }
    static_cast<Unk_23f4318*>(a0)->~Unk_23f4318();
}

// 0x7100f0ed40
f32 Unk_f0ed40(void* a0, void* a1) {
    Unk_f0ed40_Self_0** self = static_cast<Unk_f0ed40_Self_0**>(a0);
    Unk_f0ed40_Arg1* p1_ = static_cast<Unk_f0ed40_Arg1*>(a1);
    Unk_f0ed40_Self_0* p0 = *self;
    f32 v0 = p1_->field_14;
    f32 v1 = p0->field_550;
    if (!!(v1 <= v0)) {
        Unk_f0ed40_Self_0_708* p1 = p0->field_708;
        p1->field_169 = 1;
        return v0;
    }
    return v0;
}

// 0x7100f0fea0
void Unk_f0fea0(void* a0, u64 a1, void* a2) {
    Unk_f0fea0_Self* self = static_cast<Unk_f0fea0_Self*>(a0);
    Unk_f0fea0_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f0fea0_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_f0fea0_Self_2b0_2e8* p1 = p0->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f0fea0_Self_2b0_2e8_48*>(&p1->field_48)->vf2();
    }
    reinterpret_cast<Unk_f0fea0_Self_2b0_48*>(&p0->field_48)->vf3();
    Unk_67d450(static_cast<Unk_239a418*>(self->field_5d8), static_cast<u64*>(a2),
               reinterpret_cast<Unk_239a418*>(p1));
    Unk_f0fea0_Self_2b0* p2 = self->field_2b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f0fea0_Self_2b0_48*>(&p2->field_48)->vf2();
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p2), a1, 0xa);
        reinterpret_cast<Unk_f0fea0_Self_2b0_48*>(&p2->field_48)->vf3();
    } else {
        Unk_14ac370(nullptr, a1, 0xa);
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f0fea0_Self_2b0_2e8_48*>(&p1->field_48)->vf3();
}

// 0x7100f0ffa0
void Unk_f0ffa0(void* a0) {
    Unk_f0ffa0_Self* self = static_cast<Unk_f0ffa0_Self*>(a0);
    Unk_e82ef0(self->field_100, 0);
    self->field_5cb = 1;
}

// 0x7100f101e0
void Unk_f101e0(void* a0, void* a1) {
    Unk_f101e0_Arg1* p1_ = static_cast<Unk_f101e0_Arg1*>(a1);
    p1_->field_64 = 6;
}

// 0x7100f101f0
bool Unk_f101f0(void* a0, void* a1) {
    Unk_f101f0_Self* self = static_cast<Unk_f101f0_Self*>(a0);
    bool r0 = Unk_ea4760(static_cast<const void*>(a1), 0x1000000000000);
    if (!r0 && !Unk_ea4760(static_cast<const void*>(a1), 0x2000000000000)) {
        return false;
    }
    u64 v0 = self->field_5f0;
    if (v0 == 0) {
        return false;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_610);
    return false;
}

// 0x7100f10250
void Unk_f10250(void* a0) {
    Unk_f10250_Self* self = static_cast<Unk_f10250_Self*>(a0);
    Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "anime_in");
    Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "anime_keep");
}

// 0x7100f105b0
bool Unk_f105b0(u64 a0) {
    u64 l0;
    l0 = 0x8e89686f5660e8f;
    u64 v0 = reinterpret_cast<Unk_f105b0_Self*>(a0)->field_2b0;
    if (v0 == 0) {
        l0 = 0xbf2bb2531b7cde14;
        return true;
    }
    if (!Unk_14ab2b0(v0, reinterpret_cast<u64>(&l0))) {
        return false;
    }
    u64 v1 = reinterpret_cast<Unk_f105b0_Self*>(a0)->field_2b0;
    l0 = 0xbf2bb2531b7cde14;
    if (v1 != 0) {
        return Unk_14ab2b0(v1, reinterpret_cast<u64>(&l0));
    }
    return true;
}

// 0x7100f11130
void Unk_f11130(void* a0) {
    Unk_e807f0_call(static_cast<Unk_e807f0*>(a0), false);
    Unk_e80580(reinterpret_cast<u64>(a0), 1, 1);
}

// 0x7100f11160
void Unk_f11160(void* a0) {
    Unk_f11160_Self* self = static_cast<Unk_f11160_Self*>(a0);
    void* p0 = self->field_5d0;
    if (p0 == nullptr) {
        return;
    }
    if (Unk_7847d0_getField88(static_cast<const Unk_7847d0*>(p0)) == 0) {
        return;
    }
    u64 v0 = 0;
    do {
        if (!Unk_767950(
                reinterpret_cast<Unk_f11160_S0*>(reinterpret_cast<u64*>(self->field_698)[v0])
                    ->field_128,
                2)) {
            Unk_f12790(reinterpret_cast<void*>(reinterpret_cast<u64*>(self->field_698)[v0]));
        }
        v0 = v0 + 1;
    } while (v0 < static_cast<u64>(
                      Unk_7847d0_getField88(static_cast<const Unk_7847d0*>(self->field_5d0))));
}

// 0x7100f11390
bool Unk_f11390(void* a0) {
    Unk_f11390_Self_0** self = static_cast<Unk_f11390_Self_0**>(a0);
    Unk_e833a0(reinterpret_cast<Unk_23f4760*>((*self)->field_100), "anime_add_in");
    return true;
}

// 0x7100f16750
void Unk_f16750(void* a0) {
    Unk_f16750_Self* self = static_cast<Unk_f16750_Self*>(a0);
    Unk_f16750_Self_0* p0 = self->field_0;
    Unk_f16750_Self_0_68_60* p1 = p0->field_68->field_60;
    Unk_f16750_Result* r0 = p1->vf0();
    Unk_f16750_Result* r1 = Unk_f0e420();
    Unk_f16750_Result* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_f16750_Result* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_f16750_Self_0_68_60_38* p4 = p1->field_38;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_f16750_Self_0_68_60_38_48*>(&p4->field_48)->vf2();
    }
    Unk_1313580(p4, 0, p0->field_98->field_40->vf10(p0->field_1d8->field_158));
    Unk_1314fd0(p4, 1, self->field_8);
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f16750_Self_0_68_60_38_48*>(&p4->field_48)->vf3();
}

// 0x7100f19580
u32 Unk_f19580(void* a0) {
    Unk_f19580_Self* self = static_cast<Unk_f19580_Self*>(a0);
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xda24) != static_cast<u32>(-1)) {
        memcpy(self->field_bb80, reinterpret_cast<const void*>(self->field_bc20), 0x9a);
        memcpy(self->field_bc20, reinterpret_cast<const void*>(self->field_bcc0), 0x9a);
        memcpy(self->field_bcc0, reinterpret_cast<const void*>(self->field_bd60), 0x9a);
        memcpy(self->field_bd60, reinterpret_cast<const void*>(self->field_be00), 0x9a);
        memcpy(self->field_be00, reinterpret_cast<const void*>(self->field_bea0), 0x9a);
        memcpy(self->field_bea0, reinterpret_cast<const void*>(self->field_bf40), 0x9a);
        memcpy(self->field_bf40, reinterpret_cast<const void*>(self->field_bfe0), 0x9a);
        memcpy(self->field_bfe0, reinterpret_cast<const void*>(self->field_c080), 0x9a);
        memcpy(self->field_c080, reinterpret_cast<const void*>(self->field_c120), 0x9a);
        memcpy(self->field_c120, reinterpret_cast<const void*>(self->field_c1c0), 0x9a);
        memcpy(self->field_c1c0, reinterpret_cast<const void*>(self->field_c260), 0x9a);
        memcpy(self->field_c260, reinterpret_cast<const void*>(self->field_c300), 0x9a);
        memcpy(self->field_c300, reinterpret_cast<const void*>(self->field_c3a0), 0x9a);
        memcpy(self->field_c3a0, reinterpret_cast<const void*>(self->field_c440), 0x9a);
        memcpy(self->field_c440, reinterpret_cast<const void*>(self->field_c4e0), 0x9a);
        memcpy(self->field_c4e0, reinterpret_cast<const void*>(self->field_c580), 0x9a);
        memcpy(self->field_c580, reinterpret_cast<const void*>(self->field_c620), 0x9a);
        memcpy(self->field_c620, reinterpret_cast<const void*>(self->field_c6c0), 0x9a);
        memcpy(self->field_c6c0, reinterpret_cast<const void*>(self->field_c760), 0x9a);
        memcpy(self->field_c760, reinterpret_cast<const void*>(self->field_c800), 0x9a);
        memcpy(self->field_c800, reinterpret_cast<const void*>(self->field_c8a0), 0x9a);
        memcpy(self->field_c8a0, reinterpret_cast<const void*>(self->field_c940), 0x9a);
        memcpy(self->field_c940, reinterpret_cast<const void*>(self->field_c9e0), 0x9a);
        memcpy(self->field_c9e0, reinterpret_cast<const void*>(self->field_ca80), 0x9a);
        memcpy(self->field_ca80, reinterpret_cast<const void*>(self->field_cb20), 0x9a);
        memcpy(self->field_cb20, reinterpret_cast<const void*>(self->field_cbc0), 0x9a);
        memcpy(self->field_cbc0, reinterpret_cast<const void*>(self->field_cc60), 0x9a);
        memcpy(self->field_cc60, reinterpret_cast<const void*>(self->field_cd00), 0x9a);
        memcpy(self->field_cd00, reinterpret_cast<const void*>(self->field_cda0), 0x9a);
        memcpy(self->field_cda0, reinterpret_cast<const void*>(self->field_ce40), 0x9a);
        memcpy(self->field_ce40, reinterpret_cast<const void*>(self->field_cee0), 0x9a);
        memcpy(self->field_cee0, reinterpret_cast<const void*>(self->field_cf80), 0x9a);
        memcpy(self->field_cf80, reinterpret_cast<const void*>(self->field_d020), 0x9a);
        memcpy(self->field_d020, reinterpret_cast<const void*>(self->field_d0c0), 0x9a);
        memcpy(self->field_d0c0, reinterpret_cast<const void*>(self->field_d160), 0x9a);
        memcpy(self->field_d160, reinterpret_cast<const void*>(self->field_d200), 0x9a);
        memcpy(self->field_d200, reinterpret_cast<const void*>(self->field_d2a0), 0x9a);
        memcpy(self->field_d2a0, reinterpret_cast<const void*>(self->field_d340), 0x9a);
        memcpy(self->field_d340, reinterpret_cast<const void*>(self->field_d3e0), 0x9a);
        memcpy(self->field_d3e0, reinterpret_cast<const void*>(self->field_d480), 0x9a);
        memcpy(self->field_d480, reinterpret_cast<const void*>(self->field_d520), 0x9a);
        memcpy(self->field_d520, reinterpret_cast<const void*>(self->field_d5c0), 0x9a);
        memcpy(self->field_d5c0, reinterpret_cast<const void*>(self->field_d660), 0x9a);
        memcpy(self->field_d660, reinterpret_cast<const void*>(self->field_d700), 0x9a);
        memcpy(self->field_d700, reinterpret_cast<const void*>(self->field_d7a0), 0x9a);
        memcpy(self->field_d7a0, reinterpret_cast<const void*>(self->field_d840), 0x9a);
        memcpy(self->field_d840, reinterpret_cast<const void*>(self->field_d8e0), 0x9a);
        memcpy(self->field_d8e0, reinterpret_cast<const void*>(self->field_d980), 0x9a);
        memcpy(self->field_d980, reinterpret_cast<const void*>(self->field_da20), 0x9a);
        return 0x31;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xbb84) == static_cast<u32>(-1)) {
        return 0;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xbc24) == static_cast<u32>(-1)) {
        return 1;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xbcc4) == static_cast<u32>(-1)) {
        return 2;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xbd64) == static_cast<u32>(-1)) {
        return 3;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xbe04) == static_cast<u32>(-1)) {
        return 4;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xbea4) == static_cast<u32>(-1)) {
        return 5;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xbf44) == static_cast<u32>(-1)) {
        return 6;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xbfe4) == static_cast<u32>(-1)) {
        return 7;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xc084) == static_cast<u32>(-1)) {
        return 8;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xc124) == static_cast<u32>(-1)) {
        return 9;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xc1c4) == static_cast<u32>(-1)) {
        return 0xa;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xc264) == static_cast<u32>(-1)) {
        return 0xb;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xc304) == static_cast<u32>(-1)) {
        return 0xc;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xc3a4) == static_cast<u32>(-1)) {
        return 0xd;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xc444) == static_cast<u32>(-1)) {
        return 0xe;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xc4e4) == static_cast<u32>(-1)) {
        return 0xf;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xc584) == static_cast<u32>(-1)) {
        return 0x10;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xc624) == static_cast<u32>(-1)) {
        return 0x11;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xc6c4) == static_cast<u32>(-1)) {
        return 0x12;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xc764) == static_cast<u32>(-1)) {
        return 0x13;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xc804) == static_cast<u32>(-1)) {
        return 0x14;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xc8a4) == static_cast<u32>(-1)) {
        return 0x15;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xc944) == static_cast<u32>(-1)) {
        return 0x16;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xc9e4) == static_cast<u32>(-1)) {
        return 0x17;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xca84) == static_cast<u32>(-1)) {
        return 0x18;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xcb24) == static_cast<u32>(-1)) {
        return 0x19;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xcbc4) == static_cast<u32>(-1)) {
        return 0x1a;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xcc64) == static_cast<u32>(-1)) {
        return 0x1b;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xcd04) == static_cast<u32>(-1)) {
        return 0x1c;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xcda4) == static_cast<u32>(-1)) {
        return 0x1d;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xce44) == static_cast<u32>(-1)) {
        return 0x1e;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xcee4) == static_cast<u32>(-1)) {
        return 0x1f;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xcf84) == static_cast<u32>(-1)) {
        return 0x20;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xd024) == static_cast<u32>(-1)) {
        return 0x21;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xd0c4) == static_cast<u32>(-1)) {
        return 0x22;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xd164) == static_cast<u32>(-1)) {
        return 0x23;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xd204) == static_cast<u32>(-1)) {
        return 0x24;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xd2a4) == static_cast<u32>(-1)) {
        return 0x25;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xd344) == static_cast<u32>(-1)) {
        return 0x26;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xd3e4) == static_cast<u32>(-1)) {
        return 0x27;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xd484) == static_cast<u32>(-1)) {
        return 0x28;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xd524) == static_cast<u32>(-1)) {
        return 0x29;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xd5c4) == static_cast<u32>(-1)) {
        return 0x2a;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xd664) == static_cast<u32>(-1)) {
        return 0x2b;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xd704) == static_cast<u32>(-1)) {
        return 0x2c;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xd7a4) == static_cast<u32>(-1)) {
        return 0x2d;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xd844) == static_cast<u32>(-1)) {
        return 0x2e;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xd8e4) != static_cast<u32>(-1)) {
        return *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xd984) != static_cast<u32>(-1)
                   ? 0x31
                   : 0x30;
    }
    return 0x2f;
}
