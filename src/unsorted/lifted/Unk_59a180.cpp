// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_5a0610_Object;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
inline u64 Unk_Grow(u64 capacity) {
    constexpr u64 limit = ~0ull / 8;
    if (capacity <= limit) {
        return capacity * 8 / 5;
    }
    return capacity / 5 > limit ? ~0ull : capacity * 8;
}
struct Unk_59a180_Self_88;
struct Unk_59a180_Return {
    u64 _0[0x1];
    Unk_59a180_Self_88* field_8;
    struct {
        u64 field_10;
        u64 field_18;
        u64 field_20;
        u64 field_28;
    };
    u8 field_30[0x60];
    struct {
        u64 field_90;
        u64 field_98;
        u64 field_a0;
        u64 field_a8;
    };
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_59a180_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_59a180_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_59a180_Return, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_59a180_Return, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_59a180_Return, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_59a180_Return, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_59a180_Return, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_59a180_Return, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_59a180_Return, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_59a180_Return, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_59a180_Return, field_b0, 0xb0);
struct Unk_59a180_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_59a180_Self {
    u64 _0[0x11];
    Unk_59a180_Self_88* field_88;
    struct {
        u8 field_90[0x10];
        u64 field_a0;
        u8 _a8[0x8];
    };
    u8 field_b0[0x60];
    struct {
        u8 field_110[0x10];
        u64 field_120;
        u8 _128[0x8];
    };
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_59a180_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_59a180_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_59a180_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_59a180_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_59a180_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_59a180_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_59a180_Self, field_130, 0x130);
struct Unk_59a180_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_59a180_Self_88, field_48, 0x48);
struct Unk_23c1f90 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1f90() {}
};
struct Unk_23983c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23983c0() {}
};
struct Unk_59c410_Self_0;
struct Unk_59c410_Self_0_m1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_59c410_Self_18;
struct Unk_59c410_Self {
    Unk_59c410_Self_0* field_0;
    Unk_59c410_Self_0* field_8;
    u64 field_10;
    Unk_59c410_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_59c410_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_59c410_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_59c410_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_59c410_Self, field_18, 0x18);
struct Unk_59c410_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_59c410_Self_0_m1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_59c410_Self_0_m1e8, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_5a0870_Self {
    u32 _0[0x3];
    f32 field_c;
    u8 _10[0x9];
    u8 field_19;
};
PKMN_OFFSET_ASSERT(Unk_5a0870_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_5a0870_Self, field_19, 0x19);
struct Unk_5a0890_Self {
    u32 _0[0x3];
    f32 field_c;
    f32 field_10;
    f32 field_14;
    u8 _18[0x1];
    u8 field_19;
};
PKMN_OFFSET_ASSERT(Unk_5a0890_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_5a0890_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a0890_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_5a0890_Self, field_19, 0x19);
struct Unk_5a6650_Self_10;
struct Unk_5a6650_Self_28;
struct Unk_5a6650_Self_40;
struct Unk_5a6650_Self_58;
struct Unk_5a6650_Self_70;
struct Unk_5a6650_Self_88;
struct Unk_5a6650_Self {
    u64 _0[0x2];
    Unk_5a6650_Self_10* field_10;
    Unk_5a6650_Self_10* field_18;
    u64 field_20;
    Unk_5a6650_Self_28* field_28;
    u8 _30[0x10];
    Unk_5a6650_Self_40* field_40;
    Unk_5a6650_Self_40* field_48;
    u64 field_50;
    Unk_5a6650_Self_58* field_58;
    u8 _60[0x10];
    Unk_5a6650_Self_70* field_70;
    Unk_5a6650_Self_70* field_78;
    u64 field_80;
    Unk_5a6650_Self_88* field_88;
    u8 _90[0x10];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_5a6650_Self, field_a0, 0xa0);
