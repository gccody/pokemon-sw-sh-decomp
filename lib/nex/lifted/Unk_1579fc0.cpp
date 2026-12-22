// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

// A result code: success when it isn't negative. It tests as a pointer to an empty member function.
struct Unk_ResultCode {
    typedef void (Unk_ResultCode::*SafeBool)() const;
    void Unk_6a5220() const;
    operator SafeBool() const { return field_0 >= 0 ? &Unk_ResultCode::Unk_6a5220 : nullptr; }

    s32 field_0;
};
struct Unk_1579fc0_Arg4_f0;
struct Unk_1579fc0_Arg4 {
    u64 _0[0x1e];
    Unk_1579fc0_Arg4_f0* field_f0;
    Unk_1579fc0_Arg4_f0* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_1579fc0_Arg4, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1579fc0_Arg4, field_f8, 0xf8);
struct Unk_1579fc0_Arg2 {
    u64 _0[0x3];
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1579fc0_Arg2, field_18, 0x18);
struct Unk_1579fc0_Self {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1579fc0_Self, field_28, 0x28);
struct Unk_1579fc0_Arg4_f0 {
    u64 _0[0x7];
};
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_0, 0x0);
struct Unk_157e400_Self {
    u64 _0[0x14];
    u8 field_a0[0x8];
    u32 field_a8;
    u8 _ac[0xc];
    void* field_b8;
    u8 _c0[0x8];
    u8 field_c8[0x2c];
    u32 field_f4;
    u8 field_f8[0x18];
    u32 field_110;
    u8 _114[0x6c];
    u64 field_180;
};
PKMN_OFFSET_ASSERT(Unk_157e400_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_157e400_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_157e400_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_157e400_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_157e400_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_157e400_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_157e400_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_157e400_Self, field_180, 0x180);
struct Unk_15b6dc0_Result {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15b6dc0_Result, field_18, 0x18);
struct Unk_27f3770_Data_28_0_10 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_28_0_10, field_18, 0x18);
struct Unk_27f3770_Data_28_0 {
    u64 _0[0x2];
    Unk_27f3770_Data_28_0_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_28_0, field_10, 0x10);
struct Unk_27f3770_Data_a0 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_8, 0x8);
struct Unk_27f3770_Data {
    u64 _0[0x5];
    u8 field_28[0x78];
    Unk_27f3770_Data_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_a0, 0xa0);
struct Unk_157e400_S0 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_157e400_S0, field_20, 0x20);
struct Unk_157e400_S1 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_157e400_S1, field_20, 0x20);
struct Unk_244dbc8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dbc8() {}
};
struct Unk_244b758_0 {
    virtual ~Unk_244b758_0() {}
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
    virtual void vf14(void*);
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x98];
};
struct Unk_244b758_a0 {
    virtual ~Unk_244b758_a0() {}
    virtual void vf14(void*);
    virtual void vfa0_3();
    virtual void vfa0_4();
    virtual void vf16();
};
struct Unk_244b758 : Unk_244b758_0, Unk_244b758_a0 {
    virtual void vf14(void*);
    ~Unk_244b758();
    u32 field_a8;
    u8 _ac[0x44];
    u32 field_f0;
    u8 _f4[0x174];
    void* field_268;
    void* field_270;
};
PKMN_OFFSET_ASSERT(Unk_244b758, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_244b758, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_244b758, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_244b758, field_270, 0x270);
struct Unk_157ef80_Arg1 {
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
    virtual void vf21();
    virtual void vf22(void*, u64);
    u8 _8[0x4];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_157ef80_Arg1, field_c, 0xc);
struct Unk_157ef80_S0 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_157ef80_S0, field_20, 0x20);
struct Unk_15822f0_Self_a8 {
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
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual bool vf25(void*, void*, void*, void*, u64);
};
struct Unk_15822f0_Self {
    u64 _0[0x14];
    u32 field_a0;
    u8 _a4[0x4];
    Unk_15822f0_Self_a8* field_a8;
    u8 field_b0[0x18];
    u8 field_c8[0x30];
    u8 field_f8[0x20];
    u8 field_118[0x18];
    u32 field_130;
    u8 _134[0xa4];
    u64 field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_15822f0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_15822f0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_15822f0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_15822f0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_15822f0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_15822f0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_15822f0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_15822f0_Self, field_1d8, 0x1d8);
