// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_14aaec0_Parts;
struct Unk_239a418_Allocator;
struct Unk_ee72b0_Owner;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_e7b260_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x24];
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_e7b260_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e7b260_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e7b260_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e7b260_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e7b260_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e7b260_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e7b260_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e7b260_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e7b260_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e7b260_Self, field_68, 0x68);
struct Unk_23f5318_0 {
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
    u8 _8[0x40];
};
struct Unk_23f5318_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f5318_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f5318 : Unk_23f5318_0, Unk_23f5318_48, Unk_23f5318_50 {
    void vf0();
    Unk_23f5318();
    u8 _58[0x2c];
};
struct Unk_e7b660_Self_2b8;
struct Unk_23f41d0 : Unk_23f5318 {
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    void vf0();
    Unk_23f41d0(Unk_239a418_Allocator*);
    u32 field_84;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u8 _d8[0x8];
    u32 field_e0;
    u8 _e4[0x4];
    u8 field_e8[0xe8];
    u8 field_1d0[0xe8];
    Unk_e7b660_Self_2b8* field_2b8;
    u16 field_2c0;
    u8 _2c2[0x6];
    u64 field_2c8;
    u64 field_2d0;
    u64 field_2d8;
    u64 field_2e0;
    u8 _2e8[0x8];
    u64 field_2f0;
    u8 _2f8[0x8];
    u64 field_300;
    u64 field_308;
    u8 _310[0x20];
    u64 field_330;
    u8 _338[0x8];
    u64 field_340;
    u8 _348[0x8];
    u64 field_350;
    u8 _358[0x8];
    u64 field_360;
    u64 field_368;
    u8 _370[0x20];
    u64 field_390;
    u8 _398[0x8];
    u64 field_3a0;
    u64 field_3a8;
    u64 field_3b0;
    u8 _3b8[0x8];
    u64 field_3c0;
    u8 _3c8[0x8];
    u64 field_3d0;
    u64 field_3d8;
    u8 _3e0[0x20];
    u64 field_400;
    u8 _408[0x8];
    u64 field_410;
    u8 _418[0x8];
    u64 field_420;
    u8 _428[0x8];
    u64 field_430;
    u64 field_438;
    u8 _440[0x20];
    u64 field_460;
    u8 _468[0x8];
    u64 field_470;
    u64 field_478;
    u64 field_480;
    u8 _488[0x8];
    u64 field_490;
    u8 _498[0x8];
    u64 field_4a0;
    u64 field_4a8;
    u8 _4b0[0x20];
    u64 field_4d0;
    u8 _4d8[0x8];
    u64 field_4e0;
    u8 _4e8[0x8];
    u64 field_4f0;
    u8 _4f8[0x8];
    u64 field_500;
    u64 field_508;
    u8 _510[0x20];
    u64 field_530;
    u8 _538[0x8];
    u32 field_540;
    bool field_544;
    u8 _545[0x3];
    u64 field_548;
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_544, 0x544);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_548, 0x548);
struct Unk_236d3f8 {
    Unk_236d3f8();
};
struct Unk_24ba5a8_Data_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e7b660_Local28 {
    Unk_e7b660_Local28() {}
    Unk_e7b660_Local28(const Unk_e7b660_Local28&);
    Unk_e7b660_Self_2b8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e7b660_Local28, field_0, 0x0);
struct Unk_e7b660_Self_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_88;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x11];
    Unk_24ba5a8_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
struct Unk_24ba5a8_Data_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_88, field_48, 0x48);
struct Unk_e7b660_Self_2b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e7b660_Self_2b8, field_48, 0x48);
struct Unk_23f4498 {
    virtual ~Unk_23f4498();
    Unk_23f4498() {}
};
struct Unk_23f44b8 {
    virtual ~Unk_23f44b8();
    Unk_23f44b8() {}
};
struct Unk_e7e5a0_Self {
    u64 _0[0x192];
    u32 field_c90;
};
PKMN_OFFSET_ASSERT(Unk_e7e5a0_Self, field_c90, 0xc90);
struct Unk_e7e5c0_Self {
    u64 _0[0x192];
    u32 field_c90;
};
PKMN_OFFSET_ASSERT(Unk_e7e5c0_Self, field_c90, 0xc90);
struct Unk_e7ea20_Self {
    u64 _0[0x3];
    u8 field_18[0x178];
    u32 field_190;
};
PKMN_OFFSET_ASSERT(Unk_e7ea20_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e7ea20_Self, field_190, 0x190);
struct Unk_e7ea20_Self_18 {
    void* field_0;
    u8 _8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_e7ea20_Self_18, field_0, 0x0);
