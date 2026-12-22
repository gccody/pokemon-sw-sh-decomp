// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a360_Self;
struct Unk_239a418;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_61fec0_Matrix4 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_61f790_Self_1c8 {
    u64 _0[0x2e];
    void* field_170;
};
PKMN_OFFSET_ASSERT(Unk_61f790_Self_1c8, field_170, 0x170);
struct Unk_61f790_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x14c];
    Unk_61f790_Self_1c8* field_1c8;
    u32 field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_61f790_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_61f790_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_61f790_Self, field_1d0, 0x1d0);
struct Unk_61fec0_Self_1c0 {
    u64 _0[0xc];
    float32x4_t field_60;
    float32x4_t field_70;
    float32x4_t field_80;
    float32x4_t field_90;
};
PKMN_OFFSET_ASSERT(Unk_61fec0_Self_1c0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_61fec0_Self_1c0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_61fec0_Self_1c0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_61fec0_Self_1c0, field_90, 0x90);
struct Unk_61fec0_Self {
    u64 _0[0x38];
    Unk_61fec0_Self_1c0* field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_61fec0_Self, field_1c0, 0x1c0);
struct Unk_620770_Self {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
    u8 _40[0x40];
    float32x4_t field_80;
    float32x4_t field_90;
    float32x4_t field_a0;
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_620770_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_620770_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_620770_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_620770_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_620770_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_620770_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_620770_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_620770_Self, field_b0, 0xb0);
struct Unk_622680_Return_0;
struct Unk_622680_Return {
    Unk_622680_Return() {}
    Unk_622680_Return(const Unk_622680_Return&);
    Unk_622680_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_622680_Return, field_0, 0x0);
struct Unk_622680_Self;
struct Unk_622680_Local58_18;
struct Unk_622680_Local58 {
    Unk_622680_Self* field_0;
    u64 field_8;
    u64 field_10;
    Unk_622680_Local58_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_622680_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_622680_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_622680_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_622680_Local58, field_18, 0x18);
struct Unk_622680_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_5cfad0_Literal {
    Unk_622680_Local58 Unk_5cfad0() const;
};
struct Unk_622680_Return_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x30];
    Unk_622680_Self* field_80;
    u64 field_88;
    u64 field_90;
    Unk_622680_Local58_18* field_98;
};
PKMN_OFFSET_ASSERT(Unk_622680_Return_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_622680_Return_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_622680_Return_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_622680_Return_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_622680_Return_0, field_98, 0x98);
struct Unk_622680_Local58_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_622680_S2;
struct Unk_622680_S0 {
    u64 _0[0x1];
    Unk_622680_S2* field_8;
    Unk_622680_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_622680_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_622680_S0, field_10, 0x10);
struct Unk_622680_S4 {
    u16 field_0;
    u8 _2[0x22];
    u16 field_24;
};
PKMN_OFFSET_ASSERT(Unk_622680_S4, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_622680_S4, field_24, 0x24);
struct Unk_622680_Self_20;
struct Unk_622680_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x10];
    Unk_622680_Self_20* field_20;
    u8 _28[0x1c];
    u8 field_44[0x8];
};
PKMN_OFFSET_ASSERT(Unk_622680_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_622680_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_622680_Self, field_44, 0x44);
struct Unk_622680_S1 {
    u64 _0[0x8];
    Unk_622680_S0* field_40;
};
PKMN_OFFSET_ASSERT(Unk_622680_S1, field_40, 0x40);
struct Unk_622680_S3 {
    u64 _0[0x8];
    s32* field_40;
};
PKMN_OFFSET_ASSERT(Unk_622680_S3, field_40, 0x40);
struct Unk_622680_Local58_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_622680_Local58_18, field_48, 0x48);
struct Unk_622680_S2 {
    u64 _0[0x2];
    Unk_622680_S3* field_10;
};
PKMN_OFFSET_ASSERT(Unk_622680_S2, field_10, 0x10);
struct Unk_622680_Self_20_a8 {
    u64 _0[0x4c];
    u64 field_260;
};
PKMN_OFFSET_ASSERT(Unk_622680_Self_20_a8, field_260, 0x260);
struct Unk_622680_Self_20 {
    u64 _0[0x15];
    Unk_622680_Self_20_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_622680_Self_20, field_a8, 0xa8);
struct Unk_622680_S5 {
    u32 _0[0x1];
};
struct Unk_6283a0_Self_8_8;
struct Unk_6283a0_Self_8 {
    u64 _0[0x1];
    Unk_6283a0_Self_8_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 _30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 _b0[0x60];
};
PKMN_OFFSET_ASSERT(Unk_6283a0_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6283a0_Self_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6283a0_Self_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6283a0_Self_8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6283a0_Self_8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6283a0_Self_8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_6283a0_Self_8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_6283a0_Self_8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_6283a0_Self_8, field_a8, 0xa8);
struct Unk_6283a0_Self_8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6283a0_Self {
    u64 field_0;
    Unk_6283a0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6283a0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6283a0_Self, field_8, 0x8);