struct Unk_5a6650_Self_70_m28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5a6650_Self_70;
struct Unk_5a6650_Self_70_m48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5a6650_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5a6650_Self_40_m10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5a6650_Self_40;
struct Unk_5a6650_Self_40_m30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5a6650_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5a6650_Self_10_m10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5a6650_Self_10;
struct Unk_5a6650_Self_10_m30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5a6650_Self_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5a6650_Self_70_m28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5a6650_Self_70_m28, field_48, 0x48);
struct Unk_5a6650_Self_70_m48 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5a6650_Self_70_m48, field_48, 0x48);
struct Unk_5a6650_Self_40_m10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5a6650_Self_40_m10, field_48, 0x48);
struct Unk_5a6650_Self_40_m30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5a6650_Self_40_m30, field_48, 0x48);
struct Unk_5a6650_Self_10_m10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5a6650_Self_10_m10, field_48, 0x48);
struct Unk_5a6650_Self_10_m30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5a6650_Self_10_m30, field_48, 0x48);
struct Unk_23985e0 {
    virtual ~Unk_23985e0();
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
    Unk_23985e0() {}
};
struct Unk_5a9800_Self_8;
struct Unk_5a9800_Self {
    u64 _0[0x1];
    Unk_5a9800_Self_8* field_8;
    u8 _10[0x100];
    s32* field_110;
};
PKMN_OFFSET_ASSERT(Unk_5a9800_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5a9800_Self, field_110, 0x110);
struct Unk_5a9800_Self_8 {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0x1f];
    u32* field_190;
};
PKMN_OFFSET_ASSERT(Unk_5a9800_Self_8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_5a9800_Self_8, field_190, 0x190);
struct Unk_5a9800_S1 {
    u16 field_0;
    u8 _2[0x4];
    u16 field_6;
};
PKMN_OFFSET_ASSERT(Unk_5a9800_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a9800_S1, field_6, 0x6);
struct Unk_5a9800_S0 {
    u32 _0[0x1];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_5a9800_S0, field_4, 0x4);
struct Unk_5a9890_Self_8;
struct Unk_5a9890_Self {
    u64 _0[0x1];
    Unk_5a9890_Self_8* field_8;
    u8 _10[0x100];
    s32* field_110;
};
PKMN_OFFSET_ASSERT(Unk_5a9890_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5a9890_Self, field_110, 0x110);
struct Unk_5a9890_Self_8 {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0x1f];
    u32* field_190;
};
PKMN_OFFSET_ASSERT(Unk_5a9890_Self_8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_5a9890_Self_8, field_190, 0x190);
struct Unk_5a9890_S1 {
    u16 field_0;
    u8 _2[0x6];
    u16 field_8;
};
PKMN_OFFSET_ASSERT(Unk_5a9890_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a9890_S1, field_8, 0x8);
struct Unk_5a9890_S0 {
    u32 _0[0x1];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_5a9890_S0, field_4, 0x4);
struct Unk_5a9920_Self_8;
struct Unk_5a9920_Self {
    u64 _0[0x1];
    Unk_5a9920_Self_8* field_8;
    u8 _10[0x100];
    s32* field_110;
};
PKMN_OFFSET_ASSERT(Unk_5a9920_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5a9920_Self, field_110, 0x110);
struct Unk_5a9920_Self_8 {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0x1f];
    u32* field_190;
};
PKMN_OFFSET_ASSERT(Unk_5a9920_Self_8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_5a9920_Self_8, field_190, 0x190);
struct Unk_5a9920_S1 {
    u16 field_0;
    u8 _2[0x2];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_5a9920_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a9920_S1, field_4, 0x4);
struct Unk_5a9920_S0 {
    u32 _0[0x1];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_5a9920_S0, field_4, 0x4);
struct Unk_239a360_0 {
    virtual ~Unk_239a360_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7() = 0;
    u8 _8[0x40];
};
struct Unk_239a360_48 {
    virtual ~Unk_239a360_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a360_50 {
    virtual void vf50_0();
    virtual ~Unk_239a360_50() {}
};
struct Unk_239a360 : Unk_239a360_0, Unk_239a360_48, Unk_239a360_50 {
    ~Unk_239a360();
    u8 _58[0x138];
};
struct Unk_5bf500_Self_198;
struct Unk_5bf500_Self_1b8;
struct Unk_5bf500_Self_1d0;
struct Unk_5bf500_Self_1e8;
struct Unk_5bf500_Self_208;
struct Unk_5bf500_Self_210;
struct Unk_2399fa8 : Unk_239a360 {
    inline ~Unk_2399fa8();
    virtual void vf7();
    virtual void vf8();
    static void operator delete(void*) {}
    u64 field_190;
    Unk_5bf500_Self_198* field_198;
    u64 field_1a0;
    u64 field_1a8;
    void* field_1b0;
    Unk_5bf500_Self_1b8* field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    Unk_5bf500_Self_1d0* field_1d0;
    Unk_5bf500_Self_1d0* field_1d8;
    u64 field_1e0;
    Unk_5bf500_Self_1e8* field_1e8;
    u8 _1f0[0x18];
    Unk_5bf500_Self_208* field_208;
    Unk_5bf500_Self_210* field_210;
    u64 field_218;
    u64 field_220;
};
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_220, 0x220);
struct Unk_2398f00 : Unk_2399fa8 {
    ~Unk_2398f00();
    static void operator delete(void*) {}
};
struct Unk_5bf500_Self_210 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5bf500_Self_1d0_m20_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5bf500_Self_1d0_m20_20;
struct Unk_5bf500_Self_1d0_m20 {
    u64 _0[0x4];
    Unk_5bf500_Self_1d0_m20_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_5bf500_Self_1d0_m20, field_20, 0x20);
