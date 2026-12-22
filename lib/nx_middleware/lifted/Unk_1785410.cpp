// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1787ac0_Buffer;
struct Unk_1789c10_MemoryPool;
struct Unk_1791080_Device;
struct Unk_1799f80;
struct Unk_179f4d0;
struct Unk_17e8e80;
struct Unk_1785410_Arg2_8 {
    u8 _0[0x5];
    u8 field_5[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1785410_Arg2_8, field_5, 0x5);
struct Unk_1785410_Arg2 {
    u64 _0[0x1];
    Unk_1785410_Arg2_8* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1785410_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1785410_Arg2, field_10, 0x10);
struct Unk_17857d0_Arg2_8 {
    u16 field_0;
    u16 field_2;
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17857d0_Arg2_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17857d0_Arg2_8, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_17857d0_Arg2_8, field_4, 0x4);
struct Unk_17857d0_Arg2 {
    u64 _0[0x1];
    Unk_17857d0_Arg2_8* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_17857d0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17857d0_Arg2, field_10, 0x10);
struct Unk_179a350_Arg1 {
    u64 _0[0x8];
    u8 field_40[0xa0];
    f32 field_e0;
    f32 field_e4;
    u64 field_e8;
    f32 field_f0;
    f32 field_f4;
    u64 field_f8;
    f32 field_100;
    f32 field_104;
    u64 field_108;
    f32 field_110;
    f32 field_114;
    u64 field_118;
    f32 field_120;
    f32 field_124;
    u64 field_128;
    f32 field_130;
    f32 field_134;
    u64 field_138;
    f32 field_140;
    f32 field_144;
    u64 field_148;
    f32 field_150;
    f32 field_154;
    u64 field_158;
    f32 field_160;
    f32 field_164;
    u64 field_168;
    f32 field_170;
    f32 field_174;
    u64 field_178;
    f32 field_180;
    f32 field_184;
    u64 field_188;
    f32 field_190;
    f32 field_194;
    u64 field_198;
    u8 _1a0[0x70];
    u32 field_210;
    u32 field_214;
    u32 field_218;
    u32 field_21c;
};
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_194, 0x194);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_214, 0x214);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg1, field_21c, 0x21c);
struct Unk_179a350_Self {
    u64 _0[0x31];
    s8 field_188;
    s8 field_189;
    s8 field_18a;
};
PKMN_OFFSET_ASSERT(Unk_179a350_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_179a350_Self, field_189, 0x189);
PKMN_OFFSET_ASSERT(Unk_179a350_Self, field_18a, 0x18a);
struct Unk_179a350_Arg3 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_179a350_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg3, field_4, 0x4);
struct Unk_179a350_Arg2 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_179a350_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179a350_Arg2, field_4, 0x4);
struct Unk_179a350_S0 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
    f32 field_18;
    f32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_179a350_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179a350_S0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_179a350_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179a350_S0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_179a350_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_179a350_S0, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_179a350_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_179a350_S0, field_1c, 0x1c);
struct Unk_179a350_S1 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
    f32 field_18;
    f32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_179a350_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179a350_S1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_179a350_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179a350_S1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_179a350_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_179a350_S1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_179a350_S1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_179a350_S1, field_1c, 0x1c);
struct Unk_179a350_S2 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
    f32 field_18;
    f32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_179a350_S2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179a350_S2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_179a350_S2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179a350_S2, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_179a350_S2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_179a350_S2, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_179a350_S2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_179a350_S2, field_1c, 0x1c);
struct Unk_179e760_Self_8;
struct Unk_246b1c8 {
    Unk_246b1c8();
    u64 _0[0x1];
    Unk_179e760_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_246b1c8, field_8, 0x8);
struct Unk_179e760_Self_8 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_179e760_Self_8, field_8, 0x8);
struct Unk_179e760_Self {
    u64 _0[0x1];
    Unk_179e760_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_179e760_Self, field_8, 0x8);
struct Unk_17a5d70_Self_38;
struct Unk_17a5d70_Self {
    u64 _0[0x4];
    u64 field_20;
    u8 _28[0x10];
    Unk_17a5d70_Self_38* field_38;
    u8 _40[0x8];
    u8 field_48;
    u8 _49[0x1];
    u16 field_4a;
};
PKMN_OFFSET_ASSERT(Unk_17a5d70_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17a5d70_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17a5d70_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_17a5d70_Self, field_4a, 0x4a);
struct Unk_17a5d70_Self_38 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17a5d70_Self_38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17a5d70_Self_38, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17a5d70_Self_38, field_8, 0x8);
struct Unk_17a5d70_Arg2 {
    u64 _0[0x16];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_17a5d70_Arg2, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_17a5d70_Arg2, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_17a5d70_Arg2, field_c0, 0xc0);