struct Unk_6283a0_Self_8_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6283a0_Self_8_8, field_48, 0x48);
struct Unk_236d1d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1d8() {}
};
struct Unk_6288e0_Self_8_8;
struct Unk_6288e0_Self_8 {
    u64 _0[0x1];
    Unk_6288e0_Self_8_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 _30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 _b0[0x60];
};
PKMN_OFFSET_ASSERT(Unk_6288e0_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6288e0_Self_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6288e0_Self_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6288e0_Self_8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6288e0_Self_8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6288e0_Self_8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_6288e0_Self_8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_6288e0_Self_8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_6288e0_Self_8, field_a8, 0xa8);
struct Unk_6288e0_Self_8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6288e0_Self {
    u64 field_0;
    Unk_6288e0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6288e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6288e0_Self, field_8, 0x8);
struct Unk_6288e0_Self_8_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6288e0_Self_8_8, field_48, 0x48);
struct Unk_236d1b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1b8() {}
};
struct Unk_628c20_Local80_18;
struct Unk_628c20_Local80 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_628c20_Local80_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_628c20_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_628c20_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_628c20_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_628c20_Local80, field_18, 0x18);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_628c20_Self_8 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_628c20_Local80_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_628c20_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_628c20_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_628c20_Self_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_628c20_Self_8, field_18, 0x18);
struct Unk_628c20_Self {
    u64 _0[0x1];
    Unk_628c20_Self_8* field_8;
    Unk_628c20_Self_8* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_628c20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_628c20_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_628c20_Self, field_18, 0x18);
struct Unk_628c20_Local80_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_628c20_Arg1 {
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_628c20_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_628c20_Arg1, field_4, 0x4);
struct Unk_628c20_S0 {
    u16 field_0;
    u8 _2[0x2];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_628c20_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_628c20_S0, field_4, 0x4);
struct Unk_628c20_Local80_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_628c20_Local80_18, field_48, 0x48);
struct Unk_628c20_S1 {
    u32 _0[0x1];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_628c20_S1, field_4, 0x4);
struct Unk_629bb0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(s64, u32);
    virtual void vf3(void*, s64, u64);
};
struct Unk_629bb0_Self {
    u64 _0[0x1];
    Unk_629bb0_Self_8* field_8;
    u8 _10[0x168];
    Unk_629bb0_Self_8* field_178;
    s64 field_180;
    u64 field_188;
    void* field_190;
    Unk_629bb0_Self_8* field_198;
    s64 field_1a0;
    u64 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_629bb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_629bb0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_629bb0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_629bb0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_629bb0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_629bb0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_629bb0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_629bb0_Self, field_1a8, 0x1a8);
struct Unk_62a010_Self_0_8;
struct Unk_62a010_Self_0 {
    u64 _0[0x1];
    Unk_62a010_Self_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 _30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_62a010_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_62a010_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_62a010_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_62a010_Self_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_62a010_Self_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_62a010_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_62a010_Self_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_62a010_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_62a010_Self_0, field_a8, 0xa8);
struct Unk_62a010_Self_0_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_62a010_Self_18;
struct Unk_62a010_Self {
    Unk_62a010_Self_0* field_0;
    Unk_62a010_Self_0* field_8;
    u64 field_10;
    Unk_62a010_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_62a010_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_62a010_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_62a010_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_62a010_Self, field_18, 0x18);
struct Unk_62a010_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_62a010_Self_0_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62a010_Self_0_8, field_48, 0x48);
struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
};
struct Unk_632320_Self_1a8 {
    u64 _0[0x27];
    u64 field_138;
};
PKMN_OFFSET_ASSERT(Unk_632320_Self_1a8, field_138, 0x138);
struct Unk_632320_Self {
    u64 _0[0x35];
    Unk_632320_Self_1a8* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_632320_Self, field_1a8, 0x1a8);
struct Unk_6324d0_Self_58;
struct Unk_6324d0_Return {
    Unk_6324d0_Return() {}
    Unk_6324d0_Return(const Unk_6324d0_Return&);
    Unk_6324d0_Self_58* field_0;
};
PKMN_OFFSET_ASSERT(Unk_6324d0_Return, field_0, 0x0);
struct Unk_6324d0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_6324d0_Self {
    u64 _0[0xb];
    Unk_6324d0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_6324d0_Self, field_58, 0x58);
struct Unk_6324d0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6324d0_Self_58, field_48, 0x48);
struct Unk_632ae0_Self_10 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_632ae0_Self_10, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_632ae0_Self_10, field_60, 0x60);
struct Unk_632ae0_Self {
    u64 _0[0x2];
    Unk_632ae0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_632ae0_Self, field_10, 0x10);
struct Unk_632ae0_Self_m48 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_632ae0_Self_m48, field_18, 0x18);
struct Unk_632b20_Self_10;
struct Unk_632b20_Return {
    Unk_632b20_Return() {}
    Unk_632b20_Return(const Unk_632b20_Return&);
    Unk_632b20_Self_10* field_0;
};
PKMN_OFFSET_ASSERT(Unk_632b20_Return, field_0, 0x0);
struct Unk_632b20_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_632b20_Self {
    u64 _0[0x2];
    Unk_632b20_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_632b20_Self, field_10, 0x10);
