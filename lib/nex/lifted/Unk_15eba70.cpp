// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_1611dc0_Node;
struct Unk_1611e10_Node;
struct Unk_1618410;
struct Unk_1618570;
struct Unk_1618830;
struct Unk_1618840;
namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct CriticalSection; } }
namespace nn { namespace nex { struct InetAddress; } }
namespace nn { namespace nex { struct ObjectThreadRoot; } }
namespace nn { namespace nex { struct PseudoGlobalVariableRoot; } }
namespace nn { namespace os { struct MutexType; } }
void Unk_15b6e10(void*);
struct Unk_15eba70_Self {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15eba70_Self, field_28, 0x28);
struct nn::nex::CriticalSection {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    ~CriticalSection();
};
struct Unk_2451110 {
    virtual void vf0();
    virtual void vf1();
    Unk_2451110() {}
};
struct Unk_15ebbd0_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15ebbd0_Self, field_60, 0x60);
struct Unk_2451130 {
    virtual void vf0();
    virtual void vf1();
    Unk_2451130() {}
};
struct Unk_15ebde0_Self {
    u64 _0[0x16];
    u32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_15ebde0_Self, field_b0, 0xb0);
struct Unk_15bbc10 {
    Unk_15bbc10() {}
    Unk_15bbc10(const Unk_15bbc10&);
    Unk_15bbc10(const u32&);
};
struct Unk_15ebe10_Self {
    u64 _0[0x17];
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_15ebe10_Self, field_b8, 0xb8);
struct Unk_15ec010_Self {
    u64 _0[0x2];
    u8 field_10[0x90];
    u8 field_a0[0x90];
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15ec010_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15ec010_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_15ec010_Self, field_130, 0x130);
struct nn::nex::InetAddress {
    ~InetAddress();
    InetAddress();
};
struct Unk_2451170 {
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
    Unk_2451170() {}
};
struct Unk_15ec580_Self {
    u64 _0[0x2];
    u8 field_10[0x90];
    u8 field_a0[0x90];
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15ec580_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15ec580_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_15ec580_Self, field_130, 0x130);
struct Unk_15ec600_Arg1 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15ec600_Arg1, field_18, 0x18);
struct Unk_15ec600_Self {
    u64 _0[0x26];
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15ec600_Self, field_130, 0x130);
struct Unk_15ec620_Self {
    u64 _0[0x26];
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15ec620_Self, field_130, 0x130);
struct Unk_2451228 {
    virtual void vf0();
    virtual void vf1();
    Unk_2451228(void*, u32, u32, u32);
    u8 field_8[0x8];
    nn::nex::InetAddress* field_10;
    u8 _18[0x8];
    void* field_20;
    u64 field_28;
    u64 field_30;
    void* field_38;
    u64 field_40;
    u64 field_48;
    void* field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u16 field_70;
    bool field_72;
    u8 _73[0x5];
    u64 field_78;
    u32 field_80;
    u8 _84[0x4];
    u64 field_88;
    u32 field_90;
    u32 field_94;
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_2451228, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2451228, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2451228, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2451228, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2451228, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2451228, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2451228, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2451228, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2451228, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2451228, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2451228, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2451228, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2451228, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2451228, field_72, 0x72);
PKMN_OFFSET_ASSERT(Unk_2451228, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2451228, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2451228, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2451228, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2451228, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_2451228, field_98, 0x98);
struct Unk_15ed940_Local48 {
    Unk_15ed940_Local48() {}
    Unk_15ed940_Local48(const Unk_15ed940_Local48&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_15ed940_Local48, field_0, 0x0);
struct Unk_24510b0 {
    virtual void vf0();
    virtual void vf1();
    Unk_24510b0() {}
};
struct Unk_15ee330_Arg2 {
    u32 _0[0x27];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_15ee330_Arg2, field_9c, 0x9c);
struct Unk_15ef070_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5();
};
struct Unk_15ef070_Self {
    u64 _0[0x1a];
    u32 field_d0;
    u8 _d4[0xc];
    u32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_15ef070_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_15ef070_Self, field_e0, 0xe0);
struct Unk_15ef320_Self_8;
struct Unk_24512a8_0 {
    virtual ~Unk_24512a8_0() {}
};
struct Unk_24512a8 : Unk_24512a8_0 {
    ~Unk_24512a8();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    Unk_15ef320_Self_8* field_8;
    u8 _10[0x1];
    u8 field_11;
    u8 _12[0xe];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24512a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24512a8, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_24512a8, field_20, 0x20);
struct Unk_15ef320_Self_8_10;
struct Unk_15ef320_Self_8 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 _c[0x4];
    Unk_15ef320_Self_8_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15ef320_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15ef320_Self_8, field_10, 0x10);
struct Unk_15ef320_Self_8_10 {
    u64 _0[0x1e];
    u8 field_f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15ef320_Self_8_10, field_f0, 0xf0);
struct Unk_15efa60_Self {
    u64 _0[0x2];
    u64 field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15efa60_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15efa60_Self, field_18, 0x18);
struct Unk_2451358 {
    ~Unk_2451358();
};
struct Unk_15f2a60_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u32, u32);
};
struct Unk_15f6480_Self_0;
struct Unk_15f6480_Self {
    Unk_15f6480_Self_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15f6480_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15f6480_Self, field_8, 0x8);
struct Unk_15f6480_S0 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_15f6480_Self_0 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u8 _18[0x10];
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_15f6480_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15f6480_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15f6480_Self_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15f6480_Self_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15f6480_Self_0, field_38, 0x38);
struct Unk_2451418 {
    ~Unk_2451418();
};
struct Unk_15fd920_Self_80;
struct Unk_15fd920_Self {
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
    virtual bool vf11();
    virtual bool vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22(u32);
    void* field_8;
    u8 _10[0x70];
    Unk_15fd920_Self_80* field_80;
    u8 _88[0x8c];
    u32 field_114;
    u8 _118[0x4];
    u32 field_11c;
};
PKMN_OFFSET_ASSERT(Unk_15fd920_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15fd920_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_15fd920_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_15fd920_Self, field_11c, 0x11c);
struct Unk_15fd920_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u32);
};
struct Unk_2451550 {
    ~Unk_2451550();
};
struct Unk_1601cc0_Arg1 {
    u64 _0[0x1];
    void* field_8;
    u32 field_10;
    u8 _14[0x54];
    u8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_1601cc0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1601cc0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1601cc0_Arg1, field_68, 0x68);