struct Unk_15822f0_S0 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15822f0_S0, field_20, 0x20);
struct Unk_15822f0_S1 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15822f0_S1, field_20, 0x20);
struct Unk_15833e0_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7(void*, void*, void*);
};
struct Unk_15833e0_Self {
    u64 _0[0x14];
    u32 field_a0;
    u8 _a4[0x4];
    Unk_15833e0_Self_a8* field_a8;
    u8 _b0[0x48];
    u8 field_f8[0x18];
    u32 field_110;
    u8 _114[0xa4];
    u8 field_1b8[0x110];
    u8 field_2c8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15833e0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_15833e0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_15833e0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_15833e0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_15833e0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_15833e0_Self, field_2c8, 0x2c8);
struct Unk_15833e0_S0 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15833e0_S0, field_20, 0x20);
struct Unk_15833e0_S1 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15833e0_S1, field_20, 0x20);
struct Unk_1584440_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6(void*, void*, void*);
};
struct Unk_1584440_Self {
    u64 _0[0x14];
    u32 field_a0;
    u8 _a4[0x4];
    Unk_1584440_Self_a8* field_a8;
    u8 _b0[0x48];
    u8 field_f8[0x18];
    u32 field_110;
    u8 _114[0xa4];
    u8 field_1b8[0x138];
    u8 field_2f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1584440_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1584440_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1584440_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1584440_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1584440_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_1584440_Self, field_2f0, 0x2f0);
struct Unk_1584440_S0 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1584440_S0, field_20, 0x20);
struct Unk_1584440_S1 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1584440_S1, field_20, 0x20);
struct Unk_1585eb0_Local50 {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0x7];
    u64 field_10;
    u16 field_18;
    u8 _1a[0x6];
};
PKMN_OFFSET_ASSERT(Unk_1585eb0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1585eb0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1585eb0_Local50, field_18, 0x18);
struct Unk_1585eb0_Self_b0 {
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
    virtual void vf21();
    virtual bool vf22(void*, void*, void*, u64);
};
struct Unk_1585eb0_Self {
    u64 _0[0x14];
    u32 field_a0;
    u8 _a4[0xc];
    Unk_1585eb0_Self_b0* field_b0;
    u8 _b8[0x8];
    u8 field_c0[0x18];
    u32 field_d8;
    u8 _dc[0xe4];
    u8 field_1c0[0x28];
    u64 field_1e8;
    u8 _1f0[0x2a8];
    u32 field_498;
    u8 _49c[0x4];
    u32 field_4a0;
    u8 _4a4[0x1c];
    u64 field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_1585eb0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1585eb0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1585eb0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1585eb0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1585eb0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_1585eb0_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_1585eb0_Self, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_1585eb0_Self, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_1585eb0_Self, field_4c0, 0x4c0);
struct Unk_1585eb0_S0 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1585eb0_S0, field_20, 0x20);
struct Unk_1585eb0_S1 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1585eb0_S1, field_20, 0x20);
struct Unk_244c798 {
    virtual void vf0();
    virtual void vf1();
    Unk_244c798() {}
};
struct Unk_1587ec0_Local50 {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0x7];
    u64 field_10;
    u16 field_18;
    u8 _1a[0x6];
};
PKMN_OFFSET_ASSERT(Unk_1587ec0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1587ec0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1587ec0_Local50, field_18, 0x18);
struct Unk_1587ec0_Self_b0 {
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
    virtual bool vf21(void*, void*, void*, u64);
};
struct Unk_1587ec0_Self {
    u64 _0[0x14];
    u32 field_a0;
    u8 _a4[0xc];
    Unk_1587ec0_Self_b0* field_b0;
    u8 _b8[0x8];
    u8 field_c0[0x18];
    u32 field_d8;
    u8 _dc[0xe4];
    u8 field_1c0[0x28];
    u64 field_1e8;
    u8 _1f0[0x2a8];
    u32 field_498;
    u8 _49c[0x4];
    u32 field_4a0;
    u8 _4a4[0x1c];
    u64 field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_1587ec0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1587ec0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1587ec0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1587ec0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1587ec0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_1587ec0_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_1587ec0_Self, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_1587ec0_Self, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_1587ec0_Self, field_4c0, 0x4c0);