struct Unk_17a5d70_Local48 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_17a5d70_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17a5d70_Local48, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17a5d70_Local48, field_10, 0x10);
struct Unk_17a5d70_Arg3 {
    u64 _0[0x7];
    void* field_38;
};
PKMN_OFFSET_ASSERT(Unk_17a5d70_Arg3, field_38, 0x38);
struct Unk_17a5d70_S0 {
    u64 _0[0x1];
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
    void* field_8;
    void* field_10;
    u8 _18[0x8];
    void* field_20;
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_24937a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24937a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24937a0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24937a0, field_28, 0x28);
struct Unk_17aac70_Result {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17aac70_Result, field_4, 0x4);
struct Unk_17ac6a0_Result {
    u64 _0[0x4];
    void* field_20;
    u8 _28[0x22];
    u16 field_4a;
};
PKMN_OFFSET_ASSERT(Unk_17ac6a0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17ac6a0_Result, field_4a, 0x4a);
struct Unk_17aa9f0_Result {
    u32 _0[0x1];
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17aa9f0_Result, field_4, 0x4);
struct Unk_17b7180_Self_150;
struct Unk_17b7180_Self {
    u64 _0[0x1b];
    u64 field_d8;
    u8 _e0[0x30];
    u32 field_110;
    u8 _114[0x34];
    void* field_148;
    Unk_17b7180_Self_150* field_150;
};
PKMN_OFFSET_ASSERT(Unk_17b7180_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_17b7180_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_17b7180_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_17b7180_Self, field_150, 0x150);
struct Unk_17b7180_Self_150 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17b7180_Self_150, field_8, 0x8);
struct Unk_17c9200_Self_700;
struct Unk_17c9200_S0 {
    u64 _0[0xe1];
    u64 field_708;
    u8 _710[0x8];
    Unk_17c9200_Self_700* field_718;
    u64 field_720;
};
PKMN_OFFSET_ASSERT(Unk_17c9200_S0, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_17c9200_S0, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_17c9200_S0, field_720, 0x720);
struct Unk_17c9200_Self {
    u64 _0[0xe0];
    Unk_17c9200_Self_700* field_700;
};
PKMN_OFFSET_ASSERT(Unk_17c9200_Self, field_700, 0x700);
struct Unk_17c9200_Self_700 {
    u64 _0[0x39];
    u64 field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_17c9200_Self_700, field_1c8, 0x1c8);
struct Unk_17c9250_Self {
    u64 _0[0xe0];
    void* field_700;
    u8 _708[0xa0];
    u8 field_7a8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17c9250_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_17c9250_Self, field_7a8, 0x7a8);
struct Unk_17c97d0_Self {
    u64 _0[0x13];
    u64 field_98;
    u8 _a0[0x188];
    u64 field_228;
    u8 _230[0x4b0];
    u64 field_6e0;
    u8 _6e8[0x8];
    void* field_6f0;
    u8 _6f8[0x10];
    u64 field_708;
    u8 _710[0x8];
    void* field_718;
    u8 _720[0x8];
    u64 field_728;
    u8 _730[0x8];
    void* field_738;
    u8 _740[0x8];
    u64 field_748;
    u8 _750[0x8];
    void* field_758;
    u8 _760[0x8];
    u64 field_768;
    u8 _770[0x8];
    void* field_778;
    u8 _780[0x8];
    u64 field_788;
    u8 _790[0x8];
    void* field_798;
    u8 _7a0[0x8];
    u8 field_7a8[0x90];
    u32 field_838;
};
PKMN_OFFSET_ASSERT(Unk_17c97d0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_17c97d0_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_17c97d0_Self, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_17c97d0_Self, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_17c97d0_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_17c97d0_Self, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_17c97d0_Self, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_17c97d0_Self, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_17c97d0_Self, field_748, 0x748);
PKMN_OFFSET_ASSERT(Unk_17c97d0_Self, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_17c97d0_Self, field_768, 0x768);
PKMN_OFFSET_ASSERT(Unk_17c97d0_Self, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_17c97d0_Self, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_17c97d0_Self, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_17c97d0_Self, field_7a8, 0x7a8);
PKMN_OFFSET_ASSERT(Unk_17c97d0_Self, field_838, 0x838);
struct Unk_17c99c0_Self_238_340;
struct Unk_17c99c0_Self_238_348;
struct Unk_17c99c0_Self_238_350;
struct Unk_17c99c0_Self_238 {
    u64 _0[0x68];
    Unk_17c99c0_Self_238_340* field_340;
    Unk_17c99c0_Self_238_348* field_348;
    Unk_17c99c0_Self_238_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_17c99c0_Self_238, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_17c99c0_Self_238, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_17c99c0_Self_238, field_350, 0x350);