struct Unk_1601cc0_Self {
    u64 _0[0x37];
    u16 field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_1601cc0_Self, field_1b8, 0x1b8);
struct Unk_16023b0_Result;
struct Unk_16023b0_Self {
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
    virtual Unk_16023b0_Result* vf14();
};
struct Unk_16023b0_Result {
    u64 _0[0x14];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_16023b0_Result, field_a0, 0xa0);
struct Unk_1605c60_Self {
    u64 _0[0x30];
    u8 field_180[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1605c60_Self, field_180, 0x180);
struct Unk_1605c80_Self {
    u64 _0[0x30];
    u8 field_180[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1605c80_Self, field_180, 0x180);
struct Unk_1606240_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, u64, u32);
};
struct Unk_1606240_Self {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1606240_Self, field_8, 0x8);
struct Unk_1606240_Arg1 {
    u64 _0[0x8];
    u8 field_40;
};
PKMN_OFFSET_ASSERT(Unk_1606240_Arg1, field_40, 0x40);
struct Unk_16063c0_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(void*, u64);
};
struct Unk_16063c0_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(void*, u64);
};
struct Unk_16063c0_Arg1 {
    u64 _0[0x8];
    u8 field_40;
    u8 _41[0x1];
    u8 field_42;
};
PKMN_OFFSET_ASSERT(Unk_16063c0_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16063c0_Arg1, field_42, 0x42);
struct Unk_16063c0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x10];
    Unk_16063c0_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_16063c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16063c0_Self, field_20, 0x20);
struct Unk_1606b50_Arg1 {
    u8 _0[0x42];
    u8 field_42;
};
PKMN_OFFSET_ASSERT(Unk_1606b50_Arg1, field_42, 0x42);
struct Unk_1607c70_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_1607c70_Self {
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
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1607c70_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1607c70_Self, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1607c70_Self, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1607c70_Self, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_1607c70_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1607c70_Self, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_1607c70_Self, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_1607c70_Self, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_1607c70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1607c70_Self, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_1607c70_Self, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_1607c70_Self, field_b, 0xb);
PKMN_OFFSET_ASSERT(Unk_1607c70_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1607c70_Self, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_1607c70_Self, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_1607c70_Self, field_f, 0xf);
PKMN_OFFSET_ASSERT(Unk_1607c70_Self, field_10, 0x10);
struct Unk_1607fb0_Arg1 {
    u8 _0[0x42];
    u8 field_42;
};
PKMN_OFFSET_ASSERT(Unk_1607fb0_Arg1, field_42, 0x42);
struct Unk_1609740_Arg1 {
    u8 _0[0x42];
    u8 field_42;
};
PKMN_OFFSET_ASSERT(Unk_1609740_Arg1, field_42, 0x42);
struct Unk_160a1b0_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u32, u64, u8, u64, u64, u64);
};
struct Unk_160a1b0_Self {
    u64 _0[0x2];
    Unk_160a1b0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_160a1b0_Self, field_10, 0x10);
struct Unk_160a1b0_Arg1 {
    u8 _0[0x42];
    u8 field_42;
};
PKMN_OFFSET_ASSERT(Unk_160a1b0_Arg1, field_42, 0x42);
struct Unk_160a1f0_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u32, u64, u8, u64, u64, u64);
};
struct Unk_160a1f0_Self {
    u64 _0[0x2];
    Unk_160a1f0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_160a1f0_Self, field_10, 0x10);
struct Unk_160a1f0_Arg1 {
    u8 _0[0x42];
    u8 field_42;
};
PKMN_OFFSET_ASSERT(Unk_160a1f0_Arg1, field_42, 0x42);
struct Unk_160b0f0_Self_10;
struct Unk_160b0f0_Self_18;
struct Unk_24519a8_0 {
    virtual ~Unk_24519a8_0() {}
};
struct Unk_24519a8 : Unk_24519a8_0 {
    ~Unk_24519a8();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 _8[0x1];
    u8 field_9;
    u8 _a[0x6];
    Unk_160b0f0_Self_10* field_10;
    Unk_160b0f0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_24519a8, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_24519a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24519a8, field_18, 0x18);
struct Unk_160b0f0_Self_18_c0;
struct Unk_160b0f0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 _c[0xb4];
    Unk_160b0f0_Self_18_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_160b0f0_Self_18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_160b0f0_Self_18, field_c0, 0xc0);
struct Unk_160b0f0_Self_10 {
    u64 _0[0x1];
    u8 field_8[0x8];
    void* field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_160b0f0_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_160b0f0_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_160b0f0_Self_10, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_160b0f0_Self_10, field_28, 0x28);
struct Unk_160b0f0_Self_18_c0 {
    u64 _0[0x1e];
    u8 field_f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_160b0f0_Self_18_c0, field_f0, 0xf0);
struct Unk_160c470_Self_20;
struct Unk_160c470_Self {
    u64 _0[0x4];
    Unk_160c470_Self_20* field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_160c470_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_160c470_Self, field_28, 0x28);
struct Unk_160c470_Self_20 {
    u64 _0[0x3];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_160c470_Self_20, field_18, 0x18);
struct Unk_160c470_Arg1_0 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_160c470_Arg1_0, field_18, 0x18);
struct Unk_160cad0_Self_10;
struct Unk_160cad0_Self {
    u64 _0[0x2];
    Unk_160cad0_Self_10* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_160cad0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_160cad0_Self, field_18, 0x18);
