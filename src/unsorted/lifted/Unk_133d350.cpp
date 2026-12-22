// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_13471e0_Store;
struct Unk_14aaec0_Parts;
struct Unk_239a418_Allocator;
struct Unk_24ba4e0_Type;
struct Unk_5cfaf0_Name;
struct Unk_762d40;
struct Unk_762d50;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_23f41d0_0 {
    virtual ~Unk_23f41d0_0();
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
    u8 _8[0x40];
};
struct Unk_23f41d0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f41d0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f41d0 : Unk_23f41d0_0, Unk_23f41d0_48, Unk_23f41d0_50 {
    ~Unk_23f41d0();
    Unk_23f41d0(Unk_239a418_Allocator*);
    u8 _58[0x4f8];
};
struct Unk_2431030 : Unk_23f41d0 {
    ~Unk_2431030();
    Unk_2431030(void*);
    u8 field_550[0x1b0];
    u64 field_700;
    u64 field_708;
    u64 field_710;
    u64 field_718;
    u64 field_720;
    u64 field_728;
    u64 field_730;
};
PKMN_OFFSET_ASSERT(Unk_2431030, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_2431030, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_2431030, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_2431030, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_2431030, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_2431030, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_2431030, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_2431030, field_730, 0x730);
struct Unk_2431178 {
    Unk_2431178();
};
struct Unk_133dd40_Self_710;
struct Unk_133dd40_Self_720;
struct Unk_133dd40_Self {
    u8 _0[0x710];
    Unk_133dd40_Self_710* field_710;
    void* field_718;
    Unk_133dd40_Self_720* field_720;
    u64 field_728;
    u64 field_730;
};
PKMN_OFFSET_ASSERT(Unk_133dd40_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_133dd40_Self, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_133dd40_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_133dd40_Self, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_133dd40_Self, field_730, 0x730);
struct Unk_133dd40_Self_720 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_133dd40_Self_710_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_133dd40_Self_710 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_133dd40_Self_710, field_48, 0x48);
struct Unk_1341cd0_Self_610_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1341cd0_Arg2 {
    u8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1341cd0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1341cd0_Arg2, field_1, 0x1);
struct Unk_1341cd0_Self_610;
struct Unk_1341cd0_Self {
    u8 _0[0x610];
    Unk_1341cd0_Self_610* field_610;
    void* field_618;
};
PKMN_OFFSET_ASSERT(Unk_1341cd0_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_1341cd0_Self, field_618, 0x618);
struct Unk_1341cd0_Arg1 {
    u8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1341cd0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1341cd0_Arg1, field_1, 0x1);
struct Unk_1341cd0_Self_610_2e8;
struct Unk_1341cd0_Self_610 {
    u8 _0[0x2e8];
    Unk_1341cd0_Self_610_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_1341cd0_Self_610, field_2e8, 0x2e8);
struct Unk_1341cd0_Self_610_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1341cd0_Self_610_2e8, field_48, 0x48);
struct Unk_1343340_Self_620 {
    u8 _0[0x5c];
    u8 field_5c;
};
PKMN_OFFSET_ASSERT(Unk_1343340_Self_620, field_5c, 0x5c);
struct Unk_1343340_Self {
    u8 _0[0x620];
    Unk_1343340_Self_620* field_620;
};
PKMN_OFFSET_ASSERT(Unk_1343340_Self, field_620, 0x620);
struct Unk_13437c0_Local40;
struct Unk_5cfad0_Literal {
    Unk_13437c0_Local40 Unk_5cfad0() const;
};
struct Unk_13437c0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13437c0_Local40_18;
struct Unk_13437c0_Local40 {
    u8 _0[0x18];
    Unk_13437c0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13437c0_Local40, field_18, 0x18);
struct Unk_13437c0_Self {
    u8 _0[0x5cd];
    u8 field_5cd;
};
PKMN_OFFSET_ASSERT(Unk_13437c0_Self, field_5cd, 0x5cd);
struct Unk_13437c0_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13437c0_Local40_18, field_48, 0x48);
struct Unk_13438d0_Self {
    u8 _0[0x2b0];
    u64 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_13438d0_Self, field_2b0, 0x2b0);
struct Unk_1343940_Self {
    u8 _0[0x2b0];
    u64 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1343940_Self, field_2b0, 0x2b0);
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_1343ce0_Self {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1343ce0_Self, field_2b0, 0x2b0);
struct Unk_13440b0_Self_0 {
    u8 _0[0x2b0];
    void* field_2b0;
    u8 _2b8[0x328];
    u32 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_13440b0_Self_0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_13440b0_Self_0, field_5e0, 0x5e0);
