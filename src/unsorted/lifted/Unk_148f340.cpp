// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17ac720;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_23f4660_Name;
struct Unk_5cfaf0_Name;
struct Unk_685250;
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
struct Unk_148f340_Self_70;
struct Unk_148f340_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_148f340_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_148f340_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_148f340_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_148f340_Self_60;
struct Unk_24415a8;
struct Unk_2441c98;
struct Unk_23f6118;
struct Unk_148f340_Self {
    u64 _0[0xc];
    Unk_148f340_Self_60* field_60;
    u8 _68[0x8];
    Unk_148f340_Self_70* field_70;
    Unk_24415a8* field_78;
    Unk_2441c98* field_80;
    Unk_23f6118* field_88;
};
PKMN_OFFSET_ASSERT(Unk_148f340_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_148f340_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_148f340_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_148f340_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_148f340_Self, field_88, 0x88);
struct Unk_a7bb80_Views;
struct Unk_148f340_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_148f340_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_24415a8;
struct Unk_148f340_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2441c98;
struct Unk_23f6118;
struct Unk_148f340_Self_60 {
    u64 _0[0xc];
    Unk_148f340_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_148f340_Self_60, field_60, 0x60);
struct Unk_148f340_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_148f340_Self_70, field_48, 0x48);
struct Unk_148f340_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_148f340_Local50_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_149a940_Self_18;
struct Unk_149a940_Self_120;
struct Unk_149a940_Self_130;
struct Unk_149a940_Self_150;
struct Unk_149a940_Self_170;
struct Unk_149a940_Self_190;
struct Unk_149a940_Self_1b0;
struct Unk_149a940_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
    Unk_149a940_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 field_40[0x60];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0[0x60];
    Unk_149a940_Self_120* field_120;
    u64 field_128;
    Unk_149a940_Self_130* field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    Unk_149a940_Self_150* field_150;
    u64 field_158;
    u64 field_160;
    u64 field_168;
    Unk_149a940_Self_170* field_170;
    u64 field_178;
    u64 field_180;
    u64 field_188;
    Unk_149a940_Self_190* field_190;
    u64 field_198;
    u64 field_1a0;
    u64 field_1a8;
    Unk_149a940_Self_1b0* field_1b0;
    u64 field_1b8;
    u64 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_149a940_Self, field_1c0, 0x1c0);