struct Unk_632b20_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_632b20_Self_10, field_48, 0x48);
struct Unk_632f50_Self_m130 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_632f50_Self_m130, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_632f50_Self_m130, field_60, 0x60);
struct Unk_632f50_Self;
struct Unk_632f50_Self_m188 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_632f50_Self_m188, field_18, 0x18);
struct Unk_632f90_Self_m130;
struct Unk_632f90_Return {
    Unk_632f90_Return() {}
    Unk_632f90_Return(const Unk_632f90_Return&);
    Unk_632f90_Self_m130* field_0;
};
PKMN_OFFSET_ASSERT(Unk_632f90_Return, field_0, 0x0);
struct Unk_632f90_Self_m130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_632f90_Self;
struct Unk_632f90_Self_m130 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_632f90_Self_m130, field_48, 0x48);
struct Unk_6332a0_Self_m138 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_6332a0_Self_m138, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_6332a0_Self_m138, field_60, 0x60);
struct Unk_6332a0_Self;
struct Unk_6332a0_Self_m190 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_6332a0_Self_m190, field_18, 0x18);
struct Unk_6332e0_Self_m138;
struct Unk_6332e0_Return {
    Unk_6332e0_Return() {}
    Unk_6332e0_Return(const Unk_6332e0_Return&);
    Unk_6332e0_Self_m138* field_0;
};
PKMN_OFFSET_ASSERT(Unk_6332e0_Return, field_0, 0x0);
struct Unk_6332e0_Self_m138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_6332e0_Self;
struct Unk_6332e0_Self_m138 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6332e0_Self_m138, field_48, 0x48);
struct Unk_6335e0_Self_18 {
    u64 _0[0x27];
    u64 field_138;
};
PKMN_OFFSET_ASSERT(Unk_6335e0_Self_18, field_138, 0x138);
struct Unk_6335e0_Self {
    u64 _0[0x3];
    Unk_6335e0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_6335e0_Self, field_18, 0x18);
struct Unk_633800_Self_m140 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_633800_Self_m140, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_633800_Self_m140, field_60, 0x60);
struct Unk_633800_Self;
struct Unk_633800_Self_m198 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_633800_Self_m198, field_18, 0x18);
struct Unk_633840_Self_m140;
struct Unk_633840_Return {
    Unk_633840_Return() {}
    Unk_633840_Return(const Unk_633840_Return&);
    Unk_633840_Self_m140* field_0;
};
PKMN_OFFSET_ASSERT(Unk_633840_Return, field_0, 0x0);
struct Unk_633840_Self_m140_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_633840_Self;
struct Unk_633840_Self_m140 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_633840_Self_m140, field_48, 0x48);
struct Unk_633bc0_Self_m148 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_633bc0_Self_m148, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_633bc0_Self_m148, field_60, 0x60);
struct Unk_633bc0_Self;
struct Unk_633bc0_Self_m1a0 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_633bc0_Self_m1a0, field_18, 0x18);
struct Unk_633c00_Self_m148;
struct Unk_633c00_Return {
    Unk_633c00_Return() {}
    Unk_633c00_Return(const Unk_633c00_Return&);
    Unk_633c00_Self_m148* field_0;
};
PKMN_OFFSET_ASSERT(Unk_633c00_Return, field_0, 0x0);
struct Unk_633c00_Self_m148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_633c00_Self;
struct Unk_633c00_Self_m148 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_633c00_Self_m148, field_48, 0x48);
struct Unk_633f00_Self_8 {
    u64 _0[0x27];
    u64 field_138;
};
PKMN_OFFSET_ASSERT(Unk_633f00_Self_8, field_138, 0x138);
struct Unk_633f00_Self {
    u64 _0[0x1];
    Unk_633f00_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_633f00_Self, field_8, 0x8);
struct Unk_635520_Self_58;
struct Unk_635520_Return {
    Unk_635520_Return() {}
    Unk_635520_Return(const Unk_635520_Return&);
    Unk_635520_Self_58* field_0;
};
PKMN_OFFSET_ASSERT(Unk_635520_Return, field_0, 0x0);
struct Unk_635520_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_635520_Self {
    u64 _0[0xb];
    Unk_635520_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_635520_Self, field_58, 0x58);