struct Unk_1344140_Self_0 {
    u8 _0[0x2b0];
    void* field_2b0;
    u8 _2b8[0x328];
    u32 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_1344140_Self_0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1344140_Self_0, field_5e0, 0x5e0);
struct Unk_1344550_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1344550_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1344550_Self_98;
struct Unk_1344550_Self {
    u8 _0[0x98];
    Unk_1344550_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_1344550_Self, field_98, 0x98);
struct Unk_1344550_Arg1_90;
struct Unk_1344550_Arg1 {
    u8 _0[0x90];
    Unk_1344550_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1344550_Arg1, field_90, 0x90);
struct Unk_1344550_Arg1_90 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x8];
    Unk_1344550_Self_98* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1344550_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1344550_Arg1_90, field_58, 0x58);
struct Unk_1344550_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1344550_Self_98, field_48, 0x48);
struct Unk_1345bf0_Local58 {
    u8 _0[0xc];
    u32 field_c;
    u8 field_10;
    u8 _11[0x3];
    u16 field_14;
    u8 _16[0x22];
};
PKMN_OFFSET_ASSERT(Unk_1345bf0_Local58, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1345bf0_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1345bf0_Local58, field_14, 0x14);
struct Unk_1345cb0_Self {
    u8 _0[0x60];
    u8 field_60[0x1a8];
    u64 field_208;
};
PKMN_OFFSET_ASSERT(Unk_1345cb0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1345cb0_Self, field_208, 0x208);
struct Unk_1345cb0_S0 {
    u8 _0[0x38];
};
struct Unk_1345e40_S0 {
    u8 _0[0x58];
    u8 field_58;
    u8 _59[0x177];
};
PKMN_OFFSET_ASSERT(Unk_1345e40_S0, field_58, 0x58);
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
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_2431b00 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    void vf0();
    Unk_2431b00();
    u32 field_60;
    u8 _64[0x10];
    u16 field_74;
};
PKMN_OFFSET_ASSERT(Unk_2431b00, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2431b00, field_74, 0x74);
struct Unk_134b930_Self {
    u8 _0[0x60];
    u32 field_60;
    u8 _64[0x10];
    u16 field_74;
};
PKMN_OFFSET_ASSERT(Unk_134b930_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_134b930_Self, field_74, 0x74);
struct Unk_134bb30_Self {
    u8 _0[0x60];
    u32 field_60;
    u8 _64[0x10];
    u16 field_74;
};
PKMN_OFFSET_ASSERT(Unk_134bb30_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_134bb30_Self, field_74, 0x74);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_76f440;
struct Unk_134f600_Arg3 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_76f440* vf2(u64, u64);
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
struct Unk_76f440 {
    Unk_76f440(Unk_239a418_Allocator*);
    u8 _0[0x8];
    Unk_134f600_Arg3* field_8;
    Unk_76f440* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_76f440, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_76f440, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_76f440, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_76f440, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_76f440, field_48, 0x48);
struct Unk_134f600_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13506d0_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13506d0_Arg3_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13506d0_Arg3_0, field_48, 0x48);
struct Unk_1352340_Self {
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
    u8 _8[0x564];
    u16 field_56c;
    bool field_56e;
};
PKMN_OFFSET_ASSERT(Unk_1352340_Self, field_56c, 0x56c);
PKMN_OFFSET_ASSERT(Unk_1352340_Self, field_56e, 0x56e);
struct Unk_1352c70_Local30 {
    s32 field_0;
    u8 _4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1352c70_Local30, field_0, 0x0);
struct Unk_1352c70_Local38 {
    s32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1352c70_Local38, field_0, 0x0);
