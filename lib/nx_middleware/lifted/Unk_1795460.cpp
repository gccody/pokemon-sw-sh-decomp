// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_179ab20_List;
struct Unk_179cc10_List;
struct Unk_17b8310_Slot;
struct Unk_1795460_Arg1_20_Links {
    Unk_1795460_Arg1_20_Links* field_0;
    Unk_1795460_Arg1_20_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_1795460_Arg1_20_Links, 0x10);
struct Unk_1798810_Self_10_Links {
    Unk_1798810_Self_10_Links* field_0;
    Unk_1798810_Self_10_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_1798810_Self_10_Links, 0x10);
struct Unk_1798880_Self_10_Links {
    Unk_1798880_Self_10_Links* field_0;
    Unk_1798880_Self_10_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_1798880_Self_10_Links, 0x10);
struct Unk_17988f0_Self_10_Links {
    Unk_17988f0_Self_10_Links* field_0;
    Unk_17988f0_Self_10_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_17988f0_Self_10_Links, 0x10);
struct Unk_1798ae0_Self_10_Links {
    Unk_1798ae0_Self_10_Links* field_0;
    Unk_1798ae0_Self_10_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_1798ae0_Self_10_Links, 0x10);
struct Unk_1798e60_Self_10_Links {
    Unk_1798e60_Self_10_Links* field_0;
    Unk_1798e60_Self_10_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_1798e60_Self_10_Links, 0x10);
struct Unk_1798ee0_Self_10_Links {
    Unk_1798ee0_Self_10_Links* field_0;
    Unk_1798ee0_Self_10_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_1798ee0_Self_10_Links, 0x10);
struct Unk_1798f60_Self_10_Links {
    Unk_1798f60_Self_10_Links* field_0;
    Unk_1798f60_Self_10_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_1798f60_Self_10_Links, 0x10);
struct Unk_1799000_Self_10_Links {
    Unk_1799000_Self_10_Links* field_0;
    Unk_1799000_Self_10_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_1799000_Self_10_Links, 0x10);
struct Unk_17994e0_Self_10_Links {
    Unk_17994e0_Self_10_Links* field_0;
    Unk_17994e0_Self_10_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_17994e0_Self_10_Links, 0x10);
struct Unk_1799570_Self_10_Links {
    Unk_1799570_Self_10_Links* field_0;
    Unk_1799570_Self_10_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_1799570_Self_10_Links, 0x10);
struct Unk_17aaf80_Self_18_Links {
    Unk_17aaf80_Self_18_Links* field_0;
    Unk_17aaf80_Self_18_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_17aaf80_Self_18_Links, 0x10);
struct Unk_17aaf80_Self_b0_Links {
    Unk_17aaf80_Self_b0_Links* field_0;
    Unk_17aaf80_Self_b0_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_17aaf80_Self_b0_Links, 0x10);
struct Unk_17ab300_Self_28_Links {
    Unk_17ab300_Self_28_Links* field_0;
    Unk_17ab300_Self_28_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_17ab300_Self_28_Links, 0x10);
struct Unk_17ac8e0_Self_28_Links {
    Unk_17ac8e0_Self_28_Links* field_0;
    Unk_17ac8e0_Self_28_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_17ac8e0_Self_28_Links, 0x10);
struct Unk_17ad400_Self_20_Links {
    Unk_17ad400_Self_20_Links* field_0;
    Unk_17ad400_Self_20_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_17ad400_Self_20_Links, 0x10);
template <u64 N>
inline bool Unk_Equal(const char* a, const char* b) {
    for (u64 i = 0; i < N; ++i) {
        if (a[i] != b[i]) {
            return false;
        }
        if (a[i] == 0) {
            return true;
        }
    }
    return true;
}
struct Unk_1795460_Self {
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
    virtual void vf14(u64);
};
struct Unk_1795460_Arg1 {
    u64 _0[0x3];
    Unk_1795460_Arg1_20_Links field_18;
};
PKMN_OFFSET_ASSERT(Unk_1795460_Arg1, field_18, 0x18);
struct Unk_1795460_Arg1_20 {
    Unk_1795460_Arg1_20_Links field_0;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1795460_Arg1_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1795460_Arg1_20, field_10, 0x10);
struct Unk_1798810_Self_10_10;
struct Unk_1798810_Self_10 {
    Unk_1798810_Self_10_Links field_0;
    Unk_1798810_Self_10_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1798810_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1798810_Self_10, field_10, 0x10);
