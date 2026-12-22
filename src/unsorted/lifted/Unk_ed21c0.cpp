// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_59b060;
struct Unk_69a210;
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
struct Unk_ed21c0_Self_210;
struct Unk_ed21c0_Self_228;
struct Unk_ed21c0_Self_260;
struct Unk_239b8d8 {
    ~Unk_239b8d8();
    u64 _0[0x42];
    Unk_ed21c0_Self_210* field_210;
    Unk_ed21c0_Self_210* field_218;
    u64 field_220;
    Unk_ed21c0_Self_228* field_228;
    u8 _230[0x14];
    u8 field_244[0x1c];
    Unk_ed21c0_Self_260* field_260;
};
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_244, 0x244);
PKMN_OFFSET_ASSERT(Unk_239b8d8, field_260, 0x260);
struct Unk_ed21c0_Self_260_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed21c0_Self_210_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed21c0_Self_210_0;
struct Unk_ed21c0_Self_210 {
    Unk_ed21c0_Self_210_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ed21c0_Self_210, field_0, 0x0);
struct Unk_ed21c0_Self_228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ed21c0_Self_260 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed21c0_Self_260, field_48, 0x48);
struct Unk_ed21c0_Self_210_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed21c0_Self_210_0, field_48, 0x48);
struct Unk_239c100_0 {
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
    u8 _8[0x40];
};
struct Unk_239c100_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239c100_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239c100 : Unk_239c100_0, Unk_239c100_48, Unk_239c100_50 {
    void vf0();
    Unk_239c100() {}
};
struct Unk_239bd80_0 {
    virtual ~Unk_239bd80_0();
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
    u8 _8[0x40];
};
struct Unk_239bd80_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239bd80_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239bd80 : Unk_239bd80_0, Unk_239bd80_48, Unk_239bd80_50 {
    ~Unk_239bd80();
    Unk_239bd80(bool);
    u8 _58[0xf0];
};
struct Unk_23f79b0;
struct Unk_ed27e0_Self_150;
struct Unk_23f78b8 : Unk_239bd80 {
    ~Unk_23f78b8();
    Unk_23f78b8(u64, void*, void*);
    Unk_23f79b0* field_148;
    Unk_ed27e0_Self_150* field_150;
    u32 field_158;
};
PKMN_OFFSET_ASSERT(Unk_23f78b8, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23f78b8, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23f78b8, field_158, 0x158);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_ed27e0_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f79b0* vf2(u64, u64);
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
struct Unk_ed27e0_Self_148_148;
struct Unk_23f79b0 {
    Unk_23f79b0(u64, u64, void*, void*);
    u64 _0[0x1];
    Unk_ed27e0_Arg2* field_8;
    Unk_23f79b0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0xf8];
    Unk_ed27e0_Self_148_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_23f79b0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f79b0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f79b0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f79b0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f79b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23f79b0, field_148, 0x148);
struct Unk_ed27e0_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed27e0_Self_150 {
    u64 _0[0x1];
    Unk_ed27e0_Arg2* field_8;
    Unk_ed27e0_Self_150* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x10c];
    u32 field_15c;
};
PKMN_OFFSET_ASSERT(Unk_ed27e0_Self_150, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ed27e0_Self_150, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ed27e0_Self_150, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ed27e0_Self_150, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ed27e0_Self_150, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ed27e0_Self_150, field_15c, 0x15c);
struct Unk_ed27e0_Self_150_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed27e0_Self_148_148 {
    u64 _0[0x26];
    void* field_130;
};
PKMN_OFFSET_ASSERT(Unk_ed27e0_Self_148_148, field_130, 0x130);
struct Unk_ed2eb0_Return_0;
struct Unk_ed2eb0_Return {
    Unk_ed2eb0_Return() {}
    Unk_ed2eb0_Return(const Unk_ed2eb0_Return&);
    Unk_ed2eb0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ed2eb0_Return, field_0, 0x0);
