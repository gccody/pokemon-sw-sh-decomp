// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_6a4cd0;
struct Unk_aba720_T;
struct Unk_abb8f0;
template <typename>
struct Unk_23ce230_Optional;
template <typename>
struct Unk_b2a070_Optional;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_ab9140_Self_58;
struct Unk_ab9140_Self_80;
struct Unk_ab9140_Self_90;
struct Unk_ab9140_Self_1d0;
struct Unk_ab9140_Self_1d8;
struct Unk_ab9140_Self_18b8;
struct Unk_ab9140_Self {
    u8 _0[0x58];
    Unk_ab9140_Self_58* field_58;
    u8 _60[0x10];
    u8 field_70;
    u8 _71[0xf];
    Unk_ab9140_Self_80* field_80;
    u8 _88[0x8];
    Unk_ab9140_Self_90* field_90;
    u8 _98[0x138];
    Unk_ab9140_Self_1d0* field_1d0;
    Unk_ab9140_Self_1d8* field_1d8;
    u8 _1e0[0x860];
    u8 field_a40;
    u8 _a41[0x3f];
    u8 field_a80;
    u8 _a81[0xf];
    u8 field_a90[0xce0];
    u8 field_1770;
    u8 _1771[0x11f];
    u8 field_1890;
    u8 _1891[0x27];
    Unk_ab9140_Self_18b8* field_18b8;
    u8 _18c0[0x18];
    u8 field_18d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ab9140_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ab9140_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ab9140_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ab9140_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ab9140_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_ab9140_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_ab9140_Self, field_a40, 0xa40);
PKMN_OFFSET_ASSERT(Unk_ab9140_Self, field_a80, 0xa80);
PKMN_OFFSET_ASSERT(Unk_ab9140_Self, field_a90, 0xa90);
PKMN_OFFSET_ASSERT(Unk_ab9140_Self, field_1770, 0x1770);
PKMN_OFFSET_ASSERT(Unk_ab9140_Self, field_1890, 0x1890);
PKMN_OFFSET_ASSERT(Unk_ab9140_Self, field_18b8, 0x18b8);
PKMN_OFFSET_ASSERT(Unk_ab9140_Self, field_18d8, 0x18d8);
struct Unk_ab9140_Self_18b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab9140_Self_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab9140_Self_1d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab9140_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab9140_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab9140_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ab9140_Self_18b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab9140_Self_18b8, field_48, 0x48);
struct Unk_ab9140_Self_1d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab9140_Self_1d8, field_48, 0x48);
struct Unk_ab9140_Self_1d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab9140_Self_1d0, field_48, 0x48);
struct Unk_ab9140_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab9140_Self_90, field_48, 0x48);
struct Unk_ab9140_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab9140_Self_80, field_48, 0x48);
struct Unk_ab9140_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab9140_Self_58, field_48, 0x48);
struct Unk_23c8808_0 {
    virtual ~Unk_23c8808_0();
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
struct Unk_23c8808_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c8808_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x8];
};
struct Unk_23c8808_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_23c8808 : Unk_23c8808_0, Unk_23c8808_48, Unk_23c8808_50, Unk_23c8808_60 {
    ~Unk_23c8808();
    Unk_23c8808() {}
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};
struct Unk_ab9630_Self_68;
struct Unk_23a7be8;
struct Unk_ab9630_Self {
    u8 _0[0x68];
    Unk_ab9630_Self_68* field_68;
    u8 _70[0x168];
    Unk_23a7be8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_ab9630_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ab9630_Self, field_1d8, 0x1d8);
struct Unk_ab9630_Self_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_23a7be8* vf3();
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_ab9630_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7be8* vf2(u64, u64);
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
struct Unk_23a7be8 {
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
    virtual Unk_23a7be8* vf13(u64);
    Unk_23a7be8(Unk_239a418_Allocator*);
    Unk_ab9630_Self_68* field_8;
    Unk_23a7be8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_48, 0x48);