struct Unk_1587ec0_S0 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1587ec0_S0, field_20, 0x20);
struct Unk_1587ec0_S1 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1587ec0_S1, field_20, 0x20);
struct Unk_15894e0_Self_a8 {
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
    virtual bool vf11(void*, void*, void*);
};
struct Unk_15894e0_Self {
    u64 _0[0x14];
    u32 field_a0;
    u8 _a4[0x4];
    Unk_15894e0_Self_a8* field_a8;
    u8 _b0[0x48];
    u8 field_f8[0x18];
    u32 field_110;
    u8 _114[0xa4];
    u8 field_1b8[0x40];
    u8 field_1f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15894e0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_15894e0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_15894e0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_15894e0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_15894e0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_15894e0_Self, field_1f8, 0x1f8);
struct Unk_15894e0_S0 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15894e0_S0, field_20, 0x20);
struct Unk_15894e0_S1 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15894e0_S1, field_20, 0x20);
bool Unk_157a020(void*, void*, void*, void*, void*, void*, void*);
u32* Unk_6a5230(void*);
[[noreturn]] void Unk_15b8dc0(const char*, u32, u32, u32);
u64 Unk_15c5e40(void*, u32);
void Unk_15c9c60(void*);
Unk_15bbc10 Unk_15bead0(u32);
Unk_15bbc10 Unk_16418d0_call(void*, void*, u64, u64, u64);
void Unk_15cbf00(void*, u32, u32);
void Unk_15ce0f0(u64, u32);
Unk_15b6dc0_Result* Unk_15b6dc0(u64);
void Unk_157ec40(void*);
void Unk_15cc0b0(void*, void*, u64);
void Unk_157e5f0(void*, void*);
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern Unk_27f3770_Data Unk_27f3770;
void Unk_1582810(void*);
void Unk_15826b0(void*, void*);
void Unk_1583700(void*);
void Unk_15835b0(void*, void*);
void Unk_1584760(void*);
void Unk_1584610(void*, void*);
void Unk_15860b0(void*);
void Unk_15858e0(void*, void*);
void Unk_15880c0(void*);
void Unk_15878f0(void*, void*);
void Unk_15897f0(void*);
void Unk_15896b0(void*, void*);

// 0x7101579fc0
bool Unk_1579fc0(void* a0, void* a1, void* a2, u64 a3, void* a4, u64 a5) {
    Unk_1579fc0_Self* self = static_cast<Unk_1579fc0_Self*>(a0);
    Unk_1579fc0_Arg2* p2_ = static_cast<Unk_1579fc0_Arg2*>(a2);
    Unk_1579fc0_Arg4* p4_ = static_cast<Unk_1579fc0_Arg4*>(a4);
    Unk_1579fc0_Arg4_f0* p0 = p4_->field_f0;
    Unk_1579fc0_Arg4_f0* p1 = p4_->field_f8;
    if (p0 != p1) {
        u8 v0 = p2_->field_18;
        Unk_1579fc0_Arg4_f0* p2 = p0 + 1;
        for (;;) {
            if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p2) - 0x2f) == v0 || p1 == p2) {
                break;
            }
            p2 = p2 + 1;
        }
    }
    void* p3 = self->field_28;
    bool l0;
    l0 = a5 != 0;
    return Unk_157a020(p3, a1, p2_, reinterpret_cast<void*>(a3), p4_, &l0, reinterpret_cast<void*>(a5));
}

