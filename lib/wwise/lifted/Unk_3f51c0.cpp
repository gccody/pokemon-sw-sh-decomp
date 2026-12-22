// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3ffbe0;
struct Unk_3ffcb0;
namespace nn { struct TimeSpan {
    s64 nanoseconds;
}; }
namespace nn { namespace os { struct ConditionVariableType; } }
namespace nn { namespace os { struct MutexType; } }
struct Unk_3f51c0_Result;
struct Unk_3f51c0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_3f51c0_Result* vf2(u32);
};
struct Unk_3f51c0_Result {
    u8 _0[0x8];
    u64 field_8;
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3f51c0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3f51c0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3f51c0_Result, field_20, 0x20);
struct Unk_2385990 {
    virtual ~Unk_2385990();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_2385990() {}
};
struct Unk_3f56f0_Self {
    virtual void vf0();
    u8 _8[0x18];
    u8 field_20[0x1a0];
    u8 field_1c0[0x1a0];
    u8 field_360[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3f56f0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3f56f0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_3f56f0_Self, field_360, 0x360);
struct Unk_3f56f0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
};
struct Unk_3f5760_Self {
    u8 _0[0x20];
    u8 field_20[0x1a0];
    u8 field_1c0[0x1a0];
    u8 field_360[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3f5760_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3f5760_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_3f5760_Self, field_360, 0x360);
struct Unk_3f7730_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6(u64, u32, u64);
};
struct Unk_3f7b80_Self {
    u8 _0[0xc];
    u8 field_c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3f7b80_Self, field_c, 0xc);
struct Unk_3f7f50_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u64 field_40;
    bool field_48;
    u8 _49[0x3];
    u32 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_3f7f50_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3f7f50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3f7f50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3f7f50_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3f7f50_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3f7f50_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3f7f50_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3f7f50_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3f7f50_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3f7f50_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3f7f50_Self, field_4c, 0x4c);
struct Unk_3045e0_Result {
    u32 field_0;
    u8 _4[0x4];
    u8 field_8[0x28];
    u32 field_30;
    u8 field_34;
};
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_34, 0x34);
struct Unk_3f8a70_Self_8;
struct Unk_3f8a70_Self {
    u8 _0[0x8];
    Unk_3f8a70_Self_8* field_8;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_3f8a70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3f8a70_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3f8a70_Self, field_14, 0x14);
struct Unk_3f8a70_Self_8_10_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_3f8a70_Self_8_10 {
    Unk_3f8a70_Self_8_10_0* field_0;
    u8 _8[0x8];
    void* field_10;
    u32 field_18;
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_3f8a70_Self_8_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3f8a70_Self_8_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3f8a70_Self_8_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3f8a70_Self_8_10, field_1c, 0x1c);
struct Unk_3f8a70_Self_8 {
    u8 _0[0x10];
    Unk_3f8a70_Self_8_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3f8a70_Self_8, field_10, 0x10);
struct Unk_2385a40 {
    virtual ~Unk_2385a40();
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
    Unk_2385a40() {}
};
struct Unk_3fa180_Self {
    u8 _0[0x280];
    u8 field_280[0x20];
    u8 field_2a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3fa180_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_3fa180_Self, field_2a0, 0x2a0);
struct Unk_2385eb8 {
    Unk_2385eb8();
};
struct Unk_2385ab8 {
    virtual ~Unk_2385ab8();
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
    Unk_2385ab8() {}
};
struct Unk_3fa2b0_Self {
    virtual void vf0();
    u8 _8[0x298];
    u8 field_2a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3fa2b0_Self, field_2a0, 0x2a0);
struct Unk_3fa310_Self_270;
struct Unk_3fa310_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual Unk_3fa310_Self_270* vf8();
    u8 _8[0x268];
    Unk_3fa310_Self_270* field_270;
    u8 _278[0x8];
    u8 field_280[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3fa310_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_3fa310_Self, field_280, 0x280);
struct Unk_3fa310_Self_270 {
    u8 _0[0x10];
    Unk_3fa310_Self_270* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3fa310_Self_270, field_10, 0x10);
struct Unk_3fa3f0_Local40 {
    u64 field_0;
    u8 _8[0x5];
    u8 field_d;
    u8 _e[0x2];
};
PKMN_OFFSET_ASSERT(Unk_3fa3f0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3fa3f0_Local40, field_d, 0xd);
struct Unk_3fa3f0_Self_278;
struct Unk_3fa3f0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Unk_3fa3f0_Self_278* vf9(u64, u64, void*, u64);
    u8 _8[0x270];
    Unk_3fa3f0_Self_278* field_278;
    u8 field_280[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3fa3f0_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_3fa3f0_Self, field_280, 0x280);
struct Unk_3fa3f0_Self_278 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u32);
    u8 _8[0x8];
    Unk_3fa3f0_Self_278* field_10;
    u8 _18[0x53];
    u8 field_6b;
};
PKMN_OFFSET_ASSERT(Unk_3fa3f0_Self_278, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3fa3f0_Self_278, field_6b, 0x6b);
struct Unk_3fa680_Arg1 {
    u8 _0[0x64];
    u8 field_64;
};
PKMN_OFFSET_ASSERT(Unk_3fa680_Arg1, field_64, 0x64);
struct Unk_3fa680_Self_278 {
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
    u8 _8[0x8];
    Unk_3fa680_Self_278* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3fa680_Self_278, field_10, 0x10);
struct Unk_3fa680_Self {
    u8 _0[0x278];
    Unk_3fa680_Self_278* field_278;
    u8 field_280[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3fa680_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_3fa680_Self, field_280, 0x280);
struct Unk_3fb170_Self_50;
struct Unk_2385ed8 {
    Unk_2385ed8();
    u8 _0[0x18];
    void* field_18;
    void* field_20;
    u8 field_28[0x28];
    Unk_3fb170_Self_50* field_50;
    void* field_58;
    u8 _60[0x9];
    u8 field_69;
};
PKMN_OFFSET_ASSERT(Unk_2385ed8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2385ed8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2385ed8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2385ed8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2385ed8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2385ed8, field_69, 0x69);
struct Unk_3fb170_Self_50_608 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};
struct Unk_3fb170_Self_50 {
    u8 _0[0x608];
    Unk_3fb170_Self_50_608* field_608;
};
PKMN_OFFSET_ASSERT(Unk_3fb170_Self_50, field_608, 0x608);
struct Unk_2385b28 {
    virtual ~Unk_2385b28();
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
    Unk_2385b28() {}
};
struct Unk_3fb220_Self {
    u8 _0[0x18];
    u64 field_18;
    u64 field_20;
    u8 _28[0x41];
    bool field_69;
};
PKMN_OFFSET_ASSERT(Unk_3fb220_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3fb220_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3fb220_Self, field_69, 0x69);
struct Unk_3fb2c0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x10];
    void* field_18;
    void* field_20;
    u8 _28[0x40];
    u8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_3fb2c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3fb2c0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3fb2c0_Self, field_68, 0x68);