struct Unk_e7eb10_Return_0;
struct Unk_e7eb10_Return {
    Unk_e7eb10_Return() {}
    Unk_e7eb10_Return(const Unk_e7eb10_Return&);
    Unk_e7eb10_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Return, field_0, 0x0);
struct Unk_e7eb10_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e7eb10_S0 {
    Unk_e7eb10_Return_0* field_0;
    u8 _8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_S0, field_0, 0x0);
struct Unk_e7eb10_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Return_0, field_48, 0x48);
struct Unk_e7f200_Self {
    u64 _0[0xf];
    void** field_78;
    void** field_80;
    u8 _88[0x38];
    bool field_c0;
};
PKMN_OFFSET_ASSERT(Unk_e7f200_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e7f200_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_e7f200_Self, field_c0, 0xc0);
struct Unk_e7f290_Self_78_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual bool vf9();
};
struct Unk_e7f290_Self {
    u64 _0[0xf];
    Unk_e7f290_Self_78_0** field_78;
    Unk_e7f290_Self_78_0** field_80;
};
PKMN_OFFSET_ASSERT(Unk_e7f290_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e7f290_Self, field_80, 0x80);
struct Unk_e81620_Self_10;
struct Unk_e81620_Return {
    Unk_e81620_Return() {}
    Unk_e81620_Return(const Unk_e81620_Return&);
    Unk_e81620_Self_10* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e81620_Return, field_0, 0x0);
struct Unk_e81620_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e81620_Self {
    u64 _0[0x2];
    Unk_e81620_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_e81620_Self, field_10, 0x10);
struct Unk_e81620_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e81620_Self_10, field_48, 0x48);
struct Unk_e81800_Self_8;
struct Unk_e81800_Return {
    Unk_e81800_Return() {}
    Unk_e81800_Return(const Unk_e81800_Return&);
    Unk_e81800_Self_8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e81800_Return, field_0, 0x0);
struct Unk_e81800_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e81800_Self {
    u64 _0[0x1];
    Unk_e81800_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_e81800_Self, field_8, 0x8);
struct Unk_e81800_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e81800_Self_8, field_48, 0x48);
struct Unk_e82ef0_Self {
    u64 _0[0x78];
    void* field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_e82ef0_Self, field_3c0, 0x3c0);
struct Unk_e83a20_Self {
    u64 _0[0x36];
    void* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_e83a20_Self, field_1b0, 0x1b0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_e86490_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e86490_Arg1_0;
struct Unk_e86490_Self {
    Unk_e86490_Self_0* field_0;
    u8 _8[0x38];
    Unk_e86490_Arg1_0** field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_e86490_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e86490_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e86490_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e86490_Self, field_50, 0x50);
struct Unk_e86490_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e86490_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e86490_Arg1_0, field_48, 0x48);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_23f48d0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
extern u64 Unk_27e0570 __attribute__((visibility("hidden")));
extern u64 Unk_27e0578 __attribute__((visibility("hidden")));
u64 Unk_65d700();
Unk_e7b660_Local28 Unk_ee7890(const Unk_ee72b0_Owner*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
bool Unk_1308340(void*);
bool Unk_e80ec0(void*);
void Unk_1500c40(u64);
void Unk_1500c90(void*);
f32 Unk_14ab5c0(Unk_14aaec0_Parts*, const u64&);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100e7b260
void Unk_e7b260(void* a0) {
    Unk_e7b260_Self* self = static_cast<Unk_e7b260_Self*>(a0);
    self->field_20 = 0;
    self->field_68 = 0;
    self->field_18 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x3c) = static_cast<u64>(-1);
    self->field_10 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x34) = static_cast<u64>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x2c) = static_cast<u64>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x24) = static_cast<u64>(-1);
    self->field_0 = 0;
    self->field_8 = 0;
    self->field_58 = 0;
    self->field_60 = 0;
    self->field_48 = 0;
    self->field_50 = 0;
}