struct Unk_aba720_Self {
    u8 _0[0x1910];
    u8 field_1910;
    u8 _1911[0x7];
    u64 field_1918;
};
PKMN_OFFSET_ASSERT(Unk_aba720_Self, field_1910, 0x1910);
PKMN_OFFSET_ASSERT(Unk_aba720_Self, field_1918, 0x1918);
struct Unk_aba720_Arg1 {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_aba720_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aba720_Arg1, field_8, 0x8);
struct Unk_abade0_Return {
    u8 _0[0x8];
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    u64 field_20;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u32 field_3c;
    u32 field_40;
    u32 field_44;
    u32 field_48;
    u32 field_4c;
    u32 field_50;
    u32 field_54;
    u32 field_58;
    u32 field_5c;
    u32 field_60;
    u32 field_64;
    u16 field_68;
    u16 field_6a;
};
PKMN_OFFSET_ASSERT(Unk_abade0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_abade0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_abade0_Return, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_abade0_Return, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_abade0_Return, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_abade0_Return, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_abade0_Return, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_abade0_Return, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_abade0_Return, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_abade0_Return, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_abade0_Return, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_abade0_Return, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_abade0_Return, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_abade0_Return, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_abade0_Return, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_abade0_Return, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_abade0_Return, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_abade0_Return, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_abade0_Return, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_abade0_Return, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_abade0_Return, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_abade0_Return, field_6a, 0x6a);
struct Unk_abade0_Self {
    u8 _0[0x1930];
    u64 field_1930;
    u32 field_1938;
    u8 _193c[0x4];
    u64 field_1940;
    u32 field_1948;
    u32 field_194c;
    u32 field_1950;
    u32 field_1954;
    u32 field_1958;
    u32 field_195c;
    u32 field_1960;
    u32 field_1964;
    u32 field_1968;
    u32 field_196c;
    u32 field_1970;
    u32 field_1974;
    u32 field_1978;
    u32 field_197c;
    u32 field_1980;
    u32 field_1984;
    u16 field_1988;
    u16 field_198a;
};
PKMN_OFFSET_ASSERT(Unk_abade0_Self, field_1930, 0x1930);
PKMN_OFFSET_ASSERT(Unk_abade0_Self, field_1938, 0x1938);
PKMN_OFFSET_ASSERT(Unk_abade0_Self, field_1940, 0x1940);
PKMN_OFFSET_ASSERT(Unk_abade0_Self, field_1948, 0x1948);
PKMN_OFFSET_ASSERT(Unk_abade0_Self, field_194c, 0x194c);
PKMN_OFFSET_ASSERT(Unk_abade0_Self, field_1950, 0x1950);
PKMN_OFFSET_ASSERT(Unk_abade0_Self, field_1954, 0x1954);
PKMN_OFFSET_ASSERT(Unk_abade0_Self, field_1958, 0x1958);
PKMN_OFFSET_ASSERT(Unk_abade0_Self, field_195c, 0x195c);
PKMN_OFFSET_ASSERT(Unk_abade0_Self, field_1960, 0x1960);
PKMN_OFFSET_ASSERT(Unk_abade0_Self, field_1964, 0x1964);
PKMN_OFFSET_ASSERT(Unk_abade0_Self, field_1968, 0x1968);
PKMN_OFFSET_ASSERT(Unk_abade0_Self, field_196c, 0x196c);
PKMN_OFFSET_ASSERT(Unk_abade0_Self, field_1970, 0x1970);
PKMN_OFFSET_ASSERT(Unk_abade0_Self, field_1974, 0x1974);
PKMN_OFFSET_ASSERT(Unk_abade0_Self, field_1978, 0x1978);
PKMN_OFFSET_ASSERT(Unk_abade0_Self, field_197c, 0x197c);
PKMN_OFFSET_ASSERT(Unk_abade0_Self, field_1980, 0x1980);
PKMN_OFFSET_ASSERT(Unk_abade0_Self, field_1984, 0x1984);
PKMN_OFFSET_ASSERT(Unk_abade0_Self, field_1988, 0x1988);
PKMN_OFFSET_ASSERT(Unk_abade0_Self, field_198a, 0x198a);
struct Unk_23a2b20 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2b20() {}
};
struct Unk_abb620_Return {
    bool field_0;
    u8 _1[0xf];
    u8 field_10;
    u8 _11[0x7];
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u32 field_3c;
    u32 field_40;
    u32 field_44;
    u32 field_48;
    u32 field_4c;
    u32 field_50;
    u32 field_54;
    u32 field_58;
    u32 field_5c;
    u32 field_60;
    u32 field_64;
    u32 field_68;
    u32 field_6c;
    u16 field_70;
    u16 field_72;
};
PKMN_OFFSET_ASSERT(Unk_abb620_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_abb620_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_abb620_Return, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_abb620_Return, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_abb620_Return, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_abb620_Return, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_abb620_Return, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_abb620_Return, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_abb620_Return, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_abb620_Return, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_abb620_Return, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_abb620_Return, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_abb620_Return, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_abb620_Return, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_abb620_Return, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_abb620_Return, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_abb620_Return, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_abb620_Return, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_abb620_Return, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_abb620_Return, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_abb620_Return, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_abb620_Return, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_abb620_Return, field_72, 0x72);
struct Unk_abb620_Self {
    u8 _0[0x1928];
    u64 field_1928;
    u32 field_1930;
    u8 _1934[0x4];
    u64 field_1938;
    u32 field_1940;
    u32 field_1944;
    u32 field_1948;
    u32 field_194c;
    u32 field_1950;
    u32 field_1954;
    u32 field_1958;
    u32 field_195c;
    u32 field_1960;
    u32 field_1964;
    u32 field_1968;
    u32 field_196c;
    u32 field_1970;
    u32 field_1974;
    u32 field_1978;
    u32 field_197c;
    u16 field_1980;
    u16 field_1982;
};
PKMN_OFFSET_ASSERT(Unk_abb620_Self, field_1928, 0x1928);
PKMN_OFFSET_ASSERT(Unk_abb620_Self, field_1930, 0x1930);
PKMN_OFFSET_ASSERT(Unk_abb620_Self, field_1938, 0x1938);
PKMN_OFFSET_ASSERT(Unk_abb620_Self, field_1940, 0x1940);
PKMN_OFFSET_ASSERT(Unk_abb620_Self, field_1944, 0x1944);
PKMN_OFFSET_ASSERT(Unk_abb620_Self, field_1948, 0x1948);
PKMN_OFFSET_ASSERT(Unk_abb620_Self, field_194c, 0x194c);
PKMN_OFFSET_ASSERT(Unk_abb620_Self, field_1950, 0x1950);
PKMN_OFFSET_ASSERT(Unk_abb620_Self, field_1954, 0x1954);
PKMN_OFFSET_ASSERT(Unk_abb620_Self, field_1958, 0x1958);
PKMN_OFFSET_ASSERT(Unk_abb620_Self, field_195c, 0x195c);
PKMN_OFFSET_ASSERT(Unk_abb620_Self, field_1960, 0x1960);
PKMN_OFFSET_ASSERT(Unk_abb620_Self, field_1964, 0x1964);
PKMN_OFFSET_ASSERT(Unk_abb620_Self, field_1968, 0x1968);
PKMN_OFFSET_ASSERT(Unk_abb620_Self, field_196c, 0x196c);
PKMN_OFFSET_ASSERT(Unk_abb620_Self, field_1970, 0x1970);
PKMN_OFFSET_ASSERT(Unk_abb620_Self, field_1974, 0x1974);
PKMN_OFFSET_ASSERT(Unk_abb620_Self, field_1978, 0x1978);
PKMN_OFFSET_ASSERT(Unk_abb620_Self, field_197c, 0x197c);
PKMN_OFFSET_ASSERT(Unk_abb620_Self, field_1980, 0x1980);
PKMN_OFFSET_ASSERT(Unk_abb620_Self, field_1982, 0x1982);
struct Unk_23c8d60 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c8d60() {}
};
struct Unk_abb7e0_Self {
    u8 _0[0x1910];
    u8 field_1910[0x8];
};
PKMN_OFFSET_ASSERT(Unk_abb7e0_Self, field_1910, 0x1910);
struct Unk_abb800_Return {
    bool field_0;
    u8 _1[0xf];
    u8 field_10;
    u8 _11[0x7];
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u32 field_3c;
    u32 field_40;
    u32 field_44;
    u32 field_48;
    u32 field_4c;
    u32 field_50;
    u32 field_54;
    u32 field_58;
    u32 field_5c;
    u32 field_60;
    u32 field_64;
    u32 field_68;
    u32 field_6c;
    u16 field_70;
    u16 field_72;
};
PKMN_OFFSET_ASSERT(Unk_abb800_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_abb800_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_abb800_Return, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_abb800_Return, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_abb800_Return, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_abb800_Return, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_abb800_Return, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_abb800_Return, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_abb800_Return, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_abb800_Return, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_abb800_Return, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_abb800_Return, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_abb800_Return, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_abb800_Return, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_abb800_Return, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_abb800_Return, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_abb800_Return, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_abb800_Return, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_abb800_Return, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_abb800_Return, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_abb800_Return, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_abb800_Return, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_abb800_Return, field_72, 0x72);
struct Unk_abb800_Self {
    u8 _0[0x19a0];
    u64 field_19a0;
    u32 field_19a8;
    u8 _19ac[0x4];
    u64 field_19b0;
    u32 field_19b8;
    u32 field_19bc;
    u32 field_19c0;
    u32 field_19c4;
    u32 field_19c8;
    u32 field_19cc;
    u32 field_19d0;
    u32 field_19d4;
    u32 field_19d8;
    u32 field_19dc;
    u32 field_19e0;
    u32 field_19e4;
    u32 field_19e8;
    u32 field_19ec;
    u32 field_19f0;
    u32 field_19f4;
    u16 field_19f8;
    u16 field_19fa;
};
PKMN_OFFSET_ASSERT(Unk_abb800_Self, field_19a0, 0x19a0);
PKMN_OFFSET_ASSERT(Unk_abb800_Self, field_19a8, 0x19a8);
PKMN_OFFSET_ASSERT(Unk_abb800_Self, field_19b0, 0x19b0);
PKMN_OFFSET_ASSERT(Unk_abb800_Self, field_19b8, 0x19b8);
PKMN_OFFSET_ASSERT(Unk_abb800_Self, field_19bc, 0x19bc);
PKMN_OFFSET_ASSERT(Unk_abb800_Self, field_19c0, 0x19c0);
PKMN_OFFSET_ASSERT(Unk_abb800_Self, field_19c4, 0x19c4);
PKMN_OFFSET_ASSERT(Unk_abb800_Self, field_19c8, 0x19c8);
PKMN_OFFSET_ASSERT(Unk_abb800_Self, field_19cc, 0x19cc);
PKMN_OFFSET_ASSERT(Unk_abb800_Self, field_19d0, 0x19d0);
PKMN_OFFSET_ASSERT(Unk_abb800_Self, field_19d4, 0x19d4);
PKMN_OFFSET_ASSERT(Unk_abb800_Self, field_19d8, 0x19d8);
PKMN_OFFSET_ASSERT(Unk_abb800_Self, field_19dc, 0x19dc);
PKMN_OFFSET_ASSERT(Unk_abb800_Self, field_19e0, 0x19e0);
PKMN_OFFSET_ASSERT(Unk_abb800_Self, field_19e4, 0x19e4);
PKMN_OFFSET_ASSERT(Unk_abb800_Self, field_19e8, 0x19e8);
PKMN_OFFSET_ASSERT(Unk_abb800_Self, field_19ec, 0x19ec);
PKMN_OFFSET_ASSERT(Unk_abb800_Self, field_19f0, 0x19f0);
PKMN_OFFSET_ASSERT(Unk_abb800_Self, field_19f4, 0x19f4);
PKMN_OFFSET_ASSERT(Unk_abb800_Self, field_19f8, 0x19f8);
PKMN_OFFSET_ASSERT(Unk_abb800_Self, field_19fa, 0x19fa);
struct Unk_abba80_Self_8;
struct Unk_67be60;
struct Unk_abba80_Self {
    u8 _0[0x8];
    Unk_abba80_Self_8* field_8;
    u8 _10[0x1a08];
    Unk_67be60* field_1a18;
};
PKMN_OFFSET_ASSERT(Unk_abba80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_abba80_Self, field_1a18, 0x1a18);
struct Unk_abba80_Self_1a18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_67be60* vf3();
};
struct Unk_abba80_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_67be60* vf2(u64, u64);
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
struct Unk_67be60 {
    Unk_67be60(const u16*);
    u8 _0[0x8];
    Unk_abba80_Self_8* field_8;
    Unk_67be60* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67be60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67be60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_67be60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_67be60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_67be60, field_48, 0x48);