struct Unk_3fb570_Arg1 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_3fb570_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3fb570_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3fb570_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3fb570_Arg1, field_18, 0x18);
struct Unk_3fb570_Self_m20 {
    u8 _0[0x618];
    u32 field_618;
};
PKMN_OFFSET_ASSERT(Unk_3fb570_Self_m20, field_618, 0x618);
struct Unk_3fb570_Self {
};
struct Unk_3fb740_Self {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3fb740_Self, field_8, 0x8);
struct Unk_3fb760_Self {
    u8 _0[0x20];
    u64* field_20;
    u8 _28[0x38];
    u32 field_60;
    u8 _64[0x14];
    u64 field_78;
    u8 _80[0x28];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_3fb760_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3fb760_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_3fb760_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3fb760_Self, field_a8, 0xa8);
struct Unk_3fbc10_Self {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2();
    u8 _8[0x48];
    void* field_50;
    u8 _58[0x10];
    u8 field_68;
    u8 _69[0x1];
    u8 field_6a;
    u8 _6b[0x1];
    bool field_6c;
    u8 _6d[0x3b];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_3fbc10_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3fbc10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_3fbc10_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_3fbc10_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_3fbc10_Self, field_a8, 0xa8);
struct Unk_3fbe70_Self {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2();
    u64 field_8;
    u8 _10[0x40];
    void* field_50;
    u8 _58[0x10];
    u8 field_68;
    u8 _69[0x1];
    u8 field_6a;
    u8 _6b[0x1];
    bool field_6c;
    u8 _6d[0xb];
    u64 field_78;
    u8 _80[0x10];
    u32 field_90;
    u8 _94[0x14];
    u32 field_a8;
    u8 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_3fbe70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3fbe70_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3fbe70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_3fbe70_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_3fbe70_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_3fbe70_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3fbe70_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_3fbe70_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_3fbe70_Self, field_ac, 0xac);
struct Unk_3fc730_Arg1 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u8 field_c;
    u8 field_d;
};
PKMN_OFFSET_ASSERT(Unk_3fc730_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3fc730_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3fc730_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3fc730_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3fc730_Arg1, field_d, 0xd);
struct Unk_3fc730_Self {
    u8 _0[0x14];
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u8 _20[0x29];
    u8 field_49;
};
PKMN_OFFSET_ASSERT(Unk_3fc730_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_3fc730_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3fc730_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_3fc730_Self, field_49, 0x49);
struct Unk_3fcf30_Self_50;
struct Unk_3fcf30_Self {
    u8 _0[0x28];
    u8 field_28[0x20];
    u64 field_48;
    Unk_3fcf30_Self_50* field_50;
    u8 _58[0xf];
    u8 field_67;
    u8 field_68;
    u8 _69[0x3];
    u8 field_6c;
    u8 _6d[0x4d];
    u8 field_ba;
    u8 field_bb;
    u8 field_bc;
};
PKMN_OFFSET_ASSERT(Unk_3fcf30_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3fcf30_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3fcf30_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3fcf30_Self, field_67, 0x67);
PKMN_OFFSET_ASSERT(Unk_3fcf30_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_3fcf30_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_3fcf30_Self, field_ba, 0xba);
PKMN_OFFSET_ASSERT(Unk_3fcf30_Self, field_bb, 0xbb);
PKMN_OFFSET_ASSERT(Unk_3fcf30_Self, field_bc, 0xbc);
struct Unk_3fcf30_Self_50 {
    u8 _0[0x1e0];
    u8 field_1e0[0x88];
    u64 field_268;
};
PKMN_OFFSET_ASSERT(Unk_3fcf30_Self_50, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_3fcf30_Self_50, field_268, 0x268);
struct Unk_3fcff0_Self {
    u8 _0[0x28];
    u8 field_28[0x44];
    bool field_6c;
    u8 _6d[0x4d];
    bool field_ba;
};
PKMN_OFFSET_ASSERT(Unk_3fcff0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3fcff0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_3fcff0_Self, field_ba, 0xba);
struct Unk_3fd090_Self_b0;
struct Unk_3fd090_Self {
    u8 _0[0x20];
    u64* field_20;
    u8 field_28[0x50];
    u64 field_78;
    u8 _80[0x30];
    Unk_3fd090_Self_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_3fd090_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3fd090_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3fd090_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3fd090_Self, field_b0, 0xb0);
struct Unk_3fd090_Self_b0 {
    u8 _0[0x8];
    u64* field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_3fd090_Self_b0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3fd090_Self_b0, field_10, 0x10);
struct Unk_3fd7a0_Self_50;
struct Unk_3fd7a0_Self_b0;
struct Unk_3fd7a0_Self {
    u8 _0[0x28];
    u8 field_28[0x28];
    Unk_3fd7a0_Self_50* field_50;
    u8 _58[0x48];
    u32 field_a0;
    u8 _a4[0x4];
    u64 field_a8;
    Unk_3fd7a0_Self_b0* field_b0;
    u8 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_3fd7a0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3fd7a0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3fd7a0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_3fd7a0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_3fd7a0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_3fd7a0_Self, field_b8, 0xb8);
struct Unk_3fd7a0_Self_b0 {
    Unk_3fd7a0_Self_b0* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_3fd7a0_Self_b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3fd7a0_Self_b0, field_8, 0x8);
struct Unk_3fd7a0_Self_50 {
    u8 _0[0x1e0];
    u8 field_1e0[0xc0];
    u8 field_2a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3fd7a0_Self_50, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_3fd7a0_Self_50, field_2a0, 0x2a0);
struct Unk_3fd8c0_Self {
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
    virtual u32 vf13(u32);
    u8 _8[0x20];
    u8 field_28[0x44];
    bool field_6c;
    u8 _6d[0x4d];
    bool field_ba;
};
PKMN_OFFSET_ASSERT(Unk_3fd8c0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3fd8c0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_3fd8c0_Self, field_ba, 0xba);
struct Unk_3fd930_Self {
    u8 _0[0x84];
    u32 field_84;
    u8 _88[0x14];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_3fd930_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_3fd930_Self, field_9c, 0x9c);
struct Unk_3fddf0_Self {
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
    virtual void vf17(void*);
    virtual void vf18(void*);
    u8 _8[0x18];
    s64* field_20;
    u8 _28[0x41];
    u8 field_69;
    u8 _6a[0x22];
    u32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_3fddf0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3fddf0_Self, field_69, 0x69);
