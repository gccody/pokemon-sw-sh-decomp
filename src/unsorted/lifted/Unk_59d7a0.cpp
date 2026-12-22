// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_2399d08_Fieldc0;
struct Unk_239a418;
struct Unk_596d40;
struct Unk_5a0610_Object;
struct Unk_5c6930;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_59d7a0_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u64, f32);
};
struct Unk_59d7a0_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u64, f32);
};
struct Unk_59d7a0_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u64, f32);
};
struct Unk_59d7a0_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u64, f32);
};
struct Unk_59d7a0_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u64, f32);
};
struct Unk_59d7a0_Self {
    u64 field_0;
    u64 field_8;
    Unk_59d7a0_Self_10* field_10;
    u8 _18[0x18];
    Unk_59d7a0_Self_30* field_30;
    u8 _38[0x18];
    Unk_59d7a0_Self_50* field_50;
    u8 _58[0x18];
    Unk_59d7a0_Self_70* field_70;
    u8 _78[0x18];
    Unk_59d7a0_Self_90* field_90;
    u8 _98[0x18];
    f32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_59d7a0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_59d7a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_59d7a0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_59d7a0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_59d7a0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_59d7a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_59d7a0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_59d7a0_Self, field_b0, 0xb0);
struct Unk_59d880_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u64, void*);
};
struct Unk_59d880_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u64, void*);
};
struct Unk_59d880_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u64, void*);
};
struct Unk_59d880_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u64, void*);
};
struct Unk_59d880_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u64, void*);
};
struct Unk_59d880_Self {
    u64 field_0;
    u64 field_8;
    Unk_59d880_Self_10* field_10;
    u8 _18[0x18];
    Unk_59d880_Self_30* field_30;
    u8 _38[0x18];
    Unk_59d880_Self_50* field_50;
    u8 _58[0x18];
    Unk_59d880_Self_70* field_70;
    u8 _78[0x18];
    Unk_59d880_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_59d880_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_59d880_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_59d880_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_59d880_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_59d880_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_59d880_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_59d880_Self, field_90, 0x90);
struct Unk_59dfe0_Self_28;
struct Unk_2398420_0 {
    virtual ~Unk_2398420_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};
struct Unk_2398420 : Unk_2398420_0 {
    ~Unk_2398420();
    u8 _8[0x8];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Unk_59dfe0_Self_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_2398420, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2398420, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2398420, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2398420, field_28, 0x28);
struct Unk_59dfe0_Self_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_2398480 {
    virtual ~Unk_2398480();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_2398480();
};
struct Unk_59fcb0_Self_18;
struct Unk_59fcb0_Self_30;
struct Unk_23984c0_0 {
    virtual ~Unk_23984c0_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};
struct Unk_23984c0 : Unk_23984c0_0 {
    ~Unk_23984c0();
    u8 _8[0x10];
    Unk_59fcb0_Self_18* field_18;
    Unk_59fcb0_Self_18* field_20;
    u64 field_28;
    Unk_59fcb0_Self_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_23984c0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23984c0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23984c0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23984c0, field_30, 0x30);
struct Unk_59fcb0_Self_18_m10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_59fcb0_Self_18 {};
struct Unk_59fcb0_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_59fcb0_Self_18_m10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_59fcb0_Self_18_m10, field_48, 0x48);
struct Unk_5a06d0_Self {
    u8 _0[0xc];
    f32 field_c;
    f32 field_10;
    f32 field_14;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_5a06d0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_5a06d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a06d0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_5a06d0_Self, field_18, 0x18);
struct Unk_5a0740_Self {
    u8 _0[0xc];
    f32 field_c;
    f32 field_10;
    f32 field_14;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_5a0740_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_5a0740_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a0740_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_5a0740_Self, field_18, 0x18);
struct Unk_5a07d0_Self {
    u8 _0[0xc];
    f32 field_c;
    f32 field_10;
    f32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_5a07d0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_5a07d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a07d0_Self, field_14, 0x14);
struct Unk_5a15a0_Self_28;
struct Unk_5a15a0_Self_58;
struct Unk_5a15a0_Self_88;
struct Unk_5a15a0_Self_b8;
struct Unk_5a15a0_Self {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Unk_5a15a0_Self_28* field_28;
    u8 _30[0x10];
    u64 field_40;
    u64 field_48;
    u64 field_50;
    Unk_5a15a0_Self_58* field_58;
    u8 _60[0x10];
    u64 field_70;
    u64 field_78;
    u64 field_80;
    Unk_5a15a0_Self_88* field_88;
    u8 _90[0x10];
    u64 field_a0;
    u8 _a8[0x8];
    u64 field_b0;
    Unk_5a15a0_Self_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_5a15a0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a15a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5a15a0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5a15a0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5a15a0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5a15a0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5a15a0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5a15a0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5a15a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_5a15a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_5a15a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_5a15a0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_5a15a0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_5a15a0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_5a15a0_Self, field_b8, 0xb8);