struct Unk_5bf500_Self_1d0_m18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5bf500_Self_1e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5bf500_Self_1b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5bf500_Self_198 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5bf500_Self_1d0;
struct Unk_5bf500_Self_1d0_m20_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5bf500_Self_1d0_m20_20, field_48, 0x48);
struct Unk_5bf500_Self_208 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5bf500_Self_208, field_8, 0x8);
struct Unk_5cacf0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_5cacf0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_5cacf0_Self {
    Unk_5cacf0_Self_0* field_0;
    u64 field_8;
    u8 _10[0x30];
    void* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_5cacf0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cacf0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5cacf0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5cacf0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5cacf0_Self, field_50, 0x50);
struct Unk_5cacf0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5cacf0_Arg1_0, field_48, 0x48);
void Unk_59c570(void*);
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_5a6de0(void*);
void Unk_5bf9a0(void*);
void Unk_5bf810(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_5cae40(void*, void*, u64, void*, u64, void*);
extern u32 Unk_2771620;
inline Unk_2399fa8::~Unk_2399fa8() {
    u64 v0 = static_cast<Unk_2398f00*>(this)->field_190;
    static_cast<Unk_2398f00*>(this)->field_190 = 0;
    if (v0 != 0) {
        static_cast<Unk_2398f00*>(this)->field_198->vf3(v0,
                                                        static_cast<Unk_2398f00*>(this)->field_1a0,
                                                        static_cast<Unk_2398f00*>(this)->field_1a8);
    }
}

// 0x710059a180
Unk_59a180_Return Unk_59a180(void* a0) {
    Unk_59a180_Self* self = static_cast<Unk_59a180_Self*>(a0);
    Unk_59a180_Return result;
    new (&result) Unk_23c1f90;
    Unk_59a180_Self_88* p0 = self->field_88;
    result.field_8 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_59a180_Self_88_48*>(&p0->field_48)->vf2();
    }
    result.field_10 = 0;
    result.field_20 = 0;
    result.field_28 = 0;
    result.field_18 = 0;
    u64 v0 = self->field_a0;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v0)(self->field_b0, result.field_30);
        *reinterpret_cast<Unk_Block<0x20>*>(&result.field_10) =
            *reinterpret_cast<Unk_Block<0x20>*>(self->field_90);
    }
    result.field_90 = 0;
    result.field_a0 = 0;
    result.field_a8 = 0;
    result.field_98 = 0;
    u64 v1 = self->field_120;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(self->field_130, result.field_b0);
        *reinterpret_cast<Unk_Block<0x20>*>(&result.field_90) =
            *reinterpret_cast<Unk_Block<0x20>*>(self->field_110);
    }
    new (&result) Unk_23983c0;
    return result;
}