PKMN_OFFSET_ASSERT(Unk_3fddf0_Self, field_8c, 0x8c);
struct Unk_3fddf0_Local30 {
    u8 _0[0x8];
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_3fddf0_Local30, field_8, 0x8);
struct Unk_2385ef8 {
    virtual ~Unk_2385ef8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2385ef8();
    u8 _8[0x48];
    bool field_50;
    u8 _51[0x17f];
    u64 field_1d0;
    u32 field_1d8;
    u8 _1dc[0x4];
    u8 field_1e0[0x20];
    u8 field_200[0x8];
    u64 field_208;
    bool field_210;
    u8 _211[0x3];
    u32 field_214;
    u8 field_218[0x20];
    u8 field_238[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2385ef8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2385ef8, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_2385ef8, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_2385ef8, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_2385ef8, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_2385ef8, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_2385ef8, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_2385ef8, field_214, 0x214);
PKMN_OFFSET_ASSERT(Unk_2385ef8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_2385ef8, field_238, 0x238);
struct Unk_3ffaf0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3();
    virtual void vf4();
    u32 field_8;
    u8 _c[0x1d4];
    u8 field_1e0[0x20];
    u8 field_200[0x8];
    u32 field_208;
    u32 field_20c;
    u8 field_210;
    u8 _211[0x3];
    u32 field_214;
    u8 _218[0x48];
    u8 field_260;
};
PKMN_OFFSET_ASSERT(Unk_3ffaf0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3ffaf0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_3ffaf0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_3ffaf0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_3ffaf0_Self, field_20c, 0x20c);
PKMN_OFFSET_ASSERT(Unk_3ffaf0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_3ffaf0_Self, field_214, 0x214);
PKMN_OFFSET_ASSERT(Unk_3ffaf0_Self, field_260, 0x260);
struct Unk_3ffcf0_Self {
    u8 _0[0x1e0];
    u8 field_1e0[0x20];
    u8 field_200[0xc];
    u32 field_20c;
    u8 field_210;
};
PKMN_OFFSET_ASSERT(Unk_3ffcf0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_3ffcf0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_3ffcf0_Self, field_20c, 0x20c);
PKMN_OFFSET_ASSERT(Unk_3ffcf0_Self, field_210, 0x210);
struct Unk_3ffe40_Arg1 {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3ffe40_Arg1, field_8, 0x8);
struct Unk_3ffe40_Self {
    u8 _0[0x218];
    u8 field_218[0x20];
    u8 field_238[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3ffe40_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_3ffe40_Self, field_238, 0x238);
struct Unk_4009e0_Self {
    u8 _0[0x28];
    u8 field_28[0x98];
    u64 field_c0;
    u8 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_4009e0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_4009e0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_4009e0_Self, field_c8, 0xc8);
struct Unk_400d00_Self_c0_8;
struct Unk_400d00_Self_c0 {
    u8 _0[0x8];
    Unk_400d00_Self_c0_8* field_8;
    u32 field_10;
    u8 field_14;
};
PKMN_OFFSET_ASSERT(Unk_400d00_Self_c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_400d00_Self_c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_400d00_Self_c0, field_14, 0x14);
struct Unk_400d00_Self {
    u8 _0[0x8c];
    u32 field_8c;
    u8 _90[0x4];
    u32 field_94;
    u8 _98[0x28];
    Unk_400d00_Self_c0* field_c0;
    u8 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_400d00_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_400d00_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_400d00_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_400d00_Self, field_c8, 0xc8);
struct Unk_400d00_Self_c0_8 {
    s64 field_0;
    u8 _8[0x10];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_400d00_Self_c0_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_400d00_Self_c0_8, field_18, 0x18);
struct Unk_400d80_Self_c0_8;
struct Unk_400d80_Self_c0 {
    u8 _0[0x8];
    Unk_400d80_Self_c0_8* field_8;
    s32 field_10;
    u8 field_14;
};
PKMN_OFFSET_ASSERT(Unk_400d80_Self_c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_400d80_Self_c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_400d80_Self_c0, field_14, 0x14);
struct Unk_400d80_Self {
    u8 _0[0x8c];
    u32 field_8c;
    u8 _90[0x4];
    u32 field_94;
    u8 _98[0x28];
    Unk_400d80_Self_c0* field_c0;
    u8 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_400d80_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_400d80_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_400d80_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_400d80_Self, field_c8, 0xc8);
struct Unk_400d80_Self_c0_8 {
    u64 field_0;
    u8 _8[0x10];
    s32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_400d80_Self_c0_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_400d80_Self_c0_8, field_18, 0x18);
struct Unk_401c20_Self {
    u8 _0[0xb0];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_401c20_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_401c20_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_401c20_Self, field_c0, 0xc0);
struct Unk_2386650_0 {
    virtual ~Unk_2386650_0();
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
    u8 _8[0x68];
};
struct Unk_2386650_70 {
    virtual void vf70_0();
    virtual void vf70_1();
    virtual void vf70_2();
    virtual void vf70_3();
    virtual void vf70_4();
    virtual void vf70_5();
    virtual void vf70_6();
    virtual void vf70_7();
    virtual void vf70_8();
    virtual void vf70_9();
    virtual void vf70_10();
    virtual void vf70_11();
    virtual void vf70_12();
    virtual void vf70_13();
};
struct Unk_2386650 : Unk_2386650_0, Unk_2386650_70 {
    ~Unk_2386650();
    Unk_2386650() {}
};
struct Unk_401c50_S0 {
    u8 _0[0xb0];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_401c50_S0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_401c50_S0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_401c50_S0, field_c0, 0xc0);
struct Unk_401c80_Self {
    u8 _0[0xb0];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_401c80_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_401c80_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_401c80_Self, field_c0, 0xc0);
struct Unk_401cd0_S0 {
    u8 _0[0xb0];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_401cd0_S0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_401cd0_S0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_401cd0_S0, field_c0, 0xc0);
struct Unk_401dd0_Self {
    u8 _0[0x28];
    u8 field_28[0x80];
    u32 field_a8;
    u8 _ac[0xc];
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_401dd0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_401dd0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_401dd0_Self, field_b8, 0xb8);
struct Unk_402270_Self {
    u8 _0[0xc0];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_402270_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_402270_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_402270_Self, field_d0, 0xd0);
struct Unk_23867a0_0 {
    virtual ~Unk_23867a0_0();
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
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    u8 _8[0x68];
};
struct Unk_23867a0_70 {
    virtual void vf70_0();
    virtual void vf70_1();
    virtual void vf70_2();
    virtual void vf70_3();
    virtual void vf70_4();
    virtual void vf70_5();
    virtual void vf70_6();
    virtual void vf70_7();
    virtual void vf70_8();
    virtual void vf70_9();
    virtual void vf70_10();
    virtual void vf70_11();
    virtual void vf70_12();
    virtual void vf70_13();
    virtual void vf70_14();
    virtual void vf70_15();
    virtual void vf70_16();
    virtual void vf70_17();
};
struct Unk_23867a0 : Unk_23867a0_0, Unk_23867a0_70 {
    ~Unk_23867a0();
    Unk_23867a0() {}
};
struct Unk_4022a0_S0 {
    u8 _0[0xc0];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_4022a0_S0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_4022a0_S0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_4022a0_S0, field_d0, 0xd0);
struct Unk_4022d0_Self {
    u8 _0[0xc0];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_4022d0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_4022d0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_4022d0_Self, field_d0, 0xd0);
struct Unk_402320_S0 {
    u8 _0[0xc0];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_402320_S0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_402320_S0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_402320_S0, field_d0, 0xd0);
struct Unk_402590_Self_50 {
    u8 _0[0x5f8];
    u8 field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_402590_Self_50, field_5f8, 0x5f8);
struct Unk_402590_Self {
    u8 _0[0x50];
    Unk_402590_Self_50* field_50;
    u8 _58[0x68];
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_402590_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_402590_Self, field_c0, 0xc0);
struct Unk_402f70_Self {
    u8 _0[0x28];
    u8 field_28[0x98];
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_402f70_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_402f70_Self, field_c0, 0xc0);
struct Unk_403230_Self {
    u8 _0[0x28];
    u8 field_28[0xa8];
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_403230_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_403230_Self, field_d0, 0xd0);
struct Unk_4034f0_Self {
    u8 _0[0xb0];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_4034f0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_4034f0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_4034f0_Self, field_c0, 0xc0);
struct Unk_403530_S0 {
    u8 _0[0xb0];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_403530_S0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_403530_S0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_403530_S0, field_c0, 0xc0);
struct Unk_403570_Self {
    u8 _0[0xc0];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_403570_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_403570_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_403570_Self, field_d0, 0xd0);
struct Unk_4035b0_S0 {
    u8 _0[0xc0];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_4035b0_S0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_4035b0_S0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_4035b0_S0, field_d0, 0xd0);
void Unk_3f5210(void*);
void Unk_3f6900(void*, void*);
void Unk_3f6a10(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern u64 Unk_24df330;
Unk_3045e0_Result* Unk_3045e0(s32, u64);
extern u32 Unk_2385a38;
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;
extern u64 Unk_24df328;
namespace nn { namespace os { void FinalizeMutex(nn::os::MutexType*); }}
void Unk_3ff9c0(void*);
void Unk_3ffbe0_call(Unk_3ffbe0*);
void Unk_3fe4d0(void*);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
void Unk_3f8790(void*);
u64 Unk_3f86a0(void*, void*, u32);
u32 Unk_3f8870(void*, void*);
void Unk_3fb8f0(void*, u32, u64, u32, u32, s8, void*, f32);
void Unk_3ffc50(void*);
void Unk_3ffcb0_call(Unk_3ffcb0*);
void Unk_3ffea0(u64, void*);
void Unk_3fcb30(void*);
void Unk_3ffd90(void*);
void Unk_3fc480(void*);
void Unk_3fd5f0(void*, void*, void*, u32);
void Unk_3fe600(void*, void*);
namespace nn { namespace os { void InitializeMutex(nn::os::MutexType*, bool, s32); }}
namespace nn { namespace os { void InitializeConditionVariable(nn::os::ConditionVariableType*); }}
namespace nn { namespace os { void SleepThread(nn::TimeSpan); }}
namespace nn { namespace os { void WaitConditionVariable(nn::os::ConditionVariableType*, nn::os::MutexType*); }}
namespace nn { namespace os { void SignalConditionVariable(nn::os::ConditionVariableType*); }}
void Unk_3fb3e0(void*);
void Unk_3fc0a0(void*);
void Unk_4025b0(void*, void*, u32);

// 0x71003f51c0
Unk_3f51c0_Result* Unk_3f51c0(void* a0) {
    Unk_3f51c0_Self* self = static_cast<Unk_3f51c0_Self*>(a0);
    Unk_3f51c0_Result* r0 = self->vf2(0x5a0);
    if (r0 != nullptr) {
        new (r0) Unk_2385990;
        r0->field_10 = 0;
        r0->field_8 = 0;
        Unk_3f5210(r0->field_20);
        return r0;
    }
    return r0;
}

// 0x71003f56f0
bool Unk_3f56f0(void* a0, void* a1) {
    Unk_3f56f0_Self* self = static_cast<Unk_3f56f0_Self*>(a0);
    Unk_3f56f0_Arg1* p1_ = static_cast<Unk_3f56f0_Arg1*>(a1);
    Unk_3f6900(self->field_20, p1_);
    Unk_3f6900(self->field_1c0, p1_);
    Unk_3f6900(self->field_360, p1_);
    if (self == nullptr) {
        return true;
    }
    self->vf0();
    p1_->vf3(self);
    return true;
}

// 0x71003f5760
bool Unk_3f5760(void* a0) {
    Unk_3f5760_Self* self = static_cast<Unk_3f5760_Self*>(a0);
    Unk_3f6a10(self->field_20);
    Unk_3f6a10(self->field_1c0);
    Unk_3f6a10(self->field_360);
    return true;
}

// 0x71003f7730
bool Unk_3f7730(void* a0, u64 a1, u64 a2, u64 a3) {
    Unk_3f7730_Self* self = static_cast<Unk_3f7730_Self*>(a0);
    if (static_cast<u32>(a3) == 0) {
        return true;
    }
    return self->vf6(a2, static_cast<u32>(a3), a3);
}

// 0x71003f7b80
void Unk_3f7b80(void* a0, void* a1) {
    Unk_3f7b80_Self* self = static_cast<Unk_3f7b80_Self*>(a0);
    memcpy(a1, reinterpret_cast<const void*>(self->field_c), 0x3e);
}

// 0x71003f7f40
void Unk_3f7f40(u64 a0) {
    *reinterpret_cast<u32*>(a0) = 0x10000;
}

// 0x71003f7f50
void Unk_3f7f50(u64 a0) {
    reinterpret_cast<Unk_3f7f50_Self*>(a0)->field_48 = false;
    reinterpret_cast<Unk_3f7f50_Self*>(a0)->field_0 = 0;
    reinterpret_cast<Unk_3f7f50_Self*>(a0)->field_8 = 0x400200000;
    reinterpret_cast<Unk_3f7f50_Self*>(a0)->field_10 = 0x400000000001;
    reinterpret_cast<Unk_3f7f50_Self*>(a0)->field_18 = 1;
    reinterpret_cast<Unk_3f7f50_Self*>(a0)->field_28 = 0x8000;
    reinterpret_cast<Unk_3f7f50_Self*>(a0)->field_30 = static_cast<u32>(-2);
    reinterpret_cast<Unk_3f7f50_Self*>(a0)->field_20 = 0xf;
    reinterpret_cast<Unk_3f7f50_Self*>(a0)->field_38 = 0;
    reinterpret_cast<Unk_3f7f50_Self*>(a0)->field_40 = 0x843be0000;
    reinterpret_cast<Unk_3f7f50_Self*>(a0)->field_4c = static_cast<u32>(-1);
}

// 0x71003f7fc0
void Unk_3f7fc0(u64 a0) {
    Unk_24df330 = a0;
}

// 0x71003f87e0
Unk_3045e0_Result* Unk_3f87e0(u32 a0, void* a1, u32 a2) {
    Unk_3045e0_Result* r0 = Unk_3045e0(Unk_2385a38, 0x38);
    if (r0 != nullptr) {
        u8 v0 = r0->field_34;
        r0->field_34 = v0 & 0xfe;
        s32 v1 = v0 & 0xfc;
        if (a1 != nullptr) {
            r0->field_34 = v1 | 2;
            memcpy(r0->field_8, static_cast<const void*>(a1), 0x24);
        } else {
            r0->field_34 = v1;
        }
        r0->field_0 = a0;
        r0->field_30 = a2;
        return r0;
    }
    return r0;
}

// 0x71003f8a70
void Unk_3f8a70(void* a0) {
    Unk_3f8a70_Self* self = static_cast<Unk_3f8a70_Self*>(a0);
    new (self) Unk_2385a40;
    Unk_3f8a70_Self_8* p0 = self->field_8;
    Unk_3f8a70_Self_8* p5;
    if (self->field_10 != 0) {
        Unk_3f8a70_Self_8* p1 = p0;
        Unk_3f8a70_Self_8* p4;
        do {
            p1->field_10->field_0->vf2();
            p1->field_10->field_0 = nullptr;
            Unk_3f8a70_Self_8_10* p2 = p1->field_10;
            if (p2 != nullptr) {
                void* p3 = p2->field_10;
                if (p3 != nullptr) {
                    p2->field_18 = 0;
                    Unk_3047c0(Unk_237e820, p3);
                    p2->field_10 = nullptr;
                    p2->field_1c = 0;
                }
                Unk_3047c0(Unk_237e820, p1->field_10);
                p1->field_10 = nullptr;
            }
            p4 = self->field_8;
            p1 = p1 + 1;
        } while (p1 != &p4[self->field_10]);
        p5 = p4;
    } else {
        p5 = p0;
    }
    if (p5 != nullptr) {
        self->field_10 = 0;
        Unk_3047c0(Unk_2385a38, p5);
        self->field_8 = nullptr;
        self->field_14 = 0;
    }
    Unk_24df328 = 0;
}

// 0x71003fa180
void Unk_3fa180(void* a0) {
    Unk_3fa180_Self* self = static_cast<Unk_3fa180_Self*>(a0);
    new (self) Unk_2385ab8;
    new (reinterpret_cast<Unk_2385eb8*>(self->field_2a0)) Unk_2385eb8();
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_280));
    Unk_3ff9c0(self);
}