struct Unk_635520_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_635520_Self_58, field_48, 0x48);
Unk_622680_Return_0* Unk_6227d0(void*, void*, void*, void*, void*, void*);
extern Unk_5cfad0_Literal Unk_239b878;
void Unk_62ad00(void*, u64);
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_62b940(void*, u64);
u64 Unk_5dd4d0(void*, u64);
extern "C" unsigned long strlen(const char*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_62d630(void*, void*);
extern u32 Unk_2771620;
u64 Unk_5e2850(Unk_239a360_Self*, void*, s64);
extern "C" char* strcat(char*, const char*);

// 0x710061f790
bool Unk_61f790(void* a0) {
    Unk_61f790_Self* self = static_cast<Unk_61f790_Self*>(a0);
    Unk_61f790_Self_1c8* p0 = self->field_1c8;
    u32 v0 = self->field_1d0;
    void* p1 = p0->field_170;
    u64 v1 = *reinterpret_cast<u64*>(static_cast<u8*>(p1) +
                                     (static_cast<u64>(v0 + (v0 << 1)) >> 3 & 0x1ffffff8));
    u32 v2 = v0 + (v0 << 1);
    if ((static_cast<u64>(1) << static_cast<u64>(v2) & v1) == 0) {
        return false;
    }
    u32 v3 = v2 + 1;
    u64 v4 =
        *reinterpret_cast<u64*>(static_cast<u8*>(p1) + (static_cast<u64>(v3) >> 3 & 0x1ffffff8));
    u64 v5 = static_cast<u64>(v3);
    if ((v4 & static_cast<u64>(1) << v5) == 0) {
        return false;
    }
    u32 v6 = v2 + 2;
    u64 v7 = static_cast<u64>(v6) >> 3 & 0x1ffffff8;
    u64 v8 = static_cast<u64>(1) << static_cast<u64>(v6);
    if ((*reinterpret_cast<u64*>(static_cast<u8*>(p1) + v7) & v8) == 0) {
        return false;
    }
    u32 v9 = self->field_78;
    return v9 == static_cast<u32>(-1);
}

// 0x710061fec0
Unk_61fec0_Matrix4 Unk_61fec0(void* a0) {
    Unk_61fec0_Self* self = static_cast<Unk_61fec0_Self*>(a0);
    Unk_61fec0_Self_1c0* p0 = self->field_1c0;
    return {p0->field_60, p0->field_70, p0->field_80, vsetq_lane_f32(1.0f, p0->field_90, 3)};
}

// 0x7100620770
void Unk_620770(void* a0,
                float32x4_t a1,
                float32x4_t a2,
                float32x4_t a3,
                float32x4_t a4,
                float32x4_t a5,
                float32x4_t a6,
                float32x4_t a7,
                float32x4_t a8) {
    Unk_620770_Self* self = static_cast<Unk_620770_Self*>(a0);
    self->field_0 = a1;
    self->field_10 = a2;
    self->field_20 = a3;
    self->field_30 = a4;
    self->field_80 = a5;
    self->field_90 = a6;
    self->field_a0 = a7;
    self->field_b0 = a8;
}

// 0x7100622680
Unk_622680_Return Unk_622680(void* a0, u64 a1, u32 a2) {
    Unk_622680_Self* self = static_cast<Unk_622680_Self*>(a0);
    Unk_622680_Return result;
    u32 l1;
    Unk_622680_S5 l3;
    u64 l0;
    l0 = a1;
    l1 = a2;
    Unk_622680_S0* p0 =
        reinterpret_cast<Unk_622680_S1*>(
            static_cast<u8*>(reinterpret_cast<void*>(self->field_20->field_a8->field_260)) +
            static_cast<s64>(static_cast<s32>(a2)) * static_cast<s64>(0x60))
            ->field_40;
    Unk_622680_S2* p1 = p0->field_8;
    Unk_622680_S2* p2 = p0->field_10;
    if (p1 != p2) {
        Unk_622680_S2* p3 = p1;
        for (;;) {
            s32* p4 = p3->field_10->field_40;
            Unk_622680_S4* p5 = reinterpret_cast<Unk_622680_S4*>(reinterpret_cast<u64>(p4) - *p4);
            if (p5->field_0 >= 0x25) {
                u16 v0 = p5->field_24;
                if (static_cast<u64>(v0) != 0 && reinterpret_cast<u8*>(p4)[v0] != 0) {
                    break;
                }
            }
            if (p2 == p3 + 1) {
                result.field_0 = nullptr;
                return result;
            }
            p3 = p3 + 1;
        }
        void* p6 = self->field_8;
        Unk_622680_Local58 l2;
        l2.field_0 = self;
        Unk_622680_Return_0* r0 = Unk_6227d0(&l3, p6, &l2, &l0, &l1, self->field_44);
        if (r0 != nullptr) {
            reinterpret_cast<Unk_622680_Return_0_48*>(&r0->field_48)->vf2();
        }
        new (&l2) Unk_622680_Local58((&Unk_239b878)->Unk_5cfad0());
        r0->field_80 = l2.field_0;
        r0->field_88 = l2.field_8;
        u64 v1 = l2.field_10;
        Unk_622680_Local58_18* p7 = l2.field_18;
        r0->field_90 = v1;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_622680_Local58_18_48*>(&p7->field_48)->vf2();
        }
        Unk_622680_Local58_18* p8 = r0->field_98;
        r0->field_98 = p7;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_622680_Local58_18_48*>(&p8->field_48)->vf3();
        }
        Unk_622680_Local58_18* p9 = l2.field_18;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_622680_Local58_18_48*>(&p9->field_48)->vf3();
            l2.field_18 = nullptr;
            result.field_0 = r0;
            return result;
        }
        result.field_0 = r0;
        return result;
    }
    result.field_0 = nullptr;
    return result;
}