struct Unk_1352c70_Self {
    u8 _0[0x56c];
    u8 field_56c[0x1];
    u8 field_56d[0x1];
    u8 field_56e[0x1];
    u8 field_56f[0x1];
    u8 field_570[0x20];
    u8 field_590[0x2];
    u8 field_592[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1352c70_Self, field_56c, 0x56c);
PKMN_OFFSET_ASSERT(Unk_1352c70_Self, field_56d, 0x56d);
PKMN_OFFSET_ASSERT(Unk_1352c70_Self, field_56e, 0x56e);
PKMN_OFFSET_ASSERT(Unk_1352c70_Self, field_56f, 0x56f);
PKMN_OFFSET_ASSERT(Unk_1352c70_Self, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_1352c70_Self, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_1352c70_Self, field_592, 0x592);
struct Unk_1354400_Self {
    u8 _0[0x56c];
    u8 field_56c;
};
PKMN_OFFSET_ASSERT(Unk_1354400_Self, field_56c, 0x56c);
struct Unk_2431de8 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    void vf0();
    Unk_2431de8();
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_2431de8, field_60, 0x60);
struct Unk_13566a0_Self {
    u8 _0[0x60];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_13566a0_Self, field_60, 0x60);
struct Unk_13568d0_Self {
    u8 _0[0x60];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_13568d0_Self, field_60, 0x60);
struct Unk_1357410_Self {
    u8 _0[0x60];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_1357410_Self, field_60, 0x60);
struct Unk_1357430_Self {
    u8 _0[0x60];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_1357430_Self, field_60, 0x60);
struct Unk_13576e0_Self {
    u8 _0[0x60];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_13576e0_Self, field_60, 0x60);
struct Unk_2431ee0 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    void vf0();
    Unk_2431ee0();
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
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
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u32 field_150;
};
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_2431ee0, field_150, 0x150);
bool Unk_e7c1a0_call();
void Unk_133e930(void*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac040(u64, u64, u64, u32);
void Unk_1341e50(void*);
void Unk_13421d0(void*);
void Unk_eb6230(void*, u32);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_2431730 __attribute__((visibility("hidden")));
bool Unk_14ab2b0(u64, u64);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_eaed70(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
u64 Unk_eadb00(void*);
void Unk_134bb50(u64);
void Unk_76f7e0(void*, void*);
void Unk_76f7d0(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
bool Unk_762d50_call(const Unk_762d50*);
bool Unk_767950(void*, u32);
extern u32 Unk_2771620;
void Unk_762d40_call(const Unk_762d40*);
void Unk_1352380(void*);
void* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
void Unk_1352e30(void*, void*, void*, void*);
void Unk_134c3e0(Unk_13471e0_Store*, const u32&, const u8&);
void Unk_1352f70(void*, void*, u64, void*);
void Unk_1345aa0(Unk_13471e0_Store*, const u32&, const u16&);
extern void* Unk_24ba4e0;
extern u8 Unk_1f33cf4;
extern u8 Unk_1f33cf8;
extern u8 Unk_1f33cfc;
extern u8 Unk_1f33d00;
extern u8 Unk_1f33d04;
extern u8 Unk_1f33d08;
extern u8 Unk_1f33d0c;
extern u8 Unk_1f33d10;
extern u8 Unk_1f33d14;
extern u8 Unk_1f33d18;
void Unk_67c120(u64, u64, u32);
u32 Unk_7c2280();
u32 Unk_7c2af0(u8, bool);
void Unk_1356920(void*);

// 0x710133d350
Unk_2431030::Unk_2431030(void* a0) : Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(a0)) {
    new (reinterpret_cast<Unk_2431178*>(field_550)) Unk_2431178();
    field_730 = 0;
    field_728 = 0;
    field_720 = 0;
    field_718 = 0;
    field_710 = 0;
    field_708 = 0;
    field_700 = 0;
}

// 0x710133dd40
bool Unk_133dd40(void* a0) {
    Unk_133dd40_Self* self = static_cast<Unk_133dd40_Self*>(a0);
    if (!Unk_e7c1a0_call()) {
        return false;
    }
    void* p0 = self->field_718;
    self->field_718 = nullptr;
    if (p0 != nullptr) {
        Unk_133e930(p0);
        self->field_720->vf3(p0, self->field_728, self->field_730);
    }
    Unk_133dd40_Self_710* p1 = self->field_710;
    self->field_710 = nullptr;
    if (p1 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_133dd40_Self_710_48*>(&p1->field_48)->vf3();
    return true;
}

// 0x7101341cd0
void Unk_1341cd0(void* a0, void* a1, void* a2) {
    Unk_1341cd0_Self* self = static_cast<Unk_1341cd0_Self*>(a0);
    Unk_1341cd0_Arg1* p1_ = static_cast<Unk_1341cd0_Arg1*>(a1);
    Unk_1341cd0_Arg2* p2_ = static_cast<Unk_1341cd0_Arg2*>(a2);
    void* p0 = self->field_618;
    u8 v0 = p2_->field_0;
    u64 v5;
    if (v0 != 0) {
        u8* p1 = p2_->field_1;
        u64 v1 = 0xcbf29ce484222645;
        u32 v2 = v0;
        do {
            u64 v3 = (v1 ^ static_cast<u8>(static_cast<u64>(v2))) * 0x100000001b3;
            u8 v4 = *p1;
            p1 = p1 + 1;
            v1 = v3;
            v2 = v4;
        } while (v2 != 0);
        v5 = v1;
    } else {
        v5 = 0xcbf29ce484222645;
    }
    u64 l0;
    l0 = v5;
    Unk_1341cd0_Self_610_2e8* p2 = self->field_610->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1341cd0_Self_610_2e8_48*>(&p2->field_48)->vf2();
        Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p2));
        reinterpret_cast<Unk_1341cd0_Self_610_2e8_48*>(&p2->field_48)->vf3();
    } else {
        Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, nullptr);
    }
    Unk_1341cd0_Self_610* p3 = self->field_610;
    u8 v6 = p1_->field_0;
    u64 v11;
    if (v6 != 0) {
        u8* p4 = p1_->field_1;
        u64 v7 = 0xcbf29ce484222645;
        u32 v8 = v6;
        do {
            u64 v9 = (v7 ^ static_cast<u8>(static_cast<u64>(v8))) * 0x100000001b3;
            u8 v10 = *p4;
            p4 = p4 + 1;
            v7 = v9;
            v8 = v10;
        } while (v8 != 0);
        v11 = v7;
    } else {
        v11 = 0xcbf29ce484222645;
    }
    l0 = v11;
    Unk_1341cd0_Self_610_2e8* p5 = p3->field_2e8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1341cd0_Self_610_2e8_48*>(&p5->field_48)->vf2();
        Unk_14ac040(reinterpret_cast<u64>(p3), reinterpret_cast<u64>(&l0),
                    reinterpret_cast<u64>(p5), 0xa);
        reinterpret_cast<Unk_1341cd0_Self_610_2e8_48*>(&p5->field_48)->vf3();
        return;
    }
    Unk_14ac040(reinterpret_cast<u64>(p3), reinterpret_cast<u64>(&l0), 0, 0xa);
}