// 0x71003fa2b0
void Unk_3fa2b0(void* a0) {
    Unk_3fa2b0_Self* self = static_cast<Unk_3fa2b0_Self*>(a0);
    Unk_3ffbe0_call(reinterpret_cast<Unk_3ffbe0*>(self));
    Unk_3fe4d0(self->field_2a0);
    if (self == nullptr) {
        return;
    }
    u32 v0 = Unk_2385a38;
    self->vf0();
    Unk_3047c0(v0, self);
}

// 0x71003fa310
Unk_3fa310_Self_270* Unk_3fa310(void* a0, u64 a1, u32 a2, u64 a3) {
    Unk_3fa310_Self* self = static_cast<Unk_3fa310_Self*>(a0);
    Unk_3fa310_Self_270* r0 = self->vf8();
    if (r0 != nullptr) {
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_280));
        Unk_3fa310_Self_270* p0 = self->field_270;
        if (p0 != nullptr) {
            r0->field_10 = p0;
            self->field_270 = r0;
        } else {
            self->field_270 = r0;
            r0->field_10 = nullptr;
        }
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_280));
        return r0;
    }
    return r0;
}

// 0x71003fa3f0
Unk_3fa3f0_Self_278* Unk_3fa3f0(void* a0, u64 a1, u64 a2, u32 a3, u8 a4) {
    Unk_3fa3f0_Self* self = static_cast<Unk_3fa3f0_Self*>(a0);
    Unk_3fa3f0_Local40 l0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x5) = 0;
    l0.field_0 = 0;
    l0.field_d = a4;
    Unk_3fa3f0_Self_278* r0 = self->vf9(a1, a2, &l0, 0);
    if (r0 != nullptr) {
        r0->field_6b = 1;
        r0->vf8(a3);
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_280));
        Unk_3fa3f0_Self_278* p0 = self->field_278;
        if (p0 != nullptr) {
            r0->field_10 = p0;
            self->field_278 = r0;
        } else {
            self->field_278 = r0;
            r0->field_10 = nullptr;
        }
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_280));
        return r0;
    }
    return r0;
}