// 0x71006283a0
void Unk_6283a0(void* a0, u64 a1) {
    Unk_6283a0_Self* self = static_cast<Unk_6283a0_Self*>(a0);
    u64 v0 = self->field_0;
    Unk_6283a0_Self_8* p0 = self->field_8;
    u64 v1 = (static_cast<s64>(reinterpret_cast<u64>(p0) - v0) >> 4) * 0xf0f0f0f0f0f0f0f1;
    if (v1 < a1) {
        Unk_62ad00(self, a1 - v1);
        return;
    }
    if (v1 <= a1) {
        return;
    }
    Unk_6283a0_Self_8* p1 = &static_cast<Unk_6283a0_Self_8*>(reinterpret_cast<void*>(v0))[a1];
    Unk_6283a0_Self_8* p2 = p0;
    while (p1 != p2) {
        Unk_6283a0_Self_8* p3 = p2 - 1;
        new (reinterpret_cast<u8*>(p2) - 0x110) Unk_236d1d8;
        Unk_6283a0_Self_8_8* p4 = p3->field_8;
        if (p4 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p4), p3);
            Unk_6283a0_Self_8_8* p5 = p3->field_8;
            p3->field_8 = nullptr;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_6283a0_Self_8_8_48*>(&p5->field_48)->vf3();
            }
        } else {
            p3->field_8 = nullptr;
        }
        u64 v2 = p3->field_98;
        if (v2 != 0) {
            p3->field_a0 = 0;
            p3->field_a8 = 0;
            p3->field_90 = 0;
            p3->field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v2)(reinterpret_cast<u8*>(p3) + 0xb0);
        }
        u64 v3 = p3->field_18;
        if (v3 != 0) {
            p3->field_20 = 0;
            p3->field_28 = 0;
            p3->field_10 = 0;
            p3->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v3)(reinterpret_cast<u8*>(p3) + 0x30);
        }
        Unk_6283a0_Self_8_8* p6 = p3->field_8;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_6283a0_Self_8_8_48*>(&p6->field_48)->vf3();
            p3->field_8 = nullptr;
        }
        p2 = p3;
    }
    self->field_8 = p1;
}

// 0x71006288e0
void Unk_6288e0(void* a0, u64 a1) {
    Unk_6288e0_Self* self = static_cast<Unk_6288e0_Self*>(a0);
    u64 v0 = self->field_0;
    Unk_6288e0_Self_8* p0 = self->field_8;
    u64 v1 = (static_cast<s64>(reinterpret_cast<u64>(p0) - v0) >> 4) * 0xf0f0f0f0f0f0f0f1;
    if (v1 < a1) {
        Unk_62b940(self, a1 - v1);
        return;
    }
    if (v1 <= a1) {
        return;
    }
    Unk_6288e0_Self_8* p1 = &static_cast<Unk_6288e0_Self_8*>(reinterpret_cast<void*>(v0))[a1];
    Unk_6288e0_Self_8* p2 = p0;
    while (p1 != p2) {
        Unk_6288e0_Self_8* p3 = p2 - 1;
        new (reinterpret_cast<u8*>(p2) - 0x110) Unk_236d1b8;
        Unk_6288e0_Self_8_8* p4 = p3->field_8;
        if (p4 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p4), p3);
            Unk_6288e0_Self_8_8* p5 = p3->field_8;
            p3->field_8 = nullptr;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_6288e0_Self_8_8_48*>(&p5->field_48)->vf3();
            }
        } else {
            p3->field_8 = nullptr;
        }
        u64 v2 = p3->field_98;
        if (v2 != 0) {
            p3->field_a0 = 0;
            p3->field_a8 = 0;
            p3->field_90 = 0;
            p3->field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v2)(reinterpret_cast<u8*>(p3) + 0xb0);
        }
        u64 v3 = p3->field_18;
        if (v3 != 0) {
            p3->field_20 = 0;
            p3->field_28 = 0;
            p3->field_10 = 0;
            p3->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v3)(reinterpret_cast<u8*>(p3) + 0x30);
        }
        Unk_6288e0_Self_8_8* p6 = p3->field_8;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_6288e0_Self_8_8_48*>(&p6->field_48)->vf3();
            p3->field_8 = nullptr;
        }
        p2 = p3;
    }
    self->field_8 = p1;
}