struct Unk_5a15a0_Self_b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5a15a0_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5a15a0_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5a15a0_Self_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_2398548 {
    virtual ~Unk_2398548();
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
    Unk_2398548() {}
};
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
    Unk_23985e0();
    bool field_8;
    u8 _9[0x7];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u32 field_38;
    u8 _3c[0x4];
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u32 field_68;
    u8 _6c[0x4];
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u32 field_98;
    u8 _9c[0x4];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u32 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_23985e0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23985e0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23985e0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23985e0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23985e0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23985e0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23985e0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23985e0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23985e0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23985e0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23985e0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23985e0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23985e0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23985e0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23985e0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23985e0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23985e0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23985e0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23985e0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23985e0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23985e0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23985e0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23985e0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23985e0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23985e0, field_c8, 0xc8);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_5a6890_S1 {
    u8 _0[0x4];
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_5a6890_S1, field_4, 0x4);
struct Unk_5a6890_S0 {
    u8 _0[0x4];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_5a6890_S0, field_4, 0x4);
struct Unk_5a7280_Self_20_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5a7280_Self_8;
struct Unk_5a7280_Self {
    u64 field_0;
    Unk_5a7280_Self_8* field_8;
    Unk_5a7280_Self_8* field_10;
    u64 field_18;
    Unk_5a7280_Self_20_0** field_20;
};
PKMN_OFFSET_ASSERT(Unk_5a7280_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5a7280_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5a7280_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5a7280_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5a7280_Self, field_20, 0x20);
struct Unk_5a7280_Self_8 {};
struct Unk_5a7280_Self_8_m20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5a7280_Self_8_m58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5a7280_Self_8_m90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5a8250_Self {
    u8 _0[0x4];
    f32 field_4;
    f32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_5a8250_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5a8250_Self, field_8, 0x8);
struct Unk_23986b8 {
    virtual ~Unk_23986b8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23986b8();
    bool field_8;
    u8 _9[0x1];
    u16 field_a;
    u8 _c[0x4];
    u8 field_10[0x30];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23986b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23986b8, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_23986b8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23986b8, field_40, 0x40);
struct Unk_5a9400_Self_28;
struct Unk_5a9400_Self_58;
struct Unk_2398700_0 {
    virtual ~Unk_2398700_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};
struct Unk_2398700 : Unk_2398700_0 {
    ~Unk_2398700();
    u8 _8[0x8];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Unk_5a9400_Self_28* field_28;
    u8 _30[0x10];
    u64 field_40;
    u64 field_48;
    u64 field_50;
    Unk_5a9400_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_2398700, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2398700, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2398700, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2398700, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2398700, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2398700, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2398700, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2398700, field_58, 0x58);
struct Unk_5a9400_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5a9400_Self_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_2398788_0 {
    virtual ~Unk_2398788_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_2398788 : Unk_2398788_0 {
    ~Unk_2398788();
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2398788, field_8, 0x8);
struct Unk_5ab070_Self_20_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5ab070_Self_8;
struct Unk_5ab070_Self {
    u64 field_0;
    Unk_5ab070_Self_8* field_8;
    Unk_5ab070_Self_8* field_10;
    u64 field_18;
    Unk_5ab070_Self_20_0** field_20;
};
PKMN_OFFSET_ASSERT(Unk_5ab070_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5ab070_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5ab070_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5ab070_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5ab070_Self, field_20, 0x20);
struct Unk_5ab070_Self_8 {};
struct Unk_5ab070_Self_8_m18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5ab070_Self_8_m50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5ab070_Self_8_m88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5b5150_Self_80;
struct Unk_5b57a0;
struct Unk_5b5150_Self_1b8;
struct Unk_2398c40_0 {
    virtual ~Unk_2398c40_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_2398c40_48 {
    virtual ~Unk_2398c40_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2398c40 : Unk_2398c40_0, Unk_2398c40_48 {
    ~Unk_2398c40();
    static void operator delete(void*) {}
    u8 _50[0x30];
    Unk_5b5150_Self_80* field_80;
    u8 field_88[0x128];
    Unk_5b57a0* field_1b0;
    Unk_5b5150_Self_1b8* field_1b8;
    u64 field_1c0;
    u64 field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_2398c40, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2398c40, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2398c40, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2398c40, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_2398c40, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_2398c40, field_1c8, 0x1c8);
struct Unk_5b57a0 {
    ~Unk_5b57a0();
};
struct Unk_5b5150_Self_1b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5b5150_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_5b5150_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5b5150_Self_80, field_48, 0x48);
struct Unk_2398d50_0 {
    virtual ~Unk_2398d50_0() {}
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
};
struct Unk_2398d50 : Unk_2398d50_0 {
    ~Unk_2398d50();
    u8 _8[0x40];
};
struct Unk_5bb970_Self_48;
struct Unk_5bb970_Self_58;
struct Unk_2398d08 : Unk_2398d50 {
    ~Unk_2398d08();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_5bb970_Self_48* field_48;
    u8 field_50[0x8];
    Unk_5bb970_Self_58* field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u8 field_80[0x60];
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2398d08, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2398d08, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2398d08, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2398d08, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2398d08, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2398d08, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2398d08, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2398d08, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2398d08, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2398d08, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2398d08, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2398d08, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2398d08, field_100, 0x100);
struct Unk_5bb970_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5bb970_Self_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5bb970_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5bb970_Self_58, field_48, 0x48);
struct Unk_5bb970_Self_48 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5bb970_Self_48, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_5bc1b0_Self_28;
struct Unk_5bc1b0_Self_58;
struct Unk_5bc1b0_Self {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Unk_5bc1b0_Self_28* field_28;
    u8 _30[0x20];
    u8 field_50[0x8];
    Unk_5bc1b0_Self_58* field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u8 field_80[0x60];
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5bc1b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5bc1b0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5bc1b0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5bc1b0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5bc1b0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5bc1b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5bc1b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5bc1b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5bc1b0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_5bc1b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_5bc1b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_5bc1b0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_5bc1b0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_5bc1b0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_5bc1b0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_5bc1b0_Self, field_100, 0x100);
struct Unk_5bc1b0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_5bc1b0_Self_58* vf3();
};
struct Unk_5bc1b0_Self_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_5bc1b0_Self_58* vf3(u64, u64, u64);
};
struct Unk_5bc1b0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5bc1b0_Self_58, field_48, 0x48);
struct Unk_2398d98 {
    virtual ~Unk_2398d98();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_2398d98() {}
};
struct Unk_2398ca8 {
    virtual ~Unk_2398ca8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_2398ca8() {}
};
struct Unk_5bcce0_Self_8;
struct Unk_5bcce0_Self_20_0;
struct Unk_5bcce0_Self {
    u64 field_0;
    Unk_5bcce0_Self_8* field_8;
    Unk_5bcce0_Self_8* field_10;
    u64 field_18;
    Unk_5bcce0_Self_20_0** field_20;
};
PKMN_OFFSET_ASSERT(Unk_5bcce0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5bcce0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5bcce0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5bcce0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5bcce0_Self, field_20, 0x20);
struct Unk_5bcce0_Self_8 {};
struct Unk_5bcce0_Self_8_m1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5bcce0_Self_20_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5bcce0_Self_8_m1e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5bcce0_Self_8_m1e8, field_48, 0x48);
struct Unk_5bf500_Self_198;
struct Unk_5bf500_Self_1b8;
struct Unk_5bf500_Self_1d0;
struct Unk_5bf500_Self_1e8;
struct Unk_5bf500_Self_208;
struct Unk_5bf500_Self_210;
struct Unk_239a360 {
    ~Unk_239a360();
    u8 _0[0x190];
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
PKMN_OFFSET_ASSERT(Unk_239a360, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a360, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_239a360, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_239a360, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239a360, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239a360, field_220, 0x220);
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
    u8 _0[0x20];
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
struct Unk_5bf500_Self_1d0 {};
struct Unk_5bf500_Self_1d0_m20_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5bf500_Self_1d0_m20_20, field_48, 0x48);
struct Unk_5bf500_Self_208 {
    u8 _0[0x8];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5bf500_Self_208, field_8, 0x8);