struct Unk_149a940_Self_1b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_149a940_Self_190 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_149a940_Self_170 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_149a940_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_149a940_Self_130 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_149a940_Self_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_149a940_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_149a940_Self_120 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_149a940_Self_120, field_48, 0x48);
struct Unk_149a940_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_149a940_Self_18, field_48, 0x48);
struct Unk_236d4d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d4d8() {}
};
struct Unk_14a82b0_Self_c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a82b0_Self_c8;
struct Unk_14a82b0_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x4c];
    Unk_14a82b0_Self_c8* field_c8;
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_14a82b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14a82b0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_14a82b0_Self, field_d0, 0xd0);
template <>
struct Unk_239a418_Ref<Unk_239a418> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    Unk_14a82b0_Self_c8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418>, field_0, 0x0);
struct Unk_14a82b0_Self_c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a82b0_Self_c8, field_48, 0x48);
struct Unk_14a9060_Self_a0 {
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
    virtual u32 vf10();
};
struct Unk_14a9060_Self {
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
    u8 _8[0x98];
    Unk_14a9060_Self_a0* field_a0;
    u8 _a8[0x18];
    void* field_c0;
    u8 _c8[0x10];
    u8 field_d8;
    u8 _d9[0x3];
    u32 field_dc;
};
PKMN_OFFSET_ASSERT(Unk_14a9060_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14a9060_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14a9060_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_14a9060_Self, field_dc, 0xdc);
struct Unk_685250_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_685250_Result, field_58, 0x58);
struct Unk_14a94a0_Self {
    u64 _0[0x18];
    void* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_14a94a0_Self, field_c0, 0xc0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_242f550;
struct Unk_14a98d0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_242f550* vf2(u64, u64);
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
struct Unk_14a98d0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_242f550 {
    Unk_242f550(void*, u64, u32);
    u64 _0[0x1];
    Unk_14a98d0_Arg1* field_8;
    Unk_242f550* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_242f550, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_242f550, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_242f550, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_242f550, field_20, 0x20);
struct Unk_14a98d0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a98d0_Arg2_0, field_48, 0x48);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23a14a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_48, 0x48);
struct Unk_14a9c70_Self_170_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a9c70_Self {
    u64 _0[0xb];
    void* field_58;
    u8 field_60[0x110];
    Unk_23a14a8* field_170;
};
PKMN_OFFSET_ASSERT(Unk_14a9c70_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14a9c70_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14a9c70_Self, field_170, 0x170);
struct Unk_14a9ea0_Self_68;
struct Unk_14a9ea0_Self_170;
struct Unk_14a9ea0_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
    Unk_14a9ea0_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 field_90[0x60];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 field_110[0x60];
    Unk_14a9ea0_Self_170* field_170;
};
PKMN_OFFSET_ASSERT(Unk_14a9ea0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14a9ea0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14a9ea0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14a9ea0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14a9ea0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14a9ea0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14a9ea0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14a9ea0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_14a9ea0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_14a9ea0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_14a9ea0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_14a9ea0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_14a9ea0_Self, field_170, 0x170);
struct Unk_14a9ea0_Self_170_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a9ea0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14a9ea0_Self_170 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a9ea0_Self_170, field_48, 0x48);
struct Unk_14a9ea0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a9ea0_Self_68, field_48, 0x48);
struct Unk_2442090_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_2442090_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2442090 : Unk_2442090_0, Unk_2442090_48 {
    void vf0();
    Unk_2442090() {}
};
struct Unk_14a9f80_S0;
struct Unk_14a9f80_S2;
struct Unk_14a9f80_S1 {
    u64 _0[0xc];
    u8 field_60[0x8];
    Unk_14a9f80_S0* field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 field_90[0x60];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 field_110[0x60];
    Unk_14a9f80_S2* field_170;
};
PKMN_OFFSET_ASSERT(Unk_14a9f80_S1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14a9f80_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14a9f80_S1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14a9f80_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14a9f80_S1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14a9f80_S1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14a9f80_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14a9f80_S1, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_14a9f80_S1, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_14a9f80_S1, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_14a9f80_S1, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_14a9f80_S1, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_14a9f80_S1, field_170, 0x170);
struct Unk_14a9f80_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a9f80_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14a9f80_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a9f80_S2, field_48, 0x48);
struct Unk_14a9f80_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a9f80_S0, field_48, 0x48);
struct Unk_14aa060_S0;
struct Unk_14aa060_S2;
struct Unk_14aa060_S1 {
    u64 _0[0xc];
    u8 field_60[0x8];
    Unk_14aa060_S0* field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 field_90[0x60];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 field_110[0x60];
    Unk_14aa060_S2* field_170;
};
PKMN_OFFSET_ASSERT(Unk_14aa060_S1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14aa060_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14aa060_S1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14aa060_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14aa060_S1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14aa060_S1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14aa060_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14aa060_S1, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_14aa060_S1, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_14aa060_S1, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_14aa060_S1, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_14aa060_S1, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_14aa060_S1, field_170, 0x170);
struct Unk_14aa060_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14aa060_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14aa060_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14aa060_S2, field_48, 0x48);
struct Unk_14aa060_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14aa060_S0, field_48, 0x48);
struct Unk_14af9f0_Self_68;
struct Unk_14af9f0_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
    Unk_14af9f0_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 field_90[0x60];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 field_110[0x60];
    u64 field_170;
    u64 field_178;
    u64 field_180;
    u64 field_188;
    u8 field_190[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14af9f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14af9f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14af9f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14af9f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14af9f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14af9f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14af9f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14af9f0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_14af9f0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_14af9f0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_14af9f0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_14af9f0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_14af9f0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_14af9f0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_14af9f0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_14af9f0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_14af9f0_Self, field_190, 0x190);