// 0x7100628c20
u64 Unk_628c20(void* a0, void* a1) {
    Unk_628c20_Self* self = static_cast<Unk_628c20_Self*>(a0);
    Unk_628c20_Arg1* p1_ = static_cast<Unk_628c20_Arg1*>(a1);
    u32 v0 = p1_->field_0;
    u64 r0 = Unk_5dd4d0(self, static_cast<u64>(v0));
    u32 v1 = p1_->field_0;
    if (v1 != 0) {
        u64 v2 = 0;
        u64 v16;
        u32 v17;
        do {
            u32* p0 = &reinterpret_cast<u32*>(p1_->field_4)[v2];
            u32 v3 = *p0;
            s32* p1 = reinterpret_cast<s32*>(reinterpret_cast<u8*>(p0) + static_cast<u64>(v3));
            s32 v4 = *p1;
            Unk_628c20_S0* p2 = reinterpret_cast<Unk_628c20_S0*>(reinterpret_cast<u64>(p1) - v4);
            u16 v5 = p2->field_0;
            Unk_628c20_S1* p3;
            if (v5 < 5) {
                p3 = nullptr;
            } else {
                u16 v6 = p2->field_4;
                if (static_cast<u64>(v6) != 0) {
                    u32* p4 =
                        reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1) + static_cast<u64>(v6));
                    u32 v7 = *p4;
                    p3 = reinterpret_cast<Unk_628c20_S1*>(reinterpret_cast<u8*>(p4) +
                                                          static_cast<u64>(v7));
                } else {
                    p3 = nullptr;
                }
            }
            u64 r1 = strlen(reinterpret_cast<const char*>(p3->field_4));
            u64 v8 = Unk_Hash(reinterpret_cast<const char*>(p3->field_4));
            Unk_628c20_Local80 l0;
            l0.field_0 = v8;
            l0.field_8 = p3->field_4;
            l0.field_10 = r1;
            l0.field_18 = nullptr;
            Unk_628c20_Self_8* p5 = self->field_8;
            Unk_628c20_Self_8* p6 = self->field_10;
            if (p5 < p6) {
                u32 v9 = Unk_2771620;
                u64 v10 = self->field_18;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v9});
                u64 v11 = r2->field_80;
                if (v11 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v11] = v10;
                u64 v12 = r2->field_80;
                r2->field_80 = v12 + 1;
                u64 v13 = l0.field_0;
                p5->field_0 = v13;
                void* p7 = l0.field_8;
                p5->field_8 = p7;
                u64 v14 = l0.field_10;
                p5->field_10 = v14;
                Unk_628c20_Local80_18* p8 = l0.field_18;
                l0.field_18 = nullptr;
                p5->field_18 = p8;
                u64 v15 = r2->field_80;
                r2->field_80 = v15 - 1;
                Unk_628c20_Self_8* p9 = self->field_8;
                self->field_8 = p9 + 1;
            } else {
                Unk_62d630(self, &l0);
            }
            Unk_628c20_Local80_18* p10 = l0.field_18;
            if (p10 != nullptr) {
                u64 r3 = reinterpret_cast<Unk_628c20_Local80_18_48*>(&p10->field_48)->vf3();
                l0.field_18 = nullptr;
                v16 = r3;
            } else {
                v16 = 0;
            }
            v17 = p1_->field_0;
            v2 = v2 + 1;
        } while (v2 < static_cast<u64>(v17));
        return v16;
    }
    return r0;
}

// 0x7100629bb0
u64 Unk_629bb0(void* a0) {
    Unk_629bb0_Self* self = static_cast<Unk_629bb0_Self*>(a0);
    Unk_629bb0_Self_8* p0 = self->field_178;
    Unk_629bb0_Self_8* p2;
    if (p0 == nullptr) {
        Unk_629bb0_Self_8* p1 = self->field_8;
        p2 = p1;
    } else {
        p2 = p0;
    }
    s64 v0 = self->field_180;
    void* r0 = p2->vf2(v0, 0x1000);
    void* p3 = self->field_190;
    self->field_190 = r0;
    if (p3 != nullptr) {
        self->field_198->vf3(p3, self->field_1a0, self->field_1a8);
    }
    void* p4 = self->field_190;
    s64 v1 = self->field_180;
    self->field_1a0 = v0;
    self->field_1a8 = 0x1000;
    self->field_198 = p2;
    self->field_188 = v1 & v1 >> 0x3f;
    return Unk_5e2850(reinterpret_cast<Unk_239a360_Self*>(self), p4, v1) & 0xffffffff;
}

// 0x710062a010
void Unk_62a010(void* a0) {
    Unk_62a010_Self* self = static_cast<Unk_62a010_Self*>(a0);
    Unk_62a010_Self_0* p0 = self->field_0;
    if (p0 == nullptr) {
        return;
    }
    Unk_62a010_Self_0* p1 = self->field_8;
    if (p1 != p0) {
        Unk_62a010_Self_0* p2 = p1;
        do {
            Unk_62a010_Self_0* p3 =
                reinterpret_cast<Unk_62a010_Self_0*>(reinterpret_cast<u8*>(p2) - 0x110);
            new (reinterpret_cast<u8*>(p2) - 0x110) Unk_236d1d8;
            Unk_62a010_Self_0_8* p4 = p3->field_8;
            if (p4 != nullptr) {
                Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p4), p3);
                Unk_62a010_Self_0_8* p5 = p3->field_8;
                p3->field_8 = nullptr;
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_62a010_Self_0_8_48*>(&p5->field_48)->vf3();
                }
            } else {
                p3->field_8 = nullptr;
            }
            u64 v0 = p3->field_98;
            if (v0 != 0) {
                p3->field_a0 = 0;
                p3->field_a8 = 0;
                p3->field_90 = 0;
                p3->field_98 = 0;
                reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(p3) + 0xb0);
            }
            u64 v1 = p3->field_18;
            if (v1 != 0) {
                p3->field_20 = 0;
                p3->field_28 = 0;
                p3->field_10 = 0;
                p3->field_18 = 0;
                reinterpret_cast<void (*)(void*)>(v1)(reinterpret_cast<u8*>(p3) + 0x30);
            }
            Unk_62a010_Self_0_8* p6 = p3->field_8;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_62a010_Self_0_8_48*>(&p6->field_48)->vf3();
                p3->field_8 = nullptr;
            }
            p2 = p3;
        } while (p0 != p2);
    }
    void* p7 = self->field_0;
    self->field_8 = p0;
    self->field_18->vf3(p7, self->field_10 - reinterpret_cast<u64>(p7), 0x10);
}