struct Unk_1798810_Self {
    u64 _0[0x1];
    Unk_1798810_Self_10_Links field_8;
};
PKMN_OFFSET_ASSERT(Unk_1798810_Self, field_8, 0x8);
struct Unk_1798810_Self_10_10 {
    u64 _0[0x8];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1798810_Self_10_10, field_40, 0x40);
struct Unk_1798880_Self {
    u64 _0[0x1];
    Unk_1798880_Self_10_Links field_8;
};
PKMN_OFFSET_ASSERT(Unk_1798880_Self, field_8, 0x8);
struct Unk_1798880_Self_10_10;
struct Unk_1798880_Self_10 {
    Unk_1798880_Self_10_Links field_0;
    Unk_1798880_Self_10_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1798880_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1798880_Self_10, field_10, 0x10);
struct Unk_1798880_Self_10_10 {
    u64 _0[0x8];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1798880_Self_10_10, field_40, 0x40);
struct Unk_17988f0_Self {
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
    virtual u64 vf20(u64, void*);
    Unk_17988f0_Self_10_Links field_8;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17988f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17988f0_Self, field_18, 0x18);
struct Unk_17988f0_Self_10_10;
struct Unk_17988f0_Self_10 {
    Unk_17988f0_Self_10_Links field_0;
    Unk_17988f0_Self_10_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_17988f0_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17988f0_Self_10, field_10, 0x10);
struct Unk_17989c0_Result {
    u64 _0[0x10];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17989c0_Result, field_80, 0x80);
struct Unk_17988f0_Self_10_10 {
    u64 _0[0x10];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17988f0_Self_10_10, field_80, 0x80);
struct Unk_1798ae0_Self {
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
    virtual void vf19(void*, u64, void*);
    Unk_1798ae0_Self_10_Links field_8;
    u8 _18[0x10];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1798ae0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1798ae0_Self, field_28, 0x28);
struct Unk_17b8800_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};
struct Unk_1798ae0_Self_10_10;
struct Unk_1798ae0_Self_10 {
    Unk_1798ae0_Self_10_Links field_0;
    Unk_1798ae0_Self_10_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1798ae0_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1798ae0_Self_10, field_10, 0x10);
struct Unk_1798bc0_Result {
    u64 _0[0x12];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1798bc0_Result, field_90, 0x90);
struct Unk_1798ae0_Self_10_10 {
    u64 _0[0x12];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1798ae0_Self_10_10, field_90, 0x90);
struct Unk_1798e60_Self_10 {
    Unk_1798e60_Self_10_Links field_0;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1798e60_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1798e60_Self_10, field_10, 0x10);
struct Unk_1798e60_Self {
    u64 _0[0x1];
    Unk_1798e60_Self_10_Links field_8;
};
PKMN_OFFSET_ASSERT(Unk_1798e60_Self, field_8, 0x8);
struct Unk_1798ee0_Self_10 {
    Unk_1798ee0_Self_10_Links field_0;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1798ee0_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1798ee0_Self_10, field_10, 0x10);
struct Unk_1798ee0_Self {
    u64 _0[0x1];
    Unk_1798ee0_Self_10_Links field_8;
};
PKMN_OFFSET_ASSERT(Unk_1798ee0_Self, field_8, 0x8);
struct Unk_1798f60_Self_10 {
    Unk_1798f60_Self_10_Links field_0;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1798f60_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1798f60_Self_10, field_10, 0x10);
struct Unk_1798f60_Self {
    u64 _0[0x1];
    Unk_1798f60_Self_10_Links field_8;
};
PKMN_OFFSET_ASSERT(Unk_1798f60_Self, field_8, 0x8);
struct Unk_1799000_Self {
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
    virtual void vf21(u64, u64, void*);
    Unk_1799000_Self_10_Links field_8;
    u8 _18[0x20];
    u8 field_38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1799000_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1799000_Self, field_38, 0x38);
struct Unk_1799000_Self_10_10;
struct Unk_1799000_Self_10 {
    Unk_1799000_Self_10_Links field_0;
    Unk_1799000_Self_10_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1799000_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1799000_Self_10, field_10, 0x10);
struct Unk_17990d0_Result {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17990d0_Result, field_a0, 0xa0);
struct Unk_1799000_Self_10_10 {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1799000_Self_10_10, field_a0, 0xa0);
struct Unk_17994e0_Self {
    u64 _0[0x1];
    Unk_17994e0_Self_10_Links field_8;
    u8 field_18[0x10];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17994e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17994e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17994e0_Self, field_28, 0x28);