struct Unk_ed2eb0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ed2eb0_Self_148 {
    u64 _0[0x53];
    Unk_ed2eb0_Return_0* field_298;
};
PKMN_OFFSET_ASSERT(Unk_ed2eb0_Self_148, field_298, 0x298);
struct Unk_ed2eb0_Self {
    u64 _0[0x29];
    Unk_ed2eb0_Self_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_ed2eb0_Self, field_148, 0x148);
struct Unk_ed2eb0_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed2eb0_Return_0, field_48, 0x48);
struct Unk_ed3840_Local220 {
    u32 field_0;
    u8 _4[0x1ec];
};
PKMN_OFFSET_ASSERT(Unk_ed3840_Local220, field_0, 0x0);
struct Unk_ed3840_Self_1a0 {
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
    virtual void vf13(u32);
};
struct Unk_ed3840_Self_f0;
struct Unk_ed3840_Self_1b0;
struct Unk_ed3840_Self {
    u64 _0[0x1e];
    Unk_ed3840_Self_f0* field_f0;
    u8 _f8[0x90];
    void* field_188;
    u8 _190[0x8];
    u32 field_198;
    u8 _19c[0x4];
    Unk_ed3840_Self_1a0* field_1a0;
    u8 _1a8[0x8];
    Unk_ed3840_Self_1b0* field_1b0;
    u8 _1b8[0x38];
    void* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_ed3840_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ed3840_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_ed3840_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_ed3840_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_ed3840_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_ed3840_Self, field_1f0, 0x1f0);
struct Unk_ed3840_Self_f0 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ed3840_Self_f0, field_b0, 0xb0);
struct Unk_ed3840_Self_1b0 {
    u64 _0[0x16];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ed3840_Self_1b0, field_b0, 0xb0);
struct Unk_ee14e0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ee14e0_Arg1_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ee14e0_Arg1_0, field_54, 0x54);
struct Unk_ee14e0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ee14e0_Self_78 {
    Unk_ee14e0_Arg1_0* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u16 field_20;
    u8 field_22;
};
PKMN_OFFSET_ASSERT(Unk_ee14e0_Self_78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ee14e0_Self_78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ee14e0_Self_78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee14e0_Self_78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ee14e0_Self_78, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ee14e0_Self_78, field_22, 0x22);
struct Unk_ee14e0_Arg1 {
    Unk_ee14e0_Arg1_0* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u16 field_20;
    u8 field_22;
};
PKMN_OFFSET_ASSERT(Unk_ee14e0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ee14e0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ee14e0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee14e0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ee14e0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ee14e0_Arg1, field_22, 0x22);
struct Unk_ee14e0_Self {
    u64 _0[0xf];
    Unk_ee14e0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_ee14e0_Self, field_78, 0x78);