// 0x710157e400
void Unk_157e400(void* a0) {
    Unk_157e400_Self* self = static_cast<Unk_157e400_Self*>(a0);
    u8 v0 = Unk_27f3838;
    Unk_27f3770_Data_28_0** p4;
    if (v0 != 0) {
        void* p0 = Unk_27f3830;
        u32 v1 = *Unk_6a5230(p0);
        if (v1 != 0) {
            Unk_27f3770_Data_a0* p1 = Unk_27f3770.field_a0;
            void* p2 = p1->field_0;
            u64 v2 = p1->field_8;
            if (static_cast<u64>(static_cast<s64>(v2 - reinterpret_cast<u64>(p2)) >> 3) <= static_cast<u64>(v1)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            Unk_157e400_S0* p3 = reinterpret_cast<Unk_157e400_S0*>(static_cast<u64*>(p2)[v1]);
            p4 = reinterpret_cast<Unk_27f3770_Data_28_0**>(p3->field_20);
        } else {
            p4 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
        }
    } else {
        p4 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
    }
    Unk_27f3770_Data_28_0* p5 = *p4;
    Unk_27f3770_Data_28_0_10* p6 = p5->field_10;
    void* p7 = p6->field_18;
    u32 v3 = self->field_a8;
    Unk_15bbc10 l0;
    if (Unk_15c5e40(p7, v3) != 0) {
        Unk_15c9c60(self->field_f8);
        u32 v4 = self->field_f4;
        new (&l0) Unk_15bbc10(Unk_15bead0(v4));
        u64 v5 = *reinterpret_cast<u64*>(&l0);
        void* p8 = self->field_b8;
        void* p9 = self->field_c8;
        void* p10 = self->field_a0;
        self->field_180 = v5;
        new (&l0) Unk_15bbc10(Unk_16418d0_call(p8, self->field_f8, reinterpret_cast<u64>(p9), reinterpret_cast<u64>(p10), 0x4000));
        s32 v6 = l0.field_0;
        if (static_cast<bool>(Unk_ResultCode{v6})) {
            u8 v7 = Unk_27f3838;
            Unk_27f3770_Data_28_0** p15;
            if (v7 != 0) {
                void* p11 = Unk_27f3830;
                u32 v8 = *Unk_6a5230(p11);
                if (v8 != 0) {
                    Unk_27f3770_Data_a0* p12 = Unk_27f3770.field_a0;
                    void* p13 = p12->field_0;
                    u64 v9 = p12->field_8;
                    if (static_cast<u64>(static_cast<s64>(v9 - reinterpret_cast<u64>(p13)) >> 3) <= static_cast<u64>(v8)) {
                        Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
                    }
                    Unk_157e400_S1* p14 = reinterpret_cast<Unk_157e400_S1*>(static_cast<u64*>(p13)[v8]);
                    p15 = reinterpret_cast<Unk_27f3770_Data_28_0**>(p14->field_20);
                } else {
                    p15 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
                }
            } else {
                p15 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
            }
            Unk_27f3770_Data_28_0* p16 = *p15;
            Unk_27f3770_Data_28_0_10* p17 = p16->field_10;
            void* p18 = p17->field_18;
            u32 v10 = self->field_a8;
            u32 v11 = self->field_110;
            Unk_15cbf00(p18, v10, v11);
            Unk_15ce0f0(reinterpret_cast<u64>(self), 2);
            Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0x20);
            if (r0 != nullptr) {
                new (r0) Unk_244dbc8;
                r0->field_10 = 0;
                r0->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_157ec40));
                r0->field_18 = "";
            }
            Unk_15cc0b0(self, self->field_f8, reinterpret_cast<u64>(r0));
            return;
        }
        new (&l0) Unk_15bbc10(0x8001000d);
    } else {
        new (&l0) Unk_15bbc10(0x80010004);
    }
    Unk_157e5f0(self, &l0);
}