struct Unk_2398f00_0 {
    virtual ~Unk_2398f00_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_2398f00_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2398f00_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2398f00 : Unk_2398f00_0, Unk_2398f00_48, Unk_2398f00_50 {
    ~Unk_2398f00();
    Unk_2398f00() {}
};
struct Unk_2399fa8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_2399fa8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2399fa8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399fa8 : Unk_2399fa8_0, Unk_2399fa8_48, Unk_2399fa8_50 {
    void vf0();
    Unk_2399fa8() {}
};
struct Unk_5bfa80_Self_20;
struct Unk_5bfa80_Self_40;
struct Unk_5bfa80_Self_58;
struct Unk_5bfa80_Self {
    u8 _0[0x20];
    Unk_5bfa80_Self_20* field_20;
    u8 _28[0x18];
    Unk_5bfa80_Self_40* field_40;
    u8 _48[0x8];
    u8 field_50[0x8];
    Unk_5bfa80_Self_58* field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u8 field_80[0x60];
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5bfa80_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5bfa80_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5bfa80_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5bfa80_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5bfa80_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5bfa80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5bfa80_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_5bfa80_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_5bfa80_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_5bfa80_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_5bfa80_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_5bfa80_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_5bfa80_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_5bfa80_Self, field_100, 0x100);
struct Unk_5bfa80_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5bfa80_Self_40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5bfa80_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_5bfa80_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5bfa80_Self_58, field_48, 0x48);
struct Unk_5bfa80_Self_40 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5bfa80_Self_40, field_48, 0x48);
struct Unk_5bfa80_Self_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5bfa80_Self_20, field_48, 0x48);
struct Unk_23983e0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23983e0() {}
};
struct Unk_2399178 {
    virtual ~Unk_2399178();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2399178();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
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
    u8 field_108[0x8];
    bool field_110;
};
PKMN_OFFSET_ASSERT(Unk_2399178, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2399178, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2399178, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2399178, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2399178, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2399178, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2399178, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2399178, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2399178, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2399178, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2399178, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2399178, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2399178, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2399178, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2399178, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2399178, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2399178, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2399178, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2399178, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2399178, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2399178, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2399178, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2399178, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2399178, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2399178, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2399178, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2399178, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2399178, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2399178, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2399178, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2399178, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2399178, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2399178, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2399178, field_110, 0x110);
struct Unk_2399320 {
    Unk_2399320();
};
struct Unk_5c8dd0_Arg4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_5c8dd0_Self_a8_40_0_60 {
    virtual void* vf0();
    u8 _8[0x8];
    u8 field_10;
    u8 _11[0x2f];
    u32 field_40;
    u8 _44[0xbc];
    void* field_100;
    u8 _108[0x58];
    u32 field_160;
};
PKMN_OFFSET_ASSERT(Unk_5c8dd0_Self_a8_40_0_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5c8dd0_Self_a8_40_0_60, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5c8dd0_Self_a8_40_0_60, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_5c8dd0_Self_a8_40_0_60, field_160, 0x160);
struct Unk_5c8dd0_Self_a8_40_0;
struct Unk_5c8dd0_Self_a8 {
    u8 _0[0x40];
    Unk_5c8dd0_Self_a8_40_0** field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5c8dd0_Self_a8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5c8dd0_Self_a8, field_48, 0x48);