// 0x71003fa680
void Unk_3fa680(void* a0, void* a1, u8 a2) {
    Unk_3fa680_Self* self = static_cast<Unk_3fa680_Self*>(a0);
    Unk_3fa680_Arg1* p1_ = static_cast<Unk_3fa680_Arg1*>(a1);
    if (p1_->field_64 == a2) {
        return;
    }
    if (a2 <= 0x64) {
        p1_->field_64 = a2;
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_280));
    Unk_3fa680_Self_278* p0 = self->field_278;
    Unk_3fa680_Self_278* p1 = p0;
    for (;;) {
        if (p1 == nullptr) {
            break;
        }
        p1->vf11();
        Unk_3fa680_Self_278* p2 = p1->field_10;
        p1 = p2;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_280));
}

// 0x71003fb170
void Unk_3fb170(void* a0) {
    new (a0) Unk_2385b28;
    if (static_cast<Unk_2385ed8*>(a0)->field_69 != 0) {
        static_cast<Unk_2385ed8*>(a0)->field_50->field_608->vf2(static_cast<Unk_2385ed8*>(a0)->field_20);
    }
    void* p0 = static_cast<Unk_2385ed8*>(a0)->field_18;
    if (p0 != nullptr) {
        Unk_3f8790(p0);
        static_cast<Unk_2385ed8*>(a0)->field_18 = nullptr;
    }
    void* p1 = static_cast<Unk_2385ed8*>(a0)->field_58;
    if (p1 != nullptr) {
        Unk_3047c0(Unk_2385a38, p1);
    }
    void* p2 = static_cast<Unk_2385ed8*>(a0)->field_20;
    if (p2 != nullptr) {
        Unk_3047c0(Unk_2385a38, p2);
    }
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_2385ed8*>(a0)->field_28));
    new (a0) Unk_2385ed8();
}

// 0x71003fb220
u32 Unk_3fb220(void* a0, u64 a1, void* a2, void* a3, u32 a4) {
    Unk_3fb220_Self* self = static_cast<Unk_3fb220_Self*>(a0);
    self->field_20 = a1;
    self->field_69 = false;
    u64 r0 = Unk_3f86a0(a2, a3, a4);
    self->field_18 = r0;
    return r0 == 0 ? 2 : 1;
}

// 0x71003fb2c0
u32 Unk_3fb2c0(void* a0) {
    Unk_3fb2c0_Self* self = static_cast<Unk_3fb2c0_Self*>(a0);
    void* p0 = self->field_18;
    if (p0 == nullptr) {
        return 1;
    }
    u8 v0 = self->field_68;
    if (v0 != 0) {
        return 1;
    }
    void* p1 = self->field_20;
    u32 r0 = Unk_3f8870(p0, p1);
    if (r0 == 1) {
        self->vf4();
    }
    void* p2 = self->field_18;
    if (p2 != nullptr) {
        Unk_3f8790(p2);
        self->field_18 = nullptr;
        return r0;
    }
    return r0;
}

// 0x71003fb570
void Unk_3fb570(void* a0, void* a1) {
    Unk_3fb570_Self* self = static_cast<Unk_3fb570_Self*>(a0);
    Unk_3fb570_Arg1* p1_ = static_cast<Unk_3fb570_Arg1*>(a1);
    p1_->field_0 = (*reinterpret_cast<Unk_3fb570_Self_m20**>(reinterpret_cast<u8*>(self) - 0x20))->field_618;
    p1_->field_8 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) - 0x18);
    p1_->field_10 = **reinterpret_cast<u64**>(reinterpret_cast<u8*>(self) - 0x50);
    p1_->field_18 = *reinterpret_cast<u8*>(reinterpret_cast<u8*>(self) - 0x7);
}

