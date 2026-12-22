// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1362190;
struct Unk_136b780;
struct Unk_13b0640_Inner;
struct Unk_13e2ed0;
struct Unk_239a418_Allocator;
struct Unk_66efd0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_13a7850_Self_1c0_84 {
    u8 _0[0x2c0];
    u64 field_2c0;
    u64 field_2c8;
    u64 field_2d0;
    u64 field_2d8;
    u64 field_2e0;
    u64 field_2e8;
    u64 field_2f0;
    u64 field_2f8;
    u64 field_300;
    u64 field_308;
    u64 field_310;
    u64 field_318;
    u64 field_320;
    u64 field_328;
    u64 field_330;
    u64 field_338;
    u64 field_340;
    u32 field_348;
};
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c0_84, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c0_84, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c0_84, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c0_84, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c0_84, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c0_84, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c0_84, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c0_84, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c0_84, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c0_84, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c0_84, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c0_84, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c0_84, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c0_84, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c0_84, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c0_84, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c0_84, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c0_84, field_348, 0x348);
struct Unk_13a7850_Self_1c0 {};
struct Unk_13a7850_Self_1c8 {
    u8 _0[0x2c0];
    u64 field_2c0;
    u64 field_2c8;
    u64 field_2d0;
    u64 field_2d8;
    u64 field_2e0;
    u64 field_2e8;
    u64 field_2f0;
    u64 field_2f8;
    u64 field_300;
    u64 field_308;
    u64 field_310;
    u64 field_318;
    u64 field_320;
    u64 field_328;
    u64 field_330;
    u64 field_338;
    u64 field_340;
    u32 field_348;
};
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c8, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c8, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c8, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c8, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c8, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c8, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c8, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c8, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c8, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c8, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c8, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c8, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c8, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c8, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c8, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c8, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self_1c8, field_348, 0x348);
struct Unk_13a7850_Self {
    u8 _0[0x1c0];
    Unk_13a7850_Self_1c0* field_1c0;
    Unk_13a7850_Self_1c8* field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_13a7850_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_13a7850_Self, field_1c8, 0x1c8);
struct Unk_13a7ed0_Self_90;
struct Unk_13a7ed0_Self_a0;
struct Unk_13a7ed0_Self {
    u8 _0[0x58];
    u64 field_58;
    u8 _60[0x30];
    Unk_13a7ed0_Self_90* field_90;
    u64 field_98;
    Unk_13a7ed0_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_13a7ed0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_13a7ed0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_13a7ed0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_13a7ed0_Self, field_a0, 0xa0);
struct Unk_13a7ed0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a7ed0_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a7ed0_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a7ed0_Self_90, field_48, 0x48);
struct Unk_13a7ed0_Self_a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a7ed0_Self_a0, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u8 _0[0x90];
    Unk_24ba5a8_Data_0_90* field_90;
    u8 _98[0x38];
    void* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_d0, 0xd0);
struct Unk_24ba5a8_Data_0_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_13a8190_Arg2 {
    u8 _0[0x10];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13a8190_Arg2, field_10, 0x10);
struct Unk_13a81b0_Arg3 {
    u8 _0[0x8];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_13a81b0_Arg3, field_8, 0x8);
struct Unk_13a8200_Self_90 {
    u8 _0[0x60];
    u64 field_60;
    u8 _68[0x38];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 _c0[0x1b8];
    u32 field_278;
    u16 field_27c;
};
PKMN_OFFSET_ASSERT(Unk_13a8200_Self_90, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13a8200_Self_90, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_13a8200_Self_90, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_13a8200_Self_90, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_13a8200_Self_90, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_13a8200_Self_90, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_13a8200_Self_90, field_27c, 0x27c);
struct Unk_13a8200_Self {
    u8 _0[0x90];
    Unk_13a8200_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_13a8200_Self, field_90, 0x90);
struct Unk_13a8200_Arg1 {
    u8 _0[0x8];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_13a8200_Arg1, field_8, 0x8);
struct Unk_13ac140_Local68_18;
struct Unk_13ac140_Local68 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_13ac140_Local68_18* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_13ac140_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13ac140_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13ac140_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13ac140_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13ac140_Local68, field_20, 0x20);
struct Unk_13ac140_Local68_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13ac140_Self_0 {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_13ac140_Self_0, field_98, 0x98);
struct Unk_13ac140_Local68_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13ac140_Local68_18, field_48, 0x48);
struct Unk_13ac500_S0 {
    u8 _0[0x2c0];
    u64 field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_13ac500_S0, field_2c0, 0x2c0);