struct Unk_17994e0_Self_10_10;
struct Unk_17994e0_Self_10 {
    Unk_17994e0_Self_10_Links field_0;
    Unk_17994e0_Self_10_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_17994e0_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17994e0_Self_10, field_10, 0x10);
struct Unk_17994e0_Self_10_10 {
    u64 _0[0x10];
    u8 field_80[0x10];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17994e0_Self_10_10, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_17994e0_Self_10_10, field_90, 0x90);
struct Unk_1799570_Self {
    u64 _0[0x1];
    Unk_1799570_Self_10_Links field_8;
    u8 field_18[0x10];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1799570_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1799570_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1799570_Self, field_28, 0x28);
struct Unk_1799570_Self_10_10;
struct Unk_1799570_Self_10 {
    Unk_1799570_Self_10_Links field_0;
    Unk_1799570_Self_10_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1799570_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1799570_Self_10, field_10, 0x10);
struct Unk_1799570_Self_10_10 {
    u64 _0[0x10];
    u8 field_80[0x10];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1799570_Self_10_10, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1799570_Self_10_10, field_90, 0x90);
struct Unk_17aaf80_Self_18;
struct Unk_17aaf80_Self_18_0 {
    u64 _0[0x1];
    Unk_17aaf80_Self_18* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17aaf80_Self_18_0, field_8, 0x8);
struct Unk_17aaf80_Self_18 {
    Unk_17aaf80_Self_18_Links field_0;
};
PKMN_OFFSET_ASSERT(Unk_17aaf80_Self_18, field_0, 0x0);
struct Unk_17aaf80_Self_c8;
struct Unk_17aaf80_Self {
    u64 field_0;
    u64 field_8;
    Unk_17aaf80_Self_18_Links field_10;
    u8 _20[0x58];
    u64 field_78;
    u8 _80[0x28];
    Unk_17aaf80_Self_b0_Links field_a8;
    u64 field_b8;
    u8 _c0[0x8];
    Unk_17aaf80_Self_c8* field_c8;
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_17aaf80_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17aaf80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17aaf80_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17aaf80_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_17aaf80_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_17aaf80_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_17aaf80_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_17aaf80_Self, field_d0, 0xd0);
struct Unk_17aaf80_Self_c8 {
    virtual void vf0();
};
struct Unk_17aaf80_Self_b0;
struct Unk_17aaf80_Self_b0_0 {
    u64 _0[0x1];
    Unk_17aaf80_Self_b0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17aaf80_Self_b0_0, field_8, 0x8);
struct Unk_17aaf80_Self_b0 {
    Unk_17aaf80_Self_b0_Links field_0;
};
PKMN_OFFSET_ASSERT(Unk_17aaf80_Self_b0, field_0, 0x0);
struct Unk_17ab300_Result;
struct Unk_17ab300_Self {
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
    virtual u8 vf10();
    virtual Unk_17ab300_Result* vf11(u32);
    u8 _8[0x18];
    Unk_17ab300_Self_28_Links field_20;
};
PKMN_OFFSET_ASSERT(Unk_17ab300_Self, field_20, 0x20);
struct Unk_17ab300_Self_28_m8 {
    u64 _0[0x1a];
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_17ab300_Self_28_m8, field_d0, 0xd0);
struct Unk_17ab300_Result {
    u64 _0[0x5];
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_17ab300_Result, field_28, 0x28);
struct Unk_17ab300_Self_28 {
    Unk_17ab300_Self_28_Links field_0;
};
PKMN_OFFSET_ASSERT(Unk_17ab300_Self_28, field_0, 0x0);
struct Unk_17ac8e0_Result;
struct Unk_17ac8e0_Self {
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
    virtual u8 vf10();
    virtual Unk_17ac8e0_Result* vf11(u32);
    u8 _8[0x18];
    Unk_17ac8e0_Self_28_Links field_20;
};
PKMN_OFFSET_ASSERT(Unk_17ac8e0_Self, field_20, 0x20);
struct Unk_17ac8e0_Self_28_m8 {
    u64 _0[0x1a];
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_17ac8e0_Self_28_m8, field_d0, 0xd0);
struct Unk_17ac8e0_Self_28 {
    Unk_17ac8e0_Self_28_Links field_0;
};
PKMN_OFFSET_ASSERT(Unk_17ac8e0_Self_28, field_0, 0x0);
struct Unk_17ac8e0_Result {
    u64 _0[0x5];
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_17ac8e0_Result, field_28, 0x28);
struct Unk_17ad400_Self {
    u64 _0[0x2];
    u64 field_10;
    Unk_17ad400_Self_20_Links field_18;
};
PKMN_OFFSET_ASSERT(Unk_17ad400_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17ad400_Self, field_18, 0x18);
struct Unk_17ad400_Self_20;
struct Unk_17ad400_Self_20_0 {
    u64 _0[0x1];
    Unk_17ad400_Self_20* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17ad400_Self_20_0, field_8, 0x8);