struct Unk_ee1580_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ee1580_Arg1_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ee1580_Arg1_0, field_54, 0x54);
struct Unk_ee1580_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee1580_Self_98 {
    Unk_ee1580_Arg1_0* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u16 field_20;
    u8 field_22;
};
PKMN_OFFSET_ASSERT(Unk_ee1580_Self_98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ee1580_Self_98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ee1580_Self_98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee1580_Self_98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ee1580_Self_98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ee1580_Self_98, field_22, 0x22);
struct Unk_ee1580_Arg1 {
    Unk_ee1580_Arg1_0* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u16 field_20;
    u8 field_22;
};
PKMN_OFFSET_ASSERT(Unk_ee1580_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ee1580_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ee1580_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee1580_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ee1580_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ee1580_Arg1, field_22, 0x22);
struct Unk_ee1580_Self {
    u64 _0[0x13];
    Unk_ee1580_Self_98* field_98;
    u8 _a0[0x18];
    Unk_ee1580_Self_98* field_b8;
    u8 _c0[0x18];
    Unk_ee1580_Self_98* field_d8;
    u8 _e0[0x18];
    Unk_ee1580_Self_98* field_f8;
    u8 _100[0x18];
    Unk_ee1580_Self_98* field_118;
    u8 _120[0x18];
    Unk_ee1580_Self_98* field_138;
    u8 _140[0x18];
    Unk_ee1580_Self_98* field_158;
    u8 _160[0x18];
    Unk_ee1580_Self_98* field_178;
    u8 _180[0x18];
    Unk_ee1580_Self_98* field_198;
    u8 _1a0[0x18];
    Unk_ee1580_Self_98* field_1b8;
    u8 _1c0[0x18];
    Unk_ee1580_Self_98* field_1d8;
    u8 _1e0[0x18];
    Unk_ee1580_Self_98* field_1f8;
    u8 _200[0x18];
    Unk_ee1580_Self_98* field_218;
    u8 _220[0x18];
    Unk_ee1580_Self_98* field_238;
    u8 _240[0x18];
    Unk_ee1580_Self_98* field_258;
    u8 _260[0x18];
    Unk_ee1580_Self_98* field_278;
};
PKMN_OFFSET_ASSERT(Unk_ee1580_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_ee1580_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ee1580_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_ee1580_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_ee1580_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_ee1580_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_ee1580_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_ee1580_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_ee1580_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_ee1580_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_ee1580_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_ee1580_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_ee1580_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_ee1580_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_ee1580_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_ee1580_Self, field_278, 0x278);
struct Unk_ee1ac0_Self_78_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ee1ac0_Self_78_0, field_54, 0x54);
struct Unk_ee1ac0_S0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ee1ac0_S0, field_54, 0x54);
struct Unk_ee1ac0_Self_78 {
    Unk_ee1ac0_Self_78_0* field_0;
    u8 _8[0x8];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_ee1ac0_Self_78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ee1ac0_Self_78, field_10, 0x10);
struct Unk_ee1ac0_S1 {
    u64 _0[0x2];
    void* field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ee1ac0_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee1ac0_S1, field_18, 0x18);
struct Unk_ee1ac0_S2 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_ee1ac0_S2, field_10, 0x10);
struct Unk_ee1ac0_Self {
    u64 _0[0xf];
    Unk_ee1ac0_Self_78* field_78;
    u8 _80[0x18];
    u8 field_98[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ee1ac0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ee1ac0_Self, field_98, 0x98);
void Unk_5cf8d0(nn::os::LightEventType*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5e0d90(void*, void*);
extern u32 Unk_2771620;
Unk_ed3840_Local220 Unk_6829a0(u64);
void Unk_ee2510(void*, void*, u32);
void Unk_682dd0(void*);
void Unk_69a210_call(Unk_69a210*, u32, void*);
void Unk_63d820(void*, void*);
void Unk_63b210(void*, void*, void*);
void Unk_ed0a20(Unk_59b060*, u64, bool);
void Unk_ee1ac0(void*, u64, bool);
bool Unk_59b060_check(const Unk_59b060*);

// 0x7100ed21c0
void Unk_ed21c0(void* a0) {
    new (a0) Unk_239c100;
    Unk_ed21c0_Self_260* p0 = static_cast<Unk_239b8d8*>(a0)->field_260;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ed21c0_Self_260_48*>(&p0->field_48)->vf3();
        static_cast<Unk_239b8d8*>(a0)->field_260 = nullptr;
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(static_cast<Unk_239b8d8*>(a0)->field_244));
    Unk_ed21c0_Self_210* p1 = static_cast<Unk_239b8d8*>(a0)->field_210;
    if (p1 != nullptr) {
        Unk_ed21c0_Self_210* p2 = static_cast<Unk_239b8d8*>(a0)->field_218;
        if (p2 != p1) {
            Unk_ed21c0_Self_210* p3 = p2;
            Unk_ed21c0_Self_210* p4 = p2;
            do {
                Unk_ed21c0_Self_210_0* p5 =
                    reinterpret_cast<Unk_ed21c0_Self_210*>(reinterpret_cast<u8*>(p4) - 0x8)
                        ->field_0;
                Unk_ed21c0_Self_210* p6 =
                    reinterpret_cast<Unk_ed21c0_Self_210*>(reinterpret_cast<u8*>(p4) - 0x8);
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_ed21c0_Self_210_0_48*>(&p5->field_48)->vf3();
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x8) = 0;
                }
                p3 = p6;
                p4 = p6;
            } while (p1 != p4);
        }
        void* p7 = static_cast<Unk_239b8d8*>(a0)->field_210;
        static_cast<Unk_239b8d8*>(a0)->field_218 = p1;
        u64 v0 = static_cast<Unk_239b8d8*>(a0)->field_220;
        static_cast<Unk_239b8d8*>(a0)->field_228->vf3(p7, v0 - reinterpret_cast<u64>(p7), 8);
    }
    static_cast<Unk_239b8d8*>(a0)->~Unk_239b8d8();
}