// 0x7101343340
bool Unk_1343340(void* a0) {
    Unk_1343340_Self* self = static_cast<Unk_1343340_Self*>(a0);
    if (self->field_620->field_5c != 0) {
        return false;
    }
    Unk_1341e50(self);
    Unk_13421d0(self);
    return false;
}

// 0x71013437c0
void Unk_13437c0(void* a0) {
    Unk_13437c0_Self* self = static_cast<Unk_13437c0_Self*>(a0);
    if (self->field_5cd != 0) {
        Unk_eb6230(self, 0);
        return;
    }
    Unk_13437c0_Local40 l0 = (&Unk_2431730)->Unk_5cfad0();
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_13437c0_Local40_18* p0 = l0.field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13437c0_Local40_18_48*>(&p0->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_eb6230(self, 2);
}

// 0x71013438d0
bool Unk_13438d0(void* a0) {
    Unk_13438d0_Self* self = static_cast<Unk_13438d0_Self*>(a0);
    u64 l0;
    l0 = 0xfd4061d896f29929;
    u64 v0 = self->field_2b0;
    if (v0 != 0) {
        return Unk_14ab2b0(v0, reinterpret_cast<u64>(&l0));
    }
    return true;
}

// 0x7101343940
bool Unk_1343940(void* a0) {
    Unk_1343940_Self* self = static_cast<Unk_1343940_Self*>(a0);
    u64 l0;
    l0 = 0xf81e7bf3cb040083;
    u64 v0 = self->field_2b0;
    if (v0 != 0) {
        return Unk_14ab2b0(v0, reinterpret_cast<u64>(&l0));
    }
    return true;
}

// 0x7101343ce0
void Unk_1343ce0(void* a0, u32 a1) {
    Unk_1343ce0_Self* self = static_cast<Unk_1343ce0_Self*>(a0);
    void* p0 = self->field_2b0;
    u64 l0;
    l0 = 0x598d0e60e0a45d28;
    Unk_14aad40_Result* r0 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0), *&l0);
    if (r0 == nullptr) {
        return;
    }
    r0->field_58 = r0->field_58 & -2 | a1 & 1;
}