struct Unk_17ad400_Self_20 {
    Unk_17ad400_Self_20_Links field_0;
    s32 field_10;
    u8 _14[0x4];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17ad400_Self_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17ad400_Self_20, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17ad400_Self_20, field_18, 0x18);
struct Unk_17ad400_S0 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17ad400_S0, field_8, 0x8);
u64 Unk_1797de0(void*, void*, u32, u64, void*);
void Unk_1798420(void*, void*, u32, u64, u64);
u64 Unk_179ab20(Unk_179ab20_List*, void*);
Unk_17989c0_Result* Unk_17989c0(void*, u64);
void Unk_179ab70(void*, void*, u64, bool);
Unk_17b8800_Result* Unk_17b8800(Unk_179cc10_List*, const char*);
Unk_17b8800_Result* Unk_17b8310(Unk_179cc10_List*, const char*);
Unk_1798bc0_Result* Unk_1798bc0(void*, void*);
bool Unk_1797ed0(void*, void*, void*, void*);
bool Unk_17980f0(void*, void*, u64, u64);
bool Unk_1798200(void*, void*, u64, u32, u64, void*);
u64 Unk_17b3550(void*, void*);
u64 Unk_17b33d0(void*, void*, bool);
Unk_17990d0_Result* Unk_17990d0(void*, u64);
void Unk_179ac60(void*, u64, void*);
void Unk_17b86d0(Unk_179cc10_List*, void (*)(Unk_17b8310_Slot*, u64, void*), void*);
void Unk_179acc0(void*, u64, void*);
void Unk_17b8770(Unk_179cc10_List*, void (*)(Unk_17b8310_Slot*, u64, void*), void*);
void Unk_17ad080(void*);
void Unk_179cd30(u64);

// 0x7101795460
void Unk_1795460(void* a0, void* a1) {
    Unk_1795460_Self* self = static_cast<Unk_1795460_Self*>(a0);
    Unk_1795460_Arg1* p1_ = static_cast<Unk_1795460_Arg1*>(a1);
    Unk_1795460_Arg1_20* p0 = reinterpret_cast<Unk_1795460_Arg1_20*>(p1_->field_18.field_8);
    if (&p1_->field_18 == &p0->field_0) {
        return;
    }
    Unk_1795460_Arg1_20* p1 = p0;
    do {
        self->vf14(p1->field_10);
        Unk_1795460_Arg1_20* p2 = reinterpret_cast<Unk_1795460_Arg1_20*>(p1->field_0.field_8);
        p1 = p2;
    } while (&p1_->field_18 != &p1->field_0);
}

// 0x7101798810
u64 Unk_1798810(void* a0, void* a1, u32 a2, u64 a3) {
    Unk_1798810_Self* self = static_cast<Unk_1798810_Self*>(a0);
    Unk_1798810_Self_10* p0 = reinterpret_cast<Unk_1798810_Self_10*>(self->field_8.field_8);
    Unk_1798810_Self_10* p1 = p0;
    while (&self->field_8 != &p1->field_0) {
        Unk_1798810_Self_10_10* p2 = p1->field_10;
        u64 r0 = Unk_1797de0(p2, p2->field_40, a2, a3, a1);
        if (r0 != 0) {
            return r0;
        }
        Unk_1798810_Self_10* p3 = reinterpret_cast<Unk_1798810_Self_10*>(p1->field_0.field_8);
        p1 = p3;
    }
    return 0;
}

// 0x7101798880
void Unk_1798880(void* a0, u32 a1, u64 a2, u64 a3) {
    Unk_1798880_Self* self = static_cast<Unk_1798880_Self*>(a0);
    Unk_1798880_Self_10* p0 = reinterpret_cast<Unk_1798880_Self_10*>(self->field_8.field_8);
    if (&self->field_8 == &p0->field_0) {
        return;
    }
    Unk_1798880_Self_10* p1 = p0;
    do {
        Unk_1798880_Self_10_10* p2 = p1->field_10;
        Unk_1798420(p2, p2->field_40, a1, a2, a3);
        Unk_1798880_Self_10* p3 = reinterpret_cast<Unk_1798880_Self_10*>(p1->field_0.field_8);
        p1 = p3;
    } while (&self->field_8 != &p1->field_0);
}