// 0x710157ef80
void Unk_244b758::vf14(void* a0) {
    Unk_157ef80_Arg1* p1_ = static_cast<Unk_157ef80_Arg1*>(a0);
    Unk_27f3770_Data_28_0** p2;
    if (Unk_27f3838 != 0) {
        u32 v0 = *Unk_6a5230(Unk_27f3830);
        if (v0 != 0) {
            Unk_27f3770_Data_a0* p0 = Unk_27f3770.field_a0;
            void* p1 = p0->field_0;
            if (static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) <= static_cast<u64>(v0)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_157ef80_S0*>(static_cast<u64*>(p1)[v0])->field_20);
        } else {
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
        }
    } else {
        p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
    }
    if (Unk_15c5e40((*p2)->field_10->field_18, field_a8) != 0) {
        p1_->field_c = field_f0;
        void* p3 = field_268;
        void* p4 = field_270;
        if (p3 == p4) {
            return;
        }
        p1_->vf22(p3, reinterpret_cast<u64>(p4) - reinterpret_cast<u64>(p3));
        return;
    }
    Unk_15bbc10 l0(0x80010004);
    Unk_157e5f0(this, &l0);
}

// 0x71015822f0
void Unk_15822f0(void* a0) {
    Unk_15822f0_Self* self = static_cast<Unk_15822f0_Self*>(a0);
    Unk_27f3770_Data_28_0** p2;
    if (Unk_27f3838 != 0) {
        u32 v0 = *Unk_6a5230(Unk_27f3830);
        if (v0 != 0) {
            Unk_27f3770_Data_a0* p0 = Unk_27f3770.field_a0;
            void* p1 = p0->field_0;
            if (static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) <= static_cast<u64>(v0)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_15822f0_S0*>(static_cast<u64*>(p1)[v0])->field_20);
        } else {
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
        }
    } else {
        p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
    }
    if (Unk_15c5e40((*p2)->field_10->field_18, self->field_a0) != 0) {
        Unk_15c9c60(self->field_118);
        if (self->field_a8->vf25(self->field_118, self->field_b0, self->field_c8, self->field_f8, self->field_1d8)) {
            Unk_27f3770_Data_28_0** p5;
            if (Unk_27f3838 != 0) {
                u32 v1 = *Unk_6a5230(Unk_27f3830);
                if (v1 != 0) {
                    Unk_27f3770_Data_a0* p3 = Unk_27f3770.field_a0;
                    void* p4 = p3->field_0;
                    if (static_cast<u64>(static_cast<s64>(p3->field_8 - reinterpret_cast<u64>(p4)) >> 3) <= static_cast<u64>(v1)) {
                        Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
                    }
                    p5 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_15822f0_S1*>(static_cast<u64*>(p4)[v1])->field_20);
                } else {
                    p5 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
                }
            } else {
                p5 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
            }
            Unk_15cbf00((*p5)->field_10->field_18, self->field_a0, self->field_130);
            Unk_15ce0f0(reinterpret_cast<u64>(self), 2);
            Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0x20);
            if (r0 != nullptr) {
                new (r0) Unk_244dbc8;
                r0->field_10 = 0;
                r0->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1582810));
                r0->field_18 = "";
            }
            Unk_15cc0b0(self, self->field_118, reinterpret_cast<u64>(r0));
            return;
        }
        {
            Unk_15bbc10 l0(0x8001000d);
            Unk_15826b0(self, &l0);
        }
        return;
    }
    Unk_15bbc10 l1(0x80010004);
    Unk_15826b0(self, &l1);
}