struct Unk_14af9f0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14af9f0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14af9f0_Self_68, field_48, 0x48);
struct Unk_24421a8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_24421a8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_24421a8 : Unk_24421a8_0, Unk_24421a8_48 {
    void vf0();
    Unk_24421a8() {}
};
struct Unk_23dba98 {
    virtual void vf0();
    virtual void vf1();
    Unk_23dba98() {}
};
struct Unk_14afc90_S0;
struct Unk_14afc90_S1 {
    u64 _0[0xc];
    u8 field_60[0x8];
    Unk_14afc90_S0* field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 field_90[0x60];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 field_110[0x60];
    u64 field_170;
    u64 field_178;
    u64 field_180;
    u64 field_188;
    u8 field_190[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14afc90_S1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14afc90_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14afc90_S1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14afc90_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14afc90_S1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14afc90_S1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14afc90_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14afc90_S1, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_14afc90_S1, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_14afc90_S1, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_14afc90_S1, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_14afc90_S1, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_14afc90_S1, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_14afc90_S1, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_14afc90_S1, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_14afc90_S1, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_14afc90_S1, field_190, 0x190);
struct Unk_14afc90_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14afc90_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14afc90_S0, field_48, 0x48);
struct Unk_14afd70_Arg1 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14afd70_Arg1, field_58, 0x58);
struct Unk_14afd70_S1 {
    u8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14afd70_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14afd70_S1, field_1, 0x1);
struct Unk_14afd70_S2 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14afd70_S2, field_4, 0x4);
struct Unk_14afd70_S0 {
    u32 field_0;
    u8 _4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14afd70_S0, field_0, 0x0);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_eb77f0(u64);
void Unk_5e2bc0(Unk_239a418*, void*);
struct Unk_14a8340_Self;
void Unk_14a8340(Unk_14a8340_Self*, Unk_23f4660_Name const&, u64, bool);
void Unk_14a8610(void*);
Unk_685250_Result* Unk_685250_call(const Unk_685250*, u64);
bool Unk_685a50(void*, u32);
void Unk_685850(void*, u32, bool);
void Unk_685ab0(void*, u32, bool);
void Unk_685910(void*, u32, f32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_687680(void*, void*);
void Unk_687770(void*);
void* Unk_17ac750(void*);
u16 Unk_17ac720_get(const Unk_17ac720*);

// 0x710148f340
void Unk_148f340(void* a0) {
    Unk_148f340_Self* self = static_cast<Unk_148f340_Self*>(a0);
    Unk_d0c0_String l0("State_TopToEnd");
    Unk_148f340_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_148f340_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_148f340_Self_60_60* p1 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_148f340_Self_70*>(0x4e6c428e512cf92c);
    l0.field_8 = reinterpret_cast<u64>("ViewBackGround");
    l0.field_10 = 0xe;
    l0.field_18 = nullptr;
    Unk_24415a8* r1 = p5->Unk_a7bb80<Unk_24415a8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_148f340_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_148f340_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(r1), 1);
    Unk_148f340_Self_60_60* p7 = self->field_60->field_60;
    Unk_239a418_Type* r2 = p7->vf0();
    Unk_239a418_Type* p8 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p9 = r2;
    for (;;) {
        if (p9 == p8) {
            break;
        }
        Unk_239a418_Type* p10 = p9->field_0;
        p9 = p10;
    }
    Unk_a7bb80_Views* p11 = p7->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_148f340_Self_70*>(0x1e5b5b2eb6bc8833);
    l0.field_8 = reinterpret_cast<u64>("ViewTop");
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_2441c98* r3 = p11->Unk_a7bb80<Unk_2441c98>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_148f340_Local50_18* p12 = l0.field_18;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_148f340_Local50_18_48*>(&p12->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r3;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(r3), 1);
    Unk_148f340_Self_60_60* p13 = self->field_60->field_60;
    Unk_239a418_Type* r4 = p13->vf0();
    Unk_239a418_Type* p14 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p15 = r4;
    for (;;) {
        if (p15 == p14) {
            break;
        }
        Unk_239a418_Type* p16 = p15->field_0;
        p15 = p16;
    }
    Unk_a7bb80_Views* p17 = p13->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_148f340_Self_70*>(0x1e0b16eaeac74211);
    l0.field_8 = reinterpret_cast<u64>("OptionBar");
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_23f6118* r5 = p17->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_148f340_Local50_18* p18 = l0.field_18;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_148f340_Local50_18_48*>(&p18->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_88 = r5;
    Unk_eb77f0(reinterpret_cast<u64>(r5));
}

// 0x710149a940
Unk_149a940_Self_18* Unk_149a940(void* a0) {
    Unk_149a940_Self* self = static_cast<Unk_149a940_Self*>(a0);
    u64 v0 = self->field_1a8;
    self->field_1a8 = 0;
    if (v0 != 0) {
        self->field_1b0->vf3(v0, self->field_1b8, self->field_1c0);
    }
    u64 v1 = self->field_188;
    self->field_188 = 0;
    if (v1 != 0) {
        self->field_190->vf3(v1, self->field_198, self->field_1a0);
    }
    u64 v2 = self->field_168;
    self->field_168 = 0;
    if (v2 != 0) {
        self->field_170->vf3(v2, self->field_178, self->field_180);
    }
    u64 v3 = self->field_148;
    self->field_148 = 0;
    if (v3 != 0) {
        self->field_150->vf3(v3, self->field_158, self->field_160);
    }
    u64 v4 = self->field_128;
    self->field_128 = 0;
    if (v4 != 0) {
        self->field_130->vf3(v4, self->field_138, self->field_140);
    }
    Unk_149a940_Self_120* p0 = self->field_120;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_149a940_Self_120_48*>(&p0->field_48)->vf3();
        self->field_120 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x10) Unk_236d4d8;
    Unk_149a940_Self_18* p1 = self->field_18;
    if (p1 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), self->field_10);
        Unk_149a940_Self_18* p2 = self->field_18;
        self->field_18 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_149a940_Self_18_48*>(&p2->field_48)->vf3();
        }
    } else {
        self->field_18 = nullptr;
    }
    u64 v5 = self->field_a8;
    if (v5 != 0) {
        void* p3 = self->field_c0;
        self->field_b0 = 0;
        self->field_b8 = 0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(p3);
    }
    u64 v6 = self->field_28;
    if (v6 != 0) {
        void* p4 = self->field_40;
        self->field_30 = 0;
        self->field_38 = 0;
        self->field_20 = 0;
        self->field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(p4);
    }
    Unk_149a940_Self_18* p5 = self->field_18;
    if (p5 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_149a940_Self_18_48*>(&p5->field_48)->vf3();
        self->field_18 = nullptr;
        return reinterpret_cast<Unk_149a940_Self_18*>(r0);
    }
    return p5;
}