// 0x71017988f0
u64 Unk_17988f0(void* a0, u64 a1, void* a2) {
    Unk_17988f0_Self* self = static_cast<Unk_17988f0_Self*>(a0);
    u64 r0 = Unk_179ab20(reinterpret_cast<Unk_179ab20_List*>(self->field_18), a2);
    if (r0 != 0) {
        return r0;
    }
    Unk_17988f0_Self_10* p0 = reinterpret_cast<Unk_17988f0_Self_10*>(self->field_8.field_8);
    Unk_17988f0_Self_10* p1 = p0;
    for (;;) {
        if (&self->field_8 == &p1->field_0) {
            break;
        }
        u64 r1 = Unk_179ab20(reinterpret_cast<Unk_179ab20_List*>(p1->field_10->field_80), a2);
        if (r1 != 0) {
            return r1;
        }
        Unk_17988f0_Self_10* p2 = reinterpret_cast<Unk_17988f0_Self_10*>(p1->field_0.field_8);
        p1 = p2;
    }
    Unk_17989c0_Result* r2 = Unk_17989c0(self, reinterpret_cast<u64>(a2));
    u64 r3 = self->vf20(a1, a2);
    if (r3 == 0) {
        return 0;
    }
    Unk_179ab70(r2->field_80, a2, r3, true);
    return r3;
}

// 0x7101798ae0
Unk_17b8800_Result* Unk_1798ae0(void* a0, u64 a1, void* a2) {
    Unk_1798ae0_Self* self = static_cast<Unk_1798ae0_Self*>(a0);
    Unk_17b8800_Result* r0 = Unk_17b8800(reinterpret_cast<Unk_179cc10_List*>(self->field_28), static_cast<const char*>(a2));
    Unk_17b8800_Result* p0;
    if (r0 != nullptr) {
        p0 = r0;
    } else {
        Unk_1798ae0_Self_10* p1 = reinterpret_cast<Unk_1798ae0_Self_10*>(self->field_8.field_8);
        Unk_1798ae0_Self_10* p2 = p1;
        for (;;) {
            if (&self->field_8 == &p2->field_0) {
                break;
            }
            Unk_17b8800_Result* r1 = Unk_17b8800(reinterpret_cast<Unk_179cc10_List*>(p2->field_10->field_90), static_cast<const char*>(a2));
            if (r1 != nullptr) {
                p0 = r1;
                return p0;
            }
            Unk_1798ae0_Self_10* p3 = reinterpret_cast<Unk_1798ae0_Self_10*>(p2->field_0.field_8);
            p2 = p3;
        }
        Unk_17b8800_Result* r2 = Unk_17b8310(reinterpret_cast<Unk_179cc10_List*>(Unk_1798bc0(self, a2)->field_90), static_cast<const char*>(a2));
        if (r2 != nullptr) {
            self->vf19(r2, a1, a2);
            r2->vf6();
            p0 = r2;
        } else {
            p0 = nullptr;
        }
    }
    return p0;
}

// 0x7101798e60
bool Unk_1798e60(void* a0, void* a1, void* a2, void* a3) {
    Unk_1798e60_Self* self = static_cast<Unk_1798e60_Self*>(a0);
    Unk_1798e60_Self_10* p0 = reinterpret_cast<Unk_1798e60_Self_10*>(self->field_8.field_8);
    Unk_1798e60_Self_10* p1 = p0;
    for (;;) {
        if (&self->field_8 == &p1->field_0) {
            return false;
        }
        if (Unk_1797ed0(p1->field_10, a1, a2, a3)) {
            break;
        }
        Unk_1798e60_Self_10* p2 = reinterpret_cast<Unk_1798e60_Self_10*>(p1->field_0.field_8);
        p1 = p2;
    }
    return true;
}

// 0x7101798ee0
bool Unk_1798ee0(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_1798ee0_Self* self = static_cast<Unk_1798ee0_Self*>(a0);
    Unk_1798ee0_Self_10* p0 = reinterpret_cast<Unk_1798ee0_Self_10*>(self->field_8.field_8);
    Unk_1798ee0_Self_10* p1 = p0;
    for (;;) {
        if (&self->field_8 == &p1->field_0) {
            return false;
        }
        if (Unk_17980f0(p1->field_10, a1, a2, a3)) {
            break;
        }
        Unk_1798ee0_Self_10* p2 = reinterpret_cast<Unk_1798ee0_Self_10*>(p1->field_0.field_8);
        p1 = p2;
    }
    return true;
}