struct Unk_abd920_Self_58;
struct Unk_abd920_Self_78;
struct Unk_abd920_Self_80;
struct Unk_abd920_Self_90;
struct Unk_abd920_Self_98;
struct Unk_abd920_Self_a0;
struct Unk_abd920_Self_a8;
struct Unk_abd920_Self_b0;
struct Unk_abd920_Self_b8;
struct Unk_abd920_Self {
    u8 _0[0x58];
    Unk_abd920_Self_58* field_58;
    u8 _60[0x18];
    Unk_abd920_Self_78* field_78;
    Unk_abd920_Self_80* field_80;
    u8 _88[0x8];
    Unk_abd920_Self_90* field_90;
    Unk_abd920_Self_98* field_98;
    Unk_abd920_Self_a0* field_a0;
    Unk_abd920_Self_a8* field_a8;
    Unk_abd920_Self_b0* field_b0;
    Unk_abd920_Self_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_abd920_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_abd920_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_abd920_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_abd920_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_abd920_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_abd920_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_abd920_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_abd920_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_abd920_Self, field_b8, 0xb8);
struct Unk_abd920_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abd920_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abd920_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abd920_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abd920_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abd920_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abd920_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abd920_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abd920_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_abd920_Self_b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd920_Self_b8, field_48, 0x48);
struct Unk_abd920_Self_b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd920_Self_b0, field_48, 0x48);
struct Unk_abd920_Self_a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd920_Self_a8, field_48, 0x48);
struct Unk_abd920_Self_a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd920_Self_a0, field_48, 0x48);
struct Unk_abd920_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd920_Self_98, field_48, 0x48);
struct Unk_abd920_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd920_Self_90, field_48, 0x48);
struct Unk_abd920_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd920_Self_80, field_48, 0x48);
struct Unk_abd920_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd920_Self_78, field_48, 0x48);
struct Unk_abd920_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd920_Self_58, field_48, 0x48);
struct Unk_23c8c88_0 {
    virtual ~Unk_23c8c88_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23c8c88_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c8c88_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c8c88 : Unk_23c8c88_0, Unk_23c8c88_48, Unk_23c8c88_50 {
    ~Unk_23c8c88();
    Unk_23c8c88() {}
};
struct Unk_abdd60_Self_8;
struct Unk_abdd60_Self {
    u8 field_0;
    u8 _1[0x7];
    Unk_abdd60_Self_8* field_8;
    u32 field_10;
    u8 field_14;
    u8 _15[0x9];
    u8 field_1e;
    u8 _1f[0x1];
    u64 field_20;
    u8 field_28;
    u8 _29[0x13];
    u16 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_abdd60_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_abdd60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_abdd60_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_abdd60_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_abdd60_Self, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_abdd60_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_abdd60_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_abdd60_Self, field_3c, 0x3c);
struct Unk_abdd60_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abdd60_Arg1 {
    u8 field_0;
    u8 _1[0x7];
    Unk_abdd60_Self_8* field_8;
    u32 field_10;
    u8 field_14;
    u8 _15[0x9];
    u8 field_1e;
    u8 _1f[0x1];
    u64 field_20;
    u8 field_28;
    u8 _29[0x13];
    u16 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_abdd60_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_abdd60_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_abdd60_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_abdd60_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_abdd60_Arg1, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_abdd60_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_abdd60_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_abdd60_Arg1, field_3c, 0x3c);
struct Unk_abdd60_Self_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abdd60_Self_8, field_48, 0x48);
struct Unk_abdfa0_Self_10;
struct Unk_abdfa0_Self_20;
struct Unk_abdfa0_Self {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
    Unk_abdfa0_Self_10* field_10;
    u64 field_18;
    Unk_abdfa0_Self_20* field_20;
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_abdfa0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_abdfa0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_abdfa0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_abdfa0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_abdfa0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_abdfa0_Self, field_28, 0x28);
struct Unk_abdfa0_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abdfa0_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abdfa0_Arg1_0 {
    u64 field_0;
    Unk_abdfa0_Self_10* field_8;
    u64 field_10;
    Unk_abdfa0_Self_20* field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_abdfa0_Arg1_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_abdfa0_Arg1_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_abdfa0_Arg1_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_abdfa0_Arg1_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_abdfa0_Arg1_0, field_20, 0x20);
