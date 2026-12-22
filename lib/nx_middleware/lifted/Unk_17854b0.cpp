// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>

struct Unk_1787320;
struct Unk_1787360;
struct Unk_1787960_arg1;
struct Unk_1787ac0_Buffer;
struct Unk_1787ac0_Info;
struct Unk_1787ac0_Pool;
struct Unk_1787d90_CommandBuffer;
struct Unk_1788560_View;
struct Unk_1788660_State;
struct Unk_1789940_Pool;
struct Unk_1789c10_MemoryPool;
struct Unk_178da60_Info;
struct Unk_178e500_Sampler;
struct Unk_1791080_Device;
struct Unk_1791410;
struct Unk_1791420;
struct Unk_1791460;
struct Unk_1791470;
struct Unk_1791490;
struct Unk_17914a0;
struct Unk_17914b0;
struct Unk_17914d0;
struct Unk_17914e0;
struct Unk_17914f0;
struct Unk_1791500;
struct Unk_1791510;
struct Unk_179a750;
struct Unk_179a770;
struct Unk_179a780;
struct Unk_17e8e80;
namespace nn { namespace gfx { namespace util { struct PrimitiveShape; } } }
namespace nn { namespace os { struct MutexType; } }
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_17ab140_Vector2 {
    f32 field_0;
    f32 field_4;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_17854b0_Arg2 {
    u8 field_0;
    u8 _1[0x3];
    u16 field_4;
    u8 _6[0x6];
};
PKMN_OFFSET_ASSERT(Unk_17854b0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17854b0_Arg2, field_4, 0x4);
struct Unk_1785b90_Self {
    u64 _0[0x5];
    void* field_28;
    u8 _30[0x78];
    void* field_a8;
    void* field_b0;
    u8 _b8[0x24];
    u16 field_dc;
};
PKMN_OFFSET_ASSERT(Unk_1785b90_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1785b90_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1785b90_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1785b90_Self, field_dc, 0xdc);
struct Unk_1785c30_Self_b0;
struct Unk_1785c30_Self {
    u64 _0[0x5];
    void* field_28;
    u8 _30[0x78];
    u64 field_a8;
    Unk_1785c30_Self_b0* field_b0;
    u8 _b8[0x24];
    u16 field_dc;
};
PKMN_OFFSET_ASSERT(Unk_1785c30_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1785c30_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1785c30_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1785c30_Self, field_dc, 0xdc);
struct Unk_1785c30_Self_b0 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1785c30_Self_b0, field_8, 0x8);
struct Unk_1785cc0_Self_a8;
struct Unk_1785cc0_Self {
    u64 _0[0x5];
    void* field_28;
    u8 _30[0x78];
    Unk_1785cc0_Self_a8* field_a8;
    u64 field_b0;
    u8 _b8[0x24];
    u16 field_dc;
};
PKMN_OFFSET_ASSERT(Unk_1785cc0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1785cc0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1785cc0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1785cc0_Self, field_dc, 0xdc);
struct Unk_1785cc0_Self_a8 {
    u64 _0[0x22];
    u8 field_110;
};
PKMN_OFFSET_ASSERT(Unk_1785cc0_Self_a8, field_110, 0x110);
struct Unk_1786410_Self {
    u64 _0[0x7];
    void* field_38;
    u8 _40[0x5c];
    u8 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_1786410_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1786410_Self, field_9c, 0x9c);
struct Unk_1789ae0_S0 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1789ae0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1789ae0_S0, field_8, 0x8);
struct Unk_1789ae0_Arg2 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1789ae0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1789ae0_Arg2, field_8, 0x8);
struct Unk_1789ae0_Self {
    u8 _0[0x1];
    u8 field_1;
    u8 _2[0xe];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1789ae0_Self, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1789ae0_Self, field_10, 0x10);
struct Unk_178d730_Address {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_178d730_Address, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_178d730_Address, field_8, 0x8);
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
    Unk_24937a0();
    u8 _8[0xcc];
};
struct Unk_246b0b8 : Unk_24937a0 {
    ~Unk_246b0b8();
    Unk_246b0b8(void*, u64);
    u32 field_d4;
    u32 field_d8;
    u8 field_dc;
    u8 field_dd;
};
PKMN_OFFSET_ASSERT(Unk_246b0b8, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_246b0b8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_246b0b8, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_246b0b8, field_dd, 0xdd);
struct Unk_1791960_Arg1 {
    u32 _0[0x15];
    u32 field_54;
    u32 field_58;
    u8 field_5c;
    u8 field_5d;
};
PKMN_OFFSET_ASSERT(Unk_1791960_Arg1, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1791960_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1791960_Arg1, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_1791960_Arg1, field_5d, 0x5d);
struct Unk_17989c0_Local58 {
    u32 field_0;
    bool field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_17989c0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17989c0_Local58, field_4, 0x4);
struct Unk_17989c0_Local158 {
    u64 field_0;
    u8 _8[0xf8];
};
PKMN_OFFSET_ASSERT(Unk_17989c0_Local158, field_0, 0x0);
struct Unk_17989c0_Self_10_10;
struct Unk_17989c0_Self_10 {
    u64 _0[0x1];
    Unk_17989c0_Self_10* field_8;
    Unk_17989c0_Self_10_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_17989c0_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17989c0_Self_10, field_10, 0x10);
struct Unk_17989c0_Self_10_10 {
    u64 _0[0x1];
    u8 field_8[0x38];
    u8 field_40;
    u8 field_41;
};
PKMN_OFFSET_ASSERT(Unk_17989c0_Self_10_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17989c0_Self_10_10, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17989c0_Self_10_10, field_41, 0x41);
struct Unk_17989c0_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
    Unk_17989c0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_17989c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17989c0_Self, field_10, 0x10);
struct Unk_17990d0_Local48 {
    u32 field_0;
    bool field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_17990d0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17990d0_Local48, field_4, 0x4);
struct Unk_17990d0_Local150 {
    u64 field_0;
    u8 _8[0xf8];
};
PKMN_OFFSET_ASSERT(Unk_17990d0_Local150, field_0, 0x0);
struct Unk_17990d0_Self_10_10;
struct Unk_17990d0_Self_10 {
    u64 _0[0x1];
    Unk_17990d0_Self_10* field_8;
    Unk_17990d0_Self_10_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_17990d0_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17990d0_Self_10, field_10, 0x10);