// 0x7101798f60
bool Unk_1798f60(void* a0, void* a1, u64 a2, u32 a3, u64 a4, void* a5) {
    Unk_1798f60_Self* self = static_cast<Unk_1798f60_Self*>(a0);
    Unk_1798f60_Self_10* p0 = reinterpret_cast<Unk_1798f60_Self_10*>(self->field_8.field_8);
    Unk_1798f60_Self_10* p1 = p0;
    for (;;) {
        if (&self->field_8 == &p1->field_0) {
            return false;
        }
        if (Unk_1798200(p1->field_10, a1, a2, a3, a4, a5)) {
            break;
        }
        Unk_1798f60_Self_10* p2 = reinterpret_cast<Unk_1798f60_Self_10*>(p1->field_0.field_8);
        p1 = p2;
    }
    return true;
}

// 0x7101799000
u64 Unk_1799000(void* a0, u64 a1, void* a2) {
    Unk_1799000_Self* self = static_cast<Unk_1799000_Self*>(a0);
    u64 r0 = Unk_17b3550(self->field_38, a2);
    if (r0 != 0) {
        return r0;
    }
    Unk_1799000_Self_10* p0 = reinterpret_cast<Unk_1799000_Self_10*>(self->field_8.field_8);
    Unk_1799000_Self_10* p1 = p0;
    for (;;) {
        if (&self->field_8 == &p1->field_0) {
            break;
        }
        u64 r1 = Unk_17b3550(p1->field_10->field_a0, a2);
        if (r1 != 0) {
            return r1;
        }
        Unk_1799000_Self_10* p2 = reinterpret_cast<Unk_1799000_Self_10*>(p1->field_0.field_8);
        p1 = p2;
    }
    u64 r2 = Unk_17b33d0(Unk_17990d0(self, reinterpret_cast<u64>(a2))->field_a0, a2, true);
    if (r2 == 0) {
        return 0;
    }
    self->vf21(r2, a1, a2);
    return r2;
}

// 0x71017994e0
void Unk_17994e0(void* a0, u64 a1, void* a2) {
    Unk_17994e0_Self* self = static_cast<Unk_17994e0_Self*>(a0);
    Unk_179ac60(self->field_18, a1, a2);
    Unk_17b86d0(reinterpret_cast<Unk_179cc10_List*>(self->field_28), reinterpret_cast<void (*)(Unk_17b8310_Slot*, u64, void*)>(a1), a2);
    Unk_17994e0_Self_10* p0 = reinterpret_cast<Unk_17994e0_Self_10*>(self->field_8.field_8);
    Unk_17994e0_Self_10* p1 = p0;
    for (;;) {
        if (&self->field_8 == &p1->field_0) {
            break;
        }
        Unk_17994e0_Self_10_10* p2 = p1->field_10;
        Unk_179ac60(p2->field_80, a1, a2);
        Unk_17b86d0(reinterpret_cast<Unk_179cc10_List*>(p2->field_90), reinterpret_cast<void (*)(Unk_17b8310_Slot*, u64, void*)>(a1), a2);
        Unk_17994e0_Self_10* p3 = reinterpret_cast<Unk_17994e0_Self_10*>(p1->field_0.field_8);
        p1 = p3;
    }
}

// 0x7101799570
void Unk_1799570(void* a0, u64 a1, void* a2) {
    Unk_1799570_Self* self = static_cast<Unk_1799570_Self*>(a0);
    Unk_179acc0(self->field_18, a1, a2);
    Unk_17b8770(reinterpret_cast<Unk_179cc10_List*>(self->field_28), reinterpret_cast<void (*)(Unk_17b8310_Slot*, u64, void*)>(a1), a2);
    Unk_1799570_Self_10* p0 = reinterpret_cast<Unk_1799570_Self_10*>(self->field_8.field_8);
    Unk_1799570_Self_10* p1 = p0;
    for (;;) {
        if (&self->field_8 == &p1->field_0) {
            break;
        }
        Unk_1799570_Self_10_10* p2 = p1->field_10;
        Unk_179acc0(p2->field_80, a1, a2);
        Unk_17b8770(reinterpret_cast<Unk_179cc10_List*>(p2->field_90), reinterpret_cast<void (*)(Unk_17b8310_Slot*, u64, void*)>(a1), a2);
        Unk_1799570_Self_10* p3 = reinterpret_cast<Unk_1799570_Self_10*>(p1->field_0.field_8);
        p1 = p3;
    }
}