struct Unk_13ac500_Self {};
struct Unk_13ac500_Arg1 {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13ac500_Arg1, field_8, 0x8);
struct Unk_13ac540_Self {};
struct Unk_13ac540_Arg1 {
    u8 _0[0x8];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13ac540_Arg1, field_8, 0x8);
struct Unk_13ac760_Self_84 {
    u8 _0[0x340];
    u64 field_340;
};
PKMN_OFFSET_ASSERT(Unk_13ac760_Self_84, field_340, 0x340);
struct Unk_13ac760_Self {};
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13ad390_S0 {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13ad390_S0, field_8, 0x8);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0_200;
struct Unk_24ba4e0_Data_0_2b8;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x1e8];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
    u8 _1f0[0x10];
    Unk_24ba4e0_Data_0_200* field_200;
    u8 _208[0xb0];
    Unk_24ba4e0_Data_0_2b8* field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_2b8, 0x2b8);
struct Unk_24ba4e0_Data_0_1e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_13ad390_Arg1 {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13ad390_Arg1, field_8, 0x8);
struct Unk_13ae7c0_Arg1 {
    u8 _0[0x8];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13ae7c0_Arg1, field_8, 0x8);
struct Unk_969be0_Result_490_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13afe10_Local70 {
    bool field_0;
    u8 _1[0x3];
    u32 field_4;
    u64 field_8;
    u32 field_10;
    u8 _14[0xc];
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0xc];
};
PKMN_OFFSET_ASSERT(Unk_13afe10_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13afe10_Local70, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_13afe10_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13afe10_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13afe10_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13afe10_Local70, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13afe10_Local70, field_30, 0x30);
struct Unk_24ba4e0_Data_0_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_969be0_Result_490;
struct Unk_969be0_Result {
    u8 _0[0x490];
    Unk_969be0_Result_490* field_490;
};
PKMN_OFFSET_ASSERT(Unk_969be0_Result, field_490, 0x490);
struct Unk_969be0_Result_490 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_969be0_Result_490, field_48, 0x48);
struct Unk_24ba4e0_Data_0_2b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_2b8, field_48, 0x48);
struct Unk_24ba4e0_Data_0_200_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13affc0_Arg1 {
    u8 _0[0x8];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13affc0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13affc0_Arg1, field_10, 0x10);
struct Unk_24ba4e0_Data_0_200 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_200, field_48, 0x48);
struct Unk_13b02a0_Arg1 {
    u8 _0[0x8];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13b02a0_Arg1, field_8, 0x8);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23e0db0;
struct Unk_13b19d0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23e0db0* vf2(u64, u64);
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
struct Unk_23e0db0 {
    Unk_23e0db0(void*);
    u8 _0[0x8];
    Unk_13b19d0_Arg1* field_8;
    Unk_23e0db0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_48, 0x48);
struct Unk_13b19d0_Self_668_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_23e0db0* vf3();
};
struct Unk_13b19d0_Self {
    u8 _0[0x668];
    Unk_23e0db0* field_668;
};
PKMN_OFFSET_ASSERT(Unk_13b19d0_Self, field_668, 0x668);
struct Unk_13b2070_Self {
    u8 _0[0x8];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13b2070_Self, field_8, 0x8);