struct Unk_160cad0_Self_10 {
    u64 _0[0x15];
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_160cad0_Self_10, field_a8, 0xa8);
struct Unk_2451ac8 {
    ~Unk_2451ac8();
    u64 _0[0x3e];
    u8 field_1f0[0x38];
    u8 field_228[0x38];
    u8 field_260[0x38];
    u8 field_298[0xe8];
    u8 field_380[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2451ac8, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_2451ac8, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_2451ac8, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_2451ac8, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_2451ac8, field_380, 0x380);
struct Unk_160e600_Arg1 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_160e600_Arg1, field_18, 0x18);
struct Unk_160f5f0_Self_1a8;
struct Unk_160f5f0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual u32 vf8(void*, void*);
    u8 _8[0x140];
    u8 field_148[0x60];
    Unk_160f5f0_Self_1a8* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_160f5f0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_160f5f0_Self, field_1a8, 0x1a8);
struct Unk_160f5f0_Self_1a8 {
    u64 _0[0x1];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_160f5f0_Self_1a8, field_8, 0x8);
struct nn::nex::Buffer {
    ~Buffer();
};
struct Unk_2451b20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_2451b20() {}
};
struct Unk_160fd80_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_160fd80_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_160fd80_Self, field_28, 0x28);
struct Unk_2451320 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2451320() {}
};
struct Unk_16100b0_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
    void* field_18;
    u8 _20[0x8];
    u8 field_28[0x8];
    void* field_30;
    u8 _38[0x10];
    u8 field_48[0x50];
    u8 field_98[0x8];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_16100b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16100b0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_16100b0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_16100b0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16100b0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_16100b0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_16100b0_Self, field_a0, 0xa0);
struct Unk_24519c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_24519c8() {}
};
struct Unk_1610500_Arg1 {
    void* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1610500_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1610500_Arg1, field_8, 0x8);
struct Unk_1610880_Arg1_38;
struct Unk_1610880_Arg1 {
    void* field_0;
    void* field_8;
    u8 _10[0x28];
    Unk_1610880_Arg1_38* field_38;
    u8 _40[0x8];
    u8 field_48[0x8];
    void* field_50;
    u8 _58[0x8];
    u8 field_60[0x8];
    void* field_68;
    u8 _70[0x8];
    u8 field_78[0x8];
    void* field_80;
    u8 _88[0x8];
    u64 field_90;
    u8 _98[0x1];
    bool field_99;
};
PKMN_OFFSET_ASSERT(Unk_1610880_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1610880_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1610880_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1610880_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1610880_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1610880_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1610880_Arg1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1610880_Arg1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1610880_Arg1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1610880_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1610880_Arg1, field_99, 0x99);
struct Unk_1610880_Arg1_38 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_1610970_Arg1_20 {
    virtual void vf0();
};
struct Unk_1610970_Arg1 {
    void* field_0;
    void* field_8;
    u8 _10[0x10];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1610970_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1610970_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1610970_Arg1, field_20, 0x20);
struct nn::nex::ObjectThreadRoot {
    ~ObjectThreadRoot();
};
struct nn::nex::PseudoGlobalVariableRoot {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    ~PseudoGlobalVariableRoot();
    u8 _8[0x70];
    u8 field_78[0x148];
    u8 field_1c0[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::PseudoGlobalVariableRoot, field_78, 0x78);
PKMN_OFFSET_ASSERT(nn::nex::PseudoGlobalVariableRoot, field_1c0, 0x1c0);
struct Unk_2452d08 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_2452d08() {}
};
void Unk_15b6e10(void*);
void Unk_1618570_set(Unk_1618570*, u32);
u32 Unk_1618830_get(const Unk_1618830*);
u32 Unk_1618840_get(const Unk_1618840*);
void Unk_16182b0(void*, void*);
void Unk_1618410_call(Unk_1618410*, u16);
u32 Unk_1616be0_get();
nn::nex::InetAddress* Unk_15b6dc0(u64);
void Unk_15e9900(void*, void*);
Unk_15ed940_Local48 Unk_15b8d60();
void Unk_15ee350(void*, u64, void*);
void Unk_15ee6e0(void*, u16);
void Unk_15cf150(u32);
u64 Unk_15ee9d0(void*);
u64 Unk_15eecc0(void*);
void Unk_15b8e10(u32);
extern u8 Unk_27f9498;
u32 Unk_15ece10(void*, u8, u8);
void Unk_15d8640(void*);
void Unk_15efa70(void*, void*, void*, u64, u64, void*);
void Unk_15b9390(u64);
void Unk_15b8ec0();
void Unk_15fda30(void*);
void Unk_15f7470(void*);
void Unk_15fde50(void*, void*);
void Unk_15e9b40(void*);
u16 Unk_1618110(void*);
void Unk_16054a0(void*, void*);
void Unk_1605740(void*, void*);
void Unk_1601710(void*, void*, u32);
extern u64 Unk_27f3570;
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
extern u8 Unk_27f2ad0;
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
void Unk_1606420(void*, u64, u32, u64, u32, u64, void*);
u8 Unk_15bafc0(void*, u32);
void Unk_1607710(u64, u64, u64, u64, u32, u64, void*);
void Unk_1609350(void*, u64, u32, u32, void*, void*);
void Unk_1611dc0(void*, Unk_1611dc0_Node*);
void Unk_1611e10(void*, Unk_1611e10_Node*);
void Unk_1612240(void*, void*, void*);
bool Unk_161e190(void*, void*, void*);
bool Unk_160c500(void*, void*, void*);
void Unk_15c4e00(nn::nex::Buffer*, const nn::nex::Buffer&);
void Unk_160cd50(void*);
extern u32 Unk_1f3d290;
extern u32 Unk_1f3d294;
void Unk_15f6730(void*);
void Unk_16124b0(u64, void*);
void Unk_1611ec0(u64, void*);
void Unk_1611e60(u64, void*);
void Unk_15cac40(void*);
extern "C" int strcmp(const char*, const char*);
void Unk_1610500(u64, void*);
void Unk_1610880(u64, void*);
void Unk_1611190(u64, void*);
void Unk_1610dd0(u64, void*);
void Unk_1610970(u64, void*);
void Unk_15ceec0(void*, nn::nex::PseudoGlobalVariableRoot*);
extern u8 Unk_27f3828;