// 0x71003fb740
u64 Unk_3fb740(void* a0, void* a1) {
    Unk_3fb740_Self* self = static_cast<Unk_3fb740_Self*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    if (p1_ != nullptr) {
        *p1_ = *reinterpret_cast<u8*>(reinterpret_cast<u8*>(self) - 0x9);
    }
    return self->field_8;
}

// 0x71003fb760
u32 Unk_3fb760(void* a0, u64 a1, u32 a2, void* a3) {
    Unk_3fb760_Self* self = static_cast<Unk_3fb760_Self*>(a0);
    u64* p3_ = static_cast<u64*>(a3);
    if (p3_ != nullptr) {
        *p3_ = 0;
    }
    if (self->field_a8 == 2) {
        return 2;
    }
    s64 v1;
    if (a2 != 0) {
        u64* p0;
        if (a2 != 2) {
            if (a2 != 1) {
                return 0x1f;
            }
            p0 = &self->field_78;
        } else {
            u64* p1 = self->field_20;
            p0 = p1;
        }
        u64 v0 = *p0;
        v1 = v0 + a1;
    } else {
        v1 = a1;
    }
    if (v1 < 0) {
        return 0x1f;
    }
    u32 v2 = self->field_60;
    u64 v3 = v1 / static_cast<s64>(static_cast<u64>(v2)) * static_cast<u64>(v2);
    if (p3_ != nullptr) {
        u64 v5;
        if (a2 != 0) {
            u64* p2;
            if (a2 != 2) {
                if (a2 != 1) {
                    return 2;
                }
                p2 = &self->field_78;
            } else {
                u64* p3 = self->field_20;
                p2 = p3;
            }
            u64 v4 = *p2;
            v5 = v3 - v4;
        } else {
            v5 = v3;
        }
        *p3_ = v5;
    }
    self->field_78 = v3;
    return 1;
}

// 0x71003fb8c0
void Unk_3fb8c0(void* a0, u64 a1, u32 a2, u32 a3, u32 a4, void* a5, f32 a6) {
    Unk_3fb8f0(a0, 0, a1, a2, a3 & 1, static_cast<s8>(a4), a5, a6);
}

// 0x71003fbbe0
void Unk_3fbbe0(u64 a0, u64 a1, u32 a2, u32 a3, u32 a4, void* a5, f32 a6) {
    Unk_3fb8f0(reinterpret_cast<void*>(a0 - 0x70), 1, a1, a2, a3 & 1, static_cast<s8>(a4), a5, a6);
}

// 0x71003fbc10
void Unk_3fbc10(void* a0, u32 a1) {
    Unk_3fbc10_Self* self = static_cast<Unk_3fbc10_Self*>(a0);
    u8 v0 = self->field_68;
    self->field_a8 = a1;
    if (v0 != 0 && self->vf2()) {
        if (self->field_6a == 0) {
            self->field_6a = 1;
            Unk_3ffc50(self->field_50);
            return;
        }
    } else {
        if (a1 == 2) {
            self->field_6c = true;
            if (self->field_6a == 0) {
                self->field_6a = 1;
                Unk_3ffc50(self->field_50);
                return;
            }
        } else {
            self->field_6c = false;
            if (self->field_6a != 0) {
                self->field_6a = 0;
                Unk_3ffcb0_call(static_cast<Unk_3ffcb0*>(self->field_50));
                return;
            }
        }
    }
}

// 0x71003fbe70
void Unk_3fbe70(void* a0, u32 a1) {
    Unk_3fbe70_Self* self = static_cast<Unk_3fbe70_Self*>(a0);
    u32 v0;
    if (a1 == 2) {
        v0 = 4;
    } else {
        u8 v1 = self->field_ac;
        if (v1 == 0) {
            u64 v2 = self->field_8;
            if (v2 == 0) {
                return;
            }
            u32 v3 = self->field_a8;
            if ((v3 | 2) == 2) {
                return;
            }
            void* p0 = self->field_50;
            Unk_3ffea0(reinterpret_cast<u64>(p0), self);
            return;
        }
        u64 v4 = self->field_78;
        u32 v5 = self->field_90;
        self->field_78 = v4 + static_cast<u64>(v5);
        v0 = 1;
    }
    self->field_a8 = v0;
    u8 v6 = self->field_68;
    if (v6 != 0 && self->vf2()) {
        u8 v7 = self->field_6a;
        if (v7 == 0) {
            void* p1 = self->field_50;
            self->field_6a = 1;
            Unk_3ffc50(p1);
        }
    } else {
        u8 v8 = self->field_6a;
        self->field_6c = false;
        if (v8 != 0) {
            void* p2 = self->field_50;
            self->field_6a = 0;
            Unk_3ffcb0_call(static_cast<Unk_3ffcb0*>(p2));
        }
    }
    u64 v9 = self->field_8;
    if (v9 == 0) {
        return;
    }
    u32 v10 = self->field_a8;
    if ((v10 | 2) == 2) {
        return;
    }
    void* p3 = self->field_50;
    Unk_3ffea0(reinterpret_cast<u64>(p3), self);
}

// 0x71003fc730
void Unk_3fc730(void* a0, void* a1) {
    Unk_3fc730_Self* self = static_cast<Unk_3fc730_Self*>(a0);
    Unk_3fc730_Arg1* p1_ = static_cast<Unk_3fc730_Arg1*>(a1);
    p1_->field_0 = self->field_14;
    p1_->field_4 = self->field_18;
    p1_->field_8 = self->field_1c;
    p1_->field_c = self->field_49;
    p1_->field_d = *reinterpret_cast<u8*>(reinterpret_cast<u8*>(self) - 0xc);
}

// 0x71003fcf30
u32 Unk_3fcf30(void* a0) {
    Unk_3fcf30_Self* self = static_cast<Unk_3fcf30_Self*>(a0);
    if (self->field_ba == 0) {
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
        self->field_ba = 1;
        u32 v0;
        if (self->field_67 != 0) {
            v0 = 0;
        } else {
            u8 v1 = self->field_68;
            v0 = v1 ^ 1;
        }
        self->field_6c = v0;
        Unk_3fcb30(self);
        self->field_bc = 1;
        self->field_48 = self->field_50->field_268;
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
        Unk_3fcf30_Self_50* p0 = self->field_50;
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_1e0));
        Unk_3ffd90(self->field_50);
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_1e0));
    }
    return self->field_bb != 0 ? 2 : 1;
}

// 0x71003fcff0
bool Unk_3fcff0(void* a0) {
    Unk_3fcff0_Self* self = static_cast<Unk_3fcff0_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    self->field_ba = false;
    self->field_6c = false;
    Unk_3fc480(self);
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    return true;
}