struct Unk_abdfa0_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abdfa0_Self_10, field_48, 0x48);
struct Unk_abdfa0_Self_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abdfa0_Self_20, field_48, 0x48);
void Unk_6a4cd0_call(const Unk_6a4cd0*, u64);
void Unk_7f4580(void*);
void Unk_e89590(void*);
extern void* Unk_2778bf8;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_abdc40(void*, void*);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x7100ab9140
Unk_ab9140_Self_58* Unk_ab9140(void* a0) {
    Unk_ab9140_Self* self = static_cast<Unk_ab9140_Self*>(a0);
    new (self) Unk_23c8808;
    Unk_6a4cd0_call(static_cast<const Unk_6a4cd0*>(Unk_2778bf8),
                    reinterpret_cast<u64>(self->field_18d8));
    if (self->field_a80 != 0) {
        Unk_7f4580(self->field_a90);
    }
    Unk_ab9140_Self_18b8* p0 = self->field_18b8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ab9140_Self_18b8_48*>(&p0->field_48)->vf3();
        self->field_18b8 = nullptr;
    }
    if (self->field_1890 != 0) {
        self->field_1890 = 0;
    }
    if (self->field_1770 != 0) {
        self->field_1770 = 0;
    }
    if (self->field_a80 != 0) {
        Unk_e89590(self->field_a90);
        self->field_a80 = 0;
    }
    if (self->field_a40 != 0) {
        self->field_a40 = 0;
    }
    Unk_ab9140_Self_1d8* p1 = self->field_1d8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ab9140_Self_1d8_48*>(&p1->field_48)->vf3();
        self->field_1d8 = nullptr;
    }
    Unk_ab9140_Self_1d0* p2 = self->field_1d0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ab9140_Self_1d0_48*>(&p2->field_48)->vf3();
        self->field_1d0 = nullptr;
    }
    if (self->field_70 != 0) {
        Unk_ab9140_Self_90* p3 = self->field_90;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_ab9140_Self_90_48*>(&p3->field_48)->vf3();
            self->field_90 = nullptr;
        }
        Unk_ab9140_Self_80* p4 = self->field_80;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_ab9140_Self_80_48*>(&p4->field_48)->vf3();
            self->field_80 = nullptr;
        }
        self->field_70 = 0;
    }
    Unk_ab9140_Self_58* p5 = self->field_58;
    new (self) Unk_239a418;
    if (p5 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ab9140_Self_58_48*>(&p5->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_ab9140_Self_58*>(r0);
    }
    return p5;
}