// 0x71017aaf80
void Unk_17aaf80(void* a0) {
    Unk_17aaf80_Self* self = static_cast<Unk_17aaf80_Self*>(a0);
    Unk_17aaf80_Self_18* p0 = reinterpret_cast<Unk_17aaf80_Self_18*>(self->field_10.field_8);
    if (&self->field_10 != &p0->field_0) {
        Unk_17aaf80_Self_18* p1 = p0;
        do {
            Unk_17aaf80_Self_18* p2 = reinterpret_cast<Unk_17aaf80_Self_18*>(p1->field_0.field_8);
            if (&self->field_10 != &p1->field_0) {
                Unk_17aaf80_Self_18_0* p3 = reinterpret_cast<Unk_17aaf80_Self_18_0*>(p2->field_0.field_0);
                reinterpret_cast<Unk_17aaf80_Self_18_0*>(p1->field_0.field_0)->field_8 = p2;
                p2->field_0.field_0 = p1->field_0.field_0;
                p3->field_8 = p1;
                p1->field_0.field_0 = reinterpret_cast<Unk_17aaf80_Self_18_Links*>(p3);
            }
            Unk_17ad080(p1);
            Unk_179cd30(reinterpret_cast<u64>(p1));
            p1 = p2;
        } while (&self->field_10 != &p1->field_0);
    }
    self->field_b8 = 0;
    Unk_17aaf80_Self_c8* p4 = self->field_c8;
    self->field_0 = 0;
    self->field_8 = 0;
    if (p4 != nullptr) {
        p4->vf0();
        Unk_179cd30(reinterpret_cast<u64>(p4));
    }
    self->field_c8 = nullptr;
    self->field_d0 = 0;
    u64 v0 = self->field_78;
    if (v0 != 0) {
        Unk_179cd30(v0);
    }
    Unk_17aaf80_Self_b0* p5 = reinterpret_cast<Unk_17aaf80_Self_b0*>(self->field_a8.field_8);
    self->field_78 = 0;
    if (&self->field_a8 == &p5->field_0) {
        return;
    }
    Unk_17aaf80_Self_b0* p6 = p5;
    do {
        Unk_17aaf80_Self_b0* p7 = reinterpret_cast<Unk_17aaf80_Self_b0*>(p6->field_0.field_8);
        if (&self->field_a8 != &p6->field_0) {
            Unk_17aaf80_Self_b0_0* p8 = reinterpret_cast<Unk_17aaf80_Self_b0_0*>(p7->field_0.field_0);
            reinterpret_cast<Unk_17aaf80_Self_b0_0*>(p6->field_0.field_0)->field_8 = p7;
            p7->field_0.field_0 = p6->field_0.field_0;
            p8->field_8 = p6;
            p6->field_0.field_0 = reinterpret_cast<Unk_17aaf80_Self_b0_Links*>(p8);
        }
        Unk_179cd30(reinterpret_cast<u64>(p6));
        p6 = p7;
    } while (&self->field_a8 != &p6->field_0);
}

// 0x71017ab300
Unk_17ab300_Result* Unk_17ab300(void* a0, void* a1, bool a2) {
    Unk_17ab300_Self* self = static_cast<Unk_17ab300_Self*>(a0);
    u8 r0 = self->vf10();
    u32 v0 = r0;
    if (static_cast<bool>(r0)) {
        u32 v1 = 0;
        do {
            Unk_17ab300_Result* r1 = self->vf11(v1);
            if (r1 != nullptr) {
                void* p0 = r1->field_28;
                if (Unk_Equal<0x1c>(reinterpret_cast<const char*>(p0), reinterpret_cast<const char*>(a1))) {
                    return r1;
                }
            }
            u32 v4 = v1 + 1;
            v1 = v4;
        } while (v1 < v0);
    }
    if (a2) {
        Unk_17ab300_Self_28* p1 = reinterpret_cast<Unk_17ab300_Self_28*>(self->field_20.field_8);
        Unk_17ab300_Self_28* p2 = p1;
        for (;;) {
            if (&p2->field_0 == &self->field_20) {
                break;
            }
            u64 r2 = reinterpret_cast<u64 (*)(void*, void*)>((*reinterpret_cast<Unk_17ab300_Self_28_m8**>(reinterpret_cast<u8*>(p2) - 0x8))->field_d0)(reinterpret_cast<u8*>(p2) - 0x8, a1);
            if (r2 != 0) {
                return reinterpret_cast<Unk_17ab300_Result*>(r2);
            }
            Unk_17ab300_Self_28* p3 = reinterpret_cast<Unk_17ab300_Self_28*>(p2->field_0.field_8);
            p2 = p3;
        }
    }
    return nullptr;
}