struct Unk_17990d0_Self_10_10 {
    u64 _0[0x1];
    u8 field_8[0x38];
    u8 field_40;
    u8 field_41;
};
PKMN_OFFSET_ASSERT(Unk_17990d0_Self_10_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17990d0_Self_10_10, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17990d0_Self_10_10, field_41, 0x41);
struct Unk_17990d0_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
    Unk_17990d0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_17990d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17990d0_Self, field_10, 0x10);
struct Unk_17990d0_S0 {
    u64 _0[0x20];
};
struct Unk_179a990_Arg1 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
PKMN_OFFSET_ASSERT(Unk_179a990_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179a990_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_179a990_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_179a990_Arg1, field_30, 0x30);
struct Unk_179a990_Self {
    u64 _0[0x2];
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
    float32x4_t field_40;
};
PKMN_OFFSET_ASSERT(Unk_179a990_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_179a990_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_179a990_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_179a990_Self, field_40, 0x40);
struct Unk_179b280_Local80 {
    u32 field_0;
    u32 field_4;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_179b280_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179b280_Local80, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_179b280_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179b280_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_179b280_Local80, field_18, 0x18);
struct Unk_179b280_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x30];
    u8 field_88[0x120];
    u8 field_1a8[0x48];
    u8 field_1f0[0x10];
    u8 field_200[0x48];
    u8 field_248[0x8];
};
PKMN_OFFSET_ASSERT(Unk_179b280_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_179b280_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_179b280_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_179b280_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_179b280_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_179b280_Self, field_248, 0x248);
struct Unk_1787bf0_Result {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1787bf0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1787bf0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1787bf0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1787bf0_Result, field_18, 0x18);
struct Unk_179e8b0_Self_10;
struct Unk_179e8b0_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
    Unk_179e8b0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_179e8b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179e8b0_Self, field_10, 0x10);
struct Unk_179e8b0_Self_10_m8 {
    u64 _0[0xe];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_179e8b0_Self_10_m8, field_70, 0x70);
struct Unk_179e8b0_Self_10 {
    u64 _0[0x1];
    Unk_179e8b0_Self_10* field_8;
};
PKMN_OFFSET_ASSERT(Unk_179e8b0_Self_10, field_8, 0x8);
struct Unk_179f050_Self_18 {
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
    virtual void vf20(void*, u64);
};
struct Unk_179f050_Self {
    u64 _0[0x3];
    Unk_179f050_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_179f050_Self, field_18, 0x18);
struct Unk_17a3b40_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual f64 vf3(u64);
};
struct Unk_17a3b40_Self {
    u64 _0[0x3];
    Unk_17a3b40_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17a3b40_Self, field_18, 0x18);
struct Unk_17a3bb0_Self_8;
struct Unk_17a3bb0_Self_18;
struct Unk_17a3bb0_Self_30;
struct Unk_17a3bb0_Self {
    u64 _0[0x1];
    Unk_17a3bb0_Self_8* field_8;
    u8 _10[0x8];
    Unk_17a3bb0_Self_18* field_18;
    u8 _20[0x8];
    u64 field_28;
    Unk_17a3bb0_Self_30* field_30;
    u8 _38[0x8];
    float32x4_t field_40;
    u8 field_50;
};
PKMN_OFFSET_ASSERT(Unk_17a3bb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17a3bb0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17a3bb0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17a3bb0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17a3bb0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17a3bb0_Self, field_50, 0x50);
struct Unk_17a3bb0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
    u8 _8[0x38];
    u8 field_40[0x48];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17a3bb0_Self_18, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17a3bb0_Self_18, field_88, 0x88);
struct Unk_17a3bb0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
};
struct Unk_17a3bb0_Self_30 {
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
    virtual void vf21(void*, void*);
    u8 _8[0x54];
    u8 field_5c;
    u8 _5d[0x3];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_17a3bb0_Self_30, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_17a3bb0_Self_30, field_60, 0x60);
struct Unk_17a3bb0_Arg2 {
    u32 _0[0x63];
    u8 field_18c;
};
PKMN_OFFSET_ASSERT(Unk_17a3bb0_Arg2, field_18c, 0x18c);
struct Unk_17aa900_Arg1 {
    f32 field_0;
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17aa900_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17aa900_Arg1, field_4, 0x4);
struct Unk_17aa900_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
    u8 _8[0x10];
    Unk_17aa900_Arg2* field_18;
    u8 _20[0x28];
    f32 field_48;
    f32 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_17aa900_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17aa900_Arg2, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_17aa900_Arg2, field_4c, 0x4c);
struct Unk_27789a0 {
    static Unk_239a418_Type* Unk_GetType() {
    static Unk_239a418_Type type(nullptr);
    return &type;
}
};
struct Unk_27789e0 {
    static Unk_239a418_Type* Unk_GetType() {
    static Unk_239a418_Type type(Unk_27789a0::Unk_GetType());
    return &type;
}
};
struct Unk_17ab140_Self {
    u64 _0[0xa];
    f32 field_50;
    f32 field_54;
    u8 _58[0x3];
    u8 field_5b;
};
PKMN_OFFSET_ASSERT(Unk_17ab140_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17ab140_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_17ab140_Self, field_5b, 0x5b);
struct Unk_17ac490_Self_28;
struct Unk_17ac490_Self {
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
    u8 _8[0x18];
    u8 field_20[0x8];
    Unk_17ac490_Self_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_17ac490_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17ac490_Self, field_28, 0x28);
struct Unk_17ac490_Self_28_m8 {
    u64 _0[0x11];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_17ac490_Self_28_m8, field_88, 0x88);
struct Unk_17ac490_Self_28 {
    u64 _0[0x1];
    Unk_17ac490_Self_28* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17ac490_Self_28, field_8, 0x8);
struct Unk_17b19f0_Arg1_c8 {
    u8 field_0;
    u8 _1[0x17];
    u64 field_18;
    u8 _20[0x18];
    u64 field_38;
    u8 _40[0x8];
    u64* field_48;
};
PKMN_OFFSET_ASSERT(Unk_17b19f0_Arg1_c8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17b19f0_Arg1_c8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17b19f0_Arg1_c8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17b19f0_Arg1_c8, field_48, 0x48);
struct Unk_17b19f0_Self_f8 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17b19f0_Self_f8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17b19f0_Self_f8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17b19f0_Self_f8, field_18, 0x18);
struct Unk_17b19f0_Arg1_b8;
struct Unk_17b19f0_Arg1 {
    u64 _0[0x17];
    Unk_17b19f0_Arg1_b8* field_b8;
    u8 _c0[0x8];
    Unk_17b19f0_Arg1_c8* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_17b19f0_Arg1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_17b19f0_Arg1, field_c8, 0xc8);