struct Unk_17c99c0_Self_238_340 {
    u32 _0[0x43];
    u32 field_10c;
    u32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_17c99c0_Self_238_340, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_17c99c0_Self_238_340, field_110, 0x110);
struct Unk_17c99c0_Self_238_348 {
    u32 _0[0x43];
    u32 field_10c;
    u32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_17c99c0_Self_238_348, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_17c99c0_Self_238_348, field_110, 0x110);
struct Unk_17c99c0_Self_238_350 {
    u32 _0[0x43];
    u32 field_10c;
    u32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_17c99c0_Self_238_350, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_17c99c0_Self_238_350, field_110, 0x110);
struct Unk_17c99c0_Self {
    u64 _0[0x47];
    Unk_17c99c0_Self_238* field_238;
};
PKMN_OFFSET_ASSERT(Unk_17c99c0_Self, field_238, 0x238);
struct Unk_17c9a50_Self_238_340;
struct Unk_17c9a50_Self_238_348;
struct Unk_17c9a50_Self_238_350;
struct Unk_17c9a50_Self_238 {
    u64 _0[0x68];
    Unk_17c9a50_Self_238_340* field_340;
    Unk_17c9a50_Self_238_348* field_348;
    Unk_17c9a50_Self_238_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_17c9a50_Self_238, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_17c9a50_Self_238, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_17c9a50_Self_238, field_350, 0x350);
struct Unk_17c9a50_Self_238_340 {
    u32 _0[0x45];
    u32 field_114;
    u32 field_118;
};
PKMN_OFFSET_ASSERT(Unk_17c9a50_Self_238_340, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_17c9a50_Self_238_340, field_118, 0x118);
struct Unk_17c9a50_Self_238_348 {
    u32 _0[0x45];
    u32 field_114;
    u32 field_118;
};
PKMN_OFFSET_ASSERT(Unk_17c9a50_Self_238_348, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_17c9a50_Self_238_348, field_118, 0x118);
struct Unk_17c9a50_Self_238_350 {
    u32 _0[0x45];
    u32 field_114;
    u32 field_118;
};
PKMN_OFFSET_ASSERT(Unk_17c9a50_Self_238_350, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_17c9a50_Self_238_350, field_118, 0x118);
struct Unk_17c9a50_Self {
    u64 _0[0x47];
    Unk_17c9a50_Self_238* field_238;
};
PKMN_OFFSET_ASSERT(Unk_17c9a50_Self, field_238, 0x238);
struct Unk_17c9af0_Self_78 {
    u8 _0[0xe];
    u8 field_e;
    u8 _f[0x251];
    s32 field_260;
};
PKMN_OFFSET_ASSERT(Unk_17c9af0_Self_78, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_17c9af0_Self_78, field_260, 0x260);
struct Unk_17c9af0_Self_a0;
struct Unk_17c9af0_Self {
    u32 _0[0xb];
    s32 field_2c;
    u8 _30[0x14];
    f32 field_44;
    u8 _48[0x20];
    f32 field_68;
    u8 _6c[0xc];
    Unk_17c9af0_Self_78* field_78;
    u8 _80[0x20];
    Unk_17c9af0_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_17c9af0_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_17c9af0_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_17c9af0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_17c9af0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_17c9af0_Self, field_a0, 0xa0);
struct Unk_17c9af0_Self_a0 {
    u8 _0[0x752];
    u8 field_752;
    u8 _753[0x165];
    s32 field_8b8;
};
PKMN_OFFSET_ASSERT(Unk_17c9af0_Self_a0, field_752, 0x752);
PKMN_OFFSET_ASSERT(Unk_17c9af0_Self_a0, field_8b8, 0x8b8);
struct Unk_17c9d10_Self_198;
struct Unk_17c9d10_Self_198_0 {
    u64 _0[0x1];
    Unk_17c9d10_Self_198* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17c9d10_Self_198_0, field_8, 0x8);