// 0x710059c410
void Unk_59c410(void* a0) {
    Unk_59c410_Self* self = static_cast<Unk_59c410_Self*>(a0);
    Unk_59c410_Self_0* p0 = self->field_0;
    if (p0 == nullptr) {
        return;
    }
    Unk_59c410_Self_0* p1 = self->field_8;
    if (p1 != p0) {
        Unk_59c410_Self_0* p2 = p1;
        do {
            Unk_59c570(reinterpret_cast<u8*>(p2) - 0xb0);
            new (reinterpret_cast<u8*>(p2) - 0x1f0) Unk_236d3d8;
            Unk_59c410_Self_0_m1e8* p3 =
                *reinterpret_cast<Unk_59c410_Self_0_m1e8**>(reinterpret_cast<u8*>(p2) - 0x1e8);
            if (p3 != nullptr) {
                Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p3), reinterpret_cast<u8*>(p2) - 0x1f0);
                Unk_59c410_Self_0_m1e8* p4 =
                    *reinterpret_cast<Unk_59c410_Self_0_m1e8**>(reinterpret_cast<u8*>(p2) - 0x1e8);
                *reinterpret_cast<Unk_59c410_Self_0_m1e8**>(reinterpret_cast<u8*>(p2) - 0x1e8) =
                    nullptr;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_59c410_Self_0_m1e8_48*>(&p4->field_48)->vf3();
                }
            } else {
                *reinterpret_cast<Unk_59c410_Self_0_m1e8**>(reinterpret_cast<u8*>(p2) - 0x1e8) =
                    nullptr;
            }
            u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x158);
            if (v0 != 0) {
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x148) = 0;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x150) = 0;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x158) = 0;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x160) = 0;
                reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(p2) - 0x140);
            }
            u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x1d8);
            if (v1 != 0) {
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x1c8) = 0;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x1d0) = 0;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x1d8) = 0;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x1e0) = 0;
                reinterpret_cast<void (*)(void*)>(v1)(reinterpret_cast<u8*>(p2) - 0x1c0);
            }
            Unk_59c410_Self_0_m1e8* p5 =
                *reinterpret_cast<Unk_59c410_Self_0_m1e8**>(reinterpret_cast<u8*>(p2) - 0x1e8);
            Unk_59c410_Self_0* p6 =
                reinterpret_cast<Unk_59c410_Self_0*>(reinterpret_cast<u8*>(p2) - 0x200);
            if (p5 != nullptr) {
                reinterpret_cast<Unk_59c410_Self_0_m1e8_48*>(&p5->field_48)->vf3();
                *reinterpret_cast<Unk_59c410_Self_0_m1e8**>(reinterpret_cast<u8*>(p2) - 0x1e8) =
                    nullptr;
            }
            p2 = p6;
        } while (p0 != p2);
    }
    void* p7 = self->field_0;
    self->field_8 = p0;
    self->field_18->vf3(p7, self->field_10 - reinterpret_cast<u64>(p7), 0x10);
}

// 0x71005a0870
f32 Unk_5a0870(const Unk_5a0610_Object* a0) {
    Unk_5a0870_Self* self = reinterpret_cast<Unk_5a0870_Self*>(const_cast<Unk_5a0610_Object*>(a0));
    f32 v0 = self->field_c;
    return self->field_19 == 0 ? v0 : __builtin_truncf(v0);
}

// 0x71005a0890
f32 Unk_5a0890(const void* a0) {
    Unk_5a0890_Self* self = static_cast<Unk_5a0890_Self*>(const_cast<void*>(a0));
    f32 v0 = self->field_c;
    return ((self->field_19 == 0 ? v0 : __builtin_truncf(v0)) - self->field_10) / self->field_14;
}