struct Unk_17b19f0_Self {
    u64 _0[0x1f];
    Unk_17b19f0_Self_f8* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_17b19f0_Self, field_f8, 0xf8);
struct Unk_17b19f0_Arg1_b8 {
    u64 _0[0xe];
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_17b19f0_Arg1_b8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_17b19f0_Arg1_b8, field_78, 0x78);
struct Unk_17b4a90_Self {
    Unk_17b4a90_Self() {}
    Unk_17b4a90_Self(const Unk_17b4a90_Self&);
    union { u16 field_0; struct { u16 field_0_0 : 2, field_0_2 : 2, : 12; }; };
};
PKMN_OFFSET_ASSERT(Unk_17b4a90_Self, field_0, 0x0);
struct Unk_17b4ab0_Self {
    Unk_17b4ab0_Self() {}
    Unk_17b4ab0_Self(const Unk_17b4ab0_Self&);
    union { u16 field_0; struct { u16 : 4, field_0_4 : 3, field_0_7 : 1, : 8; }; };
};
PKMN_OFFSET_ASSERT(Unk_17b4ab0_Self, field_0, 0x0);
struct Unk_17b9b40_Self {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
};
PKMN_OFFSET_ASSERT(Unk_17b9b40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17b9b40_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17b9b40_Self, field_20, 0x20);
struct Unk_17b9b40_Arg1 {
    u8 _0[0x18e];
    u8 field_18e;
};
PKMN_OFFSET_ASSERT(Unk_17b9b40_Arg1, field_18e, 0x18e);
struct nn::gfx::util::PrimitiveShape {
    virtual ~PrimitiveShape();
    virtual void vf2();
    PrimitiveShape(s32, s32);
    void Unk_1791520(s32);
    u64 Unk_1791430() const;
    u8 _8[0x38];
};
struct Unk_2494058 : nn::gfx::util::PrimitiveShape {
    ~Unk_2494058();
    Unk_2494058(u32, u32, f32, f32, u32);
    f32 field_40;
    f32 field_44;
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2494058, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2494058, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_2494058, field_48, 0x48);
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
struct Unk_27fd848_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
};
struct Unk_27fd840_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
};
namespace nn { namespace util { void PickOutCharacterFromUtf8String(char*, const char**); }}
namespace nn { namespace util { void ConvertCharacterUtf8ToUtf32(u32*, const char*); }}
namespace nn { namespace util { void ReferSymbol(const void*); }}
void Unk_1789be0(Unk_1789c10_MemoryPool*);
void Unk_1789c10(Unk_1789c10_MemoryPool*, const Unk_1791080_Device*, const Unk_178da60_Info*);
void Unk_1791360(const Unk_1787ac0_Pool*, const char*);
void Unk_1785d50(void*, void*);
extern u8 Unk_1afa859 __attribute__((visibility("hidden")));
void Unk_1785e10(void*, void*, void*, u64);
void Unk_1785ef0(void*, void*);
void Unk_1789ca0(Unk_1789c10_MemoryPool*, Unk_1791080_Device*);
void Unk_1789c00_update(u64);
void Unk_178e5b0(Unk_178e500_Sampler*, const Unk_1791080_Device*);
void Unk_178e4f0_update(void*);
u64 Unk_178d730(Unk_178d730_Address);
extern const u64 Unk_1f48688[] __attribute__((visibility("hidden")));
namespace nn { namespace util { void SNPrintf(char*, u64, const char*, ...); }}
u32 Unk_1799aa0(void*, void*);
u64 Unk_1799a20(void*, void*, u32);
void Unk_1787320_set(Unk_1787320*);
u64 Unk_1787960_call(void*, const Unk_1787960_arg1*);
void Unk_1787360_set(Unk_1787360*);
u64 Unk_1789bd0_get(u64, void*);
u64 Unk_1789bc0_get(u64, void*);
u64 Unk_179ccf0(u64, u64);
void Unk_1787ac0(Unk_1787ac0_Buffer*, Unk_1791080_Device*, const Unk_1787ac0_Info*, Unk_1787ac0_Pool*, s64, u64);
void Unk_1787c60(void*, void*);
Unk_1787bf0_Result* Unk_1787bf0(void*);
void Unk_1787c10(u64);
void Unk_179a750_set(Unk_179a750*, u64);
void Unk_179a770_set(Unk_179a770*);
f64 Unk_179cd30(u64);
void Unk_179a080(void*, u64, f64);
bool Unk_17ab3f0(void*);
void Unk_17a3980(void*, void*, u64, u32);
void Unk_1788ef0(Unk_1787d90_CommandBuffer*, const Unk_1788560_View*, f32, f32, f32, f32, const s32*);
void Unk_17a3d40(void*, void*, void*);
void Unk_1788560(Unk_1787d90_CommandBuffer*, s32, const Unk_1788560_View* const*, const Unk_1788560_View*);
void Unk_1788660(Unk_1787d90_CommandBuffer*, const Unk_1788660_State*);
void Unk_17ac3c0(void*, u64, u64);
void Unk_17a40a0(void*, void*, void*);
void Unk_179a780_set(Unk_179a780*);
u64 Unk_1791460_get(const Unk_1791460*);
void* Unk_1791420_get(const Unk_1791420*);
extern "C" void* memcpy(void*, const void*, unsigned long);
u64 Unk_1791470_get(const Unk_1791470*);
void* Unk_1791410_get(const Unk_1791410*);
extern "C" unsigned long strlen(const char*);
void* Unk_179cd10(u64);
extern "C" char* strncpy(char*, const char*, unsigned long);
void Unk_1791510_set(Unk_1791510*, u32);
void Unk_17914f0_set(Unk_17914f0*, u64);
s32 Unk_17914a0_get(const Unk_17914a0*);
u32 Unk_1791490_get(const Unk_1791490*);
void Unk_1791500_set(Unk_1791500*, u64);
s32 Unk_17914b0_get(const Unk_17914b0*);
void Unk_17914d0_set(Unk_17914d0*, u64);
void Unk_17ba0d0(void*);
void Unk_17914e0_set(Unk_17914e0*, u64);
void Unk_17babe0(void*);
namespace nn { namespace detail { [[noreturn]] void UnexpectedDefaultImpl(const char*, const char*, s32); }}
void Unk_17bad90(void*);
void Unk_17c0610(void*);
void Unk_17c07b0(void*);
void Unk_17ccc40(u64, bool);
void Unk_17c9f80(void*, u64, bool);
void Unk_17e8e80_call(Unk_17e8e80*);
extern s32 Unk_27fd860;
extern Unk_27fd848_Data_0* Unk_27fd848;
extern void* Unk_27fd858;
extern Unk_27fd840_Data_0* Unk_27fd840;
namespace nn { namespace os { void InitializeMutex(nn::os::MutexType*, bool, s32); }}
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_17ccac0(void*);
extern u8 Unk_27fd868;
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x71017854b0
Unk_17854b0_Arg2* Unk_17854b0(void*, void* a1, void* a2) {
    bool* p1_ = static_cast<bool*>(a1);
    Unk_17854b0_Arg2* p2_ = static_cast<Unk_17854b0_Arg2*>(a2);
    u32 l1;
    u32 l2;
    Unk_17854b0_Arg2* l0;
    l0 = p2_;
    l1 = 0;
    nn::util::PickOutCharacterFromUtf8String(reinterpret_cast<char*>(&l1), const_cast<const char**>(reinterpret_cast<char**>(&l0)));
    l2 = 0;
    nn::util::ConvertCharacterUtf8ToUtf32(&l2, reinterpret_cast<const char*>(&l1));
    bool v1;
    if ((l2 | 1) == 0xf) {
        u32 v0 = static_cast<u8>(p2_->field_0 & -2);
        if (p2_ == nullptr || v0 != 0xe) {
            return l0;
        }
        if (p2_->field_4 != 0) {
            v1 = false;
        } else {
            l0 = p2_ + 1;
            v1 = false;
        }
    } else {
        v1 = true;
    }
    *p1_ = v1;
    return l0;
}