// 0x71015833e0
void Unk_15833e0(void* a0) {
    Unk_15833e0_Self* self = static_cast<Unk_15833e0_Self*>(a0);
    Unk_27f3770_Data_28_0** p2;
    if (Unk_27f3838 != 0) {
        u32 v0 = *Unk_6a5230(Unk_27f3830);
        if (v0 != 0) {
            Unk_27f3770_Data_a0* p0 = Unk_27f3770.field_a0;
            void* p1 = p0->field_0;
            if (static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) <= static_cast<u64>(v0)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_15833e0_S0*>(static_cast<u64*>(p1)[v0])->field_20);
        } else {
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
        }
    } else {
        p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
    }
    if (Unk_15c5e40((*p2)->field_10->field_18, self->field_a0) != 0) {
        Unk_15c9c60(self->field_f8);
        if (self->field_a8->vf7(self->field_f8, self->field_1b8, self->field_2c8)) {
            Unk_27f3770_Data_28_0** p5;
            if (Unk_27f3838 != 0) {
                u32 v1 = *Unk_6a5230(Unk_27f3830);
                if (v1 != 0) {
                    Unk_27f3770_Data_a0* p3 = Unk_27f3770.field_a0;
                    void* p4 = p3->field_0;
                    if (static_cast<u64>(static_cast<s64>(p3->field_8 - reinterpret_cast<u64>(p4)) >> 3) <= static_cast<u64>(v1)) {
                        Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
                    }
                    p5 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_15833e0_S1*>(static_cast<u64*>(p4)[v1])->field_20);
                } else {
                    p5 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
                }
            } else {
                p5 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
            }
            Unk_15cbf00((*p5)->field_10->field_18, self->field_a0, self->field_110);
            Unk_15ce0f0(reinterpret_cast<u64>(self), 2);
            Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0x20);
            if (r0 != nullptr) {
                new (r0) Unk_244dbc8;
                r0->field_10 = 0;
                r0->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1583700));
                r0->field_18 = "";
            }
            Unk_15cc0b0(self, self->field_f8, reinterpret_cast<u64>(r0));
            return;
        }
        {
            Unk_15bbc10 l0(0x8001000d);
            Unk_15835b0(self, &l0);
        }
        return;
    }
    Unk_15bbc10 l1(0x80010004);
    Unk_15835b0(self, &l1);
}

// 0x7101584440
void Unk_1584440(void* a0) {
    Unk_1584440_Self* self = static_cast<Unk_1584440_Self*>(a0);
    Unk_27f3770_Data_28_0** p2;
    if (Unk_27f3838 != 0) {
        u32 v0 = *Unk_6a5230(Unk_27f3830);
        if (v0 != 0) {
            Unk_27f3770_Data_a0* p0 = Unk_27f3770.field_a0;
            void* p1 = p0->field_0;
            if (static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) <= static_cast<u64>(v0)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_1584440_S0*>(static_cast<u64*>(p1)[v0])->field_20);
        } else {
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
        }
    } else {
        p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
    }
    if (Unk_15c5e40((*p2)->field_10->field_18, self->field_a0) != 0) {
        Unk_15c9c60(self->field_f8);
        if (self->field_a8->vf6(self->field_f8, self->field_1b8, self->field_2f0)) {
            Unk_27f3770_Data_28_0** p5;
            if (Unk_27f3838 != 0) {
                u32 v1 = *Unk_6a5230(Unk_27f3830);
                if (v1 != 0) {
                    Unk_27f3770_Data_a0* p3 = Unk_27f3770.field_a0;
                    void* p4 = p3->field_0;
                    if (static_cast<u64>(static_cast<s64>(p3->field_8 - reinterpret_cast<u64>(p4)) >> 3) <= static_cast<u64>(v1)) {
                        Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
                    }
                    p5 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_1584440_S1*>(static_cast<u64*>(p4)[v1])->field_20);
                } else {
                    p5 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
                }
            } else {
                p5 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
            }
            Unk_15cbf00((*p5)->field_10->field_18, self->field_a0, self->field_110);
            Unk_15ce0f0(reinterpret_cast<u64>(self), 2);
            Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0x20);
            if (r0 != nullptr) {
                new (r0) Unk_244dbc8;
                r0->field_10 = 0;
                r0->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1584760));
                r0->field_18 = "";
            }
            Unk_15cc0b0(self, self->field_f8, reinterpret_cast<u64>(r0));
            return;
        }
        {
            Unk_15bbc10 l0(0x8001000d);
            Unk_1584610(self, &l0);
        }
        return;
    }
    Unk_15bbc10 l1(0x80010004);
    Unk_1584610(self, &l1);
}