// 0x7100ed27e0
Unk_23f78b8::Unk_23f78b8(u64 a0, void* a1, void* a2) : Unk_239bd80(false) {
    Unk_ed27e0_Arg2* p2_ = static_cast<Unk_ed27e0_Arg2*>(a1);
    field_158 = 0;
    field_148 = nullptr;
    field_150 = nullptr;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p2_);
    ++r0->field_80;
    Unk_23f79b0* r1 = p2_->vf2(0xb30, 0x10);
    if (r1 == nullptr) {
        p2_->vf23();
    }
    new (r1) Unk_23f79b0(reinterpret_cast<u64>(this), a0, p2_, a2);
    r1->field_8 = p2_;
    r1->field_10 = r1;
    r1->field_18 = 0xb30;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_ed27e0_Self_148_48*>(&r1->field_48)->vf2();
    }
    Unk_23f79b0* p0 = field_148;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ed27e0_Self_148_48*>(&p0->field_48)->vf3();
        field_148 = nullptr;
    }
    field_148 = r1;
    Unk_ed27e0_Self_148_148* p1 = r1->field_148;
    u32 v1 = Unk_2771620;
    void* p2 = p1->field_130;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
    u64 v2 = r2->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v2] = reinterpret_cast<u64>(p2_);
    ++r2->field_80;
    Unk_ed27e0_Self_150* r3 = reinterpret_cast<Unk_ed27e0_Self_150*>(p2_->vf2(0x1b0, 8));
    if (r3 == nullptr) {
        p2_->vf23();
    }
    Unk_5e0d90(r3, p2);
    r3->field_8 = p2_;
    r3->field_10 = r3;
    r3->field_18 = 0x1b0;
    r3->field_20 = 8;
    --r2->field_80;
    if (r3 != nullptr) {
        reinterpret_cast<Unk_ed27e0_Self_150_48*>(&r3->field_48)->vf2();
    }
    Unk_ed27e0_Self_150* p3 = field_150;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ed27e0_Self_150_48*>(&p3->field_48)->vf3();
        field_150 = nullptr;
    }
    field_150 = r3;
    r3->field_15c = 0;
}