// 0x71005a6650
void Unk_5a6650(void* a0) {
    Unk_5a6650_Self* self = static_cast<Unk_5a6650_Self*>(a0);
    new (self) Unk_23985e0;
    Unk_5a6de0(self->field_a0);
    Unk_5a6650_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        Unk_5a6650_Self_70* p1 = self->field_78;
        if (p1 != p0) {
            Unk_5a6650_Self_70* p2 = p1;
            do {
                Unk_5a6650_Self_70_m28* p3 =
                    *reinterpret_cast<Unk_5a6650_Self_70_m28**>(reinterpret_cast<u8*>(p2) - 0x28);
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_5a6650_Self_70_m28_48*>(&p3->field_48)->vf3();
                    *reinterpret_cast<Unk_5a6650_Self_70_m28**>(reinterpret_cast<u8*>(p2) - 0x28) =
                        nullptr;
                }
                Unk_5a6650_Self_70_m48* p4 =
                    *reinterpret_cast<Unk_5a6650_Self_70_m48**>(reinterpret_cast<u8*>(p2) - 0x48);
                Unk_5a6650_Self_70* p5 =
                    reinterpret_cast<Unk_5a6650_Self_70*>(reinterpret_cast<u8*>(p2) - 0x70);
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_5a6650_Self_70_m48_48*>(&p4->field_48)->vf3();
                    *reinterpret_cast<Unk_5a6650_Self_70_m48**>(reinterpret_cast<u8*>(p2) - 0x48) =
                        nullptr;
                }
                p2 = p5;
            } while (p0 != p2);
        }
        void* p6 = self->field_70;
        self->field_78 = p0;
        self->field_88->vf3(p6, self->field_80 - reinterpret_cast<u64>(p6), 0x10);
    }
    Unk_5a6650_Self_40* p7 = self->field_40;
    if (p7 != nullptr) {
        Unk_5a6650_Self_40* p8 = self->field_48;
        if (p8 != p7) {
            Unk_5a6650_Self_40* p9 = p8;
            do {
                Unk_5a6650_Self_40_m10* p10 =
                    *reinterpret_cast<Unk_5a6650_Self_40_m10**>(reinterpret_cast<u8*>(p9) - 0x10);
                if (p10 != nullptr) {
                    reinterpret_cast<Unk_5a6650_Self_40_m10_48*>(&p10->field_48)->vf3();
                    *reinterpret_cast<Unk_5a6650_Self_40_m10**>(reinterpret_cast<u8*>(p9) - 0x10) =
                        nullptr;
                }
                Unk_5a6650_Self_40_m30* p11 =
                    *reinterpret_cast<Unk_5a6650_Self_40_m30**>(reinterpret_cast<u8*>(p9) - 0x30);
                Unk_5a6650_Self_40* p12 =
                    reinterpret_cast<Unk_5a6650_Self_40*>(reinterpret_cast<u8*>(p9) - 0x58);
                if (p11 != nullptr) {
                    reinterpret_cast<Unk_5a6650_Self_40_m30_48*>(&p11->field_48)->vf3();
                    *reinterpret_cast<Unk_5a6650_Self_40_m30**>(reinterpret_cast<u8*>(p9) - 0x30) =
                        nullptr;
                }
                p9 = p12;
            } while (p7 != p9);
        }
        void* p13 = self->field_40;
        self->field_48 = p7;
        self->field_58->vf3(p13, self->field_50 - reinterpret_cast<u64>(p13), 8);
    }
    Unk_5a6650_Self_10* p14 = self->field_10;
    if (p14 == nullptr) {
        return;
    }
    Unk_5a6650_Self_10* p15 = self->field_18;
    if (p15 != p14) {
        Unk_5a6650_Self_10* p16 = p15;
        do {
            Unk_5a6650_Self_10_m10* p17 =
                *reinterpret_cast<Unk_5a6650_Self_10_m10**>(reinterpret_cast<u8*>(p16) - 0x10);
            if (p17 != nullptr) {
                reinterpret_cast<Unk_5a6650_Self_10_m10_48*>(&p17->field_48)->vf3();
                *reinterpret_cast<Unk_5a6650_Self_10_m10**>(reinterpret_cast<u8*>(p16) - 0x10) =
                    nullptr;
            }
            Unk_5a6650_Self_10_m30* p18 =
                *reinterpret_cast<Unk_5a6650_Self_10_m30**>(reinterpret_cast<u8*>(p16) - 0x30);
            Unk_5a6650_Self_10* p19 =
                reinterpret_cast<Unk_5a6650_Self_10*>(reinterpret_cast<u8*>(p16) - 0x58);
            if (p18 != nullptr) {
                reinterpret_cast<Unk_5a6650_Self_10_m30_48*>(&p18->field_48)->vf3();
                *reinterpret_cast<Unk_5a6650_Self_10_m30**>(reinterpret_cast<u8*>(p16) - 0x30) =
                    nullptr;
            }
            p16 = p19;
        } while (p14 != p16);
    }
    void* p20 = self->field_10;
    self->field_18 = p14;
    self->field_28->vf3(p20, self->field_20 - reinterpret_cast<u64>(p20), 8);
}