// 0x71015eba70
void Unk_15eba70(void* a0) {
    Unk_15eba70_Self* self = static_cast<Unk_15eba70_Self*>(a0);
    new (self) Unk_2451110;
    reinterpret_cast<nn::nex::CriticalSection*>(self->field_28)->~CriticalSection();
    Unk_15b6e10(self);
}

// 0x71015ebbd0
void Unk_15ebbd0(void* a0) {
    Unk_15ebbd0_Self* self = static_cast<Unk_15ebbd0_Self*>(a0);
    new (self) Unk_2451130;
    new (reinterpret_cast<u8*>(self) + 0x38) Unk_2451110;
    reinterpret_cast<nn::nex::CriticalSection*>(self->field_60)->~CriticalSection();
    Unk_15b6e10(self);
}

// 0x71015ebde0
Unk_15bbc10 Unk_15ebde0(void* a0, u32 a1) {
    Unk_15ebde0_Self* self = static_cast<Unk_15ebde0_Self*>(a0);
    Unk_15bbc10 result;
    self->field_b0 = a1;
    u32 l0;
    l0 = 0x10001;
    new (&result) Unk_15bbc10(*&l0);
    return result;
}

// 0x71015ebe10
Unk_15bbc10 Unk_15ebe10(void* a0, u32 a1) {
    Unk_15ebe10_Self* self = static_cast<Unk_15ebe10_Self*>(a0);
    Unk_15bbc10 result;
    self->field_b8 = a1;
    u32 l0;
    l0 = 0x10001;
    new (&result) Unk_15bbc10(*&l0);
    return result;
}

// 0x71015ec010
void Unk_15ec010(void* a0) {
    Unk_15ec010_Self* self = static_cast<Unk_15ec010_Self*>(a0);
    new (self) Unk_2451170;
    reinterpret_cast<nn::nex::InetAddress*>(self->field_130)->~InetAddress();
    reinterpret_cast<nn::nex::InetAddress*>(self->field_a0)->~InetAddress();
    reinterpret_cast<nn::nex::InetAddress*>(self->field_10)->~InetAddress();
    Unk_15b6e10(self);
}

// 0x71015ec580
bool Unk_15ec580(void* a0, void* a1) {
    Unk_15ec580_Self* self = static_cast<Unk_15ec580_Self*>(a0);
    Unk_1618570_set(reinterpret_cast<Unk_1618570*>(self->field_130), Unk_1618830_get(static_cast<const Unk_1618830*>(a1)));
    Unk_1618570_set(reinterpret_cast<Unk_1618570*>(self->field_10), Unk_1618840_get(static_cast<const Unk_1618840*>(a1)));
    Unk_16182b0(self->field_a0, const_cast<char*>("0.0.0.1"));
    Unk_1618410_call(reinterpret_cast<Unk_1618410*>(self->field_a0), static_cast<u16>(Unk_1616be0_get()));
    return true;
}

// 0x71015ec600
bool Unk_15ec600(void* a0, void* a1) {
    Unk_15ec600_Self* self = static_cast<Unk_15ec600_Self*>(a0);
    Unk_15ec600_Arg1* p1_ = static_cast<Unk_15ec600_Arg1*>(a1);
    Unk_16182b0(self->field_130, p1_->field_18);
    return true;
}

// 0x71015ec620
bool Unk_15ec620(void* a0, u32 a1) {
    Unk_15ec620_Self* self = static_cast<Unk_15ec620_Self*>(a0);
    Unk_1618410_call(reinterpret_cast<Unk_1618410*>(self->field_130), static_cast<u16>(a1));
    return true;
}

// 0x71015ed940
Unk_2451228::Unk_2451228(void* a0, u32 a1, u32 a2, u32 a3) {
    new (reinterpret_cast<u8*>(this) + 0x8) Unk_24510b0;
    field_28 = 0;
    field_20 = &field_28;
    field_40 = 0;
    field_30 = 0;
    field_38 = &field_40;
    field_58 = 0;
    field_48 = 0;
    field_50 = &field_58;
    field_60 = 0;
    field_68 = 0;
    field_70 = 1;
    field_72 = false;
    nn::nex::InetAddress* r0 = Unk_15b6dc0(0x90);
    if (r0 != nullptr) {
        new (r0) nn::nex::InetAddress();
    }
    field_10 = r0;
    Unk_15e9900(field_8, a0);
    field_80 = static_cast<u32>(-1);
    field_78 = 0;
    field_88 = 0;
    field_90 = a2;
    field_94 = 0;
    field_98 = a3;
    Unk_15ed940_Local48 l0 = Unk_15b8d60();
    u64 v0 = l0.field_0;
    u64 v1;
    if (static_cast<s32>(a1) >= 0) {
        v1 = v0 + static_cast<s64>(static_cast<s32>(a1));
    } else {
        v1 = v0 - static_cast<s64>(static_cast<s32>(-a1));
    }
    field_78 = v1;
}

// 0x71015ee330
void Unk_15ee330(u64 a0, u64 a1, void* a2) {
    Unk_15ee330_Arg2* p2_ = static_cast<Unk_15ee330_Arg2*>(a2);
    Unk_15ee350(reinterpret_cast<void*>(a0 + static_cast<u64>(p2_->field_9c) * 0xe8 + 0x10), a1, p2_);
}