u64 Unk_13e2ed0_getField60Ptr(Unk_13e2ed0*);
void Unk_13e1460(void*);
void Unk_13d71f0(void*);
void Unk_13d7990(void*);
void Unk_13d7e10(void*);
void Unk_13d8790(void*);
void Unk_13d8db0(void*);
void Unk_13d9560(void*);
void Unk_13b2fa0(void*);
void Unk_13d4260(void*);
void Unk_13a8d30(void*);
void Unk_13a99e0(void*);
void Unk_13ab400(void*);
void Unk_13aac30(void*);
u64 Unk_e91fe0(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_66efe0(Unk_66efd0*, s64, u64**);
void Unk_66c710(u64*, const void*, bool, bool, s64);
bool Unk_13a3400(void*, void*);
s32 Unk_680d80(void*, u64);
u64 Unk_680c80(void*, void*);
bool Unk_680e70(void*, u64);
void Unk_13af690(void*, void*);
extern u8 Unk_1ac2a76 __attribute__((visibility("hidden")));
void Unk_13faab0(void*, u32);
namespace pkmn {
u8 GetVersion();
}
u64 Unk_136b780_getField60Ptr(Unk_136b780*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_c443a0(u64, u32);
extern u64 Unk_24ba638;
Unk_969be0_Result* Unk_969be0(void*, void*);
void Unk_ce1940(void*);
void Unk_135f4b0(void*, void*, void*);
extern void* Unk_27d6158;
extern u8 Unk_1f33d20;
void Unk_1362190_call(Unk_1362190*, u32, u32);
void Unk_1362210(void*);
void Unk_eeb2b0(void*, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71013a7850
void Unk_13a7850(void* a0) {
    Unk_13a7850_Self* self = static_cast<Unk_13a7850_Self*>(a0);
    Unk_13a7850_Self_1c0* p0 = self->field_1c0;
    Unk_13a7850_Self_1c8* p1 = self->field_1c8;
    Unk_13a7850_Self_1c0_84* p2 =
        *reinterpret_cast<Unk_13a7850_Self_1c0_84**>(reinterpret_cast<u8*>(p0) + 0x84);
    p2->field_2c0 = p1->field_2c0;
    p2->field_2c8 = p1->field_2c8;
    p2->field_2d0 = p1->field_2d0;
    p2->field_2d8 = p1->field_2d8;
    p2->field_2e0 = p1->field_2e0;
    p2->field_2e8 = p1->field_2e8;
    p2->field_2f0 = p1->field_2f0;
    p2->field_2f8 = p1->field_2f8;
    p2->field_300 = p1->field_300;
    p2->field_308 = p1->field_308;
    p2->field_310 = p1->field_310;
    p2->field_318 = p1->field_318;
    p2->field_320 = p1->field_320;
    p2->field_328 = p1->field_328;
    p2->field_330 = p1->field_330;
    p2->field_338 = p1->field_338;
    p2->field_340 = p1->field_340;
    p2->field_348 = p1->field_348;
}

// 0x71013a7ed0
void Unk_13a7ed0(void* a0, u64 a1, void* a2, void* a3) {
    Unk_13a7ed0_Self* self = static_cast<Unk_13a7ed0_Self*>(a0);
    Unk_13a7ed0_Self_90** p2_ = static_cast<Unk_13a7ed0_Self_90**>(a2);
    Unk_13a7ed0_Self_a0** p3_ = static_cast<Unk_13a7ed0_Self_a0**>(a3);
    self->field_58 = a1;
    Unk_13a7ed0_Self_90* p0 = *p2_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13a7ed0_Self_90_48*>(&p0->field_48)->vf2();
    }
    Unk_13a7ed0_Self_90* p1 = self->field_90;
    self->field_90 = p0;
    Unk_13a7ed0_Self_90* p3;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13a7ed0_Self_90_48*>(&p1->field_48)->vf3();
        Unk_13a7ed0_Self_90* p2 = self->field_90;
        p3 = p2;
    } else {
        p3 = p0;
    }
    self->field_98 = Unk_13e2ed0_getField60Ptr(reinterpret_cast<Unk_13e2ed0*>(p3));
    Unk_13a7ed0_Self_a0* p4 = *p3_;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_13a7ed0_Self_a0_48*>(&p4->field_48)->vf2();
    }
    Unk_13a7ed0_Self_a0* p5 = self->field_a0;
    self->field_a0 = p4;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_13a7ed0_Self_a0_48*>(&p5->field_48)->vf3();
    }
    Unk_13e1460(self);
    Unk_13d71f0(self);
    Unk_13d7990(self);
    Unk_13d7e10(self);
    Unk_13d8790(self);
    Unk_13d8db0(self);
    Unk_13d9560(self);
    Unk_13b2fa0(self);
    Unk_13d4260(self);
    Unk_13a8d30(self);
    Unk_13a99e0(self);
    Unk_13ab400(self);
    Unk_13aac30(self);
}

// 0x71013a8100
u64 Unk_13a8100(u64, void* a1) {
    u64* p1_ = static_cast<u64*>(a1);
    if (*p1_ == 0xe66c5c29c46135c) {
        Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
            u64 r0 = Unk_e91fe0(p0);
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
            return r0;
        }
        return Unk_e91fe0(nullptr);
    }
    return *p1_;
}

// 0x71013a8190
u64 Unk_13a8190(u64, u64 a1, void* a2) {
    Unk_13a8190_Arg2* p2_ = static_cast<Unk_13a8190_Arg2*>(a2);
    return (p2_->field_10 + 8 & -8) + a1;
}

// 0x71013a81b0
void Unk_13a81b0(u64, void* a1, u64 a2, void* a3) {
    Unk_13a81b0_Arg3* p3_ = static_cast<Unk_13a81b0_Arg3*>(a3);
    void* l0;
    l0 = nullptr;
    Unk_66efe0(static_cast<Unk_66efd0*>(a1), a2, reinterpret_cast<u64**>(&l0));
    Unk_66c710(static_cast<u64*>(l0), static_cast<const void*>(p3_->field_8), true, false,
               0x7fffffff);
}