struct Unk_17c9d10_Self_198 {
    Unk_17c9d10_Self_198_0* field_0;
    Unk_17c9d10_Self_198* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17c9d10_Self_198, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17c9d10_Self_198, field_8, 0x8);
struct Unk_17c9d10_Self {
    u64 _0[0x1];
    u8 field_8[0x48];
    u8 field_50[0x140];
    u8 field_190[0x8];
    Unk_17c9d10_Self_198* field_198;
};
PKMN_OFFSET_ASSERT(Unk_17c9d10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17c9d10_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17c9d10_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_17c9d10_Self, field_198, 0x198);
struct Unk_17ca160_Self {
    u64 _0[0x1];
    u8 field_8[0x48];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17ca160_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17ca160_Self, field_50, 0x50);
struct Unk_2494218 {
    virtual ~Unk_2494218();
    virtual void vf2();
    Unk_2494218() {}
};
struct Unk_27fd848_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
};
u32 Unk_177daa0(void*, void*, void*, u32);
u32 Unk_177d9d0(void*, u32, void*);
u32 Unk_1785550(void*, void*, void*, u64, void*);
u32 Unk_177de50(void*, void*, void*, u32);
u32 Unk_177dd80(void*, u32, void*);
u32 Unk_17858c0(void*, void*, void*, u64, void*);
void Unk_179a9b0(void*, void*);
extern u64 Unk_27fd798;
extern u64 Unk_27fd788;
void Unk_1799f80_set(Unk_1799f80*);
Unk_17a5d70_Self_38* Unk_179cd10(u64);
extern "C" char* strcpy(char*, const char*);
u64 Unk_179f4d0_call(const Unk_179f4d0*, u64, u64);
void Unk_17a9ed0(void*, u64, u64, void*, void*);
Unk_17aa9f0_Result* Unk_17aa9f0(void*, u32);
Unk_17aac70_Result* Unk_17aac70(void*, u32);
Unk_17ac6a0_Result* Unk_17ac6a0(void*);
u32 Unk_178f1e0(void*, u32, u32, void*);
void* Unk_17b3af0(void*, u32);
u64 Unk_17b98c0(void*, u32, u64);
void Unk_17797a0(void*);
void Unk_1779710_update(u64);
u64 Unk_179cd30(u64);
u64 Unk_17c9d80(void*, u64, u64);
void Unk_17e8d20(void*, void*, u32, u64);
void Unk_17c0610(void*);
void Unk_17c07b0(void*);
void Unk_17ccc40(u64, bool);
void Unk_17c9f80(void*, u64, bool);
void Unk_17e8e80_call(Unk_17e8e80*);
void Unk_1787bb0(Unk_1787ac0_Buffer*, Unk_1791080_Device*);
void Unk_1789ca0(Unk_1789c10_MemoryPool*, Unk_1791080_Device*);
void Unk_1789c00_update(u64);
void Unk_1787ab0_update(u64);
extern u64 Unk_27fd840;
extern s32 Unk_27fd860;
extern Unk_27fd848_Data_0* Unk_27fd848;
extern void* Unk_27fd858;

// 0x7101785410
u32 Unk_1785410(void* a0, u32 a1, void* a2, void* a3) {
    Unk_1785410_Arg2* p2_ = static_cast<Unk_1785410_Arg2*>(a2);
    if ((a1 | 1) != 0xf) {
        if (a3 != nullptr) {
            return Unk_177daa0(a0, a3, p2_, a1);
        }
        return Unk_177d9d0(a0, a1, p2_);
    }
    Unk_1785410_Arg2_8* p0 = p2_->field_8;
    u8 v0 = *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p0) - 0x1);
    void* p1;
    if (v0 != 0xf) {
        if (v0 != 0xe) {
            return 4;
        }
        u16 v1 = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p0) + 0x5);
        p1 = reinterpret_cast<void*>(reinterpret_cast<u64>(reinterpret_cast<u8*>(p0) - 0x1) + static_cast<u64>(v1) + 8);
    } else {
        p1 = p0->field_5;
    }
    if (p1 > p2_->field_10) {
        return 4;
    }
    if (*reinterpret_cast<u16*>(reinterpret_cast<u8*>(p0) + 0x1) != 0) {
        return 0;
    }
    if (*reinterpret_cast<u16*>(reinterpret_cast<u8*>(p0) + 0x3) != 0) {
        return 0;
    }
    return Unk_1785550(a0, reinterpret_cast<u8*>(p0) - 0x1, p2_, reinterpret_cast<u64>(a3), p1);
}