// 0x7100ab9630
Unk_23a7be8* Unk_ab9630(void* a0, void* a1) {
    Unk_ab9630_Self* self = static_cast<Unk_ab9630_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    if (*p1_ != 0) {
        Unk_ab9630_Self_68* p0 = self->field_68;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v0 = r0->field_80;
        if (v0 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
        ++r0->field_80;
        Unk_23a7be8* r1 = p0->vf2(0x90, 8);
        if (r1 == nullptr) {
            p0->vf23();
        }
        new (r1) Unk_23a7be8(reinterpret_cast<Unk_239a418_Allocator*>(self->field_68));
        r1->field_8 = p0;
        r1->field_10 = r1;
        r1->field_18 = 0x90;
        r1->field_20 = 8;
        --r0->field_80;
        if (r1 != nullptr) {
            reinterpret_cast<Unk_ab9630_Self_1d8_48*>(&r1->field_48)->vf2();
        }
        Unk_23a7be8* p1 = self->field_1d8;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_ab9630_Self_1d8_48*>(&p1->field_48)->vf3();
            self->field_1d8 = nullptr;
        }
        self->field_1d8 = r1;
        return r1->vf13(*p1_);
    }
    Unk_23a7be8* p2 = self->field_1d8;
    self->field_1d8 = nullptr;
    if (p2 != nullptr) {
        return reinterpret_cast<Unk_ab9630_Self_1d8_48*>(&p2->field_48)->vf3();
    }
    return p2;
}