struct Unk_5c8dd0_Self_a8_40_0 {
    u8 _0[0x60];
    Unk_5c8dd0_Self_a8_40_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_5c8dd0_Self_a8_40_0, field_60, 0x60);
struct Unk_5c8dd0_Self {
    u8 _0[0xa8];
    Unk_5c8dd0_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_5c8dd0_Self, field_a8, 0xa8);
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23991b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
extern "C" float fmodf(float, float);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
extern u32 Unk_2771620;
void Unk_65ccf0(Unk_2399d08_Fieldc0*);
void Unk_5aabd0(void*);
void Unk_5e0bd0(void*);
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_59c570(void*);
void Unk_5bf9a0(void*);
void Unk_5bf810(void*);
void Unk_5c8f20(u64, void*, void*, void*, u64);
void Unk_5c6930_getField8(const Unk_5c6930*);

// 0x710059d7a0
void Unk_59d7a0(void* a0) {
    Unk_59d7a0_Self* self = static_cast<Unk_59d7a0_Self*>(a0);
    if (static_cast<u32>(self->field_8) & 1) {
        self->field_10->vf4(self->field_0, self->field_b0);
    }
    u64 v0 = self->field_8;
    u64 v1;
    if (!(static_cast<u32>(v0) & 2)) {
        v1 = v0;
    } else {
        self->field_30->vf4(self->field_0, self->field_b0);
        u64 v2 = self->field_8;
        v1 = v2;
    }
    u64 v3;
    if (!(static_cast<u32>(v1) & 4)) {
        v3 = v1;
    } else {
        self->field_50->vf4(self->field_0, self->field_b0);
        u64 v4 = self->field_8;
        v3 = v4;
    }
    u64 v5;
    if (!(static_cast<u32>(v3) & 8)) {
        v5 = v3;
    } else {
        self->field_70->vf4(self->field_0, self->field_b0);
        u64 v6 = self->field_8;
        v5 = v6;
    }
    if (!(static_cast<u32>(v5) & 0x10)) {
        return;
    }
    self->field_90->vf4(self->field_0, self->field_b0);
}

// 0x710059d880
void Unk_59d880(void* a0, Unk_596d40* a1) {
    Unk_59d880_Self* self = static_cast<Unk_59d880_Self*>(a0);
    if (static_cast<u32>(self->field_8) & 1) {
        self->field_10->vf5(self->field_0, a1);
    }
    u64 v0 = self->field_8;
    u64 v1;
    if (!(static_cast<u32>(v0) & 2)) {
        v1 = v0;
    } else {
        self->field_30->vf5(self->field_0, a1);
        u64 v2 = self->field_8;
        v1 = v2;
    }
    u64 v3;
    if (!(static_cast<u32>(v1) & 4)) {
        v3 = v1;
    } else {
        self->field_50->vf5(self->field_0, a1);
        u64 v4 = self->field_8;
        v3 = v4;
    }
    u64 v5;
    if (!(static_cast<u32>(v3) & 8)) {
        v5 = v3;
    } else {
        self->field_70->vf5(self->field_0, a1);
        u64 v6 = self->field_8;
        v5 = v6;
    }
    if (!(static_cast<u32>(v5) & 0x10)) {
        return;
    }
    self->field_90->vf5(self->field_0, a1);
}

// 0x710059dfe0
Unk_2398420::~Unk_2398420() {
    u64 v0 = field_10;
    if (v0 == 0) {
        return;
    }
    field_18 = v0;
    field_28->vf3(v0, field_20 - v0, 0x10);
}

// 0x710059e440
Unk_2398480::Unk_2398480() {}

// 0x710059fcb0
Unk_23984c0::~Unk_23984c0() {
    Unk_59fcb0_Self_18* p0 = field_18;
    if (p0 == nullptr) {
        return;
    }
    Unk_59fcb0_Self_18* p1 = field_20;
    if (p1 != p0) {
        Unk_59fcb0_Self_18* p2 = p1;
        do {
            Unk_59fcb0_Self_18_m10* p3 =
                *reinterpret_cast<Unk_59fcb0_Self_18_m10**>(reinterpret_cast<u8*>(p2) - 0x10);
            Unk_59fcb0_Self_18* p4 =
                reinterpret_cast<Unk_59fcb0_Self_18*>(reinterpret_cast<u8*>(p2) - 0x30);
            if (p3 != nullptr) {
                reinterpret_cast<Unk_59fcb0_Self_18_m10_48*>(&p3->field_48)->vf3();
                *reinterpret_cast<Unk_59fcb0_Self_18_m10**>(reinterpret_cast<u8*>(p2) - 0x10) =
                    nullptr;
            }
            p2 = p4;
        } while (p0 != p2);
    }
    void* p5 = field_18;
    field_20 = p0;
    field_30->vf3(p5, field_28 - reinterpret_cast<u64>(p5), 8);
}