// 0x71013440b0
void Unk_13440b0(void* a0) {
    Unk_13440b0_Self_0** self = static_cast<Unk_13440b0_Self_0**>(a0);
    Unk_13440b0_Self_0* p0 = *self;
    void* p1 = p0->field_2b0;
    u64 l0;
    l0 = 0x598d0e60e0a45d28;
    Unk_14aad40_Result* r0 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p1), *&l0);
    if (r0 != nullptr) {
        r0->field_58 &= 0xfe;
    }
    p0->field_5e0 = 1;
}

// 0x7101344140
void Unk_1344140(void* a0) {
    Unk_1344140_Self_0** self = static_cast<Unk_1344140_Self_0**>(a0);
    Unk_1344140_Self_0* p0 = *self;
    void* p1 = p0->field_2b0;
    u64 l0;
    l0 = 0x598d0e60e0a45d28;
    Unk_14aad40_Result* r0 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p1), *&l0);
    if (r0 != nullptr) {
        r0->field_58 &= 0xfe;
    }
    p0->field_5e0 = 2;
}

// 0x7101344550
void Unk_1344550(void* a0, void* a1) {
    Unk_1344550_Self* self = static_cast<Unk_1344550_Self*>(a0);
    Unk_1344550_Arg1* p1_ = static_cast<Unk_1344550_Arg1*>(a1);
    Unk_1344550_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1344550_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_1344550_Self_98* p1 = p0->field_58;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1344550_Self_98_48*>(&p1->field_48)->vf2();
    }
    Unk_1344550_Self_98* p2 = self->field_98;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1344550_Self_98_48*>(&p2->field_48)->vf3();
        self->field_98 = nullptr;
    }
    self->field_98 = p1;
    reinterpret_cast<Unk_1344550_Arg1_90_48*>(&p0->field_48)->vf3();
}

// 0x7101345bd0
u8 Unk_1345bd0(u64 a0, u32 a1) {
    return static_cast<u8*>(reinterpret_cast<void*>(a0 + (static_cast<u64>(a1) << 3)))[0x221f0];
}

// 0x7101345bf0
void Unk_1345bf0(u64 a0, u32 a1) {
    void* p0 = reinterpret_cast<void*>(a0 + (static_cast<u64>(a1) << 3));
    static_cast<u8*>(p0)[0x221f0] = 1;
    Unk_1345bf0_Local58 l0;
    Unk_eaed70(&l0);
    *reinterpret_cast<u16*>(static_cast<u8*>(p0) + 0x221f2) = l0.field_14 + 0x76c;
    static_cast<u8*>(p0)[0x221f4] = l0.field_10 + 1;
    static_cast<u8*>(p0)[0x221f5] = l0.field_c;
    static_cast<u8*>(p0)[0x221f6] = 0;
}

// 0x7101345c70
void Unk_1345c70(u64 a0, u32 a1, u32 a2) {
    static_cast<u8*>(reinterpret_cast<void*>(
        a0 + (static_cast<s64>(static_cast<s32>(a1)) << 3)))[0x221f6] = a2 & 1;
}

// 0x7101345cb0
void Unk_1345cb0(void* a0, void* a1, u32 a2) {
    Unk_1345cb0_Self* self = static_cast<Unk_1345cb0_Self*>(a0);
    memcpy(self->field_60, static_cast<const void*>(a1), 0x1c4);
    if (!(a2 & 1)) {
        return;
    }
    Unk_1345cb0_S0 l0;
    Unk_eaed70(&l0);
    self->field_208 = Unk_eadb00(&l0);
}

// 0x7101345e40
void Unk_1345e40(u64 a0, u16 a1) {
    if (a1 > 0x12b) {
        return;
    }
    reinterpret_cast<Unk_1345e40_S0*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) +
                                      0x3a0)[a1]
        .field_58 = 1;
}

// 0x7101345f00
void Unk_1345f00(void* a0, u16 a1) {
    *reinterpret_cast<u16*>(static_cast<u8*>(a0) + 0x222e8) = a1;
}

// 0x7101345f10
u16 Unk_1345f10(void* a0) {
    return *reinterpret_cast<u16*>(static_cast<u8*>(a0) + 0x222e8);
}

// 0x710134b8e0
Unk_2431b00::Unk_2431b00() : Unk_239a418() {
    field_60 = static_cast<u32>(-1);
    field_74 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x6c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x64) = 0;
}