// 0x71005a9800
u32 Unk_5a9800(void* a0) {
    Unk_5a9800_Self* self = static_cast<Unk_5a9800_Self*>(a0);
    s32* p0 = self->field_110;
    s32* p1;
    if (p0 != nullptr) {
        p1 = p0;
    } else {
        Unk_5a9800_Self_8* p2 = self->field_8;
        if (p2 == nullptr) {
            return 0;
        }
        if (p2->field_170 == 0) {
            return 0;
        }
        u32* p3 = p2->field_190;
        s32* p4 = reinterpret_cast<s32*>(reinterpret_cast<u8*>(p3) + static_cast<u64>(*p3));
        if (p4 == nullptr) {
            return 0;
        }
        p1 = p4;
    }
    u32* p5 = reinterpret_cast<u32*>(
        reinterpret_cast<u8*>(p1) +
        static_cast<u64>(
            reinterpret_cast<Unk_5a9800_S0*>(reinterpret_cast<u64>(p1) - *p1)->field_4));
    s32* p6 = reinterpret_cast<s32*>(reinterpret_cast<u8*>(p5) + static_cast<u64>(*p5));
    Unk_5a9800_S1* p7 = reinterpret_cast<Unk_5a9800_S1*>(reinterpret_cast<u64>(p6) - *p6);
    if (p7->field_0 >= 7) {
        u16 v0 = p7->field_6;
        if (static_cast<u64>(v0) != 0) {
            return *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p6) + static_cast<u64>(v0));
        }
        return 0;
    }
    return 0;
}

// 0x71005a9890
u32 Unk_5a9890(void* a0) {
    Unk_5a9890_Self* self = static_cast<Unk_5a9890_Self*>(a0);
    s32* p0 = self->field_110;
    s32* p1;
    if (p0 != nullptr) {
        p1 = p0;
    } else {
        Unk_5a9890_Self_8* p2 = self->field_8;
        if (p2 == nullptr) {
            return 0;
        }
        if (p2->field_170 == 0) {
            return 0;
        }
        u32* p3 = p2->field_190;
        s32* p4 = reinterpret_cast<s32*>(reinterpret_cast<u8*>(p3) + static_cast<u64>(*p3));
        if (p4 == nullptr) {
            return 0;
        }
        p1 = p4;
    }
    u32* p5 = reinterpret_cast<u32*>(
        reinterpret_cast<u8*>(p1) +
        static_cast<u64>(
            reinterpret_cast<Unk_5a9890_S0*>(reinterpret_cast<u64>(p1) - *p1)->field_4));
    s32* p6 = reinterpret_cast<s32*>(reinterpret_cast<u8*>(p5) + static_cast<u64>(*p5));
    Unk_5a9890_S1* p7 = reinterpret_cast<Unk_5a9890_S1*>(reinterpret_cast<u64>(p6) - *p6);
    if (p7->field_0 >= 9) {
        u16 v0 = p7->field_8;
        if (static_cast<u64>(v0) != 0) {
            return *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p6) + static_cast<u64>(v0));
        }
        return 0;
    }
    return 0;
}

// 0x71005a9920
u32 Unk_5a9920(void* a0) {
    Unk_5a9920_Self* self = static_cast<Unk_5a9920_Self*>(a0);
    s32* p0 = self->field_110;
    s32* p1;
    if (p0 != nullptr) {
        p1 = p0;
    } else {
        Unk_5a9920_Self_8* p2 = self->field_8;
        if (p2 == nullptr) {
            return 0;
        }
        if (p2->field_170 == 0) {
            return 0;
        }
        u32* p3 = p2->field_190;
        s32* p4 = reinterpret_cast<s32*>(reinterpret_cast<u8*>(p3) + static_cast<u64>(*p3));
        if (p4 == nullptr) {
            return 0;
        }
        p1 = p4;
    }
    u32* p5 = reinterpret_cast<u32*>(
        reinterpret_cast<u8*>(p1) +
        static_cast<u64>(
            reinterpret_cast<Unk_5a9920_S0*>(reinterpret_cast<u64>(p1) - *p1)->field_4));
    s32* p6 = reinterpret_cast<s32*>(reinterpret_cast<u8*>(p5) + static_cast<u64>(*p5));
    Unk_5a9920_S1* p7 = reinterpret_cast<Unk_5a9920_S1*>(reinterpret_cast<u64>(p6) - *p6);
    if (p7->field_0 >= 5) {
        u16 v0 = p7->field_4;
        if (static_cast<u64>(v0) != 0) {
            return *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p6) + static_cast<u64>(v0));
        }
        return 0;
    }
    return 0;
}