// 0x71005a06d0
f32 Unk_5a06d0(void* a0) {
    Unk_5a06d0_Self* self = static_cast<Unk_5a06d0_Self*>(a0);
    f32 v0 = self->field_14;
    f32 v1 = self->field_c;
    if (!!(v1 >= v0)) {
        f32 v2 = self->field_10;
        f32 v3 = v0 - v2;
        self->field_18 = 1;
        f32 r0 = fmodf(v1 - v2, v3);
        f32 v4 = self->field_10;
        self->field_c = r0 + v4;
        return r0 + v4;
    }
    return v1;
}

// 0x71005a0740
f32 Unk_5a0740(void* a0) {
    Unk_5a0740_Self* self = static_cast<Unk_5a0740_Self*>(a0);
    f32 v0 = self->field_c;
    f32 v1 = self->field_10;
    if (!!(v0 <= v1)) {
        f32 v2 = self->field_14;
        f32 v3 = v2 - v1;
        self->field_18 = 1;
        f32 r0 = fmodf(v0 - v2, v3);
        f32 v4 = self->field_14;
        self->field_c = r0 + v4;
        return r0 + v4;
    }
    return v0;
}

// 0x71005a07d0
void Unk_5a07d0(Unk_5a0610_Object* a0, f32 a1) {
    Unk_5a07d0_Self* self = reinterpret_cast<Unk_5a07d0_Self*>(a0);
    self->field_14 = a1;
    if (self->field_10 > a1) {
        self->field_10 = a1;
    }
    if (!(self->field_c > a1)) {
        return;
    }
    self->field_c = a1;
}

// 0x71005a15a0
void Unk_5a15a0(void* a0) {
    Unk_5a15a0_Self* self = static_cast<Unk_5a15a0_Self*>(a0);
    u64 v0 = self->field_a0;
    new (self) Unk_2398548;
    if (v0 != 0) {
        self->field_b8->vf3(v0, self->field_b0 << 3, 1);
    }
    u64 v1 = self->field_70;
    if (v1 != 0) {
        self->field_78 = v1;
        self->field_88->vf3(v1, self->field_80 - v1, 8);
    }
    u64 v2 = self->field_40;
    if (v2 != 0) {
        self->field_48 = v2;
        self->field_58->vf3(v2, self->field_50 - v2, 0x10);
    }
    u64 v3 = self->field_10;
    if (v3 != 0) {
        self->field_18 = v3;
        self->field_28->vf3(v3, self->field_20 - v3, 2);
    }
    operator delete(self);
}

// 0x71005a30c0
Unk_23985e0::Unk_23985e0() {
    field_8 = false;
    field_18 = 0;
    field_20 = 0;
    field_10 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    field_28 = v3;
    field_30 = 0;
    field_38 = 0;
    field_40 = 0;
    field_48 = 0;
    field_50 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v6;
    if (r2 != nullptr) {
        u64 v4 = r2->field_80;
        if (v4 != 0) {
            u64 v5 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v4];
            v6 = v5;
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    u64 v7;
    if (v6 == 0) {
        u64 r3 = Unk_65d700();
        v7 = r3;
    } else {
        v7 = v6;
    }
    field_58 = v7;
    field_60 = 0;
    field_68 = 0;
    field_70 = 0;
    field_78 = 0;
    field_80 = 0;
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v10;
    if (r4 != nullptr) {
        u64 v8 = r4->field_80;
        if (v8 != 0) {
            u64 v9 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r4) - 0x8)[v8];
            v10 = v9;
        } else {
            v10 = 0;
        }
    } else {
        v10 = 0;
    }
    u64 v11;
    if (v10 == 0) {
        u64 r5 = Unk_65d700();
        v11 = r5;
    } else {
        v11 = v10;
    }
    field_88 = v11;
    field_90 = 0;
    field_98 = 0;
    field_a0 = 0;
    field_a8 = 0;
    field_b0 = 0;
    Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v14;
    if (r6 != nullptr) {
        u64 v12 = r6->field_80;
        if (v12 != 0) {
            u64 v13 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r6) - 0x8)[v12];
            v14 = v13;
        } else {
            v14 = 0;
        }
    } else {
        v14 = 0;
    }
    u64 v15;
    if (v14 == 0) {
        u64 r7 = Unk_65d700();
        v15 = r7;
    } else {
        v15 = v14;
    }
    field_b8 = v15;
    field_c0 = 0;
    field_c8 = 0;
}

// 0x71005a6890
bool Unk_5a6890(void* a0, f32 a1) {
    s32* self = static_cast<s32*>(a0);
    s32 v0 = *self;
    s32 v1 = *reinterpret_cast<s32*>(
        reinterpret_cast<u8*>(self) +
        static_cast<u64>(
            reinterpret_cast<Unk_5a6890_S0*>(reinterpret_cast<u64>(self) - v0)->field_4));
    u16 v2 = reinterpret_cast<Unk_5a6890_S0*>(reinterpret_cast<u64>(self) - v0)->field_4;
    u32 v3 = static_cast<u32>(a1);
    s32* p0 = reinterpret_cast<s32*>(reinterpret_cast<u8*>(self) + static_cast<u64>(v2));
    u8 v4 = reinterpret_cast<Unk_5a6890_S1*>(
                reinterpret_cast<u64>(p0) + static_cast<u64>(static_cast<u32>(v1)) +
                static_cast<u8*>(reinterpret_cast<void*>(static_cast<u64>(v3) >> 3)))
                ->field_4;
    return (1 << (v3 & 7) & v4) != 0;
}