// 0x7100aba720
void Unk_aba720(Unk_aba720_T* a0, const Unk_b2a070_Optional<u64>& a1) {
    Unk_aba720_Self* self = reinterpret_cast<Unk_aba720_Self*>(a0);
    u8 v0 = self->field_1910;
    u8 v1 = reinterpret_cast<Unk_aba720_Arg1*>(const_cast<Unk_b2a070_Optional<u64>*>(&a1))->field_0;
    if (v0 != 0) {
        if (v1 != 0) {
            self->field_1918 =
                reinterpret_cast<Unk_aba720_Arg1*>(const_cast<Unk_b2a070_Optional<u64>*>(&a1))
                    ->field_8;
            return;
        }
        self->field_1910 = 0;
        return;
    }
    if (v1 == 0) {
        return;
    }
    self->field_1918 =
        reinterpret_cast<Unk_aba720_Arg1*>(const_cast<Unk_b2a070_Optional<u64>*>(&a1))->field_8;
    self->field_1910 = 1;
}

// 0x7100abade0
Unk_abade0_Return Unk_abade0(void* a0) {
    Unk_abade0_Self* self = static_cast<Unk_abade0_Self*>(a0);
    Unk_abade0_Return result;
    result.field_8 = reinterpret_cast<u8*>(self)[0x1928];
    result.field_10 = self->field_1930;
    result.field_18 = self->field_1938;
    result.field_20 = self->field_1940;
    result.field_28 = self->field_1948;
    result.field_2c = self->field_194c;
    result.field_30 = self->field_1950;
    result.field_34 = self->field_1954;
    result.field_38 = self->field_1958;
    result.field_3c = self->field_195c;
    result.field_40 = self->field_1960;
    result.field_44 = self->field_1964;
    result.field_48 = self->field_1968;
    result.field_4c = self->field_196c;
    result.field_50 = self->field_1970;
    result.field_54 = self->field_1974;
    result.field_58 = self->field_1978;
    result.field_5c = self->field_197c;
    result.field_60 = self->field_1980;
    result.field_64 = self->field_1984;
    result.field_68 = self->field_1988;
    result.field_6a = self->field_198a;
    new (&result) Unk_23a2b20;
    return result;
}

// 0x7100abb620
Unk_abb620_Return Unk_abb620(void* a0) {
    Unk_abb620_Self* self = static_cast<Unk_abb620_Self*>(a0);
    Unk_abb620_Return result;
    result.field_0 = false;
    if (reinterpret_cast<u8*>(self)[0x1910] == 0) {
        return result;
    }
    new (reinterpret_cast<u8*>(&result) + 0x8) Unk_23c8d60;
    result.field_10 = reinterpret_cast<u8*>(self)[0x1920];
    result.field_18 = self->field_1928;
    result.field_20 = self->field_1930;
    result.field_28 = self->field_1938;
    result.field_30 = self->field_1940;
    result.field_34 = self->field_1944;
    result.field_38 = self->field_1948;
    result.field_3c = self->field_194c;
    result.field_40 = self->field_1950;
    result.field_44 = self->field_1954;
    result.field_48 = self->field_1958;
    result.field_4c = self->field_195c;
    result.field_50 = self->field_1960;
    result.field_54 = self->field_1964;
    result.field_58 = self->field_1968;
    result.field_5c = self->field_196c;
    result.field_60 = self->field_1970;
    result.field_64 = self->field_1974;
    result.field_68 = self->field_1978;
    result.field_6c = self->field_197c;
    result.field_70 = self->field_1980;
    u16 v0 = self->field_1982;
    new (reinterpret_cast<u8*>(&result) + 0x8) Unk_23a2b20;
    result.field_72 = v0;
    result.field_0 = true;
    return result;
}

// 0x7100abb7e0
void Unk_abb7e0(Unk_abb8f0* a0, const Unk_23ce230_Optional<Unk_23a2b20>& a1) {
    Unk_abb7e0_Self* self = reinterpret_cast<Unk_abb7e0_Self*>(a0);
    Unk_abdc40(self->field_1910, const_cast<Unk_23ce230_Optional<Unk_23a2b20>*>(&a1));
}