// 0x71014a82b0
void Unk_14a82b0(void* a0,
                 u64 a1,
                 Unk_239a418_Ref<Unk_239a418> a2,
                 const Unk_23f4660_Name& a3,
                 const char* a4,
                 bool a5) {
    Unk_14a82b0_Self* self = static_cast<Unk_14a82b0_Self*>(a0);
    Unk_14a82b0_Self_c8* p0 = (&a2)->field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14a82b0_Self_c8_48*>(&p0->field_48)->vf2();
    }
    Unk_14a82b0_Self_c8* p1 = self->field_c8;
    self->field_c8 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14a82b0_Self_c8_48*>(&p1->field_48)->vf3();
    }
    self->field_d0 = a1;
    Unk_14a8340(reinterpret_cast<Unk_14a8340_Self*>(self), a3, reinterpret_cast<u64>(a4), a5 & 1);
    Unk_14a8610(self);
    self->field_78 = 0;
}

// 0x71014a9060
u32 Unk_14a9060(void* a0) {
    Unk_14a9060_Self* self = static_cast<Unk_14a9060_Self*>(a0);
    u32 r0 = self->field_a0->vf10();
    if (self->field_d8 != 0) {
        if (r0 != 2) {
            if (r0 == 0) {
                u32 v0 = self->field_dc;
                switch (v0) {
                    case 0: {
                        Unk_685250_Result* r1 =
                            Unk_685250_call(static_cast<const Unk_685250*>(self->field_c0),
                                            reinterpret_cast<u64>("L_cursor_00"));
                        if (r1 != nullptr) {
                            u8 v1 = r1->field_58;
                            if (!(v1 & 1)) {
                                r1->field_58 = v1 | 1;
                                self->vf20();
                                return r0;
                            }
                            return r0;
                        }
                        return r0;
                    }
                    case 1: {
                        Unk_685250_Result* r2 =
                            Unk_685250_call(static_cast<const Unk_685250*>(self->field_c0),
                                            reinterpret_cast<u64>("L_cursor_00"));
                        if (r2 != nullptr) {
                            r2->field_58 &= 0xfe;
                            return r0;
                        }
                        return r0;
                    }
                    default:
                        return r0;
                    case 2: {
                        Unk_685250_Result* r3 =
                            Unk_685250_call(static_cast<const Unk_685250*>(self->field_c0),
                                            reinterpret_cast<u64>("L_cursor_00"));
                        if (r3 == nullptr) {
                            break;
                        }
                        u8 v2 = r3->field_58;
                        if (v2 & 1) {
                            break;
                        }
                        r3->field_58 = v2 | 1;
                        self->vf20();
                        break;
                    }
                    case 3: {
                        Unk_685250_Result* r4 =
                            Unk_685250_call(static_cast<const Unk_685250*>(self->field_c0),
                                            reinterpret_cast<u64>("L_cursor_00"));
                        if (r4 == nullptr) {
                            break;
                        }
                        r4->field_58 &= 0xfe;
                        break;
                    }
                }
                self->field_dc = 4;
                return r0;
            }
            Unk_685250_Result* r5 = Unk_685250_call(static_cast<const Unk_685250*>(self->field_c0),
                                                    reinterpret_cast<u64>("L_cursor_00"));
            if (r5 != nullptr) {
                r5->field_58 &= 0xfe;
                return r0;
            }
            return r0;
        }
        Unk_685250_Result* r6 = Unk_685250_call(static_cast<const Unk_685250*>(self->field_c0),
                                                reinterpret_cast<u64>("L_cursor_00"));
        if (r6 != nullptr) {
            u8 v3 = r6->field_58;
            if (!(v3 & 1)) {
                r6->field_58 = v3 | 1;
                self->vf20();
                return r0;
            }
            return r0;
        }
        return r0;
    }
    return r0;
}