// 0x71015ee6c0
void Unk_15ee6c0(u64 a0, u32 a1, u32 a2) {
    Unk_15ee6e0(reinterpret_cast<void*>(a0 + static_cast<u64>(a1) * 0xe8 + 0x10), static_cast<u16>(a2));
}

// 0x71015ef070
void Unk_15ef070(void* a0) {
    Unk_15ef070_Self* self = static_cast<Unk_15ef070_Self*>(a0);
    Unk_15cf150(self->field_d0);
    for (;;) {
        u64 v0;
        if (reinterpret_cast<Unk_15ef070_S0*>(reinterpret_cast<u64*>(&Unk_27f9498)[self->field_e0])->vf5()) {
            u64 r0 = Unk_15ee9d0(self);
            v0 = r0;
        } else {
            u64 r1 = Unk_15eecc0(self);
            v0 = r1;
        }
        if (!(static_cast<u32>(v0) & 1)) {
            break;
        }
        Unk_15b8e10(2);
    }
}

// 0x71015ef320
Unk_24512a8::~Unk_24512a8() {
    if (field_11 != 0) {
        Unk_15ef320_Self_8* p0 = field_8;
        Unk_15ef320_Self_8_10* p1 = p0->field_10;
        if (p1 != nullptr) {
            field_11 = ~Unk_15ece10(p1->field_f0, static_cast<u8>(p0->field_8), 0xf) & 1;
        }
        Unk_15d8640(this);
    }
    Unk_15ef320_Self_8* p2 = field_8;
    if (p2 != nullptr) {
        p2->vf1();
    }
    reinterpret_cast<nn::nex::InetAddress*>(field_20)->~InetAddress();
}

// 0x71015efa60
void Unk_15efa60(void* a0, void* a1, void* a2, void* a3) {
    Unk_15efa60_Self* self = static_cast<Unk_15efa60_Self*>(a0);
    Unk_15efa70(self, a1, a2, reinterpret_cast<u64>(self->field_18), self->field_10, a3);
}

// 0x71015f1550
void Unk_15f1550(void* a0) {
    static_cast<Unk_2451358*>(a0)->~Unk_2451358();
    Unk_15b6e10(a0);
}

// 0x71015f2a60
void Unk_15f2a60(void* a0, u32 a1) {
    Unk_15f2a60_Self* self = static_cast<Unk_15f2a60_Self*>(a0);
    self->vf8(0, a1);
}

// 0x71015f6480
void Unk_15f6480(void* a0) {
    Unk_15f6480_Self* self = static_cast<Unk_15f6480_Self*>(a0);
    reinterpret_cast<nn::nex::CriticalSection*>(&self->field_8)->vf2();
    Unk_15f6480_Self_0* p0;
    for (;;) {
        p0 = self->field_0;
        if (p0->field_30 == 0) {
            break;
        }
        u64 v0 = p0->field_28;
        Unk_15f6480_S0** p1 = &static_cast<Unk_15f6480_S0**>(reinterpret_cast<void*>(p0->field_8))[v0];
        Unk_15f6480_S0* p2 = *p1;
        Unk_15f6480_S0** p4;
        Unk_15f6480_Self_0* p5;
        u64 v3;
        if (p2 != nullptr) {
            p2->vf1();
            Unk_15f6480_Self_0* p3 = self->field_0;
            u64 v1 = p3->field_28;
            u64 v2 = p3->field_8;
            p4 = &static_cast<Unk_15f6480_S0**>(reinterpret_cast<void*>(v2))[v1];
            p5 = p3;
            v3 = v1;
        } else {
            p4 = p1;
            p5 = p0;
            v3 = v0;
        }
        *p4 = nullptr;
        u64 v4 = p5->field_30;
        u64 v5 = p5->field_38;
        p5->field_28 = v3 + 1 - (v3 + 1) / v5 * v5;
        p5->field_30 = v4 - 1;
    }
    if (p0 != nullptr) {
        u64 v6 = p0->field_8;
        if (v6 != 0) {
            p0->field_10 = v6;
            Unk_15b9390(v6);
        }
        Unk_15b6e10(p0);
    }
    self->field_0 = nullptr;
    reinterpret_cast<nn::nex::CriticalSection*>(&self->field_8)->vf4();
    reinterpret_cast<nn::nex::CriticalSection*>(&self->field_8)->~CriticalSection();
}

// 0x71015f9400
void Unk_15f9400(void* a0) {
    static_cast<Unk_2451418*>(a0)->~Unk_2451418();
    Unk_15b6e10(a0);
}

// 0x71015fd920
void Unk_15fd920(void* a0, u32 a1) {
    Unk_15fd920_Self* self = static_cast<Unk_15fd920_Self*>(a0);
    if (self->field_11c == 0) {
        self->field_11c = a1;
    }
    bool r0 = self->vf11();
    if (r0 || self->vf12()) {
        Unk_15b8ec0();
        if (a1 > 9 || (1 << a1 & 0x20c) == 0) {
            Unk_15fda30(self);
        }
        self->vf22(4);
        Unk_15f7470(self);
        Unk_15fd920_Self_80* p0 = self->field_80;
        if (p0 != nullptr) {
            p0->vf3(self, a1);
        }
        self->vf20();
        Unk_15fde50(self->field_8, self);
        return;
    }
    if ((self->field_114 | 2) != 3) {
        return;
    }
    self->vf22(0);
}

// 0x71016019e0
void Unk_16019e0(void* a0) {
    static_cast<Unk_2451550*>(a0)->~Unk_2451550();
    Unk_15b6e10(a0);
}

// 0x7101601cc0
bool Unk_1601cc0(void* a0, void* a1) {
    Unk_1601cc0_Self* self = static_cast<Unk_1601cc0_Self*>(a0);
    Unk_1601cc0_Arg1* p1_ = static_cast<Unk_1601cc0_Arg1*>(a1);
    if (p1_->field_68 == 0) {
        Unk_15e9b40(p1_);
    }
    if (p1_->field_10 != 1) {
        return false;
    }
    u16 v0 = self->field_1b8;
    if (v0 == 0) {
        return true;
    }
    if (p1_->field_68 == 0) {
        Unk_15e9b40(p1_);
    }
    return v0 == Unk_1618110(p1_->field_8);
}