// 0x7100e7b5c0
bool Unk_e7b5c0(u64 a0, u64 a1, u64 a2) {
    u64 v0 = Unk_27e0570;
    if (v0 == 0) {
        return false;
    }
    return reinterpret_cast<bool (*)(u64, u64, u64, u64)>(v0)(a0, a1, a2, Unk_27e0578);
}

// 0x7100e7b660
Unk_23f41d0::Unk_23f41d0(Unk_239a418_Allocator* a0) : Unk_23f5318() {
    field_84 = 0;
    field_c8 = 0;
    field_d0 = 0;
    field_b8 = 0;
    field_c0 = 0;
    Unk_236d3f8* p0 = reinterpret_cast<Unk_236d3f8*>(field_e8);
    field_a8 = 0;
    field_b0 = 0;
    field_98 = 0;
    field_a0 = 0;
    new (reinterpret_cast<u8*>(this) + 0xd8) Unk_23f4498;
    field_88 = reinterpret_cast<u64>(a0);
    field_90 = 0;
    field_e0 = 1;
    new (p0) Unk_236d3f8();
    new (reinterpret_cast<Unk_236d3f8*>(field_1d0)) Unk_236d3f8();
    new (reinterpret_cast<u8*>(this) + 0x1d0) Unk_23f44b8;
    field_2b8 = nullptr;
    field_2c0 = 0;
    field_2f0 = 0;
    field_2e0 = 0;
    field_2d8 = 0;
    field_2d0 = 0;
    field_2c8 = 0;
    field_300 = Unk_65d700();
    field_308 = 0x1fffffffffffffff;
    field_330 = 0;
    field_340 = 0;
    field_350 = 0;
    u64 r0 = Unk_65d700();
    field_368 = 0x1fffffffffffffff;
    field_360 = r0;
    field_390 = 0;
    field_3c0 = 0;
    field_3b0 = 0;
    field_3a8 = 0;
    field_3a0 = 0;
    u64 r1 = Unk_65d700();
    field_3d8 = 0x1fffffffffffffff;
    field_3d0 = r1;
    field_400 = 0;
    field_410 = 0;
    field_420 = 0;
    u64 r2 = Unk_65d700();
    field_438 = 0x1fffffffffffffff;
    field_430 = r2;
    field_460 = 0;
    field_490 = 0;
    field_480 = 0;
    field_478 = 0;
    field_470 = 0;
    u64 r3 = Unk_65d700();
    field_4a8 = 0x1fffffffffffffff;
    field_4a0 = r3;
    field_4d0 = 0;
    field_4e0 = 0;
    field_4f0 = 0;
    field_500 = Unk_65d700();
    field_508 = 0x1fffffffffffffff;
    field_530 = 0;
    field_540 = 0;
    field_544 = false;
    field_548 = 0;
    Unk_24ba5a8_Data_0_88* p1 = Unk_24ba5a8->field_88;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p1->field_48)->vf2();
    }
    Unk_e7b660_Local28 l0 = Unk_ee7890(reinterpret_cast<const Unk_ee72b0_Owner*>(p1));
    Unk_e7b660_Self_2b8* p2 = field_2b8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e7b660_Self_2b8_48*>(&p2->field_48)->vf3();
        field_2b8 = nullptr;
    }
    Unk_e7b660_Self_2b8* p3 = l0.field_0;
    l0.field_0 = nullptr;
    field_2b8 = p3;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p1->field_48)->vf3();
}

// 0x7100e7e5a0
u64 Unk_e7e5a0(void* a0, u32 a1) {
    Unk_e7e5a0_Self* self = static_cast<Unk_e7e5a0_Self*>(a0);
    return self->field_c90 > a1
               ? reinterpret_cast<u64>(
                     reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x190>*>(self) + a1) + 0x90)
               : 0;
}

// 0x7100e7e5c0
u64 Unk_e7e5c0(void* a0, u32 a1) {
    Unk_e7e5c0_Self* self = static_cast<Unk_e7e5c0_Self*>(a0);
    return self->field_c90 > a1
               ? reinterpret_cast<u64>(
                     reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x190>*>(self) + a1) + 0x10)
               : 0;
}