// 0x71017857d0
u32 Unk_17857d0(void* a0, u32 a1, void* a2, void* a3) {
    Unk_17857d0_Arg2* p2_ = static_cast<Unk_17857d0_Arg2*>(a2);
    if ((a1 | 1) != 0xf) {
        if (a3 != nullptr) {
            return Unk_177de50(a0, a3, p2_, a1);
        }
        return Unk_177dd80(a0, a1, p2_);
    }
    Unk_17857d0_Arg2_8* p0 = p2_->field_8;
    u16 v0 = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p0) - 0x2);
    void* p1;
    if (v0 != 0xf) {
        if (v0 != 0xe) {
            return 4;
        }
        u16 v1 = p0->field_4;
        p1 = reinterpret_cast<void*>(reinterpret_cast<u64>(reinterpret_cast<u8*>(p0) - 0x2) + static_cast<u64>(v1) + 8);
    } else {
        p1 = &p0->field_4;
    }
    if (p1 > p2_->field_10) {
        return 4;
    }
    if (p0->field_0 != 0) {
        return 0;
    }
    if (p0->field_2 != 0) {
        return 0;
    }
    return Unk_17858c0(a0, reinterpret_cast<u8*>(p0) - 0x2, p2_, reinterpret_cast<u64>(a3), p1);
}

// 0x710179a350
void Unk_179a350(void* a0, void* a1, void* a2, void* a3, u32 a4, u64 a5, f32 a6, f32 a7) {
    Unk_179a350_Self* self = static_cast<Unk_179a350_Self*>(a0);
    Unk_179a350_Arg1* p1_ = static_cast<Unk_179a350_Arg1*>(a1);
    Unk_179a350_Arg2* p2_ = static_cast<Unk_179a350_Arg2*>(a2);
    Unk_179a350_Arg3* p3_ = static_cast<Unk_179a350_Arg3*>(a3);
    if (static_cast<s32>(a4) >= 1 && a5 != 0) {
        s8 v0 = self->field_188;
        if (v0 >= 0) {
            if (v0 < static_cast<s32>(a4)) {
                Unk_179a350_S0* p0 = &static_cast<Unk_179a350_S0*>(reinterpret_cast<void*>(a5))[v0];
                p1_->field_e0 = p0->field_0 + a6;
                f32 v1 = p0->field_4;
                p1_->field_e8 = 0x3f80000000000000;
                p1_->field_e4 = v1 + a7;
                p1_->field_f0 = p0->field_8 + a6;
                f32 v2 = p0->field_c;
                p1_->field_f8 = 0x3f80000000000000;
                p1_->field_f4 = v2 + a7;
                p1_->field_100 = p0->field_10 + a6;
                f32 v3 = p0->field_14;
                p1_->field_108 = 0x3f80000000000000;
                p1_->field_104 = v3 + a7;
                p1_->field_110 = p0->field_18 + a6;
                f32 v4 = p0->field_1c;
                p1_->field_118 = 0x3f80000000000000;
                p1_->field_114 = v4 + a7;
            }
            s8 v5 = self->field_189;
            if (v5 >= 0) {
                if (v5 < static_cast<s32>(a4)) {
                    Unk_179a350_S1* p1 = &static_cast<Unk_179a350_S1*>(reinterpret_cast<void*>(a5))[v5];
                    p1_->field_120 = p1->field_0 + a6;
                    f32 v6 = p1->field_4;
                    p1_->field_128 = 0x3f80000000000000;
                    p1_->field_124 = v6 + a7;
                    p1_->field_130 = p1->field_8 + a6;
                    f32 v7 = p1->field_c;
                    p1_->field_138 = 0x3f80000000000000;
                    p1_->field_134 = v7 + a7;
                    p1_->field_140 = p1->field_10 + a6;
                    f32 v8 = p1->field_14;
                    p1_->field_148 = 0x3f80000000000000;
                    p1_->field_144 = v8 + a7;
                    p1_->field_150 = p1->field_18 + a6;
                    f32 v9 = p1->field_1c;
                    p1_->field_158 = 0x3f80000000000000;
                    p1_->field_154 = v9 + a7;
                }
                s8 v10 = self->field_18a;
                if (v10 >= 0 && v10 < static_cast<s32>(a4)) {
                    Unk_179a350_S2* p2 = &static_cast<Unk_179a350_S2*>(reinterpret_cast<void*>(a5))[v10];
                    p1_->field_160 = p2->field_0 + a6;
                    f32 v11 = p2->field_4;
                    p1_->field_168 = 0x3f80000000000000;
                    p1_->field_164 = v11 + a7;
                    p1_->field_170 = p2->field_8 + a6;
                    f32 v12 = p2->field_c;
                    p1_->field_178 = 0x3f80000000000000;
                    p1_->field_174 = v12 + a7;
                    p1_->field_180 = p2->field_10 + a6;
                    f32 v13 = p2->field_14;
                    p1_->field_188 = 0x3f80000000000000;
                    p1_->field_184 = v13 + a7;
                    p1_->field_190 = p2->field_18 + a6;
                    f32 v14 = p2->field_1c;
                    p1_->field_198 = 0x3f80000000000000;
                    p1_->field_194 = v14 + a7;
                }
            }
        }
    }
    p1_->field_210 = p3_->field_0;
    p1_->field_214 = p3_->field_4;
    p1_->field_218 = p2_->field_0;
    p1_->field_21c = p2_->field_4;
    Unk_179a9b0(self, p1_->field_40);
}