// 0x710062b750
Unk_d0c0_String Unk_62b750(void* a0, void* a1, void* a2) {
    void** p1_ = static_cast<void**>(a1);
    Unk_d0c0_String result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    u64 r1 = strlen(static_cast<const char*>(*p1_));
    bool* p0 =
        static_cast<bool*>(__builtin_alloca(r0 + r1 + strlen(static_cast<const char*>(a2)) + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p1_));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a2));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x710062b800
Unk_d0c0_String Unk_62b800(void* a0, void* a1, void* a2) {
    void** p1_ = static_cast<void**>(a1);
    Unk_d0c0_String result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    u64 r1 = strlen(static_cast<const char*>(*p1_));
    bool* p0 =
        static_cast<bool*>(__builtin_alloca(r0 + r1 + strlen(static_cast<const char*>(a2)) + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p1_));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a2));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x710062b8b0
Unk_d0c0_String Unk_62b8b0(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    Unk_d0c0_String result;
    void* p0 = *self;
    u64 r0 = strlen(static_cast<const char*>(p0));
    bool* p1 = static_cast<bool*>(__builtin_alloca(r0 + strlen(static_cast<const char*>(a1)) + 1));
    *p1 = false;
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(p0));
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(a1));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p1));
    return result;
}

// 0x710062c0b0
Unk_d0c0_String Unk_62c0b0(void* a0, void* a1, void* a2) {
    void** p1_ = static_cast<void**>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_d0c0_String result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    u64 r1 = strlen(static_cast<const char*>(*p1_));
    bool* p0 =
        static_cast<bool*>(__builtin_alloca(r0 + r1 + strlen(static_cast<const char*>(*p2_)) + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p1_));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p2_));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x710062c160
Unk_d0c0_String Unk_62c160(void* a0, void* a1, void* a2) {
    void** p1_ = static_cast<void**>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_d0c0_String result;
    u64 r0 = strlen(static_cast<const char*>(a0));
    u64 r1 = strlen(static_cast<const char*>(*p1_));
    bool* p0 =
        static_cast<bool*>(__builtin_alloca(r0 + r1 + strlen(static_cast<const char*>(*p2_)) + 1));
    *p0 = false;
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(a0));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p1_));
    strcat(reinterpret_cast<char*>(p0), static_cast<const char*>(*p2_));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p0));
    return result;
}

// 0x710062c210
Unk_d0c0_String Unk_62c210(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_d0c0_String result;
    void* p0 = *self;
    u64 r0 = strlen(static_cast<const char*>(p0));
    bool* p1 =
        static_cast<bool*>(__builtin_alloca(r0 + strlen(static_cast<const char*>(*p1_)) + 1));
    *p1 = false;
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(p0));
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(*p1_));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p1));
    return result;
}

// 0x7100632320
void Unk_632320(void* a0, bool a1) {
    Unk_632320_Self* self = static_cast<Unk_632320_Self*>(a0);
    Unk_632320_Self_1a8* p0 = self->field_1a8;
    u64 v0 = p0->field_138;
    p0->field_138 = !(a1 & 1) ? v0 & -9 : v0 & -13 | 8;
}