// 0x71005a7280
void Unk_5a7280(void* a0) {
    Unk_5a7280_Self* self = static_cast<Unk_5a7280_Self*>(a0);
    Unk_5a7280_Self_8* p0 = self->field_8;
    for (;;) {
        Unk_5a7280_Self_8* p1 = self->field_10;
        if (p1 == p0) {
            break;
        }
        self->field_10 = reinterpret_cast<Unk_5a7280_Self_8*>(reinterpret_cast<u8*>(p1) - 0xa8);
        u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x38);
        if (v0 != 0) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x30) = v0;
            (*reinterpret_cast<Unk_5a7280_Self_8_m20**>(reinterpret_cast<u8*>(p1) - 0x20))
                ->vf3(v0, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x28) - v0, 1);
        }
        u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x70);
        if (v1 != 0) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x68) = v1;
            (*reinterpret_cast<Unk_5a7280_Self_8_m58**>(reinterpret_cast<u8*>(p1) - 0x58))
                ->vf3(v1, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x60) - v1, 1);
        }
        u64 v2 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0xa8);
        if (v2 != 0) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0xa0) = v2;
            (*reinterpret_cast<Unk_5a7280_Self_8_m90**>(reinterpret_cast<u8*>(p1) - 0x90))
                ->vf3(v2, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x98) - v2, 1);
        }
    }
    u64 v3 = self->field_0;
    if (v3 == 0) {
        return;
    }
    (*self->field_20)->vf3(v3, self->field_18 - v3, 8);
}

// 0x71005a8250
f32* Unk_5a8250(void* a0, void* a1, f32 a2) {
    Unk_5a8250_Self* self = static_cast<Unk_5a8250_Self*>(a0);
    f32* p1_ = static_cast<f32*>(a1);
    f32 l0;
    l0 = a2;
    self->field_4 = *(self->field_4 < a2 ? &l0 : &self->field_4);
    f32 v0 = *p1_ * a2;
    self->field_8 = self->field_8 + v0;
    return &self->field_4;
}

// 0x71005a8320
Unk_23986b8::Unk_23986b8() {
    field_8 = false;
    field_a = -1;
    Unk_65ccf0(reinterpret_cast<Unk_2399d08_Fieldc0*>(field_10));
    Unk_65ccf0(reinterpret_cast<Unk_2399d08_Fieldc0*>(field_40));
}

// 0x71005a9400
Unk_2398700::~Unk_2398700() {
    u64 v0 = field_40;
    if (v0 != 0) {
        field_48 = v0;
        field_58->vf3(v0, field_50 - v0, 1);
    }
    u64 v1 = field_10;
    if (v1 == 0) {
        return;
    }
    field_18 = v1;
    field_28->vf3(v1, field_20 - v1, 8);
}

// 0x71005aab70
Unk_2398788::~Unk_2398788() {
    Unk_5aabd0(field_8);
}

// 0x71005ab070
void Unk_5ab070(void* a0) {
    Unk_5ab070_Self* self = static_cast<Unk_5ab070_Self*>(a0);
    Unk_5ab070_Self_8* p0 = self->field_8;
    for (;;) {
        Unk_5ab070_Self_8* p1 = self->field_10;
        if (p1 == p0) {
            break;
        }
        self->field_10 = reinterpret_cast<Unk_5ab070_Self_8*>(reinterpret_cast<u8*>(p1) - 0xa8);
        u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x30);
        if (v0 != 0) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x28) = v0;
            (*reinterpret_cast<Unk_5ab070_Self_8_m18**>(reinterpret_cast<u8*>(p1) - 0x18))
                ->vf3(v0, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x20) - v0, 0x10);
        }
        u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x68);
        if (v1 != 0) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x60) = v1;
            (*reinterpret_cast<Unk_5ab070_Self_8_m50**>(reinterpret_cast<u8*>(p1) - 0x50))
                ->vf3(v1, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x58) - v1, 4);
        }
        u64 v2 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0xa0);
        if (v2 != 0) {
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x98) = v2;
            (*reinterpret_cast<Unk_5ab070_Self_8_m88**>(reinterpret_cast<u8*>(p1) - 0x88))
                ->vf3(v2, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) - 0x90) - v2, 4);
        }
    }
    u64 v3 = self->field_0;
    if (v3 == 0) {
        return;
    }
    (*self->field_20)->vf3(v3, self->field_18 - v3, 8);
}

// 0x71005b5150
Unk_2398c40::~Unk_2398c40() {
    Unk_5b57a0* p0 = field_1b0;
    field_1b0 = nullptr;
    if (p0 != nullptr) {
        p0->~Unk_5b57a0();
        field_1b8->vf3(p0, field_1c0, field_1c8);
    }
    Unk_5e0bd0(field_88);
    Unk_5b5150_Self_80* p1 = field_80;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_5b5150_Self_80_48*>(&p1->field_48)->vf3();
        field_80 = nullptr;
    }
}