// 0x710179e760
Unk_246b1c8* Unk_179e760(void* a0) {
    Unk_179e760_Self* self = static_cast<Unk_179e760_Self*>(a0);
    Unk_246b1c8* r0 = reinterpret_cast<Unk_246b1c8* (*)(u64, u32, u64)>(Unk_27fd788)(0x40, 4, Unk_27fd798);
    if (r0 != nullptr) {
        new (r0) Unk_246b1c8();
        Unk_179e760_Self_8* p0 = r0->field_8;
        r0->field_8 = self->field_8;
        p0->field_8 = &self->field_8;
        self->field_8->field_8 = &r0->field_8;
        self->field_8 = p0;
        return r0;
    }
    return r0;
}

// 0x71017a5d70
bool Unk_17a5d70(void* a0, u64 a1, void* a2, void* a3) {
    Unk_17a5d70_Self* self = static_cast<Unk_17a5d70_Self*>(a0);
    Unk_17a5d70_Arg2* p2_ = static_cast<Unk_17a5d70_Arg2*>(a2);
    Unk_17a5d70_Arg3* p3_ = static_cast<Unk_17a5d70_Arg3*>(a3);
    Unk_17a5d70_Local48 l0;
    Unk_1799f80_set(reinterpret_cast<Unk_1799f80*>(&l0));
    u64 v0 = p2_->field_b0;
    if (v0 == 0 || !reinterpret_cast<bool (*)(void*, u64, u64)>(v0)(&l0, p2_->field_c0, p2_->field_b8)) {
        return false;
    }
    Unk_17a5d70_Self_38* r0 = Unk_179cd10(0x10);
    self->field_38 = r0;
    *reinterpret_cast<u64*>(r0) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x8) = 0;
    self->field_38->field_0 = l0.field_8;
    self->field_38->field_4 = l0.field_10;
    self->field_38->field_8 = l0.field_c;
    Unk_17a5d70_S0 l1;
    strcpy(reinterpret_cast<char*>(&l1), reinterpret_cast<const char*>(&l0));
    self->field_20 = Unk_179f4d0_call(static_cast<const Unk_179f4d0*>(p3_->field_38), a1, reinterpret_cast<u64>(&l1));
    self->field_4a = 0;
    self->field_48 |= 0xf0;
    return true;
}

// 0x71017aa4f0
Unk_24937a0::Unk_24937a0(u64 a0, u64 a1, void* a2, void* a3) {
    field_20 = &field_20;
    field_28 = &field_20;
    field_8 = &field_8;
    field_10 = &field_8;
    Unk_17a9ed0(this, a0, a1, a2, a3);
}

// 0x71017b0bd0
void Unk_17b0bd0(void* a0, void* a1, void* a2) {
    u64* p1_ = static_cast<u64*>(a1);
    Unk_17aa9f0_Result* r0 = Unk_17aa9f0(a0, 6);
    Unk_17aac70_Result* r1 = Unk_17aac70(a0, 0x12);
    if (r1 == nullptr) {
        return;
    }
    void* p0 = Unk_17ac6a0(a0)->field_20;
    r1->field_4 = Unk_178f1e0(Unk_17b3af0(p0, Unk_17ac6a0(a0)->field_4a), 4, 3, const_cast<char*>("uProceduralShape"));
    if (p1_ == nullptr) {
        return;
    }
    *p1_ += Unk_17b98c0(a2, 0x10, 0x120);
    if (!(r0->field_4 & 0x10)) {
        return;
    }
    *p1_ += Unk_17b98c0(a2, 0x10, 0x230);
    *p1_ += Unk_17b98c0(a2, 0x10, 0x120);
}