// 0x71017ac8e0
Unk_17ac8e0_Result* Unk_17ac8e0(void* a0, void* a1) {
    Unk_17ac8e0_Self* self = static_cast<Unk_17ac8e0_Self*>(a0);
    u8 r0 = self->vf10();
    u32 v0 = r0;
    if (static_cast<bool>(r0)) {
        u32 v1 = 0;
        do {
            Unk_17ac8e0_Result* r1 = self->vf11(v1);
            if (r1 != nullptr) {
                void* p0 = r1->field_28;
                if (Unk_Equal<0x1c>(reinterpret_cast<const char*>(p0), reinterpret_cast<const char*>(a1))) {
                    return r1;
                }
            }
            u32 v4 = v1 + 1;
            v1 = v4;
        } while (v1 < v0);
    }
    Unk_17ac8e0_Self_28* p1 = reinterpret_cast<Unk_17ac8e0_Self_28*>(self->field_20.field_8);
    Unk_17ac8e0_Self_28* p2 = p1;
    while (&p2->field_0 != &self->field_20) {
        u64 r2 = reinterpret_cast<u64 (*)(void*, void*)>((*reinterpret_cast<Unk_17ac8e0_Self_28_m8**>(reinterpret_cast<u8*>(p2) - 0x8))->field_d0)(reinterpret_cast<u8*>(p2) - 0x8, a1);
        if (r2 != 0) {
            return reinterpret_cast<Unk_17ac8e0_Result*>(r2);
        }
        Unk_17ac8e0_Self_28* p3 = reinterpret_cast<Unk_17ac8e0_Self_28*>(p2->field_0.field_8);
        p2 = p3;
    }
    return nullptr;
}

// 0x71017ad400
void Unk_17ad400(void* a0) {
    Unk_17ad400_Self* self = static_cast<Unk_17ad400_Self*>(a0);
    Unk_179cd30(self->field_10);
    self->field_10 = 0;
    Unk_17ad400_Self_20* p0 = reinterpret_cast<Unk_17ad400_Self_20*>(self->field_18.field_8);
    if (&self->field_18 == &p0->field_0) {
        return;
    }
    Unk_17ad400_Self_20* p1 = p0;
    do {
        Unk_17ad400_Self_20* p2 = reinterpret_cast<Unk_17ad400_Self_20*>(p1->field_0.field_8);
        if (&self->field_18 != &p1->field_0) {
            Unk_17ad400_Self_20_0* p3 = reinterpret_cast<Unk_17ad400_Self_20_0*>(p2->field_0.field_0);
            reinterpret_cast<Unk_17ad400_Self_20_0*>(p1->field_0.field_0)->field_8 = p2;
            p2->field_0.field_0 = p1->field_0.field_0;
            p3->field_8 = p1;
            p1->field_0.field_0 = reinterpret_cast<Unk_17ad400_Self_20_Links*>(p3);
        }
        s32 v0 = p1->field_10;
        void* p4 = p1->field_18;
        void* p8;
        if (v0 >= 1) {
            s64 v1 = 0;
            void* p5 = p4;
            s32 v2 = v0;
            do {
                u64 v3 = static_cast<Unk_17ad400_S0*>(p5)[v1].field_8;
                s32 v5;
                void* p7;
                if (v3 != 0) {
                    Unk_179cd30(v3);
                    s32 v4 = p1->field_10;
                    void* p6 = p1->field_18;
                    v5 = v4;
                    p7 = p6;
                } else {
                    v5 = v2;
                    p7 = p5;
                }
                v1 = v1 + 1;
                p5 = p7;
                v2 = v5;
            } while (v1 < static_cast<s64>(v2));
            p8 = p5;
        } else {
            p8 = p4;
        }
        if (p8 != nullptr) {
            Unk_179cd30(reinterpret_cast<u64>(p8));
        }
        Unk_179cd30(reinterpret_cast<u64>(p1));
        p1 = p2;
    } while (&self->field_18 != &p1->field_0);
}