// 0x71016023b0
void Unk_16023b0(void* a0) {
    Unk_16023b0_Self* self = static_cast<Unk_16023b0_Self*>(a0);
    Unk_16023b0_Result* r0 = self->vf14();
    if (r0 == nullptr) {
        return;
    }
    ++r0->field_a0;
}

// 0x7101605c00
void Unk_1605c00(void* a0, void* a1) {
    u64* p1_ = static_cast<u64*>(a1);
    u64 l0;
    l0 = *(p1_ == nullptr ? &Unk_27f3570 : p1_);
    Unk_16054a0(a0, &l0);
    Unk_1605740(a0, &l0);
    Unk_1601710(a0, &l0, 0);
}

// 0x7101605c60
void Unk_1605c60(void* a0) {
    Unk_1605c60_Self* self = static_cast<Unk_1605c60_Self*>(a0);
    if (Unk_27f2ad0 != 0) {
        return;
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_180));
}

// 0x7101605c80
void Unk_1605c80(void* a0) {
    Unk_1605c80_Self* self = static_cast<Unk_1605c80_Self*>(a0);
    if (Unk_27f2ad0 != 0) {
        return;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_180));
}

// 0x7101606240
void Unk_1606240(void* a0, void* a1, u64 a2, u32 a3) {
    Unk_1606240_Self* self = static_cast<Unk_1606240_Self*>(a0);
    Unk_1606240_Arg1* p1_ = static_cast<Unk_1606240_Arg1*>(a1);
    u8 v0 = p1_->field_40;
    void* p0 = self->field_8;
    Unk_1606240_S0* p1 = reinterpret_cast<Unk_1606240_S0*>(static_cast<u64*>(p0)[v0]);
    p1->vf4(p1_, a2, a3 & 1);
}

// 0x71016063c0
void Unk_16063c0(void* a0, void* a1, u64 a2) {
    Unk_16063c0_Self* self = static_cast<Unk_16063c0_Self*>(a0);
    Unk_16063c0_Arg1* p1_ = static_cast<Unk_16063c0_Arg1*>(a1);
    u8 v0 = p1_->field_42;
    if (v0 == 0xb) {
        Unk_16063c0_Self_20* p0 = self->field_20;
        p0->vf8(p1_, a2);
        return;
    }
    u8 v1 = p1_->field_40;
    void* p1 = self->field_8;
    Unk_16063c0_S0* p2 = reinterpret_cast<Unk_16063c0_S0*>(static_cast<u64*>(p1)[v1]);
    p2->vf8(p1_, a2);
}

// 0x71016069d0
bool Unk_16069d0(void* a0, u64 a1, u32 a2, u64 a3, u32 a4, u64 a5, u64, void* a7) {
    Unk_1606420(a0, a1, a2, a3, a4, a5, a7);
    return true;
}

// 0x7101606b50
u32 Unk_1606b50(void* a0, void* a1, u32 a2, u64 a3, u64 a4, u64, void* a6) {
    Unk_1606b50_Arg1* p1_ = static_cast<Unk_1606b50_Arg1*>(a1);
    if (a2 == 9) {
        return 3;
    }
    Unk_1606420(a0, reinterpret_cast<u64>(p1_), a2, a3, p1_->field_42, a4, a6);
    return 0;
}

// 0x7101607c70
void Unk_1607c70(void* a0, void* a1, void* a2) {
    Unk_1607c70_Self* self = static_cast<Unk_1607c70_Self*>(a0);
    Unk_1607c70_Arg2* p2_ = static_cast<Unk_1607c70_Arg2*>(a2);
    p2_->vf2();
    self->field_0 = Unk_15bafc0(a1, 0xff);
    self->field_1 = Unk_15bafc0(a1, 0xff);
    self->field_2 = Unk_15bafc0(a1, 0xff);
    self->field_3 = Unk_15bafc0(a1, 0xff);
    self->field_4 = Unk_15bafc0(a1, 0xff);
    self->field_5 = Unk_15bafc0(a1, 0xff);
    self->field_6 = Unk_15bafc0(a1, 0xff);
    self->field_7 = Unk_15bafc0(a1, 0xff);
    self->field_8 = Unk_15bafc0(a1, 0xff);
    self->field_9 = Unk_15bafc0(a1, 0xff);
    self->field_a = Unk_15bafc0(a1, 0xff);
    self->field_b = Unk_15bafc0(a1, 0xff);
    self->field_c = Unk_15bafc0(a1, 0xff);
    self->field_d = Unk_15bafc0(a1, 0xff);
    self->field_e = Unk_15bafc0(a1, 0xff);
    self->field_f = Unk_15bafc0(a1, 0xff);
    self->field_10 = 0x10;
    p2_->vf4();
}

// 0x7101607ea0
void Unk_1607ea0(void* a0, u64 a1, u64 a2, u64 a3, u64 a4, u64, u64 a6, void* a7) {
    Unk_1607710(reinterpret_cast<u64>(a0), a1, a2, a3, static_cast<u32>(a4), a6, a7);
}

// 0x7101607fb0
u32 Unk_1607fb0(void* a0, void* a1, u64 a2, u64 a3, u64, u64 a5, void* a6) {
    Unk_1607fb0_Arg1* p1_ = static_cast<Unk_1607fb0_Arg1*>(a1);
    if (static_cast<u32>(a2) == 9) {
        return 3;
    }
    Unk_1607710(reinterpret_cast<u64>(a0), reinterpret_cast<u64>(p1_), a2, a3, p1_->field_42, a5, a6);
    return 0;
}