// 0x71014a94a0
void Unk_14a94a0(void* a0, u32 a1, f32 a2, bool a3, bool a4) {
    Unk_14a94a0_Self* self = static_cast<Unk_14a94a0_Self*>(a0);
    if (!Unk_685a50(self->field_c0, a1)) {
        Unk_685850(self->field_c0, a1, (a4 & 1) != 0);
    }
    Unk_685ab0(self->field_c0, a1, (a3 & 1) != 0);
    Unk_685910(self->field_c0, a1, a2);
}

// 0x71014a98d0
Unk_242f550* Unk_14a98d0(void*, void* a1, void* a2, void* a3) {
    Unk_14a98d0_Arg1* p1_ = static_cast<Unk_14a98d0_Arg1*>(a1);
    Unk_14a98d0_Arg2_0** p2_ = static_cast<Unk_14a98d0_Arg2_0**>(a2);
    u32* p3_ = static_cast<u32*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_242f550* r1 = p1_->vf2(0x1c0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_14a98d0_Arg2_0* p0 = *p2_;
    Unk_14a98d0_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14a98d0_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    new (r1) Unk_242f550(&l0, static_cast<u64>(*p3_), 0);
    Unk_14a98d0_Arg2_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14a98d0_Arg2_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x1c0;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x71014a9c70
void Unk_14a9c70(void* a0) {
    Unk_14a9c70_Self* self = static_cast<Unk_14a9c70_Self*>(a0);
    Unk_New l0;
    Unk_23a14a8* r0 =
        (&l0)->Create<Unk_23a14a8>(static_cast<Unk_239a418_Allocator*>(self->field_58));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_14a9c70_Self_170_48*>(&r0->field_48)->vf2();
    }
    Unk_23a14a8* p0 = self->field_170;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14a9c70_Self_170_48*>(&p0->field_48)->vf3();
        self->field_170 = nullptr;
    }
    void* p1 = self->field_60;
    self->field_170 = r0;
    Unk_687680(r0, p1);
    Unk_687770(self->field_170);
}

// 0x71014a9ea0
Unk_14a9ea0_Self_68* Unk_14a9ea0(void* a0) {
    Unk_14a9ea0_Self* self = static_cast<Unk_14a9ea0_Self*>(a0);
    new (self) Unk_2442090;
    Unk_14a9ea0_Self_170* p0 = self->field_170;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14a9ea0_Self_170_48*>(&p0->field_48)->vf3();
        self->field_170 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x60) Unk_236d4d8;
    Unk_14a9ea0_Self_68* p1 = self->field_68;
    if (p1 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), self->field_60);
        Unk_14a9ea0_Self_68* p2 = self->field_68;
        self->field_68 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_14a9ea0_Self_68_48*>(&p2->field_48)->vf3();
        }
    } else {
        self->field_68 = nullptr;
    }
    u64 v0 = self->field_f8;
    if (v0 != 0) {
        void* p3 = self->field_110;
        self->field_100 = 0;
        self->field_108 = 0;
        self->field_f0 = 0;
        self->field_f8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p3);
    }
    u64 v1 = self->field_78;
    if (v1 != 0) {
        void* p4 = self->field_90;
        self->field_80 = 0;
        self->field_88 = 0;
        self->field_70 = 0;
        self->field_78 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p4);
    }
    Unk_14a9ea0_Self_68* p5 = self->field_68;
    if (p5 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14a9ea0_Self_68_48*>(&p5->field_48)->vf3();
        self->field_68 = nullptr;
        return reinterpret_cast<Unk_14a9ea0_Self_68*>(r0);
    }
    return p5;
}