// 0x7101785b90
void Unk_1785b90(void* a0, void* a1) {
    Unk_1785b90_Self* self = static_cast<Unk_1785b90_Self*>(a0);
    nn::util::ReferSymbol(reinterpret_cast<const void*>("SDK MW+Nintendo+NintendoWare_G3d-7_3_2-Release"));
    void* p0 = self->field_a8;
    if (p0 != nullptr) {
        void* p1 = self->field_b0;
        if (p1 != nullptr) {
            Unk_1789be0(static_cast<Unk_1789c10_MemoryPool*>(p0));
            Unk_1789c10(static_cast<Unk_1789c10_MemoryPool*>(p0), static_cast<const Unk_1791080_Device*>(a1), static_cast<const Unk_178da60_Info*>(p1));
            Unk_1791360(static_cast<const Unk_1787ac0_Pool*>(p0), reinterpret_cast<const char*>(&Unk_1afa859));
        }
    }
    u16 v0 = self->field_dc;
    if (static_cast<u64>(v0) == 0) {
        return;
    }
    u64 v1 = 0;
    do {
        Unk_1785d50(static_cast<Unk_Stride<0x78>*>(self->field_28) + v1, a1);
        v1 = v1 + 1;
    } while (static_cast<u64>(v0) != v1);
}

// 0x7101785c30
void Unk_1785c30(void* a0, void* a1, void* a2, u64 a3, u64) {
    Unk_1785c30_Self* self = static_cast<Unk_1785c30_Self*>(a0);
    u64 v0 = self->field_a8;
    u64 v2;
    if (v0 != 0) {
        Unk_1785c30_Self_b0* p0 = self->field_b0;
        if (p0 != nullptr) {
            u64 v1 = p0->field_8;
            v2 = a3 - reinterpret_cast<u64>(self) + v1;
        } else {
            v2 = a3;
        }
    } else {
        v2 = a3;
    }
    u16 v3 = self->field_dc;
    if (static_cast<u64>(v3) == 0) {
        return;
    }
    u64 v4 = 0;
    do {
        void* p1 = self->field_28;
        Unk_1785e10(static_cast<Unk_Stride<0x78>*>(p1) + v4, a1, a2, v2);
        v4 = v4 + 1;
    } while (static_cast<u64>(v3) != v4);
}

// 0x7101785cc0
void Unk_1785cc0(void* a0, void* a1) {
    Unk_1785cc0_Self* self = static_cast<Unk_1785cc0_Self*>(a0);
    u16 v0 = self->field_dc;
    u64 v1 = 0;
    while (static_cast<u64>(v0) != v1) {
        Unk_1785ef0(static_cast<Unk_Stride<0x78>*>(self->field_28) + v1, a1);
        v1 = v1 + 1;
    }
    if (self->field_b0 == 0) {
        return;
    }
    Unk_1785cc0_Self_a8* p0 = self->field_a8;
    if (p0->field_110 == 0) {
        return;
    }
    Unk_1789ca0(reinterpret_cast<Unk_1789c10_MemoryPool*>(p0), static_cast<Unk_1791080_Device*>(a1));
    Unk_1789c00_update(reinterpret_cast<u64>(p0));
}

// 0x7101786410
void Unk_1786410(void* a0, void* a1) {
    Unk_1786410_Self* self = static_cast<Unk_1786410_Self*>(a0);
    u8 v0 = self->field_9c;
    if (static_cast<u64>(v0) == 0) {
        return;
    }
    u64 v1 = 0;
    do {
        void* p0 = self->field_38;
        if (static_cast<u8*>(p0)[v1 * 0x78] != 0) {
            void* p1 = static_cast<Unk_Stride<0x78>*>(p0) + v1;
            Unk_178e5b0(static_cast<Unk_178e500_Sampler*>(p1), static_cast<const Unk_1791080_Device*>(a1));
            Unk_178e4f0_update(p1);
        }
        v1 = v1 + 1;
    } while (static_cast<u64>(v0) != v1);
}