// 0x71017b7180
u64 Unk_17b7180(void* a0) {
    Unk_17b7180_Self* self = static_cast<Unk_17b7180_Self*>(a0);
    u64 v0 = self->field_d8;
    u64 v3;
    if (v0 != 0) {
        void* p0 = self->field_148;
        u64 v2;
        if (p0 != nullptr) {
            Unk_17797a0(p0);
            Unk_1779710_update(reinterpret_cast<u64>(self->field_148));
            Unk_179cd30(reinterpret_cast<u64>(self->field_148));
            u64 v1 = self->field_d8;
            self->field_148 = nullptr;
            v2 = v1;
        } else {
            v2 = v0;
        }
        u64 r0 = Unk_179cd30(v2);
        self->field_d8 = 0;
        self->field_110 = 0;
        v3 = r0;
    } else {
        v3 = v0;
    }
    Unk_17b7180_Self_150* p1 = self->field_150;
    if (p1 == nullptr) {
        return v3;
    }
    u64 v4 = p1->field_8;
    if (v4 != 0) {
        u64 r1 = Unk_179cd30(v4);
        self->field_150->field_8 = 0;
        return r1;
    }
    return v4;
}

// 0x71017c9200
bool Unk_17c9200(void* a0, u32 a1, u64 a2) {
    Unk_17c9200_Self* self = static_cast<Unk_17c9200_Self*>(a0);
    Unk_17c9200_S0* p0 = reinterpret_cast<Unk_17c9200_S0*>(reinterpret_cast<u8*>(self) + (static_cast<s64>(static_cast<s32>(a1)) << 5));
    Unk_17c9200_Self_700* p1 = self->field_700;
    p0->field_720 = a2;
    p0->field_718 = p1;
    p0->field_708 = Unk_17c9d80(p1, a2, p1->field_1c8);
    return true;
}

// 0x71017c9250
void Unk_17c9250(void* a0, u32 a1, u64 a2) {
    Unk_17c9250_Self* self = static_cast<Unk_17c9250_Self*>(a0);
    Unk_17e8d20(self->field_7a8, self->field_700, a1, a2);
}

// 0x71017c97d0
void Unk_17c97d0(void* a0, u64, u32 a2) {
    Unk_17c97d0_Self* self = static_cast<Unk_17c97d0_Self*>(a0);
    self->field_98 = 0;
    if (a2 & 1) {
        Unk_17c0610(self);
        Unk_17c97d0_Self* l0;
        l0 = self;
        Unk_17c07b0(&l0);
    }
    u64 v0 = self->field_228;
    if (v0 != 0) {
        --self->field_838;
        Unk_17ccc40(v0, 1);
        self->field_228 = 0;
    }
    u64 v1 = self->field_6e0;
    if (v1 != 0) {
        Unk_17c9f80(self->field_6f0, v1, 0);
        self->field_6e0 = 0;
    }
    u64 v2 = self->field_708;
    if (v2 != 0) {
        Unk_17c9f80(self->field_718, v2, 0);
        self->field_708 = 0;
    }
    u64 v3 = self->field_728;
    if (v3 != 0) {
        Unk_17c9f80(self->field_738, v3, 0);
        self->field_728 = 0;
    }
    u64 v4 = self->field_748;
    if (v4 != 0) {
        Unk_17c9f80(self->field_758, v4, 0);
        self->field_748 = 0;
    }
    u64 v5 = self->field_768;
    if (v5 != 0) {
        Unk_17c9f80(self->field_778, v5, 0);
        self->field_768 = 0;
    }
    u64 v6 = self->field_788;
    if (v6 != 0) {
        Unk_17c9f80(self->field_798, v6, 0);
        self->field_788 = 0;
    }
    Unk_17e8e80_call(reinterpret_cast<Unk_17e8e80*>(self->field_7a8));
}

// 0x71017c99c0
bool Unk_17c99c0(void* a0) {
    Unk_17c99c0_Self* self = static_cast<Unk_17c99c0_Self*>(a0);
    Unk_17c99c0_Self_238* p0 = self->field_238;
    Unk_17c99c0_Self_238_340* p1 = p0->field_340;
    bool v0;
    if (p1 != nullptr && (p1->field_10c != static_cast<u32>(-1) || p1->field_110 != static_cast<u32>(-1))) {
        v0 = true;
    } else {
        v0 = false;
    }
    Unk_17c99c0_Self_238_348* p2 = p0->field_348;
    bool v1;
    if (p2 != nullptr && (p2->field_10c != static_cast<u32>(-1) || p2->field_110 != static_cast<u32>(-1))) {
        v1 = true;
    } else {
        v1 = v0;
    }
    Unk_17c99c0_Self_238_350* p3 = p0->field_350;
    if (p3 != nullptr && (p3->field_10c != static_cast<u32>(-1) || p3->field_110 != static_cast<u32>(-1))) {
        return true;
    }
    return v1;
}