// 0x7100ed2eb0
Unk_ed2eb0_Return Unk_ed2eb0(void* a0) {
    Unk_ed2eb0_Self* self = static_cast<Unk_ed2eb0_Self*>(a0);
    Unk_ed2eb0_Return result;
    Unk_ed2eb0_Return_0* p0 = self->field_148->field_298;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_ed2eb0_Return_0_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100ed3840
void Unk_ed3840(void* a0) {
    Unk_ed3840_Self* self = static_cast<Unk_ed3840_Self*>(a0);
    u64 v0 = self->field_f0->field_b0;
    void* p0 = self->field_1f0;
    if (p0 != nullptr) {
        Unk_ed3840_Local220 l0 = Unk_6829a0(v0);
        Unk_ee2510(p0, &l0, 4);
        Unk_682dd0(&l0);
    }
    void* p1 = self->field_188;
    if (p1 == nullptr) {
        return;
    }
    Unk_ed3840_Local220 l1 = Unk_6829a0(v0);
    Unk_69a210_call(static_cast<Unk_69a210*>(p1), 0, &l1);
    Unk_682dd0(&l1);
    self->field_1a0->vf13(0);
    if (self->field_198 == 0) {
        return;
    }
    Unk_63d820(self->field_1b0->field_b0, &self->field_198);
    Unk_ed3840_Self_1b0* p2 = self->field_1b0;
    self->field_198 = 0;
    l1.field_0 = 0;
    Unk_63b210(p2->field_b0, &l1, &self->field_198);
}

// 0x7100ee14e0
Unk_ee14e0_Self* Unk_ee14e0(void* a0, void* a1) {
    Unk_ee14e0_Self* self = static_cast<Unk_ee14e0_Self*>(a0);
    Unk_ee14e0_Arg1* p1_ = static_cast<Unk_ee14e0_Arg1*>(a1);
    Unk_ee14e0_Arg1_0* p0 = self->field_78->field_0;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            return self;
        }
    }
    Unk_ee14e0_Self_78* p1 = self->field_78;
    Unk_ee14e0_Arg1_0* p2 = p1_->field_0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ee14e0_Arg1_0_48*>(&p2->field_48)->vf2();
    }
    Unk_ee14e0_Arg1_0* p3 = p1->field_0;
    p1->field_0 = p2;
    u64 v0;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ee14e0_Arg1_0_48*>(&p3->field_48)->vf3();
        v0 = r0;
    } else {
        v0 = 0;
    }
    p1->field_8 = p1_->field_8;
    u64 v1 = p1_->field_10;
    u64 v2 = p1_->field_18;
    u16 v3 = p1_->field_20;
    p1->field_22 = p1_->field_22;
    p1->field_20 = v3;
    p1->field_10 = v1;
    p1->field_18 = v2;
    return reinterpret_cast<Unk_ee14e0_Self*>(v0);
}