// 0x7101789ae0
void Unk_1789ae0(Unk_1789940_Pool* a0, s32 a1, const Unk_178d730_Address* a2, u64 a3) {
    Unk_1789ae0_Self* self = reinterpret_cast<Unk_1789ae0_Self*>(a0);
    Unk_1789ae0_Arg2* p2_ = reinterpret_cast<Unk_1789ae0_Arg2*>(const_cast<Unk_178d730_Address*>(a2));
    Unk_1789ae0_S0* p0 = reinterpret_cast<Unk_1789ae0_S0*>(static_cast<u8*>(reinterpret_cast<void*>(self->field_10)) + Unk_1f48688[self->field_1] * static_cast<s64>(a1));
    p0->field_0 = Unk_178d730(Unk_178d730_Address{p2_->field_0, p2_->field_8});
    p0->field_8 = a3;
}

// 0x7101791960
Unk_246b0b8::Unk_246b0b8(void* a0, u64) : Unk_24937a0() {
    Unk_1791960_Arg1* p1_ = static_cast<Unk_1791960_Arg1*>(a0);
    field_d4 = p1_->field_54;
    field_d8 = p1_->field_58;
    field_dc = p1_->field_5c;
    field_dd = 0;
    field_dd = 1 | (p1_->field_5d & 1) << 1;
}

// 0x71017989c0
Unk_17989c0_Self_10_10* Unk_17989c0(void* a0, u64 a1) {
    Unk_17989c0_Self* self = static_cast<Unk_17989c0_Self*>(a0);
    Unk_17989c0_Self_10* p0 = self->field_10;
    Unk_17989c0_Self_10* p1 = p0;
    for (;;) {
        if (static_cast<void*>(reinterpret_cast<Unk_17989c0_Self_10*>(self->field_8)) == p1) {
            return nullptr;
        }
        Unk_17989c0_Self_10_10* p2 = p1->field_10;
        Unk_17989c0_Local58 l0;
        l0.field_0 = 0x746e6f66;
        l0.field_4 = false;
        void* p3 = &p2->field_40;
        Unk_17989c0_Local158 l1;
        if (p2->field_40 != 0x2e || p2->field_41 != 0) {
            nn::util::SNPrintf(reinterpret_cast<char*>(&l1), 0xff, "%s/%s/%s", static_cast<const char*>(p3), reinterpret_cast<const char*>(&l0), reinterpret_cast<const char*>(a1));
        } else {
            nn::util::SNPrintf(reinterpret_cast<char*>(&l1), 0xff, "%s/%s", reinterpret_cast<const char*>(&l0), reinterpret_cast<const char*>(a1));
        }
        u32 r0 = Unk_1799aa0(p2->field_8, &l1);
        if (r0 != static_cast<u32>(-1)) {
            l1.field_0 = 0;
            if (Unk_1799a20(p2->field_8, &l1, r0) != 0) {
                break;
            }
        }
        Unk_17989c0_Self_10* p4 = p1->field_8;
        p1 = p4;
    }
    return p1->field_10;
}

// 0x71017990d0
Unk_17990d0_Self_10_10* Unk_17990d0(void* a0, u64 a1) {
    Unk_17990d0_Self* self = static_cast<Unk_17990d0_Self*>(a0);
    Unk_17990d0_Local48 l1;
    Unk_17990d0_Local150 l2;
    Unk_17990d0_S0 l0;
    nn::util::SNPrintf(reinterpret_cast<char*>(&l0), 0x100, "ArchiveShader-%s.bnsh", reinterpret_cast<const char*>(a1));
    Unk_17990d0_Self_10* p0 = self->field_10;
    Unk_17990d0_Self_10* p1 = p0;
    for (;;) {
        if (static_cast<void*>(reinterpret_cast<Unk_17990d0_Self_10*>(self->field_8)) == p1) {
            return nullptr;
        }
        Unk_17990d0_Self_10_10* p2 = p1->field_10;
        l1.field_0 = 0x68736762;
        l1.field_4 = false;
        void* p3 = &p2->field_40;
        if (p2->field_40 != 0x2e || p2->field_41 != 0) {
            nn::util::SNPrintf(reinterpret_cast<char*>(&l2), 0xff, "%s/%s/%s", static_cast<const char*>(p3), reinterpret_cast<const char*>(&l1), reinterpret_cast<const char*>(&l0));
        } else {
            nn::util::SNPrintf(reinterpret_cast<char*>(&l2), 0xff, "%s/%s", reinterpret_cast<const char*>(&l1), reinterpret_cast<const char*>(&l0));
        }
        u32 r0 = Unk_1799aa0(p2->field_8, &l2);
        if (r0 != static_cast<u32>(-1)) {
            l2.field_0 = 0;
            if (Unk_1799a20(p2->field_8, &l2, r0) != 0) {
                break;
            }
        }
        Unk_17990d0_Self_10* p4 = p1->field_8;
        p1 = p4;
    }
    return p1->field_10;
}

// 0x710179a990
void Unk_179a990(void* a0, void* a1) {
    Unk_179a990_Self* self = static_cast<Unk_179a990_Self*>(a0);
    Unk_179a990_Arg1* p1_ = static_cast<Unk_179a990_Arg1*>(a1);
    float32x4_t v0 = self->field_10;
    float32x4_t v1 = self->field_20;
    float32x4_t v2 = self->field_30;
    float32x4_t v3 = self->field_40;
    p1_->field_0 = v0;
    p1_->field_10 = v1;
    p1_->field_20 = v2;
    p1_->field_30 = v3;
}