// 0x710134b930
void Unk_134b930(void* a0) {
    Unk_134b930_Self* self = static_cast<Unk_134b930_Self*>(a0);
    self->field_60 = static_cast<u32>(-1);
    self->field_74 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x6c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x64) = 0;
}

// 0x710134bb30
void Unk_134bb30(void* a0) {
    Unk_134bb30_Self* self = static_cast<Unk_134bb30_Self*>(a0);
    self->field_60 = static_cast<u32>(-1);
    self->field_74 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x6c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x64) = 0;
    Unk_134bb50(reinterpret_cast<u64>(self));
}

// 0x710134f3a0
void Unk_134f3a0(u64 a0, void* a1, u32 a2, u32 a3) {
    void** p1_ = static_cast<void**>(a1);
    if (a2 > 0x1f) {
        return;
    }
    if (a3 > 0x1d) {
        return;
    }
    Unk_76f7e0(*p1_, reinterpret_cast<void*>(a0 + static_cast<u64>(a2) * 0x2850 +
                                             static_cast<u64>(a3) * 0x158 + 0x60));
}

// 0x710134f3e0
void Unk_134f3e0(u64 a0, void* a1, u32 a2, u32 a3) {
    void** p1_ = static_cast<void**>(a1);
    if (a2 > 0x1f) {
        return;
    }
    if (a3 > 0x1d) {
        return;
    }
    Unk_76f7d0(*p1_, reinterpret_cast<void*>(a0 + static_cast<u64>(a2) * 0x2850 +
                                             static_cast<u64>(a3) * 0x158 + 0x60));
}

// 0x710134f480
void Unk_134f480(void* a0, u64 a1) {
    *reinterpret_cast<u64*>(static_cast<u8*>(a0) + 0x50a60) = a1;
}

// 0x710134f600
bool Unk_134f600(u64 a0, u32 a1, u32 a2, void* a3, u32 a4) {
    Unk_134f600_Arg3* p3_ = static_cast<Unk_134f600_Arg3*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p3_);
    ++r0->field_80;
    Unk_76f440* r1 = p3_->vf2(0xb8, 8);
    if (r1 == nullptr) {
        p3_->vf23();
    }
    new (r1) Unk_76f440(reinterpret_cast<Unk_239a418_Allocator*>(p3_));
    r1->field_8 = p3_;
    r1->field_10 = r1;
    r1->field_18 = 0xb8;
    r1->field_20 = 8;
    --r0->field_80;
    bool v1;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_134f600_Result1_48*>(&r1->field_48)->vf2();
        reinterpret_cast<Unk_134f600_Result1_48*>(&r1->field_48)->vf2();
        reinterpret_cast<Unk_134f600_Result1_48*>(&r1->field_48)->vf2();
        v1 = false;
    } else {
        v1 = true;
    }
    if (a1 <= 0x1f && a2 <= 0x1d) {
        Unk_76f7e0(r1, reinterpret_cast<void*>(a0 + static_cast<u64>(a1) * 0x2850 +
                                               static_cast<u64>(a2) * 0x158 + 0x60));
    }
    if (!v1) {
        reinterpret_cast<Unk_134f600_Result1_48*>(&r1->field_48)->vf3();
    }
    bool r2 = Unk_762d50_call(reinterpret_cast<const Unk_762d50*>(r1));
    bool v2;
    if (!r2 && (a4 & 1 || !Unk_767950(r1, 2))) {
        v2 = true;
    } else {
        v2 = false;
    }
    if (v1) {
        return v2;
    }
    reinterpret_cast<Unk_134f600_Result1_48*>(&r1->field_48)->vf3();
    reinterpret_cast<Unk_134f600_Result1_48*>(&r1->field_48)->vf3();
    return v2;
}

// 0x71013506d0
void Unk_13506d0(u64 a0, u32 a1, u32 a2, void* a3) {
    Unk_13506d0_Arg3_0** p3_ = static_cast<Unk_13506d0_Arg3_0**>(a3);
    Unk_762d40_call(reinterpret_cast<const Unk_762d40*>(*p3_));
    Unk_13506d0_Arg3_0* p0 = *p3_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13506d0_Arg3_0_48*>(&p0->field_48)->vf2();
    }
    if (a1 <= 0x1f && a2 <= 0x1d) {
        Unk_76f7d0(p0, reinterpret_cast<void*>(a0 + static_cast<u64>(a1) * 0x2850 +
                                               static_cast<u64>(a2) * 0x158 + 0x60));
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_13506d0_Arg3_0_48*>(&p0->field_48)->vf3();
}