// 0x71003fd090
u64 Unk_3fd090(void* a0, void* a1) {
    Unk_3fd090_Self* self = static_cast<Unk_3fd090_Self*>(a0);
    bool* p1_ = static_cast<bool*>(a1);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    Unk_3fd090_Self_b0* p0 = self->field_b0;
    u64 v2;
    if (p0 != nullptr) {
        u64* p1 = p0->field_8;
        u32 v0 = p0->field_10;
        u64 v1 = *p1;
        v2 = v1 + static_cast<u64>(v0);
    } else {
        u64 v3 = self->field_78;
        v2 = v3;
    }
    if (p1_ != nullptr) {
        *p1_ = v2 >= *self->field_20;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    return v2;
}

// 0x71003fd790
void Unk_3fd790(u64 a0, void* a1, void* a2, u32 a3) {
    Unk_3fd5f0(reinterpret_cast<void*>(a0 - 0x70), a1, a2, a3 & 1);
}

// 0x71003fd7a0
u32 Unk_3fd7a0(void* a0) {
    Unk_3fd7a0_Self* self = static_cast<Unk_3fd7a0_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    u32 v0;
    if (self->field_b8 != 0) {
        Unk_3fd7a0_Self_50* p0 = self->field_50;
        Unk_3fd7a0_Self_b0* p1 = self->field_b0;
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_1e0));
        Unk_3fd7a0_Self_b0* p2 = self->field_b0;
        if (p2 != nullptr) {
            Unk_3fd7a0_Self_b0* p3 = p2->field_0;
            if (p3 != nullptr) {
                self->field_b0 = p3;
            } else {
                self->field_b0 = nullptr;
                self->field_a8 = 0;
            }
            --self->field_a0;
        }
        Unk_3fd7a0_Self_50* p4 = self->field_50;
        void* p5 = p1->field_8;
        p1->field_8 = nullptr;
        if (p5 != nullptr) {
            Unk_3fe600(p4->field_2a0, p5);
        }
        Unk_3047c0(Unk_2385a38, p1);
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_1e0));
        --self->field_b8;
        Unk_3fcb30(self);
        v0 = 1;
    } else {
        v0 = 2;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    return v0;
}

// 0x71003fd8c0
u32 Unk_3fd8c0(void* a0, u32 a1) {
    Unk_3fd8c0_Self* self = static_cast<Unk_3fd8c0_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    u32 r0 = self->vf13(a1);
    self->field_ba = false;
    self->field_6c = false;
    Unk_3fcb30(self);
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    return r0;
}

// 0x71003fd930
void Unk_3fd930(void* a0, u32 a1) {
    Unk_3fd930_Self* self = static_cast<Unk_3fd930_Self*>(a0);
    u32 v0 = ((a1 - 1) / self->field_9c + 1) * self->field_9c;
    u32 v1 = self->field_9c;
    self->field_84 = v0 > 0x800 ? v0 : 0x800;
}

// 0x71003fddf0
void Unk_3fddf0(void* a0) {
    Unk_3fddf0_Self* self = static_cast<Unk_3fddf0_Self*>(a0);
    self->field_69 = 1;
    u64 v0 = static_cast<u64>(self->field_8c);
    if (*self->field_20 >= static_cast<s64>(v0)) {
        return;
    }
    Unk_3fddf0_Local30 l0;
    self->vf17(&l0);
    l0.field_8 = static_cast<u32>(*self->field_20);
    self->vf18(&l0);
}

// 0x71003ff940
Unk_2385ef8::Unk_2385ef8() {
    field_1d0 = 0;
    field_1d8 = 0;
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(field_1e0), true, 0);
    nn::os::InitializeConditionVariable(reinterpret_cast<nn::os::ConditionVariableType*>(field_200));
    field_214 = 0;
    field_210 = false;
    field_208 = 0;
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(field_218), true, 0);
    nn::os::InitializeConditionVariable(reinterpret_cast<nn::os::ConditionVariableType*>(field_238));
    field_50 = false;
}

// 0x71003ffaf0
void Unk_3ffaf0(void* a0) {
    Unk_3ffaf0_Self* self = static_cast<Unk_3ffaf0_Self*>(a0);
    u8 v0;
    u32 v1;
    u8 v2;
    self->vf4();
    for (;;) {
        label0:;
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_1e0));
        for (;;) {
            if (self->field_214 < self->field_8) {
                if (self->field_208 == 0) {
                    if (self->field_20c == 0) {
                        goto label1;
                    }
                    v0 = self->field_210;
                    v1 = v0;
                } else {
                    v1 = 0;
                }
                if (v1 == 0) {
                    break;
                }
            }
            label1:;
            if (self->field_260 == 0) {
                nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_1e0));
                label2:;
                if (self->vf3()) {
                    return;
                }
                nn::os::SleepThread(nn::TimeSpan{0x5f5e100});
                self->vf2();
                goto label0;
            }
            nn::os::WaitConditionVariable(reinterpret_cast<nn::os::ConditionVariableType*>(self->field_200), reinterpret_cast<nn::os::MutexType*>(self->field_1e0));
        }
        v2 = self->field_260;
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_1e0));
        if (v2 == 0) {
            goto label2;
        }
        self->vf2();
    }
}

// 0x71003ffcf0
void Unk_3ffcf0(void* a0) {
    Unk_3ffcf0_Self* self = static_cast<Unk_3ffcf0_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_1e0));
    u32 v0 = self->field_20c;
    self->field_20c = v0 + 1;
    if (v0 != 0 || self->field_210 != 0) {
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_1e0));
        return;
    }
    nn::os::SignalConditionVariable(reinterpret_cast<nn::os::ConditionVariableType*>(self->field_200));
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_1e0));
}

// 0x71003ffe40
void Unk_3ffe40(void* a0, void* a1) {
    Unk_3ffe40_Self* self = static_cast<Unk_3ffe40_Self*>(a0);
    Unk_3ffe40_Arg1* p1_ = static_cast<Unk_3ffe40_Arg1*>(a1);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_218));
    while (p1_->field_8 != 0) {
        nn::os::WaitConditionVariable(reinterpret_cast<nn::os::ConditionVariableType*>(self->field_238), reinterpret_cast<nn::os::MutexType*>(self->field_218));
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_218));
}