// 0x7101609740
u32 Unk_1609740(u64 a0, void* a1, u32 a2, u64, u64, void* a5, void* a6) {
    Unk_1609740_Arg1* p1_ = static_cast<Unk_1609740_Arg1*>(a1);
    if (a2 == 9) {
        return 3;
    }
    Unk_1609350(reinterpret_cast<void*>(a0), reinterpret_cast<u64>(p1_), a2, p1_->field_42, a5, a6);
    return 0;
}

// 0x7101609ef0
bool Unk_1609ef0(u64 a0, u64 a1, u32 a2, u64, u32 a4, u64, void* a6, void* a7) {
    Unk_1609350(reinterpret_cast<void*>(a0), a1, a2, a4, a6, a7);
    return true;
}

// 0x7101609f20
void Unk_1609f20(u64 a0, u64 a1, u32 a2, u64, u32 a4, u64, void* a6, void* a7) {
    Unk_1609350(reinterpret_cast<void*>(a0), a1, a2, a4, a6, a7);
}

// 0x710160a1b0
bool Unk_160a1b0(void* a0, void* a1, u64 a2, u64, u64 a4) {
    Unk_160a1b0_Self* self = static_cast<Unk_160a1b0_Self*>(a0);
    Unk_160a1b0_Arg1* p1_ = static_cast<Unk_160a1b0_Arg1*>(a1);
    self->field_10->vf3(p1_, 1, 0, p1_->field_42, a2, 0, a4);
    return true;
}

// 0x710160a1f0
bool Unk_160a1f0(void* a0, void* a1, u64 a2, u64, u64 a4) {
    Unk_160a1f0_Self* self = static_cast<Unk_160a1f0_Self*>(a0);
    Unk_160a1f0_Arg1* p1_ = static_cast<Unk_160a1f0_Arg1*>(a1);
    self->field_10->vf3(p1_, 1, 0, p1_->field_42, a2, 0, a4);
    return true;
}

// 0x710160b0f0
Unk_24519a8::~Unk_24519a8() {
    if (field_9 != 0) {
        Unk_160b0f0_Self_18* p0 = field_18;
        Unk_160b0f0_Self_18_c0* p1 = p0->field_c0;
        if (p1 != nullptr) {
            field_9 = ~Unk_15ece10(p1->field_f0, static_cast<u8>(p0->field_8), 1) & 1;
        }
    }
    Unk_160b0f0_Self_10* p2 = field_10;
    if (p2 != nullptr) {
        Unk_1611dc0(p2->field_20, static_cast<Unk_1611dc0_Node*>(p2->field_28));
        Unk_1611e10(p2->field_8, static_cast<Unk_1611e10_Node*>(p2->field_10));
        Unk_15b6e10(p2);
    }
    Unk_160b0f0_Self_18* p3 = field_18;
    if (p3 != nullptr) {
        p3->vf1();
        return;
    }
}

// 0x710160c470
void Unk_160c470(void* a0, void* a1, void* a2) {
    Unk_160c470_Self* self = static_cast<Unk_160c470_Self*>(a0);
    Unk_160c470_Arg1_0** p1_ = static_cast<Unk_160c470_Arg1_0**>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    u64 v0 = self->field_28;
    u64 v1 = *p2_;
    u64 v2;
    if (v0 < v1) {
        self->field_28 = v1;
        v2 = v1;
    } else {
        v2 = v0;
    }
    u64 l0;
    l0 = v2;
    Unk_1612240(self, p1_, &l0);
    u32 v3 = self->field_20->field_18;
    if (v3 == static_cast<u32>(-1)) {
        return;
    }
    self->field_28 += (*p1_)->field_18 * 0x1f40 / static_cast<u64>(v3);
}

// 0x710160cad0
bool Unk_160cad0(void* a0, void* a1) {
    Unk_160cad0_Self* self = static_cast<Unk_160cad0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = self->field_18;
    if (v0 == 0) {
        return false;
    }
    Unk_160cad0_Self_10* p0 = self->field_10;
    u64 v1 = *p1_;
    u64 v2 = p0->field_a8;
    return v2 <= v1;
}

// 0x710160e490
void Unk_160e490(void* a0) {
    static_cast<Unk_2451ac8*>(a0)->~Unk_2451ac8();
    Unk_15b6e10(a0);
}

// 0x710160e600
bool Unk_160e600(void* a0, void* a1, void* a2) {
    Unk_160e600_Arg1* p1_ = static_cast<Unk_160e600_Arg1*>(a1);
    if (p1_->field_18 == 0) {
        return false;
    }
    return Unk_161e190(a0, p1_, a2);
}

// 0x710160f5f0
u32 Unk_160f5f0(void* a0, void* a1, void* a2) {
    Unk_160f5f0_Self* self = static_cast<Unk_160f5f0_Self*>(a0);
    if (self->field_1a8->field_8 != 0) {
        void* l0;
        u32* p0;
        if (Unk_160c500(self->field_148, &l0, a2)) {
            Unk_15c4e00(static_cast<nn::nex::Buffer*>(a1), *static_cast<nn::nex::Buffer*>(l0));
            Unk_160cd50(self->field_148);
            p0 = &Unk_1f3d290;
        } else {
            p0 = &Unk_1f3d294;
        }
        return *p0;
    }
    return self->vf8(a1, a2);
}

// 0x710160fb30
void Unk_160fb30(void* a0) {
    new (a0) Unk_2451b20;
    Unk_15f6730(static_cast<Unk_2451ac8*>(a0)->field_380);
    Unk_15f6730(static_cast<Unk_2451ac8*>(a0)->field_298);
    reinterpret_cast<nn::nex::Buffer*>(static_cast<Unk_2451ac8*>(a0)->field_260)->~Buffer();
    reinterpret_cast<nn::nex::Buffer*>(static_cast<Unk_2451ac8*>(a0)->field_228)->~Buffer();
    reinterpret_cast<nn::nex::Buffer*>(static_cast<Unk_2451ac8*>(a0)->field_1f0)->~Buffer();
    static_cast<Unk_2451ac8*>(a0)->~Unk_2451ac8();
    Unk_15b6e10(a0);
}