// 0x7101352340
void Unk_1352340(void* a0) {
    Unk_1352340_Self* self = static_cast<Unk_1352340_Self*>(a0);
    Unk_1352380(self);
    self->field_56c = 0x800;
    self->field_56e = false;
    self->vf9();
}

// 0x7101352c70
void Unk_1352c70(u64 a0) {
    void* p0 = Unk_24ba4e0;
    s32 l0;
    l0 = 0;
    void* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l0);
    Unk_1352c70_Local30 l1;
    *reinterpret_cast<u64*>(&l1) = reinterpret_cast<u64>(reinterpret_cast<u8*>(a0) + 0x60);
    Unk_1352c70_Local38 l2;
    *reinterpret_cast<u64*>(&l2) = 0x220;
    Unk_1352e30(r0, &Unk_1f33cf4, &l1, &l2);
    void* p1 = Unk_24ba4e0;
    l0 = 0;
    void* r1 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p1), *&l0);
    *reinterpret_cast<u64*>(&l1) = reinterpret_cast<u64>(reinterpret_cast<u8*>(a0) + 0x4a0);
    *reinterpret_cast<u64*>(&l2) = 0x42;
    Unk_1352e30(r1, &Unk_1f33cf8, &l1, &l2);
    void* p2 = Unk_24ba4e0;
    l0 = 0;
    void* r2 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p2), *&l0);
    *reinterpret_cast<u64*>(&l1) = reinterpret_cast<u64>(reinterpret_cast<u8*>(a0) + 0x524);
    *reinterpret_cast<u64*>(&l2) = 0x24;
    Unk_1352e30(r2, &Unk_1f33cfc, &l1, &l2);
    void* p3 = Unk_24ba4e0;
    l1.field_0 = 0;
    Unk_134c3e0(static_cast<Unk_13471e0_Store*>(
                    Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p3), *reinterpret_cast<s32*>(&l1))),
                *reinterpret_cast<u32*>(&Unk_1f33d00),
                *reinterpret_cast<Unk_1352c70_Self*>(a0)->field_56c);
    void* p4 = Unk_24ba4e0;
    l1.field_0 = 0;
    Unk_134c3e0(static_cast<Unk_13471e0_Store*>(
                    Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p4), *reinterpret_cast<s32*>(&l1))),
                *reinterpret_cast<u32*>(&Unk_1f33d04),
                *reinterpret_cast<Unk_1352c70_Self*>(a0)->field_56d);
    void* p5 = Unk_24ba4e0;
    l1.field_0 = 0;
    Unk_134c3e0(static_cast<Unk_13471e0_Store*>(
                    Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p5), *reinterpret_cast<s32*>(&l1))),
                *reinterpret_cast<u32*>(&Unk_1f33d08),
                *reinterpret_cast<Unk_1352c70_Self*>(a0)->field_56e);
    void* p6 = Unk_24ba4e0;
    l1.field_0 = 0;
    Unk_134c3e0(static_cast<Unk_13471e0_Store*>(
                    Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p6), *reinterpret_cast<s32*>(&l1))),
                *reinterpret_cast<u32*>(&Unk_1f33d0c),
                *reinterpret_cast<Unk_1352c70_Self*>(a0)->field_56f);
    void* p7 = Unk_24ba4e0;
    l2.field_0 = 0;
    void* r3 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p7), *reinterpret_cast<s32*>(&l2));
    *reinterpret_cast<u64*>(&l1) = 0x20;
    Unk_1352f70(r3, &Unk_1f33d10,
                reinterpret_cast<u64>(reinterpret_cast<Unk_1352c70_Self*>(a0)->field_570), &l1);
    void* p8 = Unk_24ba4e0;
    l1.field_0 = 0;
    Unk_1345aa0(static_cast<Unk_13471e0_Store*>(
                    Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p8), *reinterpret_cast<s32*>(&l1))),
                *reinterpret_cast<u32*>(&Unk_1f33d14),
                *reinterpret_cast<u16*>(reinterpret_cast<Unk_1352c70_Self*>(a0)->field_590));
    void* p9 = Unk_24ba4e0;
    l1.field_0 = 0;
    Unk_1345aa0(static_cast<Unk_13471e0_Store*>(
                    Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p9), *reinterpret_cast<s32*>(&l1))),
                *reinterpret_cast<u32*>(&Unk_1f33d18),
                *reinterpret_cast<u16*>(reinterpret_cast<Unk_1352c70_Self*>(a0)->field_592));
}