// 0x71013a8200
bool Unk_13a8200(void* a0, void* a1) {
    Unk_13a8200_Self* self = static_cast<Unk_13a8200_Self*>(a0);
    Unk_13a8200_Arg1* p1_ = static_cast<Unk_13a8200_Arg1*>(a1);
    if (Unk_13a3400(self->field_90, p1_->field_8)) {
        return false;
    }
    Unk_13a8200_Self_90* p0 = self->field_90;
    if (p0->field_60 != 0) {
        p0->field_a0 = p0->field_a8;
        p0->field_b0 = p0->field_b8;
    }
    p0->field_278 = 0;
    p0->field_27c = 0;
    return true;
}

// 0x71013ac140
void Unk_13ac140(void* a0, void* a1) {
    Unk_13ac140_Self_0** self = static_cast<Unk_13ac140_Self_0**>(a0);
    Unk_13ac140_Self_0* p0 = *self;
    Unk_13ac140_Local68 l0;
    l0.field_0 = 0xb9c1c80146b3a2c5;
    l0.field_8 = reinterpret_cast<u64>("MonsNo");
    l0.field_10 = 6;
    l0.field_18 = nullptr;
    s32 r0 = Unk_680d80(a1, Unk_680c80(a1, &l0));
    Unk_13ac140_Local68_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13ac140_Local68_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0x4a27d04994a6fcc;
    l0.field_8 = reinterpret_cast<u64>("FormNo");
    l0.field_10 = 6;
    l0.field_18 = nullptr;
    s32 r1 = Unk_680d80(a1, Unk_680c80(a1, &l0));
    Unk_13ac140_Local68_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13ac140_Local68_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0x45e350da1d34436d;
    l0.field_8 = reinterpret_cast<u64>("Type");
    l0.field_10 = 4;
    l0.field_18 = nullptr;
    s32 r2 = Unk_680d80(a1, Unk_680c80(a1, &l0));
    Unk_13ac140_Local68_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13ac140_Local68_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0xfc2b9e26a8856656;
    l0.field_8 = reinterpret_cast<u64>(&Unk_1ac2a76);
    l0.field_10 = 3;
    l0.field_18 = nullptr;
    bool r3 = Unk_680e70(a1, Unk_680c80(a1, &l0));
    Unk_13ac140_Local68_18* p4 = l0.field_18;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_13ac140_Local68_18_48*>(&p4->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0;
    l0.field_8 = static_cast<s64>(r0);
    l0.field_10 = static_cast<s64>(r1);
    l0.field_18 = reinterpret_cast<Unk_13ac140_Local68_18*>(static_cast<s64>(r2));
    l0.field_20 = static_cast<u64>(r3);
    Unk_13af690(p0->field_98, &l0);
}

// 0x71013ac500
u64 Unk_13ac500(void* a0, void* a1) {
    Unk_13ac500_Self* self = static_cast<Unk_13ac500_Self*>(a0);
    Unk_13ac500_Arg1* p1_ = static_cast<Unk_13ac500_Arg1*>(a1);
    return reinterpret_cast<Unk_13ac500_S0*>(
               static_cast<u8*>(reinterpret_cast<void*>(
                   *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x84))) +
               (static_cast<s64>(p1_->field_8 << 0x20) >> 0x1d))
        ->field_2c0;
}

// 0x71013ac540
void Unk_13ac540(void* a0, void* a1) {
    Unk_13ac540_Self* self = static_cast<Unk_13ac540_Self*>(a0);
    Unk_13ac540_Arg1* p1_ = static_cast<Unk_13ac540_Arg1*>(a1);
    Unk_13faab0(*reinterpret_cast<void**>(reinterpret_cast<u8*>(self) + 0x84), p1_->field_8);
}

// 0x71013ac760
u64 Unk_13ac760(void* a0) {
    Unk_13ac760_Self* self = static_cast<Unk_13ac760_Self*>(a0);
    return (*reinterpret_cast<Unk_13ac760_Self_84**>(reinterpret_cast<u8*>(self) + 0x84))
        ->field_340;
}

// 0x71013ad0c0
u64 Unk_13ad0c0() {
    return pkmn::GetVersion();
}