// 0x71017c9a50
bool Unk_17c9a50(void* a0) {
    Unk_17c9a50_Self* self = static_cast<Unk_17c9a50_Self*>(a0);
    Unk_17c9a50_Self_238* p0 = self->field_238;
    Unk_17c9a50_Self_238_340* p1 = p0->field_340;
    bool v0;
    if (p1 != nullptr && (p1->field_114 != static_cast<u32>(-1) || p1->field_118 != static_cast<u32>(-1))) {
        v0 = true;
    } else {
        v0 = false;
    }
    Unk_17c9a50_Self_238_348* p2 = p0->field_348;
    bool v1;
    if (p2 != nullptr && (p2->field_114 != static_cast<u32>(-1) || p2->field_118 != static_cast<u32>(-1))) {
        v1 = true;
    } else {
        v1 = v0;
    }
    Unk_17c9a50_Self_238_350* p3 = p0->field_350;
    if (p3 != nullptr && (p3->field_114 != static_cast<u32>(-1) || p3->field_118 != static_cast<u32>(-1))) {
        return true;
    }
    return v1;
}

// 0x71017c9af0
bool Unk_17c9af0(void* a0) {
    Unk_17c9af0_Self* self = static_cast<Unk_17c9af0_Self*>(a0);
    Unk_17c9af0_Self_78* p0 = self->field_78;
    if (p0->field_e == 0) {
        return false;
    }
    s32 v0 = p0->field_260;
    if (v0 < 0) {
        return false;
    }
    Unk_17c9af0_Self_a0* p1 = self->field_a0;
    if (!!(self->field_44 < self->field_68 + static_cast<f32>(p1->field_8b8) + static_cast<f32>(v0))) {
        return false;
    }
    if (p1->field_752 == 0 && self->field_2c > 0) {
        return false;
    }
    return true;
}

// 0x71017c9d10
void Unk_17c9d10(void* a0, void* a1) {
    Unk_17c9d10_Self* self = static_cast<Unk_17c9d10_Self*>(a0);
    for (;;) {
        Unk_17c9d10_Self_198* p0 = self->field_198;
        if (p0 == reinterpret_cast<Unk_17c9d10_Self_198*>(self->field_190)) {
            break;
        }
        Unk_17c9d10_Self_198_0* p1 = p0->field_0;
        Unk_17c9d10_Self_198* p2 = p0->field_8;
        Unk_17c9d10_Self_198_0* p3 = p2->field_0;
        p1->field_8 = p2;
        p2->field_0 = p0->field_0;
        p3->field_8 = p0;
        p0->field_0 = p3;
    }
    Unk_1787bb0(reinterpret_cast<Unk_1787ac0_Buffer*>(self->field_8), static_cast<Unk_1791080_Device*>(a1));
    Unk_1789ca0(reinterpret_cast<Unk_1789c10_MemoryPool*>(self->field_50), static_cast<Unk_1791080_Device*>(a1));
}

// 0x71017ca160
void Unk_17ca160(void* a0) {
    Unk_17ca160_Self* self = static_cast<Unk_17ca160_Self*>(a0);
    new (self) Unk_2494218;
    Unk_1789c00_update(reinterpret_cast<u64>(self->field_50));
    Unk_1787ab0_update(reinterpret_cast<u64>(self->field_8));
    operator delete(self);
}

// 0x71017ccad0
void Unk_17ccad0(u64 a0) {
    Unk_27fd840 = a0;
}

// 0x71017cce00
void Unk_17cce00() {
    if (Unk_27fd860 >= 1) {
        s64 v0 = 0;
        do {
            s64 v1 = v0 << 3;
            Unk_27fd848->vf3(*reinterpret_cast<u64*>(static_cast<u8*>(Unk_27fd858) + v1));
            *reinterpret_cast<u64*>(static_cast<u8*>(Unk_27fd858) + v1) = 0;
            v0 = v0 + 1;
        } while (v0 < Unk_27fd860);
    }
    Unk_27fd860 = 0;
}