// 0x7100abb800
Unk_abb800_Return Unk_abb800(void* a0) {
    Unk_abb800_Self* self = static_cast<Unk_abb800_Self*>(a0);
    Unk_abb800_Return result;
    result.field_0 = false;
    if (reinterpret_cast<u8*>(self)[0x1988] == 0) {
        return result;
    }
    new (reinterpret_cast<u8*>(&result) + 0x8) Unk_23c8d60;
    result.field_10 = reinterpret_cast<u8*>(self)[0x1998];
    result.field_18 = self->field_19a0;
    result.field_20 = self->field_19a8;
    result.field_28 = self->field_19b0;
    result.field_30 = self->field_19b8;
    result.field_34 = self->field_19bc;
    result.field_38 = self->field_19c0;
    result.field_3c = self->field_19c4;
    result.field_40 = self->field_19c8;
    result.field_44 = self->field_19cc;
    result.field_48 = self->field_19d0;
    result.field_4c = self->field_19d4;
    result.field_50 = self->field_19d8;
    result.field_54 = self->field_19dc;
    result.field_58 = self->field_19e0;
    result.field_5c = self->field_19e4;
    result.field_60 = self->field_19e8;
    result.field_64 = self->field_19ec;
    result.field_68 = self->field_19f0;
    result.field_6c = self->field_19f4;
    result.field_70 = self->field_19f8;
    u16 v0 = self->field_19fa;
    new (reinterpret_cast<u8*>(&result) + 0x8) Unk_23a2b20;
    result.field_72 = v0;
    result.field_0 = true;
    return result;
}

// 0x7100abba80
Unk_67be60* Unk_abba80(void* a0, void* a1) {
    Unk_abba80_Self* self = static_cast<Unk_abba80_Self*>(a0);
    if (a1 != nullptr) {
        Unk_abba80_Self_8* p0 = self->field_8;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v0 = r0->field_80;
        if (v0 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
        ++r0->field_80;
        Unk_67be60* r1 = p0->vf2(0x80, 8);
        if (r1 == nullptr) {
            p0->vf23();
        }
        new (r1) Unk_67be60(static_cast<const u16*>(a1));
        r1->field_8 = p0;
        r1->field_10 = r1;
        r1->field_18 = 0x80;
        r1->field_20 = 8;
        --r0->field_80;
        if (r1 != nullptr) {
            reinterpret_cast<Unk_abba80_Self_1a18_48*>(&r1->field_48)->vf2();
        }
        Unk_67be60* p1 = self->field_1a18;
        Unk_67be60* p2;
        if (p1 != nullptr) {
            Unk_67be60* r2 = reinterpret_cast<Unk_abba80_Self_1a18_48*>(&p1->field_48)->vf3();
            self->field_1a18 = nullptr;
            p2 = r2;
        } else {
            p2 = p1;
        }
        self->field_1a18 = r1;
        return p2;
    }
    Unk_67be60* p3 = self->field_1a18;
    self->field_1a18 = nullptr;
    if (p3 != nullptr) {
        return reinterpret_cast<Unk_abba80_Self_1a18_48*>(&p3->field_48)->vf3();
    }
    return p3;
}

// 0x7100abd920
Unk_abd920_Self_58* Unk_abd920(void* a0) {
    Unk_abd920_Self* self = static_cast<Unk_abd920_Self*>(a0);
    new (self) Unk_23c8c88;
    Unk_abd920_Self_b8* p0 = self->field_b8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_abd920_Self_b8_48*>(&p0->field_48)->vf3();
        self->field_b8 = nullptr;
    }
    Unk_abd920_Self_b0* p1 = self->field_b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_abd920_Self_b0_48*>(&p1->field_48)->vf3();
        self->field_b0 = nullptr;
    }
    Unk_abd920_Self_a8* p2 = self->field_a8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_abd920_Self_a8_48*>(&p2->field_48)->vf3();
        self->field_a8 = nullptr;
    }
    Unk_abd920_Self_a0* p3 = self->field_a0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_abd920_Self_a0_48*>(&p3->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_abd920_Self_98* p4 = self->field_98;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_abd920_Self_98_48*>(&p4->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_abd920_Self_90* p5 = self->field_90;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_abd920_Self_90_48*>(&p5->field_48)->vf3();
        self->field_90 = nullptr;
    }
    Unk_abd920_Self_80* p6 = self->field_80;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_abd920_Self_80_48*>(&p6->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_abd920_Self_78* p7 = self->field_78;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_abd920_Self_78_48*>(&p7->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_abd920_Self_58* p8 = self->field_58;
    new (self) Unk_239a418;
    if (p8 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_abd920_Self_58_48*>(&p8->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_abd920_Self_58*>(r0);
    }
    return p8;
}

// 0x7100abdd60
void Unk_abdd60(void* a0, void* a1) {
    Unk_abdd60_Self* self = static_cast<Unk_abdd60_Self*>(a0);
    Unk_abdd60_Arg1* p1_ = static_cast<Unk_abdd60_Arg1*>(a1);
    u8 v0 = self->field_0;
    u8 v1 = p1_->field_0;
    if (v0 != 0) {
        if (v1 != 0) {
            Unk_abdd60_Self_8* p0 = p1_->field_8;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_abdd60_Self_8_48*>(&p0->field_48)->vf2();
            }
            Unk_abdd60_Self_8* p1 = self->field_8;
            self->field_8 = p0;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_abdd60_Self_8_48*>(&p1->field_48)->vf3();
            }
            self->field_10 = p1_->field_10;
            u8 v2 = self->field_14;
            u8 v3 = p1_->field_14;
            if (v2 != 0) {
                if (v3 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x16) =
                        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x16);
                } else {
                    self->field_14 = 0;
                }
            } else {
                if (v3 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x16) =
                        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x16);
                    self->field_14 = 1;
                }
            }
            u8 v4 = self->field_1e;
            u8 v5 = p1_->field_1e;
            if (v4 != 0) {
                if (v5 != 0) {
                    self->field_20 = p1_->field_20;
                } else {
                    self->field_1e = 0;
                }
            } else {
                if (v5 != 0) {
                    self->field_20 = p1_->field_20;
                    self->field_1e = 1;
                }
            }
            u8 v6 = self->field_28;
            u8 v7 = p1_->field_28;
            if (v6 != 0) {
                if (v7 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x2a) =
                        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x2a);
                } else {
                    self->field_28 = 0;
                }
            } else {
                if (v7 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x2a) =
                        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x2a);
                    self->field_28 = 1;
                }
            }
            u64 v8 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x34);
            self->field_3c = p1_->field_3c;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x34) = v8;
            return;
        }
        if (self->field_28 != 0) {
            self->field_28 = 0;
        }
        if (self->field_1e != 0) {
            self->field_1e = 0;
        }
        if (self->field_14 != 0) {
            self->field_14 = 0;
        }
        Unk_abdd60_Self_8* p2 = self->field_8;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_abdd60_Self_8_48*>(&p2->field_48)->vf3();
            self->field_8 = nullptr;
        }
        self->field_0 = 0;
        return;
    }
    if (v1 == 0) {
        return;
    }
    Unk_abdd60_Self_8* p3 = p1_->field_8;
    self->field_8 = p3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_abdd60_Self_8_48*>(&p3->field_48)->vf2();
    }
    self->field_10 = p1_->field_10;
    self->field_14 = 0;
    if (p1_->field_14 != 0) {
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x16) =
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x16);
        self->field_14 = 1;
    }
    self->field_1e = 0;
    if (p1_->field_1e != 0) {
        self->field_20 = p1_->field_20;
        self->field_1e = 1;
    }
    self->field_28 = 0;
    if (p1_->field_28 != 0) {
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x2a) =
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x2a);
        self->field_28 = 1;
    }
    u64 v9 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x34);
    u16 v10 = p1_->field_3c;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x34) = v9;
    self->field_3c = v10;
    self->field_0 = 1;
}