// 0x7100e7ea20
bool Unk_e7ea20(void* a0) {
    Unk_e7ea20_Self* self = static_cast<Unk_e7ea20_Self*>(a0);
    u32 v0 = self->field_190;
    bool v8;
    if (v0 != 0) {
        Unk_e7ea20_Self_18* p0 = reinterpret_cast<Unk_e7ea20_Self_18*>(self->field_18);
        u64 v1 = 0;
        u32 v2 = v0;
        bool v3 = true;
        do {
            void* p1 = p0->field_0;
            u32 v5;
            bool v6;
            if (p1 != nullptr) {
                bool r0 = Unk_1308340(p1);
                u32 v4 = self->field_190;
                v5 = v4;
                v6 = r0;
            } else {
                v5 = v2;
                v6 = true;
            }
            s32 v7 = v3 & v6;
            p0 = p0 + 1;
            v1 = v1 + 1;
            v2 = v5;
            v3 = v7 != 0;
        } while (v1 < static_cast<u64>(v2));
        v8 = v3;
    } else {
        v8 = true;
    }
    return v8;
}

// 0x7100e7eb10
Unk_e7eb10_Return Unk_e7eb10(u64 a0, u32 a1) {
    Unk_e7eb10_Return result;
    if (a1 <= 0xf) {
        Unk_e7eb10_Return_0* p0 = reinterpret_cast<Unk_e7eb10_S0*>(
                                      reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x18)[a1]
                                      .field_0;
        result.field_0 = p0;
        if (p0 == nullptr) {
            return result;
        }
        reinterpret_cast<Unk_e7eb10_Return_0_48*>(&p0->field_48)->vf2();
        return result;
    }
    result.field_0 = nullptr;
    return result;
}

// 0x7100e7f200
bool Unk_e7f200(void* a0) {
    Unk_e7f200_Self* self = static_cast<Unk_e7f200_Self*>(a0);
    void** p0 = self->field_80;
    void** p1 = self->field_78;
    bool v2;
    if (p1 != p0) {
        void** p2 = p1;
        bool v0 = true;
        do {
            void** p3 = p2 + 1;
            s32 v1 = v0 & Unk_e80ec0(*p2);
            p2 = p3;
            v0 = v1 != 0;
        } while (p0 != p2);
        v2 = v0;
    } else {
        v2 = true;
    }
    self->field_c0 = v2;
    return v2;
}

// 0x7100e7f290
bool Unk_e7f290(void* a0) {
    Unk_e7f290_Self* self = static_cast<Unk_e7f290_Self*>(a0);
    Unk_e7f290_Self_78_0** p0 = self->field_80;
    Unk_e7f290_Self_78_0** p1 = self->field_78;
    bool v2;
    if (p1 != p0) {
        Unk_e7f290_Self_78_0** p2 = p1;
        bool v0 = true;
        do {
            Unk_e7f290_Self_78_0** p3 = p2 + 1;
            s32 v1 = v0 & (*p2)->vf9();
            p2 = p3;
            v0 = v1 != 0;
        } while (p0 != p2);
        v2 = v0;
    } else {
        v2 = true;
    }
    return v2;
}