// 0x710160fcb0
void Unk_160fcb0(void* a0) {
    static_cast<Unk_2451358*>(a0)->~Unk_2451358();
    Unk_15b6e10(a0);
}

// 0x710160fd80
void Unk_160fd80(void* a0) {
    Unk_160fd80_Self* self = static_cast<Unk_160fd80_Self*>(a0);
    new (self) Unk_2451320;
    Unk_16124b0(reinterpret_cast<u64>(self->field_20), self->field_28);
    Unk_15b6e10(self);
}

// 0x710160fe20
Unk_15bbc10 Unk_160fe20() {
    Unk_15bbc10 result;
    u32 l0;
    l0 = 0x10001;
    new (&result) Unk_15bbc10(*&l0);
    return result;
}

// 0x710160fe50
Unk_15bbc10 Unk_160fe50() {
    Unk_15bbc10 result;
    u32 l0;
    l0 = 0x80010002;
    new (&result) Unk_15bbc10(*&l0);
    return result;
}

// 0x71016100b0
void Unk_16100b0(void* a0) {
    Unk_16100b0_Self* self = static_cast<Unk_16100b0_Self*>(a0);
    new (self) Unk_24519c8;
    Unk_16124b0(reinterpret_cast<u64>(self->field_98), self->field_a0);
    reinterpret_cast<nn::nex::CriticalSection*>(self->field_48)->~CriticalSection();
    Unk_1611ec0(reinterpret_cast<u64>(self->field_28), self->field_30);
    Unk_1611e60(reinterpret_cast<u64>(self->field_10), self->field_18);
    Unk_15b6e10(self);
}

// 0x7101610450
void Unk_1610450(void* a0) {
    Unk_15cac40(a0);
    Unk_15b6e10(a0);
}

// 0x7101610490
bool Unk_1610490(void*, void* a1) {
    if (strcmp("ComponentState", static_cast<const char*>(a1)) != 0) {
        return strcmp("SystemComponent", static_cast<const char*>(a1)) == 0;
    }
    return true;
}

// 0x7101610500
void Unk_1610500(u64 a0, void* a1) {
    Unk_1610500_Arg1* p1_ = static_cast<Unk_1610500_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_1610500(a0, p1_->field_0);
    Unk_1610500(a0, p1_->field_8);
    Unk_15b9390(reinterpret_cast<u64>(p1_));
}

// 0x7101610880
void Unk_1610880(u64 a0, void* a1) {
    Unk_1610880_Arg1* p1_ = static_cast<Unk_1610880_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_1610880(a0, p1_->field_0);
    Unk_1610880(a0, p1_->field_8);
    new (reinterpret_cast<u8*>(p1_) + 0x30) Unk_24510b0;
    u64 v0 = p1_->field_90;
    if (v0 != 0) {
        Unk_15b9390(v0 - 4);
        p1_->field_90 = 0;
        p1_->field_99 = false;
    }
    Unk_1610880_Arg1_38* p0 = p1_->field_38;
    if (p0 != nullptr) {
        p0->vf1();
    }
    Unk_1611190(reinterpret_cast<u64>(p1_->field_78), p1_->field_80);
    Unk_1611190(reinterpret_cast<u64>(p1_->field_60), p1_->field_68);
    Unk_1610dd0(reinterpret_cast<u64>(p1_->field_48), p1_->field_50);
    Unk_15b9390(reinterpret_cast<u64>(p1_));
}

// 0x7101610920
void Unk_1610920(void* a0) {
    static_cast<nn::nex::Buffer*>(a0)->~Buffer();
    Unk_15b6e10(a0);
}

// 0x7101610970
void Unk_1610970(u64 a0, void* a1) {
    Unk_1610970_Arg1* p1_ = static_cast<Unk_1610970_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_1610970(a0, p1_->field_0);
    Unk_1610970(a0, p1_->field_8);
    reinterpret_cast<Unk_1610970_Arg1_20*>(&p1_->field_20)->vf0();
    Unk_15b9390(reinterpret_cast<u64>(p1_));
}

// 0x7101612700
void Unk_1612700(void* a0) {
    static_cast<nn::nex::ObjectThreadRoot*>(a0)->~ObjectThreadRoot();
    Unk_15b6e10(a0);
}

// 0x7101613690
void Unk_1613690(void* a0) {
    new (a0) Unk_2452d08;
    Unk_15ceec0(&Unk_27f3828, static_cast<nn::nex::PseudoGlobalVariableRoot*>(a0));
    static_cast<nn::nex::PseudoGlobalVariableRoot*>(a0)->vf3();
    new (static_cast<u8*>(a0) + 0x160) Unk_2451130;
    new (static_cast<u8*>(a0) + 0x198) Unk_2451110;
    reinterpret_cast<nn::nex::CriticalSection*>(static_cast<nn::nex::PseudoGlobalVariableRoot*>(a0)->field_1c0)->~CriticalSection();
    new (static_cast<u8*>(a0) + 0x18) Unk_2451130;
    new (static_cast<u8*>(a0) + 0x50) Unk_2451110;
    reinterpret_cast<nn::nex::CriticalSection*>(static_cast<nn::nex::PseudoGlobalVariableRoot*>(a0)->field_78)->~CriticalSection();
    static_cast<nn::nex::PseudoGlobalVariableRoot*>(a0)->~PseudoGlobalVariableRoot();
    Unk_15b6e10(a0);
}

// 0x7101614310
void Unk_1614310(void* a0) {
    static_cast<nn::nex::ObjectThreadRoot*>(a0)->~ObjectThreadRoot();
    Unk_15b6e10(a0);
}

// 0x71016143a0
void Unk_16143a0(void* a0) {
    static_cast<nn::nex::ObjectThreadRoot*>(a0)->~ObjectThreadRoot();
    Unk_15b6e10(a0);
}