// 0x7100ee1580
void Unk_ee1580(void* a0, void* a1) {
    Unk_ee1580_Self* self = static_cast<Unk_ee1580_Self*>(a0);
    Unk_ee1580_Arg1* p1_ = static_cast<Unk_ee1580_Arg1*>(a1);
    Unk_ee1580_Arg1_0* p0 = self->field_98->field_0;
    Unk_ee1580_Self_98** p16;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_ee1580_Arg1_0* p1 = self->field_b8->field_0;
            if (p1 != nullptr) {
                if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
                    Unk_ee1580_Arg1_0* p2 = self->field_d8->field_0;
                    if (p2 != nullptr) {
                        if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
                            Unk_ee1580_Arg1_0* p3 = self->field_f8->field_0;
                            if (p3 != nullptr) {
                                if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) != 0) {
                                    Unk_ee1580_Arg1_0* p4 = self->field_118->field_0;
                                    if (p4 != nullptr) {
                                        if (__atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) != 0) {
                                            Unk_ee1580_Arg1_0* p5 = self->field_138->field_0;
                                            if (p5 != nullptr) {
                                                if (__atomic_load_n(&p5->field_54,
                                                                    __ATOMIC_ACQUIRE) != 0) {
                                                    Unk_ee1580_Arg1_0* p6 =
                                                        self->field_158->field_0;
                                                    if (p6 != nullptr) {
                                                        if (__atomic_load_n(&p6->field_54,
                                                                            __ATOMIC_ACQUIRE) !=
                                                            0) {
                                                            Unk_ee1580_Arg1_0* p7 =
                                                                self->field_178->field_0;
                                                            if (p7 != nullptr) {
                                                                if (__atomic_load_n(
                                                                        &p7->field_54,
                                                                        __ATOMIC_ACQUIRE) != 0) {
                                                                    Unk_ee1580_Arg1_0* p8 =
                                                                        self->field_198->field_0;
                                                                    if (p8 != nullptr) {
                                                                        if (__atomic_load_n(
                                                                                &p8->field_54,
                                                                                __ATOMIC_ACQUIRE) !=
                                                                            0) {
                                                                            Unk_ee1580_Arg1_0* p9 =
                                                                                self->field_1b8
                                                                                    ->field_0;
                                                                            if (p9 != nullptr) {
                                                                                if (__atomic_load_n(
                                                                                        &p9->field_54,
                                                                                        __ATOMIC_ACQUIRE) !=
                                                                                    0) {
                                                                                    Unk_ee1580_Arg1_0*
                                                                                        p10 =
                                                                                            self->field_1d8
                                                                                                ->field_0;
                                                                                    if (p10 !=
                                                                                        nullptr) {
                                                                                        if (__atomic_load_n(
                                                                                                &p10->field_54,
                                                                                                __ATOMIC_ACQUIRE) !=
                                                                                            0) {
                                                                                            Unk_ee1580_Arg1_0*
                                                                                                p11 =
                                                                                                    self->field_1f8
                                                                                                        ->field_0;
                                                                                            if (p11 !=
                                                                                                nullptr) {
                                                                                                if (__atomic_load_n(
                                                                                                        &p11->field_54,
                                                                                                        __ATOMIC_ACQUIRE) !=
                                                                                                    0) {
                                                                                                    Unk_ee1580_Arg1_0*
                                                                                                        p12 =
                                                                                                            self->field_218
                                                                                                                ->field_0;
                                                                                                    if (p12 !=
                                                                                                        nullptr) {
                                                                                                        if (__atomic_load_n(
                                                                                                                &p12->field_54,
                                                                                                                __ATOMIC_ACQUIRE) !=
                                                                                                            0) {
                                                                                                            Unk_ee1580_Arg1_0*
                                                                                                                p13 =
                                                                                                                    self->field_238
                                                                                                                        ->field_0;
                                                                                                            if (p13 !=
                                                                                                                nullptr) {
                                                                                                                if (__atomic_load_n(
                                                                                                                        &p13->field_54,
                                                                                                                        __ATOMIC_ACQUIRE) !=
                                                                                                                    0) {
                                                                                                                    Unk_ee1580_Arg1_0*
                                                                                                                        p14 =
                                                                                                                            self->field_258
                                                                                                                                ->field_0;
                                                                                                                    if (p14 !=
                                                                                                                        nullptr) {
                                                                                                                        if (__atomic_load_n(
                                                                                                                                &p14->field_54,
                                                                                                                                __ATOMIC_ACQUIRE) !=
                                                                                                                            0) {
                                                                                                                            Unk_ee1580_Arg1_0*
                                                                                                                                p15 =
                                                                                                                                    self->field_278
                                                                                                                                        ->field_0;
                                                                                                                            if (p15 !=
                                                                                                                                nullptr) {
                                                                                                                                if (__atomic_load_n(
                                                                                                                                        &p15->field_54,
                                                                                                                                        __ATOMIC_ACQUIRE) !=
                                                                                                                                    0) {
                                                                                                                                    return;
                                                                                                                                }
                                                                                                                                p16 =
                                                                                                                                    &self->field_278;
                                                                                                                            } else {
                                                                                                                                p16 =
                                                                                                                                    &self->field_278;
                                                                                                                            }
                                                                                                                        } else {
                                                                                                                            p16 =
                                                                                                                                &self->field_258;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        p16 =
                                                                                                                            &self->field_258;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    p16 =
                                                                                                                        &self->field_238;
                                                                                                                }
                                                                                                            } else {
                                                                                                                p16 =
                                                                                                                    &self->field_238;
                                                                                                            }
                                                                                                        } else {
                                                                                                            p16 =
                                                                                                                &self->field_218;
                                                                                                        }
                                                                                                    } else {
                                                                                                        p16 =
                                                                                                            &self->field_218;
                                                                                                    }
                                                                                                } else {
                                                                                                    p16 =
                                                                                                        &self->field_1f8;
                                                                                                }
                                                                                            } else {
                                                                                                p16 =
                                                                                                    &self->field_1f8;
                                                                                            }
                                                                                        } else {
                                                                                            p16 =
                                                                                                &self->field_1d8;
                                                                                        }
                                                                                    } else {
                                                                                        p16 =
                                                                                            &self->field_1d8;
                                                                                    }
                                                                                } else {
                                                                                    p16 =
                                                                                        &self->field_1b8;
                                                                                }
                                                                            } else {
                                                                                p16 =
                                                                                    &self->field_1b8;
                                                                            }
                                                                        } else {
                                                                            p16 = &self->field_198;
                                                                        }
                                                                    } else {
                                                                        p16 = &self->field_198;
                                                                    }
                                                                } else {
                                                                    p16 = &self->field_178;
                                                                }
                                                            } else {
                                                                p16 = &self->field_178;
                                                            }
                                                        } else {
                                                            p16 = &self->field_158;
                                                        }
                                                    } else {
                                                        p16 = &self->field_158;
                                                    }
                                                } else {
                                                    p16 = &self->field_138;
                                                }
                                            } else {
                                                p16 = &self->field_138;
                                            }
                                        } else {
                                            p16 = &self->field_118;
                                        }
                                    } else {
                                        p16 = &self->field_118;
                                    }
                                } else {
                                    p16 = &self->field_f8;
                                }
                            } else {
                                p16 = &self->field_f8;
                            }
                        } else {
                            p16 = &self->field_d8;
                        }
                    } else {
                        p16 = &self->field_d8;
                    }
                } else {
                    p16 = &self->field_b8;
                }
            } else {
                p16 = &self->field_b8;
            }
        } else {
            p16 = &self->field_98;
        }
    } else {
        p16 = &self->field_98;
    }
    Unk_ee1580_Self_98* p17 = *p16;
    Unk_ee1580_Arg1_0* p18 = p1_->field_0;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_ee1580_Arg1_0_48*>(&p18->field_48)->vf2();
    }
    Unk_ee1580_Arg1_0* p19 = p17->field_0;
    p17->field_0 = p18;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_ee1580_Arg1_0_48*>(&p19->field_48)->vf3();
    }
    p17->field_8 = p1_->field_8;
    u64 v0 = p1_->field_10;
    u64 v1 = p1_->field_18;
    u16 v2 = p1_->field_20;
    p17->field_22 = p1_->field_22;
    p17->field_20 = v2;
    p17->field_10 = v0;
    p17->field_18 = v1;
}