// 0x7101585eb0
void Unk_1585eb0(void* a0) {
    Unk_1585eb0_Self* self = static_cast<Unk_1585eb0_Self*>(a0);
    Unk_27f3770_Data_28_0** p2;
    if (Unk_27f3838 != 0) {
        u32 v0 = *Unk_6a5230(Unk_27f3830);
        if (v0 != 0) {
            Unk_27f3770_Data_a0* p0 = Unk_27f3770.field_a0;
            void* p1 = p0->field_0;
            if (static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) <= static_cast<u64>(v0)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_1585eb0_S0*>(static_cast<u64*>(p1)[v0])->field_20);
        } else {
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
        }
    } else {
        p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
    }
    if (Unk_15c5e40((*p2)->field_10->field_18, self->field_a0) != 0) {
        Unk_1585eb0_Local50 l0;
        {
            l0.field_8 = false;
            new (&l0) Unk_244c798;
            l0.field_10 = self->field_1e8;
            l0.field_18 = self->field_4a0 - self->field_498 >> 3;
            if (self->field_b0->vf22(self->field_c0, &l0, self->field_1c0, self->field_4c0)) {
                Unk_27f3770_Data_28_0** p5;
                if (Unk_27f3838 != 0) {
                    u32 v1 = *Unk_6a5230(Unk_27f3830);
                    if (v1 != 0) {
                        Unk_27f3770_Data_a0* p3 = Unk_27f3770.field_a0;
                        void* p4 = p3->field_0;
                        if (static_cast<u64>(static_cast<s64>(p3->field_8 - reinterpret_cast<u64>(p4)) >> 3) <= static_cast<u64>(v1)) {
                            Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
                        }
                        p5 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_1585eb0_S1*>(static_cast<u64*>(p4)[v1])->field_20);
                    } else {
                        p5 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
                    }
                } else {
                    p5 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
                }
                Unk_15cbf00((*p5)->field_10->field_18, self->field_a0, self->field_d8);
                Unk_15ce0f0(reinterpret_cast<u64>(self), 2);
                Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0x20);
                if (r0 != nullptr) {
                    new (r0) Unk_244dbc8;
                    r0->field_10 = 0;
                    r0->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15860b0));
                    r0->field_18 = "";
                }
                Unk_15cc0b0(self, self->field_c0, reinterpret_cast<u64>(r0));
                return;
            }
        }
        Unk_15bbc10 l1(0x8001000d);
        Unk_15858e0(self, &l1);
    } else {
        u32 l2;
        l2 = 0x80010004;
        Unk_15bbc10 l3(*&l2);
        Unk_15858e0(self, &l3);
    }
}