// 0x71005bf500
Unk_2398f00::~Unk_2398f00() {
    Unk_5bf500_Self_208* p0 = field_208;
    field_208 = nullptr;
    if (p0 != nullptr) {
        Unk_5bf9a0(p0->field_8);
        field_210->vf3(p0, field_218, field_220);
    }
    Unk_5bf500_Self_1d0* p1 = field_1d0;
    if (p1 != nullptr) {
        Unk_5bf500_Self_1d0* p2 = field_1d8;
        if (p2 != p1) {
            Unk_5bf500_Self_1d0* p3 = p2;
            Unk_5bf500_Self_1d0* p4 = p2;
            do {
                Unk_5bf500_Self_1d0_m20* p5 =
                    *reinterpret_cast<Unk_5bf500_Self_1d0_m20**>(reinterpret_cast<u8*>(p3) - 0x20);
                *reinterpret_cast<Unk_5bf500_Self_1d0_m20**>(reinterpret_cast<u8*>(p3) - 0x20) =
                    nullptr;
                if (p5 != nullptr) {
                    Unk_5bf500_Self_1d0_m20_20* p6 = p5->field_20;
                    if (p6 != nullptr) {
                        reinterpret_cast<Unk_5bf500_Self_1d0_m20_20_48*>(&p6->field_48)->vf3();
                        p5->field_20 = nullptr;
                    }
                    (*reinterpret_cast<Unk_5bf500_Self_1d0_m18**>(reinterpret_cast<u8*>(p4) - 0x18))
                        ->vf3(p5, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p4) - 0x10),
                              *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p4) - 0x8));
                }
                p4 = reinterpret_cast<Unk_5bf500_Self_1d0*>(reinterpret_cast<u8*>(p3) - 0x20);
                p3 = reinterpret_cast<Unk_5bf500_Self_1d0*>(reinterpret_cast<u8*>(p3) - 0x20);
            } while (p1 != p3);
        }
        void* p7 = field_1d0;
        field_1d8 = p1;
        field_1e8->vf3(p7, field_1e0 - reinterpret_cast<u64>(p7), 8);
    }
    void* p8 = field_1b0;
    field_1b0 = nullptr;
    if (p8 != nullptr) {
        Unk_5bf810(p8);
        field_1b8->vf3(p8, field_1c0, field_1c8);
    }
}

// 0x71005cacf0
u64 Unk_5cacf0(void* a0, void* a1) {
    Unk_5cacf0_Self* self = static_cast<Unk_5cacf0_Self*>(a0);
    Unk_5cacf0_Arg1_0** p1_ = static_cast<Unk_5cacf0_Arg1_0**>(a1);
    void* p0 = self->field_40;
    u64 v0 = self->field_48;
    u64 v1 = self->field_50;
    if (v0 < v1) {
        Unk_5cacf0_Self_0* p1 = self->field_0;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = reinterpret_cast<u64>(p1);
        u64 v4 = r0->field_80;
        r0->field_80 = v4 + 1;
        Unk_5cacf0_Arg1_0* p2 = *p1_;
        static_cast<u64*>(p0)[v0] = reinterpret_cast<u64>(p2);
        u64 v5;
        if (p2 != nullptr) {
            u64 r1 = reinterpret_cast<Unk_5cacf0_Arg1_0_48*>(&p2->field_48)->vf2();
            v5 = r1;
        } else {
            v5 = 0;
        }
        u64 v6 = r0->field_80;
        r0->field_80 = v6 - 1;
        u64 v7 = self->field_48;
        self->field_48 = v7 + 1;
        return v5;
    }
    u64 v8 = self->field_8;
    if (v8 - v1 < v0 + 1 - v1) {
        abort();
    }
    u64 v9 = Unk_Grow(v1);
    u64 v10 = v9 > v8 ? v8 : v9;
    u64 v11 = v0 + 1 > v10 ? v0 + 1 : v10;
    if (v8 < v11) {
        abort();
    }
    Unk_5cacf0_Self_0* p3 = self->field_0;
    void* p4 = reinterpret_cast<void*>(reinterpret_cast<u64>(p0) + (v0 << 3));
    void* r2 = p3->vf2(v11 << 3, 8);
    return Unk_5cae40(self, r2, v11, p4, 1, p1_);
}