// 0x71013530b0
void Unk_13530b0(u64 a0, u64 a1, u32 a2) {
    if (a2 > 0x1f) {
        return;
    }
    Unk_67c120(a0 + static_cast<u64>(a2) * 0x22 + 0x60, a1, 0x11);
}

// 0x71013530f0
void Unk_13530f0(u64 a0, u64 a1, u32 a2) {
    if (a2 > 5) {
        return;
    }
    Unk_67c120(a0 + static_cast<u64>(a2) * 0x16 + 0x4a0, a1, 0xb);
}

// 0x7101353600
u64 Unk_1353600(u64 a0, u32 a1) {
    return a0 + static_cast<u64>(a1 > 0x1f ? 0 : a1) * 0x22 + 0x60;
}

// 0x7101353b30
u64 Unk_1353b30(u64 a0, u32 a1) {
    return a0 + static_cast<u64>(a1 > 5 ? 0 : a1) * 0x16 + 0x4a0;
}

// 0x7101354400
bool Unk_1354400(void* a0, u32 a1) {
    Unk_1354400_Self* self = static_cast<Unk_1354400_Self*>(a0);
    if (a1 > 5) {
        return false;
    }
    u8 v0 = self->field_56c;
    return (1 << a1 & v0) != 0;
}

// 0x7101356630
Unk_2431de8::Unk_2431de8() : Unk_239a418() {
    field_60 = 1;
    u32 r0 = Unk_7c2280();
    u32 r1 = Unk_7c2af0(static_cast<u8>(r0), false);
    u32 v0 = field_60;
    field_60 = v0 & 0xf & -241 | (r1 & 0xf) << 4 | 0x33111100;
}

// 0x71013566a0
void Unk_13566a0(void* a0) {
    Unk_13566a0_Self* self = static_cast<Unk_13566a0_Self*>(a0);
    self->field_60 = 1;
    u32 r0 = Unk_7c2280();
    u32 r1 = Unk_7c2af0(static_cast<u8>(r0), false);
    u32 v0 = self->field_60;
    self->field_60 = v0 & 0xf & -241 | (r1 & 0xf) << 4 | 0x33111100;
}

// 0x71013568d0
void Unk_13568d0(void* a0) {
    Unk_13568d0_Self* self = static_cast<Unk_13568d0_Self*>(a0);
    self->field_60 = 1;
    u32 r0 = Unk_7c2280();
    u32 r1 = Unk_7c2af0(static_cast<u8>(r0), false);
    u32 v0 = self->field_60;
    self->field_60 = v0 & 0xf & -241 | (r1 & 0xf) << 4 | 0x33111100;
    Unk_1356920(self);
}

// 0x7101357410
void Unk_1357410(void* a0, u32 a1) {
    Unk_1357410_Self* self = static_cast<Unk_1357410_Self*>(a0);
    self->field_60 = self->field_60 & -5 | (a1 & 1) << 2;
}

// 0x7101357430
void Unk_1357430(void* a0, u32 a1) {
    Unk_1357430_Self* self = static_cast<Unk_1357430_Self*>(a0);
    self->field_60 = self->field_60 & -9 | (a1 & 1) << 3;
}

// 0x71013576e0
void Unk_13576e0(void* a0, u32 a1) {
    Unk_13576e0_Self* self = static_cast<Unk_13576e0_Self*>(a0);
    self->field_60 = self->field_60 & 0xffdfffff | (a1 & 1) << 0x15;
}

// 0x7101358280
Unk_2431ee0::Unk_2431ee0() : Unk_239a418() {
    field_150 = 0;
    field_140 = 0;
    field_148 = 0;
    field_130 = 0;
    field_138 = 0;
    field_120 = 0;
    field_128 = 0;
    field_110 = 0;
    field_118 = 0;
    field_100 = 0;
    field_108 = 0;
    field_f0 = 0;
    field_f8 = 0;
    field_e0 = 0;
    field_e8 = 0;
    field_d0 = 0;
    field_d8 = 0;
    field_c0 = 0;
    field_c8 = 0;
    field_b0 = 0;
    field_b8 = 0;
    field_a0 = 0;
    field_a8 = 0;
    field_90 = 0;
    field_98 = 0;
    field_80 = 0;
    field_88 = 0;
    field_70 = 0;
    field_78 = 0;
    field_60 = 0;
    field_68 = 0;
}