// 0x710179b280
void Unk_179b280(void* a0, void* a1, void* a2, u64 a3) {
    Unk_179b280_Self* self = static_cast<Unk_179b280_Self*>(a0);
    Unk_179b280_Local80 l0;
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    Unk_1787320_set(reinterpret_cast<Unk_1787320*>(&l0));
    l0.field_4 = 8;
    u32 r0 = Unk_1787960_call(a1, reinterpret_cast<const Unk_1787960_arg1*>(&l0));
    l0.field_10 = 0;
    l0.field_18 = 0;
    s64 v0 = static_cast<s64>((static_cast<u64>(r0 + 0x1f & -r0) << 0x20) + 0xffffffe000000000) >> 0x20;
    u64 v1 = a2 == nullptr ? 0 : a3;
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    u64 v2 = v1 + v0 + 0x20;
    Unk_1787360_set(reinterpret_cast<Unk_1787360*>(&l0));
    l0.field_0 = 0x22;
    u64 r1 = Unk_1789bd0_get(reinterpret_cast<u64>(a1), &l0);
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    Unk_1787320_set(reinterpret_cast<Unk_1787320*>(&l0));
    l0.field_4 = 4;
    u64 r2 = Unk_1787960_call(a1, reinterpret_cast<const Unk_1787960_arg1*>(&l0));
    l0.field_10 = 0;
    l0.field_18 = 0;
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    Unk_1787360_set(reinterpret_cast<Unk_1787360*>(&l0));
    l0.field_0 = 0x22;
    u64 r3 = Unk_1789bc0_get(reinterpret_cast<u64>(a1), &l0);
    void* p0;
    if (a2 == nullptr) {
        u64 v3 = v0 + r1 + 0x2b & -r1;
        self->field_50 = Unk_179ccf0(v3, r2 < r3 ? r3 : r2);
        l0.field_10 = 0;
        l0.field_18 = 0;
        *reinterpret_cast<u64*>(&l0) = 0;
        l0.field_8 = 0;
        Unk_1787360_set(reinterpret_cast<Unk_1787360*>(&l0));
        l0.field_0 = 0x22;
        l0.field_4 = static_cast<u32>(v3);
        l0.field_8 = self->field_50;
        Unk_1789c10(reinterpret_cast<Unk_1789c10_MemoryPool*>(self->field_88), static_cast<const Unk_1791080_Device*>(a1), reinterpret_cast<const Unk_178da60_Info*>(&l0));
        p0 = self->field_88;
    } else {
        p0 = a2;
    }
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    Unk_1787320_set(reinterpret_cast<Unk_1787320*>(&l0));
    *reinterpret_cast<u64*>(&l0) = 0x400000020;
    Unk_1787ac0(reinterpret_cast<Unk_1787ac0_Buffer*>(self->field_1a8), static_cast<Unk_1791080_Device*>(a1), reinterpret_cast<const Unk_1787ac0_Info*>(&l0), static_cast<Unk_1787ac0_Pool*>(p0), v1, 0x20);
    Unk_1787c60(self->field_1a8, self->field_1f0);
    Unk_1787bf0_Result* r4 = Unk_1787bf0(self->field_1a8);
    r4->field_0 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r4) + 0x8) = 0x3f800000;
    r4->field_10 = 0x3f80000000000000;
    r4->field_18 = 0x3f8000003f800000;
    Unk_1787c10(reinterpret_cast<u64>(self->field_1a8));
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    Unk_1787320_set(reinterpret_cast<Unk_1787320*>(&l0));
    *reinterpret_cast<u64*>(&l0) = 0x80000000c;
    Unk_1787ac0(reinterpret_cast<Unk_1787ac0_Buffer*>(self->field_200), static_cast<Unk_1791080_Device*>(a1), reinterpret_cast<const Unk_1787ac0_Info*>(&l0), static_cast<Unk_1787ac0_Pool*>(p0), v2, 0xc);
    Unk_1787c60(self->field_200, self->field_248);
    Unk_1787bf0_Result* r5 = Unk_1787bf0(self->field_200);
    r5->field_0 = 0x300000001;
    r5->field_8 = 0x30002;
    Unk_1787c10(reinterpret_cast<u64>(self->field_200));
}

// 0x710179e8b0
void Unk_179e8b0(void* a0, u64 a1) {
    Unk_179e8b0_Self* self = static_cast<Unk_179e8b0_Self*>(a0);
    Unk_179e8b0_Self_10* p0 = self->field_10;
    if (p0 == reinterpret_cast<Unk_179e8b0_Self_10*>(self->field_8)) {
        return;
    }
    Unk_179e8b0_Self_10* p1 = p0;
    do {
        reinterpret_cast<void (*)(void*, u64)>((*reinterpret_cast<Unk_179e8b0_Self_10_m8**>(reinterpret_cast<u8*>(p1) - 0x8))->field_70)(reinterpret_cast<u8*>(p1) - 0x8, a1);
        Unk_179e8b0_Self_10* p2 = p1->field_8;
        p1 = p2;
    } while (p1 != reinterpret_cast<Unk_179e8b0_Self_10*>(self->field_8));
}

// 0x710179f050
void Unk_179f050(void* a0, void* a1, u64 a2) {
    Unk_179f050_Self* self = static_cast<Unk_179f050_Self*>(a0);
    if (self->field_18 == nullptr) {
        return;
    }
    Unk_179a750_set(static_cast<Unk_179a750*>(a1), reinterpret_cast<u64>(self));
    self->field_18->vf20(a1, a2);
    Unk_179a770_set(static_cast<Unk_179a770*>(a1));
}

// 0x71017a3b40
void Unk_17a3b40(void* a0, u64 a1, f64 a2) {
    Unk_17a3b40_Self* self = static_cast<Unk_17a3b40_Self*>(a0);
    Unk_17a3b40_Self_18* p0 = self->field_18;
    f64 v1;
    if (p0 != nullptr) {
        f64 r0 = p0->vf3(a1);
        Unk_17a3b40_Self_18* p1 = self->field_18;
        f64 v0;
        if (p1 != nullptr) {
            p1->vf1();
            f64 r1 = Unk_179cd30(reinterpret_cast<u64>(p1));
            v0 = r1;
        } else {
            v0 = r0;
        }
        self->field_18 = nullptr;
        v1 = v0;
    } else {
        v1 = a2;
    }
    Unk_179a080(self, a1, v1);
}