// 0x71014a9f80
Unk_14a9f80_S0* Unk_14a9f80(void* a0) {
    Unk_14a9f80_S1* self = reinterpret_cast<Unk_14a9f80_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2442090;
    Unk_14a9f80_S2* p0 = self->field_170;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14a9f80_S3*>(&p0->field_48)->vf3();
        self->field_170 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x60) Unk_236d4d8;
    Unk_14a9f80_S0* p1 = self->field_68;
    if (p1 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), self->field_60);
        Unk_14a9f80_S0* p2 = self->field_68;
        self->field_68 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_14a9f80_S4*>(&p2->field_48)->vf3();
        }
    } else {
        self->field_68 = nullptr;
    }
    u64 v0 = self->field_f8;
    if (v0 != 0) {
        void* p3 = self->field_110;
        self->field_100 = 0;
        self->field_108 = 0;
        self->field_f0 = 0;
        self->field_f8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p3);
    }
    u64 v1 = self->field_78;
    if (v1 != 0) {
        void* p4 = self->field_90;
        self->field_80 = 0;
        self->field_88 = 0;
        self->field_70 = 0;
        self->field_78 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p4);
    }
    Unk_14a9f80_S0* p5 = self->field_68;
    if (p5 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14a9f80_S4*>(&p5->field_48)->vf3();
        self->field_68 = nullptr;
        return reinterpret_cast<Unk_14a9f80_S0*>(r0);
    }
    return p5;
}

// 0x71014aa060
Unk_14aa060_S0* Unk_14aa060(void* a0) {
    Unk_14aa060_S1* self = reinterpret_cast<Unk_14aa060_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2442090;
    Unk_14aa060_S2* p0 = self->field_170;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14aa060_S3*>(&p0->field_48)->vf3();
        self->field_170 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x60) Unk_236d4d8;
    Unk_14aa060_S0* p1 = self->field_68;
    if (p1 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), self->field_60);
        Unk_14aa060_S0* p2 = self->field_68;
        self->field_68 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_14aa060_S4*>(&p2->field_48)->vf3();
        }
    } else {
        self->field_68 = nullptr;
    }
    u64 v0 = self->field_f8;
    if (v0 != 0) {
        void* p3 = self->field_110;
        self->field_100 = 0;
        self->field_108 = 0;
        self->field_f0 = 0;
        self->field_f8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p3);
    }
    u64 v1 = self->field_78;
    if (v1 != 0) {
        void* p4 = self->field_90;
        self->field_80 = 0;
        self->field_88 = 0;
        self->field_70 = 0;
        self->field_78 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p4);
    }
    Unk_14aa060_S0* p5 = self->field_68;
    if (p5 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14aa060_S4*>(&p5->field_48)->vf3();
        self->field_68 = nullptr;
        return reinterpret_cast<Unk_14aa060_S0*>(r0);
    }
    return p5;
}