// 0x71006324d0
Unk_6324d0_Return Unk_6324d0(void* a0) {
    Unk_6324d0_Self* self = static_cast<Unk_6324d0_Self*>(a0);
    Unk_6324d0_Return result;
    Unk_6324d0_Self_58* p0 = self->field_58;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_6324d0_Self_58_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100632ae0
u64 Unk_632ae0(void* a0) {
    Unk_632ae0_Self* self = static_cast<Unk_632ae0_Self*>(a0);
    u8* v0 = reinterpret_cast<u8*>(self) - 0x48;
    Unk_632ae0_Self_10* p0 = self->field_10;
    if (__atomic_fetch_sub(&p0->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
        p0->field_60 = 0;
        return reinterpret_cast<u64 (*)(void*)>(
            (*reinterpret_cast<Unk_632ae0_Self_m48**>(reinterpret_cast<u8*>(self) - 0x48))
                ->field_18)(v0);
    }
    return reinterpret_cast<u64>(v0);
}

// 0x7100632b20
Unk_632b20_Return Unk_632b20(void* a0) {
    Unk_632b20_Self* self = static_cast<Unk_632b20_Self*>(a0);
    Unk_632b20_Return result;
    Unk_632b20_Self_10* p0 = self->field_10;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_632b20_Self_10_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100632f50
u64 Unk_632f50(void* a0) {
    Unk_632f50_Self* self = static_cast<Unk_632f50_Self*>(a0);
    u8* v0 = reinterpret_cast<u8*>(self) - 0x188;
    Unk_632f50_Self_m130* p0 =
        *reinterpret_cast<Unk_632f50_Self_m130**>(reinterpret_cast<u8*>(self) - 0x130);
    if (__atomic_fetch_sub(&p0->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
        p0->field_60 = 0;
        return reinterpret_cast<u64 (*)(void*)>(
            (*reinterpret_cast<Unk_632f50_Self_m188**>(reinterpret_cast<u8*>(self) - 0x188))
                ->field_18)(v0);
    }
    return reinterpret_cast<u64>(v0);
}

// 0x7100632f90
Unk_632f90_Return Unk_632f90(void* a0) {
    Unk_632f90_Self* self = static_cast<Unk_632f90_Self*>(a0);
    Unk_632f90_Return result;
    Unk_632f90_Self_m130* p0 =
        *reinterpret_cast<Unk_632f90_Self_m130**>(reinterpret_cast<u8*>(self) - 0x130);
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_632f90_Self_m130_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x71006332a0
u64 Unk_6332a0(void* a0) {
    Unk_6332a0_Self* self = static_cast<Unk_6332a0_Self*>(a0);
    u8* v0 = reinterpret_cast<u8*>(self) - 0x190;
    Unk_6332a0_Self_m138* p0 =
        *reinterpret_cast<Unk_6332a0_Self_m138**>(reinterpret_cast<u8*>(self) - 0x138);
    if (__atomic_fetch_sub(&p0->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
        p0->field_60 = 0;
        return reinterpret_cast<u64 (*)(void*)>(
            (*reinterpret_cast<Unk_6332a0_Self_m190**>(reinterpret_cast<u8*>(self) - 0x190))
                ->field_18)(v0);
    }
    return reinterpret_cast<u64>(v0);
}

// 0x71006332e0
Unk_6332e0_Return Unk_6332e0(void* a0) {
    Unk_6332e0_Self* self = static_cast<Unk_6332e0_Self*>(a0);
    Unk_6332e0_Return result;
    Unk_6332e0_Self_m138* p0 =
        *reinterpret_cast<Unk_6332e0_Self_m138**>(reinterpret_cast<u8*>(self) - 0x138);
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_6332e0_Self_m138_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x71006335e0
void Unk_6335e0(void* a0, bool a1) {
    Unk_6335e0_Self* self = static_cast<Unk_6335e0_Self*>(a0);
    Unk_6335e0_Self_18* p0 = self->field_18;
    u64 v0 = p0->field_138;
    p0->field_138 = !(a1 & 1) ? v0 & -9 : v0 & -13 | 8;
}

// 0x7100633800
u64 Unk_633800(void* a0) {
    Unk_633800_Self* self = static_cast<Unk_633800_Self*>(a0);
    u8* v0 = reinterpret_cast<u8*>(self) - 0x198;
    Unk_633800_Self_m140* p0 =
        *reinterpret_cast<Unk_633800_Self_m140**>(reinterpret_cast<u8*>(self) - 0x140);
    if (__atomic_fetch_sub(&p0->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
        p0->field_60 = 0;
        return reinterpret_cast<u64 (*)(void*)>(
            (*reinterpret_cast<Unk_633800_Self_m198**>(reinterpret_cast<u8*>(self) - 0x198))
                ->field_18)(v0);
    }
    return reinterpret_cast<u64>(v0);
}

// 0x7100633840
Unk_633840_Return Unk_633840(void* a0) {
    Unk_633840_Self* self = static_cast<Unk_633840_Self*>(a0);
    Unk_633840_Return result;
    Unk_633840_Self_m140* p0 =
        *reinterpret_cast<Unk_633840_Self_m140**>(reinterpret_cast<u8*>(self) - 0x140);
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_633840_Self_m140_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100633bc0
u64 Unk_633bc0(void* a0) {
    Unk_633bc0_Self* self = static_cast<Unk_633bc0_Self*>(a0);
    u8* v0 = reinterpret_cast<u8*>(self) - 0x1a0;
    Unk_633bc0_Self_m148* p0 =
        *reinterpret_cast<Unk_633bc0_Self_m148**>(reinterpret_cast<u8*>(self) - 0x148);
    if (__atomic_fetch_sub(&p0->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
        p0->field_60 = 0;
        return reinterpret_cast<u64 (*)(void*)>(
            (*reinterpret_cast<Unk_633bc0_Self_m1a0**>(reinterpret_cast<u8*>(self) - 0x1a0))
                ->field_18)(v0);
    }
    return reinterpret_cast<u64>(v0);
}

// 0x7100633c00
Unk_633c00_Return Unk_633c00(void* a0) {
    Unk_633c00_Self* self = static_cast<Unk_633c00_Self*>(a0);
    Unk_633c00_Return result;
    Unk_633c00_Self_m148* p0 =
        *reinterpret_cast<Unk_633c00_Self_m148**>(reinterpret_cast<u8*>(self) - 0x148);
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_633c00_Self_m148_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100633f00
void Unk_633f00(void* a0, bool a1) {
    Unk_633f00_Self* self = static_cast<Unk_633f00_Self*>(a0);
    Unk_633f00_Self_8* p0 = self->field_8;
    u64 v0 = p0->field_138;
    p0->field_138 = !(a1 & 1) ? v0 & -9 : v0 & -13 | 8;
}

// 0x7100635520
Unk_635520_Return Unk_635520(void* a0) {
    Unk_635520_Self* self = static_cast<Unk_635520_Self*>(a0);
    Unk_635520_Return result;
    Unk_635520_Self_58* p0 = self->field_58;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_635520_Self_58_48*>(&p0->field_48)->vf2();
    return result;
}