// 0x71005bb970
Unk_2398d08::~Unk_2398d08() {
    new (reinterpret_cast<u8*>(this) + 0x50) Unk_236d3d8;
    Unk_5bb970_Self_58* p0 = field_58;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), field_50);
        Unk_5bb970_Self_58* p1 = field_58;
        field_58 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_5bb970_Self_58_48*>(&p1->field_48)->vf3();
        }
    } else {
        field_58 = nullptr;
    }
    u64 v0 = field_e8;
    if (v0 != 0) {
        field_f0 = 0;
        field_f8 = 0;
        field_e0 = 0;
        field_e8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_100);
    }
    u64 v1 = field_68;
    if (v1 != 0) {
        field_70 = 0;
        field_78 = 0;
        field_60 = 0;
        field_68 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_80);
    }
    Unk_5bb970_Self_58* p2 = field_58;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_5bb970_Self_58_48*>(&p2->field_48)->vf3();
        field_58 = nullptr;
    }
    Unk_5bb970_Self_48* p3 = field_48;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_5bb970_Self_48_48*>(&p3->field_48)->vf3();
        field_48 = nullptr;
    }
}

// 0x71005bc1b0
Unk_5bc1b0_Self_58* Unk_5bc1b0(void* a0) {
    Unk_5bc1b0_Self* self = static_cast<Unk_5bc1b0_Self*>(a0);
    new (self) Unk_2398d98;
    new (reinterpret_cast<u8*>(self) + 0x50) Unk_236d3d8;
    Unk_5bc1b0_Self_58* p0 = self->field_58;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_50);
        Unk_5bc1b0_Self_58* p1 = self->field_58;
        self->field_58 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_5bc1b0_Self_58_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_58 = nullptr;
    }
    u64 v0 = self->field_e8;
    if (v0 != 0) {
        self->field_f0 = 0;
        self->field_f8 = 0;
        self->field_e0 = 0;
        self->field_e8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_100);
    }
    u64 v1 = self->field_68;
    if (v1 != 0) {
        self->field_70 = 0;
        self->field_78 = 0;
        self->field_60 = 0;
        self->field_68 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_80);
    }
    Unk_5bc1b0_Self_58* p2 = self->field_58;
    Unk_5bc1b0_Self_58* p3;
    if (p2 != nullptr) {
        Unk_5bc1b0_Self_58* r0 = reinterpret_cast<Unk_5bc1b0_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        p3 = r0;
    } else {
        p3 = p2;
    }
    u64 v2 = self->field_10;
    new (self) Unk_2398ca8;
    if (v2 == 0) {
        return p3;
    }
    self->field_18 = v2;
    return self->field_28->vf3(v2, self->field_20 - v2, 8);
}

// 0x71005bcce0
void Unk_5bcce0(void* a0) {
    Unk_5bcce0_Self* self = static_cast<Unk_5bcce0_Self*>(a0);
    Unk_5bcce0_Self_8* p0 = self->field_8;
    Unk_5bcce0_Self_8* p1 = self->field_10;
    Unk_5bcce0_Self_8* p2 = p1;
    while (p2 != p0) {
        self->field_10 = reinterpret_cast<Unk_5bcce0_Self_8*>(reinterpret_cast<u8*>(p2) - 0x200);
        Unk_59c570(reinterpret_cast<u8*>(p2) - 0xb0);
        new (reinterpret_cast<u8*>(p2) - 0x1f0) Unk_236d3d8;
        Unk_5bcce0_Self_8_m1e8* p3 =
            *reinterpret_cast<Unk_5bcce0_Self_8_m1e8**>(reinterpret_cast<u8*>(p2) - 0x1e8);
        if (p3 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p3), reinterpret_cast<u8*>(p2) - 0x1f0);
            Unk_5bcce0_Self_8_m1e8* p4 =
                *reinterpret_cast<Unk_5bcce0_Self_8_m1e8**>(reinterpret_cast<u8*>(p2) - 0x1e8);
            *reinterpret_cast<Unk_5bcce0_Self_8_m1e8**>(reinterpret_cast<u8*>(p2) - 0x1e8) =
                nullptr;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_5bcce0_Self_8_m1e8_48*>(&p4->field_48)->vf3();
            }
        } else {
            *reinterpret_cast<Unk_5bcce0_Self_8_m1e8**>(reinterpret_cast<u8*>(p2) - 0x1e8) =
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
        Unk_5bcce0_Self_8_m1e8* p5 =
            *reinterpret_cast<Unk_5bcce0_Self_8_m1e8**>(reinterpret_cast<u8*>(p2) - 0x1e8);
        if (p5 != nullptr) {
            reinterpret_cast<Unk_5bcce0_Self_8_m1e8_48*>(&p5->field_48)->vf3();
            *reinterpret_cast<Unk_5bcce0_Self_8_m1e8**>(reinterpret_cast<u8*>(p2) - 0x1e8) =
                nullptr;
        }
        Unk_5bcce0_Self_8* p6 = self->field_10;
        p2 = p6;
    }
    u64 v2 = self->field_0;
    if (v2 == 0) {
        return;
    }
    (*self->field_20)->vf3(v2, self->field_18 - v2, 0x10);
}