// 0x7101587ec0
void Unk_1587ec0(void* a0) {
    Unk_1587ec0_Self* self = static_cast<Unk_1587ec0_Self*>(a0);
    Unk_27f3770_Data_28_0** p2;
    if (Unk_27f3838 != 0) {
        u32 v0 = *Unk_6a5230(Unk_27f3830);
        if (v0 != 0) {
            Unk_27f3770_Data_a0* p0 = Unk_27f3770.field_a0;
            void* p1 = p0->field_0;
            if (static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) <= static_cast<u64>(v0)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_1587ec0_S0*>(static_cast<u64*>(p1)[v0])->field_20);
        } else {
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
        }
    } else {
        p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
    }
    if (Unk_15c5e40((*p2)->field_10->field_18, self->field_a0) != 0) {
        Unk_1587ec0_Local50 l0;
        {
            l0.field_8 = false;
            new (&l0) Unk_244c798;
            l0.field_10 = self->field_1e8;
            l0.field_18 = self->field_4a0 - self->field_498 >> 3;
            if (self->field_b0->vf21(self->field_c0, &l0, self->field_1c0, self->field_4c0)) {
                Unk_27f3770_Data_28_0** p5;
                if (Unk_27f3838 != 0) {
                    u32 v1 = *Unk_6a5230(Unk_27f3830);
                    if (v1 != 0) {
                        Unk_27f3770_Data_a0* p3 = Unk_27f3770.field_a0;
                        void* p4 = p3->field_0;
                        if (static_cast<u64>(static_cast<s64>(p3->field_8 - reinterpret_cast<u64>(p4)) >> 3) <= static_cast<u64>(v1)) {
                            Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
                        }
                        p5 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_1587ec0_S1*>(static_cast<u64*>(p4)[v1])->field_20);
                    } else {
                        p5 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
                    }
                } else {
                    p5 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
                }
                Unk_15cbf00((*p5)->field_10->field_18, self->field_a0, self->field_d8);
                Unk_15ce0f0(reinterpret_cast<u64>(self), 2);
                Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0x20);
                if (r0 != nullptr) {
                    new (r0) Unk_244dbc8;
                    r0->field_10 = 0;
                    r0->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15880c0));
                    r0->field_18 = "";
                }
                Unk_15cc0b0(self, self->field_c0, reinterpret_cast<u64>(r0));
                return;
            }
        }
        Unk_15bbc10 l1(0x8001000d);
        Unk_15878f0(self, &l1);
    } else {
        u32 l2;
        l2 = 0x80010004;
        Unk_15bbc10 l3(*&l2);
        Unk_15878f0(self, &l3);
    }
}

// 0x71015894e0
void Unk_15894e0(void* a0) {
    Unk_15894e0_Self* self = static_cast<Unk_15894e0_Self*>(a0);
    Unk_27f3770_Data_28_0** p2;
    if (Unk_27f3838 != 0) {
        u32 v0 = *Unk_6a5230(Unk_27f3830);
        if (v0 != 0) {
            Unk_27f3770_Data_a0* p0 = Unk_27f3770.field_a0;
            void* p1 = p0->field_0;
            if (static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) <= static_cast<u64>(v0)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_15894e0_S0*>(static_cast<u64*>(p1)[v0])->field_20);
        } else {
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
        }
    } else {
        p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
    }
    if (Unk_15c5e40((*p2)->field_10->field_18, self->field_a0) != 0) {
        Unk_15c9c60(self->field_f8);
        if (self->field_a8->vf11(self->field_f8, self->field_1b8, self->field_1f8)) {
            Unk_27f3770_Data_28_0** p5;
            if (Unk_27f3838 != 0) {
                u32 v1 = *Unk_6a5230(Unk_27f3830);
                if (v1 != 0) {
                    Unk_27f3770_Data_a0* p3 = Unk_27f3770.field_a0;
                    void* p4 = p3->field_0;
                    if (static_cast<u64>(static_cast<s64>(p3->field_8 - reinterpret_cast<u64>(p4)) >> 3) <= static_cast<u64>(v1)) {
                        Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
                    }
                    p5 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_15894e0_S1*>(static_cast<u64*>(p4)[v1])->field_20);
                } else {
                    p5 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
                }
            } else {
                p5 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
            }
            Unk_15cbf00((*p5)->field_10->field_18, self->field_a0, self->field_110);
            Unk_15ce0f0(reinterpret_cast<u64>(self), 2);
            Unk_15b6dc0_Result* r0 = Unk_15b6dc0(0x20);
            if (r0 != nullptr) {
                new (r0) Unk_244dbc8;
                r0->field_10 = 0;
                r0->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15897f0));
                r0->field_18 = "";
            }
            Unk_15cc0b0(self, self->field_f8, reinterpret_cast<u64>(r0));
            return;
        }
        {
            Unk_15bbc10 l0(0x8001000d);
            Unk_15896b0(self, &l0);
        }
        return;
    }
    Unk_15bbc10 l1(0x80010004);
    Unk_15896b0(self, &l1);
}