// 0x7100abdfa0
void Unk_abdfa0(void* a0, void* a1) {
    Unk_abdfa0_Self* self = static_cast<Unk_abdfa0_Self*>(a0);
    Unk_abdfa0_Arg1_0** p1_ = static_cast<Unk_abdfa0_Arg1_0**>(a1);
    u8 v0 = self->field_0;
    Unk_abdfa0_Arg1_0* p0 = *p1_;
    if (v0 != 0) {
        if (p0 != nullptr) {
            self->field_8 = p0->field_0;
            Unk_abdfa0_Self_10* p1 = p0->field_8;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_abdfa0_Self_10_48*>(&p1->field_48)->vf2();
            }
            Unk_abdfa0_Self_10* p2 = self->field_10;
            self->field_10 = p1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_abdfa0_Self_10_48*>(&p2->field_48)->vf3();
            }
            self->field_18 = p0->field_10;
            Unk_abdfa0_Self_20* p3 = p0->field_18;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_abdfa0_Self_20_48*>(&p3->field_48)->vf2();
            }
            Unk_abdfa0_Self_20* p4 = self->field_20;
            self->field_20 = p3;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_abdfa0_Self_20_48*>(&p4->field_48)->vf3();
            }
            memcpy(self->field_28, reinterpret_cast<const void*>(p0->field_20), 0x136);
            return;
        }
        Unk_abdfa0_Self_20* p5 = self->field_20;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_abdfa0_Self_20_48*>(&p5->field_48)->vf3();
            self->field_20 = nullptr;
        }
        Unk_abdfa0_Self_10* p6 = self->field_10;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_abdfa0_Self_10_48*>(&p6->field_48)->vf3();
            self->field_10 = nullptr;
        }
        self->field_0 = 0;
        return;
    }
    if (p0 == nullptr) {
        return;
    }
    self->field_8 = p0->field_0;
    Unk_abdfa0_Self_10* p7 = p0->field_8;
    self->field_10 = p7;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_abdfa0_Self_10_48*>(&p7->field_48)->vf2();
    }
    self->field_18 = p0->field_10;
    Unk_abdfa0_Self_20* p8 = p0->field_18;
    self->field_20 = p8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_abdfa0_Self_20_48*>(&p8->field_48)->vf2();
    }
    memcpy(self->field_28, reinterpret_cast<const void*>(p0->field_20), 0x136);
    self->field_0 = 1;
}