// 0x71014af9f0
Unk_14af9f0_Self_68* Unk_14af9f0(void* a0) {
    Unk_14af9f0_Self* self = static_cast<Unk_14af9f0_Self*>(a0);
    new (self) Unk_24421a8;
    u64 v0 = self->field_178;
    if (v0 != 0) {
        void* p0 = self->field_190;
        self->field_180 = 0;
        self->field_188 = 0;
        self->field_170 = 0;
        self->field_178 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    new (reinterpret_cast<u8*>(self) + 0x60) Unk_23dba98;
    Unk_14af9f0_Self_68* p1 = self->field_68;
    if (p1 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), self->field_60);
        Unk_14af9f0_Self_68* p2 = self->field_68;
        self->field_68 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_14af9f0_Self_68_48*>(&p2->field_48)->vf3();
        }
    } else {
        self->field_68 = nullptr;
    }
    u64 v1 = self->field_f8;
    if (v1 != 0) {
        void* p3 = self->field_110;
        self->field_100 = 0;
        self->field_108 = 0;
        self->field_f0 = 0;
        self->field_f8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    u64 v2 = self->field_78;
    if (v2 != 0) {
        void* p4 = self->field_90;
        self->field_80 = 0;
        self->field_88 = 0;
        self->field_70 = 0;
        self->field_78 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p4);
    }
    Unk_14af9f0_Self_68* p5 = self->field_68;
    if (p5 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14af9f0_Self_68_48*>(&p5->field_48)->vf3();
        self->field_68 = nullptr;
        return reinterpret_cast<Unk_14af9f0_Self_68*>(r0);
    }
    return p5;
}

// 0x71014afc90
Unk_14afc90_S0* Unk_14afc90(void* a0) {
    Unk_14afc90_S1* self = reinterpret_cast<Unk_14afc90_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_24421a8;
    u64 v0 = self->field_178;
    if (v0 != 0) {
        void* p0 = self->field_190;
        self->field_180 = 0;
        self->field_188 = 0;
        self->field_170 = 0;
        self->field_178 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    new (reinterpret_cast<u8*>(self) + 0x60) Unk_23dba98;
    Unk_14afc90_S0* p1 = self->field_68;
    if (p1 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), self->field_60);
        Unk_14afc90_S0* p2 = self->field_68;
        self->field_68 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_14afc90_S2*>(&p2->field_48)->vf3();
        }
    } else {
        self->field_68 = nullptr;
    }
    u64 v1 = self->field_f8;
    if (v1 != 0) {
        void* p3 = self->field_110;
        self->field_100 = 0;
        self->field_108 = 0;
        self->field_f0 = 0;
        self->field_f8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    u64 v2 = self->field_78;
    if (v2 != 0) {
        void* p4 = self->field_90;
        self->field_80 = 0;
        self->field_88 = 0;
        self->field_70 = 0;
        self->field_78 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p4);
    }
    Unk_14afc90_S0* p5 = self->field_68;
    if (p5 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_14afc90_S2*>(&p5->field_48)->vf3();
        self->field_68 = nullptr;
        return reinterpret_cast<Unk_14afc90_S0*>(r0);
    }
    return p5;
}

// 0x71014afd70
void Unk_14afd70(u64, void* a1) {
    Unk_14afd70_Arg1* p1_ = static_cast<Unk_14afd70_Arg1*>(a1);
    void* r0 = Unk_17ac750(p1_);
    if (Unk_17ac720_get(reinterpret_cast<const Unk_17ac720*>(p1_)) == 0) {
        return;
    }
    u64 v0 = 0;
    do {
        Unk_14afd70_S0* p0 = &static_cast<Unk_14afd70_S0*>(r0)[v0];
        u32 v1 = p0->field_0;
        Unk_14afd70_S1* p1 = v1 == 0 ? nullptr
                                     : reinterpret_cast<Unk_14afd70_S1*>(reinterpret_cast<u8*>(p0) +
                                                                         static_cast<u64>(v1));
        u8 v2 = p1->field_0;
        if (v2 != 0) {
            u8* p2 = p1->field_1;
            u64 v3 = 0xcbf29ce484222645;
            u32 v4 = v2;
            do {
                u64 v5 = (v3 ^ static_cast<u8>(static_cast<u64>(v4))) * 0x100000001b3;
                u8 v6 = *p2;
                p2 = p2 + 1;
                v3 = v5;
                v4 = v6;
            } while (v4 != 0);
            if (v3 == 0xe154416e8a908d17 &&
                *reinterpret_cast<u32*>(
                    reinterpret_cast<u8*>(p0) +
                    static_cast<u64>(
                        static_cast<Unk_14afd70_S2*>(reinterpret_cast<void*>(r0))[v0].field_4)) ==
                    0) {
                p1_->field_58 &= 0xfe;
            }
        }
        u64 v7 = v0 + 1;
        v0 = v7;
    } while (v0 < static_cast<u64>(Unk_17ac720_get(reinterpret_cast<const Unk_17ac720*>(p1_))));
}