// 0x71017a3bb0
void Unk_17a3bb0(void* a0, void* a1, void* a2, void* a3) {
    Unk_17a3bb0_Self* self = static_cast<Unk_17a3bb0_Self*>(a0);
    Unk_17a3bb0_Arg2* p2_ = static_cast<Unk_17a3bb0_Arg2*>(a2);
    if (!Unk_17ab3f0(self->field_30)) {
        return;
    }
    Unk_17a3bb0_Self_30* p0 = self->field_30;
    u32 v0 = p0->field_60;
    if (v0 & 0x20000 && !(p0->field_5c & 0x10)) {
        return;
    }
    u16 v1 = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x50);
    u32 v3;
    if (v1 & 2) {
        if (v1 & 8) {
            return;
        }
        s32 v2 = v1 | 8;
        *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x50) = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    if (!(v3 & 4)) {
        if (self->field_18->vf6()) {
            self->field_18->vf3(a1);
        }
        if (self->field_8->vf6()) {
            self->field_8->vf3(a1);
        }
        Unk_17a3980(self, a1, self->field_28, 1);
    }
    Unk_17a3bb0_Self_18* p1 = self->field_18;
    void* l0;
    l0 = p1->field_40;
    float32x4_t v4 = self->field_40;
    Unk_1788ef0(static_cast<Unk_1787d90_CommandBuffer*>(a3), reinterpret_cast<const Unk_1788560_View*>(p1->field_40), vgetq_lane_f32(v4, 0), vgetq_lane_f32(v4, 1), vgetq_lane_f32(v4, 2), vgetq_lane_f32(v4, 3), nullptr);
    if (self->field_50 & 1) {
        Unk_17a3d40(self, p2_, a3);
    }
    Unk_1788560(static_cast<Unk_1787d90_CommandBuffer*>(a3), 1, reinterpret_cast<const Unk_1788560_View* const*>(&l0), nullptr);
    Unk_1788660(static_cast<Unk_1787d90_CommandBuffer*>(a3), reinterpret_cast<const Unk_1788660_State*>(self->field_18->field_88));
    Unk_17a3bb0_Self_30* p2 = self->field_30;
    if (v0 & 0x20000) {
        p2->vf21(p2_, a3);
    } else {
        Unk_17ac3c0(p2, reinterpret_cast<u64>(p2_), reinterpret_cast<u64>(a3));
    }
    Unk_17a40a0(self, p2_, a3);
    Unk_179a780_set(reinterpret_cast<Unk_179a780*>(p2_));
    p2_->field_18c = 1;
}

// 0x71017aa900
void Unk_17aa900(void* a0, void* a1, void* a2) {
    Unk_17aa900_Arg1* p1_ = static_cast<Unk_17aa900_Arg1*>(a1);
    Unk_17aa900_Arg2* p2_ = static_cast<Unk_17aa900_Arg2*>(a2);
    *reinterpret_cast<u64*>(p1_) = 0x3f8000003f800000;
    Unk_17aa900_Arg2* p0 = p2_;
    for (;;) {
        if (p0 == nullptr) {
            return;
        }
        Unk_239a418_Type* p1 = Unk_27789e0::Unk_GetType();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(p0->vf2()), p1)) {
            break;
        }
        p1_->field_0 = p1_->field_0 * p0->field_48;
        p1_->field_4 = p1_->field_4 * p0->field_4c;
        Unk_17aa900_Arg2* p2 = p0->field_18;
        p0 = p2;
    }
}

// 0x71017ab140
Unk_17ab140_Vector2 Unk_17ab140(void* a0) {
    Unk_17ab140_Self* self = static_cast<Unk_17ab140_Self*>(a0);
    u8 v0 = self->field_5b;
    s32 v1 = v0 & 3;
    f32 v2;
    if (v1 == 0) {
        v2 = self->field_50 * -0.5f;
    } else {
        if (v1 != 2) {
            v2 = 0.0f;
        } else {
            v2 = -self->field_50;
        }
    }
    s32 v3 = v0 >> 2 & 3;
    if (v3 == 0) {
        return {v2, self->field_54 * 0.5f};
    }
    f32 v4;
    if (v3 != 2) {
        v4 = 0.0f;
    } else {
        f32 v5 = self->field_54;
        v4 = v5;
    }
    return {v2, v4};
}

// 0x71017ac490
void Unk_17ac490(void* a0, u64 a1, bool a2) {
    Unk_17ac490_Self* self = static_cast<Unk_17ac490_Self*>(a0);
    self->vf18();
    if (!(a2 & 1)) {
        return;
    }
    Unk_17ac490_Self_28* p0 = reinterpret_cast<Unk_17ac490_Self_28*>(self->field_20);
    Unk_17ac490_Self_28* p1 = self->field_28;
    Unk_17ac490_Self_28* p2 = p1;
    for (;;) {
        if (p2 == p0) {
            break;
        }
        reinterpret_cast<void (*)(void*, u64, u64)>((*reinterpret_cast<Unk_17ac490_Self_28_m8**>(reinterpret_cast<u8*>(p2) - 0x8))->field_88)(reinterpret_cast<u8*>(p2) - 0x8, a1, 1);
        Unk_17ac490_Self_28* p3 = p2->field_8;
        p2 = p3;
    }
}

// 0x71017b19f0
void Unk_17b19f0(void* a0, void* a1) {
    Unk_17b19f0_Self* self = static_cast<Unk_17b19f0_Self*>(a0);
    Unk_17b19f0_Arg1* p1_ = static_cast<Unk_17b19f0_Arg1*>(a1);
    Unk_17b19f0_Arg1_b8* p0 = p1_->field_b8;
    u64 v0 = p0->field_70;
    u64 v1 = p0->field_78;
    void* p1 = self->field_f8->field_18;
    Unk_17b19f0_Arg1_c8* p2 = p1_->field_c8;
    u64 v2 = v0 + Unk_1791460_get(static_cast<const Unk_1791460*>(p1)) - 1 & -v0;
    u64* p4;
    if (!(p2->field_0 & 1)) {
        u64* p3 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2->field_48) + v2);
        p2->field_48 = p3;
        p4 = p3;
    } else {
        u64* p5 = p2->field_48;
        p4 = reinterpret_cast<u64*>(static_cast<u8*>(reinterpret_cast<void*>(__atomic_fetch_add(&*p5, v2, __ATOMIC_ACQ_REL))) + v2);
    }
    u64 v3 = p2->field_18 - reinterpret_cast<u64>(p4);
    self->field_f8->field_8 = v3;
    u64 v4 = p1_->field_c8->field_38;
    if (v4 != 0) {
        void* p6 = reinterpret_cast<void*>(v4 + v3);
        void* r0 = Unk_1791420_get(static_cast<const Unk_1791420*>(self->field_f8->field_18));
        memcpy(p6, static_cast<const void*>(r0), Unk_1791460_get(static_cast<const Unk_1791460*>(self->field_f8->field_18)));
    }
    Unk_17b19f0_Arg1_c8* p7 = p1_->field_c8;
    u64 v5 = v1 + Unk_1791470_get(static_cast<const Unk_1791470*>(self->field_f8->field_18)) - 1 & -v1;
    u64* p9;
    if (!(p7->field_0 & 1)) {
        u64* p8 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(p7->field_48) + v5);
        p7->field_48 = p8;
        p9 = p8;
    } else {
        u64* p10 = p7->field_48;
        p9 = reinterpret_cast<u64*>(static_cast<u8*>(reinterpret_cast<void*>(__atomic_fetch_add(&*p10, v5, __ATOMIC_ACQ_REL))) + v5);
    }
    u64 v6 = p7->field_18 - reinterpret_cast<u64>(p9);
    self->field_f8->field_10 = v6;
    u64 v7 = p1_->field_c8->field_38;
    if (v7 == 0) {
        return;
    }
    void* p11 = reinterpret_cast<void*>(v7 + v6);
    void* r1 = Unk_1791410_get(static_cast<const Unk_1791410*>(self->field_f8->field_18));
    memcpy(p11, static_cast<const void*>(r1), Unk_1791470_get(static_cast<const Unk_1791470*>(self->field_f8->field_18)));
}