// 0x71005bf500
void Unk_5bf500(void* a0) {
    new (a0) Unk_2398f00;
    Unk_5bf500_Self_208* p0 = static_cast<Unk_239a360*>(a0)->field_208;
    static_cast<Unk_239a360*>(a0)->field_208 = nullptr;
    if (p0 != nullptr) {
        Unk_5bf9a0(p0->field_8);
        static_cast<Unk_239a360*>(a0)->field_210->vf3(p0, static_cast<Unk_239a360*>(a0)->field_218,
                                                      static_cast<Unk_239a360*>(a0)->field_220);
    }
    Unk_5bf500_Self_1d0* p1 = static_cast<Unk_239a360*>(a0)->field_1d0;
    if (p1 != nullptr) {
        Unk_5bf500_Self_1d0* p2 = static_cast<Unk_239a360*>(a0)->field_1d8;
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
        void* p7 = static_cast<Unk_239a360*>(a0)->field_1d0;
        static_cast<Unk_239a360*>(a0)->field_1d8 = p1;
        static_cast<Unk_239a360*>(a0)->field_1e8->vf3(
            p7, static_cast<Unk_239a360*>(a0)->field_1e0 - reinterpret_cast<u64>(p7), 8);
    }
    void* p8 = static_cast<Unk_239a360*>(a0)->field_1b0;
    static_cast<Unk_239a360*>(a0)->field_1b0 = nullptr;
    if (p8 != nullptr) {
        Unk_5bf810(p8);
        static_cast<Unk_239a360*>(a0)->field_1b8->vf3(p8, static_cast<Unk_239a360*>(a0)->field_1c0,
                                                      static_cast<Unk_239a360*>(a0)->field_1c8);
    }
    new (a0) Unk_2399fa8;
    u64 v0 = static_cast<Unk_239a360*>(a0)->field_190;
    static_cast<Unk_239a360*>(a0)->field_190 = 0;
    if (v0 != 0) {
        static_cast<Unk_239a360*>(a0)->field_198->vf3(v0, static_cast<Unk_239a360*>(a0)->field_1a0,
                                                      static_cast<Unk_239a360*>(a0)->field_1a8);
    }
    static_cast<Unk_239a360*>(a0)->~Unk_239a360();
}

// 0x71005bfa80
Unk_5bfa80_Self_20* Unk_5bfa80(void* a0) {
    Unk_5bfa80_Self* self = static_cast<Unk_5bfa80_Self*>(a0);
    new (reinterpret_cast<u8*>(self) + 0x50) Unk_23983e0;
    Unk_5bfa80_Self_58* p0 = self->field_58;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_50);
        Unk_5bfa80_Self_58* p1 = self->field_58;
        self->field_58 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_5bfa80_Self_58_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_58 = nullptr;
    }
    u64 v0 = self->field_e8;
    if (v0 != 0) {
        self->field_f0 = 0;
        self->field_f8 = 0;
        self->field_e0 = 0;
        self->field_e8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_100);
    }
    u64 v1 = self->field_68;
    if (v1 != 0) {
        self->field_70 = 0;
        self->field_78 = 0;
        self->field_60 = 0;
        self->field_68 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_80);
    }
    Unk_5bfa80_Self_58* p2 = self->field_58;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_5bfa80_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
    }
    Unk_5bfa80_Self_40* p3 = self->field_40;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_5bfa80_Self_40_48*>(&p3->field_48)->vf3();
        self->field_40 = nullptr;
    }
    Unk_5bfa80_Self_20* p4 = self->field_20;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_5bfa80_Self_20_48*>(&p4->field_48)->vf3();
        self->field_20 = nullptr;
        return reinterpret_cast<Unk_5bfa80_Self_20*>(r0);
    }
    return p4;
}

// 0x71005c6990
Unk_2399178::Unk_2399178() {
    field_100 = 0;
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
    field_50 = 0;
    field_58 = 0;
    field_40 = 0;
    field_48 = 0;
    field_30 = 0;
    field_38 = 0;
    field_20 = 0;
    field_28 = 0;
    field_10 = 0;
    field_18 = 0;
    field_8 = 0;
    new (reinterpret_cast<Unk_2399320*>(field_108)) Unk_2399320();
    field_110 = false;
}

// 0x71005c8dd0
void Unk_5c8dd0(void* a0, void* a1, void* a2, u32 a3, void* a4) {
    Unk_5c8dd0_Self* self = static_cast<Unk_5c8dd0_Self*>(a0);
    Unk_5c8dd0_Arg4* p4_ = static_cast<Unk_5c8dd0_Arg4*>(a4);
    p4_->vf2();
    Unk_5c8dd0_Self_a8* p0 = self->field_a8;
    if (p0->field_48 != 0) {
        Unk_5c8dd0_Self_a8_40_0** p1 = p0->field_40;
        Unk_5c8dd0_Self_a8_40_0** p2 = p1;
        Unk_5c8dd0_Self_a8* p6;
        do {
            Unk_5c8dd0_Self_a8_40_0* p3 = *p2;
            if (p3 != nullptr) {
                Unk_5c8dd0_Self_a8_40_0_60* p4 = p3->field_60;
                if (p4 != nullptr) {
                    void* r0 = p4->vf0();
                    if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                   Unk_23991b0::Unk_GetType()) &&
                        p4->field_40 == 4 && p4->field_10 != 0 && (p4->field_160 & a3) != 0) {
                        void* p5 = p4->field_100;
                        if (p5 != nullptr) {
                            Unk_5c8f20(reinterpret_cast<u64>(self), a1, a2, p5,
                                       reinterpret_cast<u64>(p4_));
                        }
                    }
                }
            }
            p6 = self->field_a8;
            p2 = p2 + 1;
        } while (p2 != &p6->field_40[p6->field_48]);
    }
    Unk_5c6930_getField8(reinterpret_cast<const Unk_5c6930*>(p4_));
}