// 0x7100e81620
Unk_e81620_Return Unk_e81620(void* a0) {
    Unk_e81620_Self* self = static_cast<Unk_e81620_Self*>(a0);
    Unk_e81620_Return result;
    Unk_e81620_Self_10* p0 = self->field_10;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_e81620_Self_10_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100e81800
Unk_e81800_Return Unk_e81800(void* a0) {
    Unk_e81800_Self* self = static_cast<Unk_e81800_Self*>(a0);
    Unk_e81800_Return result;
    Unk_e81800_Self_8* p0 = self->field_8;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_e81800_Self_8_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100e82ef0
void Unk_e82ef0(void* a0, bool a1) {
    Unk_e82ef0_Self* self = static_cast<Unk_e82ef0_Self*>(a0);
    void* p0 = self->field_3c0;
    if (a1 & 1) {
        if (p0 == nullptr) {
            return;
        }
        Unk_1500c40(reinterpret_cast<u64>(p0));
        return;
    }
    if (p0 == nullptr) {
        return;
    }
    Unk_1500c90(p0);
}

// 0x7100e83a20
f32 Unk_e83a20(void* a0, void* a1) {
    Unk_e83a20_Self* self = static_cast<Unk_e83a20_Self*>(a0);
    void* p0 = self->field_1b0;
    if (p0 != nullptr) {
        return Unk_14ab5c0(static_cast<Unk_14aaec0_Parts*>(p0), *static_cast<u64*>(a1));
    }
    return 0.0f;
}

// 0x7100e86490
void Unk_e86490(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    Unk_e86490_Self* self = static_cast<Unk_e86490_Self*>(a0);
    Unk_e86490_Arg1_0** p1_ = static_cast<Unk_e86490_Arg1_0**>(a1);
    Unk_e86490_Arg1_0** p3_ = static_cast<Unk_e86490_Arg1_0**>(a3);
    Unk_e86490_Arg1_0** p5_ = static_cast<Unk_e86490_Arg1_0**>(a5);
    Unk_e86490_Arg1_0** p0 = self->field_40;
    Unk_e86490_Arg1_0** p6;
    if (p0 != p3_ && p0 != nullptr) {
        Unk_e86490_Arg1_0** p1 = p1_;
        Unk_e86490_Arg1_0** p2 = p0;
        do {
            u32 v0 = Unk_2771620;
            Unk_e86490_Self_0* p3 = self->field_0;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p3);
            u64 v2 = r0->field_80;
            r0->field_80 = v2 + 1;
            Unk_e86490_Arg1_0* p4 = *p2;
            Unk_e86490_Arg1_0** p5 = p2 + 1;
            *p2 = nullptr;
            *p1 = p4;
            u64 v3 = r0->field_80;
            r0->field_80 = v3 - 1;
            p6 = p1 + 1;
            p1 = p1 + 1;
            p2 = p5;
        } while (p3_ != p2);
    } else {
        p6 = p1_;
    }
    Unk_e86490_Self_0* p7 = self->field_0;
    u32 v4 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
    u64 v5 = r1->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v5] = reinterpret_cast<u64>(p7);
    u64 v6 = r1->field_80;
    r1->field_80 = v6 + 1;
    Unk_e86490_Arg1_0* p8 = *p5_;
    *p5_ = nullptr;
    *p6 = p8;
    u64 v7 = r1->field_80;
    Unk_e86490_Arg1_0** p9 = &p6[a4];
    r1->field_80 = v7 - 1;
    Unk_e86490_Arg1_0** p21;
    if (p0 != nullptr) {
        u64 v8 = self->field_48;
        Unk_e86490_Arg1_0** p10 = &p0[v8];
        u64 v14;
        Unk_e86490_Arg1_0** p16;
        Unk_e86490_Arg1_0** p17;
        if (p10 != p3_) {
            Unk_e86490_Arg1_0** p11 = p3_;
            Unk_e86490_Arg1_0** p12 = p9;
            do {
                u32 v9 = Unk_2771620;
                Unk_e86490_Self_0* p13 = self->field_0;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v9});
                u64 v10 = r2->field_80;
                if (v10 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v10] = reinterpret_cast<u64>(p13);
                u64 v11 = r2->field_80;
                r2->field_80 = v11 + 1;
                Unk_e86490_Arg1_0* p14 = *p11;
                Unk_e86490_Arg1_0** p15 = p11 + 1;
                *p11 = nullptr;
                *p12 = p14;
                u64 v12 = r2->field_80;
                r2->field_80 = v12 - 1;
                p11 = p15;
                p12 = p12 + 1;
            } while (p10 != p11);
            u64 v13 = self->field_48;
            v14 = v13;
            p16 = p0;
            p17 = p12;
        } else {
            v14 = v8;
            p16 = p0;
            p17 = p9;
        }
        for (;;) {
            if (v14 == 0) {
                break;
            }
            Unk_e86490_Arg1_0* p18 = *p16;
            u64 v15 = v14 - 1;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_e86490_Arg1_0_48*>(&p18->field_48)->vf3();
                *p16 = nullptr;
                v14 = v15;
                p16 = p16 + 1;
            } else {
                v14 = v15;
                p16 = p16 + 1;
            }
        }
        u64 v16 = self->field_50;
        Unk_e86490_Self_0* p19 = self->field_0;
        void* p20 = self->field_40;
        p19->vf3(p20, v16 << 3, 8);
        p21 = p17;
    } else {
        p21 = p9;
    }
    self->field_40 = p1_;
    self->field_48 = static_cast<s64>(reinterpret_cast<u64>(p21) - reinterpret_cast<u64>(p1_)) >> 3;
    self->field_50 = a2;
}