// 0x71004009e0
bool Unk_4009e0(void* a0) {
    Unk_4009e0_Self* self = static_cast<Unk_4009e0_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    bool v0;
    if (self->field_c0 != 0) {
        v0 = false;
    } else {
        u8 v1 = self->field_c8;
        v0 = v1 == 0;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    return v0;
}

// 0x7100400d00
void Unk_400d00(void* a0) {
    Unk_400d00_Self* self = static_cast<Unk_400d00_Self*>(a0);
    Unk_400d00_Self_c0* p0 = self->field_c0;
    if (p0 == nullptr) {
        return;
    }
    p0->field_14 = p0->field_14 & 0xf8 | 2;
    Unk_400d00_Self_c0* p1 = self->field_c0;
    Unk_400d00_Self_c0_8* p2 = p1->field_8;
    u32 v0 = p2->field_18;
    u32 v1 = p1->field_10;
    u32 v2 = self->field_8c;
    s64 v3 = p2->field_0;
    u64 v4 = static_cast<u64>(v1) + v3;
    u32 v5 = v0 - v1;
    self->field_94 = self->field_94 - (v4 >= static_cast<u64>(v2) || v3 + static_cast<u64>(v0) <= static_cast<u64>(v2) ? v5 : v2 - static_cast<u32>(v4));
    u64 v6 = static_cast<u64>(v0);
    p1->field_10 = p1->field_8->field_18;
    self->field_c0 = nullptr;
    self->field_c8 = 1;
}

// 0x7100400d80
void Unk_400d80(void* a0, u64 a1) {
    Unk_400d80_Self* self = static_cast<Unk_400d80_Self*>(a0);
    Unk_400d80_Self_c0* p0 = self->field_c0;
    if (p0 == nullptr) {
        return;
    }
    if (p0->field_8->field_0 + static_cast<u64>(static_cast<u32>(p0->field_10)) == a1) {
        return;
    }
    p0->field_14 = p0->field_14 & 0xf8 | 2;
    Unk_400d80_Self_c0* p1 = self->field_c0;
    Unk_400d80_Self_c0_8* p2 = p1->field_8;
    s32 v0 = p1->field_10;
    u64 v1 = p2->field_0;
    u32 v2 = self->field_8c;
    s32 v3 = p2->field_18;
    u64 v4 = v1 + static_cast<u64>(static_cast<u32>(v0));
    s32 v5 = v3 - v0;
    self->field_94 = self->field_94 - (v4 >= static_cast<u64>(v2) || v1 + static_cast<u64>(static_cast<u32>(v3)) <= static_cast<u64>(v2) ? v5 : v2 - static_cast<u32>(v4));
    u64 v6 = static_cast<u64>(static_cast<u32>(v3));
    u64 v7 = v1 + v6;
    p1->field_10 = p1->field_8->field_18;
    self->field_c0 = nullptr;
    self->field_c8 = 1;
}

// 0x7100401c20
void Unk_401c20(void* a0) {
    Unk_401c20_Self* self = static_cast<Unk_401c20_Self*>(a0);
    self->field_c0 = 0;
    self->field_b0 = 0;
    self->field_b8 = 0;
    new (self) Unk_2386650;
    Unk_3fb3e0(self);
}

// 0x7100401c50
void Unk_401c50(void* a0) {
    Unk_401c50_S0* self = reinterpret_cast<Unk_401c50_S0*>(static_cast<u8*>(a0) - 0x70);
    new (self) Unk_2386650;
    self->field_b8 = 0;
    self->field_c0 = 0;
    self->field_b0 = 0;
    Unk_3fb3e0(self);
}

// 0x7100401c80
void Unk_401c80(void* a0) {
    Unk_401c80_Self* self = static_cast<Unk_401c80_Self*>(a0);
    self->field_b0 = 0;
    new (self) Unk_2386650;
    self->field_c0 = 0;
    self->field_b8 = 0;
    Unk_3fb3e0(self);
    operator delete(self);
}

// 0x7100401cd0
void Unk_401cd0(void* a0) {
    Unk_401cd0_S0* self = reinterpret_cast<Unk_401cd0_S0*>(static_cast<u8*>(a0) - 0x70);
    new (self) Unk_2386650;
    self->field_b8 = 0;
    self->field_c0 = 0;
    self->field_b0 = 0;
    Unk_3fb3e0(self);
    operator delete(self);
}

// 0x7100401dd0
u32 Unk_401dd0(void* a0) {
    Unk_401dd0_Self* self = static_cast<Unk_401dd0_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    u32 v0;
    if (self->field_b8 != 0) {
        v0 = 2;
    } else {
        u32 v1 = self->field_a8;
        v0 = v1;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    return v0;
}

// 0x7100402270
void Unk_402270(void* a0) {
    Unk_402270_Self* self = static_cast<Unk_402270_Self*>(a0);
    self->field_d0 = 0;
    self->field_c0 = 0;
    self->field_c8 = 0;
    new (self) Unk_23867a0;
    Unk_3fc0a0(self);
}

// 0x71004022a0
void Unk_4022a0(void* a0) {
    Unk_4022a0_S0* self = reinterpret_cast<Unk_4022a0_S0*>(static_cast<u8*>(a0) - 0x70);
    new (self) Unk_23867a0;
    self->field_c8 = 0;
    self->field_d0 = 0;
    self->field_c0 = 0;
    Unk_3fc0a0(self);
}

// 0x71004022d0
void Unk_4022d0(void* a0) {
    Unk_4022d0_Self* self = static_cast<Unk_4022d0_Self*>(a0);
    self->field_c0 = 0;
    new (self) Unk_23867a0;
    self->field_d0 = 0;
    self->field_c8 = 0;
    Unk_3fc0a0(self);
    operator delete(self);
}

// 0x7100402320
void Unk_402320(void* a0) {
    Unk_402320_S0* self = reinterpret_cast<Unk_402320_S0*>(static_cast<u8*>(a0) - 0x70);
    new (self) Unk_23867a0;
    self->field_c8 = 0;
    self->field_d0 = 0;
    self->field_c0 = 0;
    Unk_3fc0a0(self);
    operator delete(self);
}

// 0x7100402590
void Unk_402590(void* a0) {
    Unk_402590_Self* self = static_cast<Unk_402590_Self*>(a0);
    u32 v0 = self->field_50->field_5f8 == 0;
    Unk_4025b0(self, self->field_c0, self->field_50->field_5f8 == 0);
}

// 0x7100402f70
bool Unk_402f70(void* a0) {
    Unk_402f70_Self* self = static_cast<Unk_402f70_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    u64 v0 = self->field_c0;
    u32 v1 = v0 == 0;
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    return v0 == 0;
}

// 0x7100403230
bool Unk_403230(void* a0) {
    Unk_403230_Self* self = static_cast<Unk_403230_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    u64 v0 = self->field_d0;
    u32 v1 = v0 == 0;
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    return v0 == 0;
}

// 0x71004034f0
void Unk_4034f0(void* a0) {
    Unk_4034f0_Self* self = static_cast<Unk_4034f0_Self*>(a0);
    self->field_c0 = 0;
    self->field_b0 = 0;
    self->field_b8 = 0;
    new (self) Unk_2386650;
    Unk_3fb3e0(self);
}

// 0x7100403530
void Unk_403530(void* a0) {
    Unk_403530_S0* self = reinterpret_cast<Unk_403530_S0*>(static_cast<u8*>(a0) - 0x70);
    new (self) Unk_2386650;
    self->field_b8 = 0;
    self->field_c0 = 0;
    self->field_b0 = 0;
    Unk_3fb3e0(self);
}

// 0x7100403570
void Unk_403570(void* a0) {
    Unk_403570_Self* self = static_cast<Unk_403570_Self*>(a0);
    self->field_d0 = 0;
    self->field_c0 = 0;
    self->field_c8 = 0;
    new (self) Unk_23867a0;
    Unk_3fc0a0(self);
}

// 0x71004035b0
void Unk_4035b0(void* a0) {
    Unk_4035b0_S0* self = reinterpret_cast<Unk_4035b0_S0*>(static_cast<u8*>(a0) - 0x70);
    new (self) Unk_23867a0;
    self->field_c8 = 0;
    self->field_d0 = 0;
    self->field_c0 = 0;
    Unk_3fc0a0(self);
}