// 0x7100ee1ac0
void Unk_ee1ac0(void* a0, u64 a1, bool a2) {
    Unk_ee1ac0_Self* self = static_cast<Unk_ee1ac0_Self*>(a0);
    Unk_ee1ac0_Self_78_0* p0 = self->field_78->field_0;
    u64 v0;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_ed0a20(static_cast<Unk_59b060*>(self->field_78->field_10), a1, (a2 & 1) != 0);
            v0 = 0;
        } else {
            v0 = 0;
        }
    } else {
        v0 = 0;
    }
    do {
        Unk_ee1ac0_S0* p1 =
            *reinterpret_cast<Unk_ee1ac0_S0**>(*reinterpret_cast<u64*>(self->field_98 + v0));
        if (p1 != nullptr) {
            if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_ee1ac0_S1* p2 =
                    reinterpret_cast<Unk_ee1ac0_S1*>(*reinterpret_cast<u64*>(self->field_98 + v0));
                void* p3 = p2->field_18;
                if (p3 != nullptr) {
                    Unk_ee1ac0(p3, a1, (a2 & 1) != 0);
                } else {
                    void* p4 = p2->field_10;
                    if (p4 != nullptr && Unk_59b060_check(static_cast<const Unk_59b060*>(p4))) {
                        Unk_ed0a20(static_cast<Unk_59b060*>(
                                       reinterpret_cast<Unk_ee1ac0_S2*>(
                                           *reinterpret_cast<u64*>(self->field_98 + v0))
                                           ->field_10),
                                   a1, (a2 & 1) != 0);
                    }
                }
            }
        }
        v0 = v0 + 0x20;
    } while (v0 != 0x200);
}