// 0x71017b4a90
void Unk_17b4a90(void* a0, u8 a1, u32 a2) {
    Unk_17b4a90_Self* self = static_cast<Unk_17b4a90_Self*>(a0);
    self->field_0_0 = a1;
    self->field_0_2 = a2;
}

// 0x71017b4ab0
void Unk_17b4ab0(void* a0, u8 a1, u32 a2) {
    Unk_17b4ab0_Self* self = static_cast<Unk_17b4ab0_Self*>(a0);
    self->field_0_4 = a1;
    self->field_0_7 = a2;
}

// 0x71017b9b40
void Unk_17b9b40(void* a0, void* a1) {
    Unk_17b9b40_Self* self = static_cast<Unk_17b9b40_Self*>(a0);
    Unk_17b9b40_Arg1* p1_ = static_cast<Unk_17b9b40_Arg1*>(a1);
    self->field_0 = float32x4_t{1.0f, 0.0f, 0.0f, 0.0f};
    self->field_10 = float32x4_t{0.0f, 1.0f, 0.0f, 0.0f};
    self->field_20 = float32x4_t{0.0f, 0.0f, 1.0f, 0.0f};
    if (!(p1_->field_18e & 8)) {
        return;
    }
    self->field_0 = float32x4_t{1.0f, 0.0f, 0.0f, 0.0f};
    self->field_10 = float32x4_t{0.0f, -1.0f, 0.0f, 0.0f};
    self->field_20 = float32x4_t{0.0f, 0.0f, 1.0f, 0.0f};
}

// 0x71017b9f60
void* Unk_17b9f60(const char* a0) {
    u64 r0 = strlen(a0);
    void* r1 = Unk_179cd10(r0 + 1);
    strncpy(static_cast<char*>(r1), a0, r0 + 1);
    return r1;
}

// 0x71017b9fb0
Unk_2494058::Unk_2494058(u32 a0, u32 a1, f32 a2, f32 a3, u32 a4) : nn::gfx::util::PrimitiveShape(a0, a1) {
    field_40 = a2 + a2;
    field_44 = a3 + a3;
    field_48 = a4;
    Unk_1791510_set(reinterpret_cast<Unk_1791510*>(this), (a4 << 2) + 0x14);
    reinterpret_cast<nn::gfx::util::PrimitiveShape*>(this)->Unk_1791520(field_48 * 0xc + 0x12);
    u64 r0 = reinterpret_cast<nn::gfx::util::PrimitiveShape*>(this)->Unk_1791430();
    Unk_17914f0_set(reinterpret_cast<Unk_17914f0*>(this), r0 * static_cast<s64>(Unk_17914a0_get(reinterpret_cast<const Unk_17914a0*>(this))));
    u32 r1 = Unk_1791490_get(reinterpret_cast<const Unk_1791490*>(this));
    u64 v0 = r1 == 1 ? 2 : r1 == 2 ? 4 : 1;
    Unk_1791500_set(reinterpret_cast<Unk_1791500*>(this), v0 * static_cast<s64>(Unk_17914b0_get(reinterpret_cast<const Unk_17914b0*>(this))));
}

// 0x71017bab60
void Unk_17bab60(void* a0, u64 a1, u64, u64 a3) {
    Unk_17914d0_set(static_cast<Unk_17914d0*>(a0), a1);
    Unk_17ba0d0(a0);
    Unk_17914e0_set(static_cast<Unk_17914e0*>(a0), a3);
    u32 r0 = Unk_1791490_get(static_cast<const Unk_1791490*>(a0));
    if (r0 == 1) {
        Unk_17babe0(a0);
        return;
    }
    if (r0 != 2) {
        nn::detail::UnexpectedDefaultImpl("", "", 0);
    }
    Unk_17bad90(a0);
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
        Unk_17ccc40(v0, true);
        self->field_228 = 0;
    }
    u64 v1 = self->field_6e0;
    if (v1 != 0) {
        Unk_17c9f80(self->field_6f0, v1, false);
        self->field_6e0 = 0;
    }
    u64 v2 = self->field_708;
    if (v2 != 0) {
        Unk_17c9f80(self->field_718, v2, false);
        self->field_708 = 0;
    }
    u64 v3 = self->field_728;
    if (v3 != 0) {
        Unk_17c9f80(self->field_738, v3, false);
        self->field_728 = 0;
    }
    u64 v4 = self->field_748;
    if (v4 != 0) {
        Unk_17c9f80(self->field_758, v4, false);
        self->field_748 = 0;
    }
    u64 v5 = self->field_768;
    if (v5 != 0) {
        Unk_17c9f80(self->field_778, v5, false);
        self->field_768 = 0;
    }
    u64 v6 = self->field_788;
    if (v6 != 0) {
        Unk_17c9f80(self->field_798, v6, false);
        self->field_788 = 0;
    }
    Unk_17e8e80_call(reinterpret_cast<Unk_17e8e80*>(self->field_7a8));
}

// 0x71017ccd50
void Unk_17ccd50() {
    if (Unk_27fd860 >= 1) {
        s64 v0 = 0;
        do {
            s64 v1 = v0 << 3;
            Unk_27fd848->vf3(*reinterpret_cast<u64*>(static_cast<u8*>(Unk_27fd858) + v1));
            *reinterpret_cast<u64*>(static_cast<u8*>(Unk_27fd858) + v1) = 0;
            v0 = v0 + 1;
        } while (v0 < Unk_27fd860);
    }
    Unk_27fd840->vf3(Unk_27fd858);
    Unk_27fd858 = nullptr;
    Unk_27fd860 = 0;
}

// 0x71017cd1e0
void Unk_17cd1e0() {
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_27fd868), false, 0);
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_17ccac0), &Unk_27fd868, &__dso_handle);
}