// 0x71013ad390
u64 Unk_13ad390(void*, void* a1) {
    Unk_13ad390_Arg1* p1_ = static_cast<Unk_13ad390_Arg1*>(a1);
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    u64 v0 = p1_->field_8;
    Unk_24ba4e0_Data_0_1e8* p1 = p0->field_1e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p1->field_48)->vf2();
    }
    u64 v1 = reinterpret_cast<Unk_13ad390_S0*>(
                 static_cast<u8*>(reinterpret_cast<void*>(
                     Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(p1)))) +
                 (static_cast<s64>(v0 << 0x20) >> 0x1d))
                 ->field_8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p1->field_48)->vf3();
        return v1;
    }
    return v1;
}

// 0x71013ae7c0
bool Unk_13ae7c0(void*, void* a1) {
    Unk_13ae7c0_Arg1* p1_ = static_cast<Unk_13ae7c0_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    u64 v1 = Unk_24ba638;
    Unk_c443a0(v1, v0);
    return true;
}

// 0x71013afe10
bool Unk_13afe10() {
    Unk_13afe10_Local70 l0;
    Unk_969be0_Result_490* p0 = Unk_969be0(Unk_27d6158, &l0)->field_490;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_969be0_Result_490_48*>(&p0->field_48)->vf2();
    }
    Unk_ce1940(p0);
    l0.field_4 = 2;
    l0.field_8 = 0;
    l0.field_10 = 0;
    l0.field_30 = 0x3f800000;
    l0.field_20 = 0;
    l0.field_28 = 0;
    Unk_24ba4e0_Data_0* p1 = Unk_24ba4e0;
    l0.field_0 = false;
    Unk_24ba4e0_Data_0_2b8* p2 = p1->field_2b8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_2b8_48*>(&p2->field_48)->vf2();
        Unk_135f4b0(p2, &l0, &Unk_1f33d20);
        reinterpret_cast<Unk_24ba4e0_Data_0_2b8_48*>(&p2->field_48)->vf3();
    } else {
        Unk_135f4b0(nullptr, &l0, &Unk_1f33d20);
    }
    if (p0 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_969be0_Result_490_48*>(&p0->field_48)->vf3();
    return true;
}

// 0x71013affc0
bool Unk_13affc0(void*, void* a1) {
    Unk_13affc0_Arg1* p1_ = static_cast<Unk_13affc0_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    u32 v1 = p1_->field_10;
    Unk_24ba5a8_Data_0_90* p1 = p0->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_200* p2 = Unk_24ba4e0->field_200;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_200_48*>(&p2->field_48)->vf2();
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
    }
    Unk_1362190_call(reinterpret_cast<Unk_1362190*>(p2), v0, v1);
    if (p2 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_200_48*>(&p2->field_48)->vf3();
    return true;
}

// 0x71013b0070
bool Unk_13b0070() {
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_200* p1 = Unk_24ba4e0->field_200;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_200_48*>(&p1->field_48)->vf2();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    Unk_1362210(p1);
    if (p1 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_200_48*>(&p1->field_48)->vf3();
    return true;
}

// 0x71013b02a0
bool Unk_13b02a0(void*, void* a1) {
    Unk_13b02a0_Arg1* p1_ = static_cast<Unk_13b02a0_Arg1*>(a1);
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    u32 v0 = p1_->field_8;
    void* p1 = p0->field_d0;
    Unk_eeb2b0(p1, v0);
    return true;
}

// 0x71013b19d0
Unk_23e0db0* Unk_13b19d0(Unk_13b0640_Inner* a0, Unk_239a418_Allocator* a1) {
    Unk_13b19d0_Self* self = reinterpret_cast<Unk_13b19d0_Self*>(a0);
    Unk_13b19d0_Arg1* p1_ = reinterpret_cast<Unk_13b19d0_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23e0db0* r1 = p1_->vf2(0x140, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23e0db0(p1_);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x140;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_13b19d0_Self_668_48*>(&r1->field_48)->vf2();
    }
    Unk_23e0db0* p0 = self->field_668;
    Unk_23e0db0* p1;
    if (p0 != nullptr) {
        Unk_23e0db0* r2 = reinterpret_cast<Unk_13b19d0_Self_668_48*>(&p0->field_48)->vf3();
        self->field_668 = nullptr;
        p1 = r2;
    } else {
        p1 = p0;
    }
    self->field_668 = r1;
    return p1;
}

// 0x71013b2070
bool Unk_13b2070(void* a0, void* a1) {
    Unk_13b2070_Self* self = static_cast<Unk_13b2070_Self*>(a0);
    u64** p1_ = static_cast<u64**>(a1);
    u64* p0 = *p1_;
    u64 v0 = *p0;
    *p0 = v0 + 1;
    return v0 + 1 >= static_cast<u64>(self->field_8);
}
