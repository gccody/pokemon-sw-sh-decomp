// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_14aaec0_Parts;
struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_23f4760;
struct Unk_5cfaf0_Name;
struct Unk_c1b030;
struct Unk_c1b030_arg2;
struct Unk_e83430;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_f04840_Self {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_f04840_Self, field_78, 0x78);
struct Unk_f04e40_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_f04e40_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f04e40_Self, field_80, 0x80);
struct Unk_f05430_Self {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_f05430_Self, field_78, 0x78);
struct Unk_f058f0_Self {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_f058f0_Self, field_78, 0x78);
struct Unk_f05ac0_Self {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_f05ac0_Self, field_78, 0x78);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_f06650_Self_58;
struct Unk_f06650_Self_80;
struct Unk_23fa428_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_f06650_Self_60 {
    Unk_f06650_Self_60() {}
    Unk_f06650_Self_60(const Unk_f06650_Self_60&);
};
struct Unk_f06650_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_f06650_Self_58 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_f06650_Self_58, field_78, 0x78);
struct Unk_f06650_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f06650_Self_80, field_48, 0x48);
struct Unk_f09000_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_f09000_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f09000_Self, field_80, 0x80);
struct Unk_f09a60_Self_70;
struct Unk_1af6399_Data;
struct Unk_f09a60_Local60_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_f09a60_Self_70* field_0;
    Unk_1af6399_Data* field_8;
    u64 field_10;
    Unk_f09a60_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_f09a60_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f09a60_Self_60;
struct Unk_f09a60_Self_68;
struct Unk_23fac70;
struct Unk_23faea0;
struct Unk_f09a60_Self_88;
struct Unk_f09a60_Self_b0;
struct Unk_f09a60_Self {
    u64 _0[0xc];
    Unk_f09a60_Self_60* field_60;
    Unk_f09a60_Self_68* field_68;
    Unk_f09a60_Self_70* field_70;
    Unk_23fac70* field_78;
    Unk_23faea0* field_80;
    Unk_f09a60_Self_88* field_88;
    u64 field_90;
    const char* field_98;
    u64 field_a0;
    u8 _a8[0x8];
    Unk_f09a60_Self_b0* field_b0;
    u8 _b8[0x3e4];
    bool field_49c;
};
PKMN_OFFSET_ASSERT(Unk_f09a60_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self, field_49c, 0x49c);
struct Unk_a7bb80_Views;
struct Unk_f09a60_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x18];
    Unk_f09a60_Self_70* field_20;
    Unk_1af6399_Data* field_28;
    u8 _30[0x4c8];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f09a60_Self_60_60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self_60_60, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23fac70;
struct Unk_f09a60_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23faea0;
struct Unk_1af6399_Data_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f09a60_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_f09a60_Self_88* vf2(u64, u64);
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
struct Unk_f09a60_Self_88 {
    u64 _0[0x1];
    Unk_f09a60_Self_b0* field_8;
    Unk_f09a60_Self_88* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f09a60_Self_88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self_88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self_88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self_88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f09a60_Self_88, field_48, 0x48);
struct Unk_f09a60_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f09a60_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f09a60_Self_60 {
    u64 _0[0xc];
    Unk_f09a60_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f09a60_Self_60, field_60, 0x60);
struct Unk_24ba560_Data_0 {
    u64 _0[0x9];
    Unk_f09a60_Self_b0* field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_48, 0x48);
struct Unk_f09a60_Self_68 {
    u64 _0[0xc];
    Unk_f09a60_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f09a60_Self_68, field_60, 0x60);
struct Unk_f09a60_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f09a60_Self_70, field_48, 0x48);
struct Unk_f09a60_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f09a60_Local60_18, field_48, 0x48);
struct Unk_1af6399_Data {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1af6399_Data, field_48, 0x48);
struct Unk_23f9b50 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_f0cfb0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0cfb0_Self_8;
struct Unk_67be60;
struct Unk_f0cfb0_Self_80;
struct Unk_f0cfb0_Self_88;
struct Unk_f0cfb0_Self {
    u64 _0[0x1];
    Unk_f0cfb0_Self_8* field_8;
    u8 _10[0x50];
    Unk_67be60* field_60;
    Unk_67be60* field_68;
    Unk_67be60* field_70;
    Unk_67be60* field_78;
    Unk_f0cfb0_Self_80* field_80;
    Unk_f0cfb0_Self_88* field_88;
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_f0cfb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f0cfb0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f0cfb0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f0cfb0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f0cfb0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f0cfb0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f0cfb0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f0cfb0_Self, field_90, 0x90);
struct Unk_f0cfb0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0cfb0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_67be60* vf2(u64, u64);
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
struct Unk_67be60 {
    Unk_67be60(u32);
    u64 _0[0x1];
    Unk_f0cfb0_Self_8* field_8;
    Unk_67be60* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67be60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67be60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_67be60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_67be60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_67be60, field_48, 0x48);
struct Unk_f0cfb0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_f0cfb0_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0cfb0_Self_80, field_48, 0x48);
struct Unk_f0cfb0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0cfb0_Self_88, field_48, 0x48);
struct Unk_f0f570_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0f570_Self_2b0;
struct Unk_f0f570_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    Unk_f0f570_Self_2b0* field_2b0;
    u8 _2b8[0x3b8];
    u8 field_670;
    u8 _671[0x17];
    u8 field_688[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f0f570_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f0f570_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f0f570_Self, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_f0f570_Self, field_688, 0x688);
struct Unk_f0f570_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0f570_Self_2b0, field_48, 0x48);
struct Unk_f10670_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f10670_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f10670_Local120 {
    u8 field_0;
    u8 _1[0x7];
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
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_f10670_Local120, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f10670_Local120, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f10670_Local120, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f10670_Local120, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f10670_Local120, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f10670_Local120, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f10670_Local120, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_f10670_Local120, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_f10670_Local120, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_f10670_Local120, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f10670_Local120, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f10670_Local120, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_f10670_Local120, field_60, 0x60);
struct Unk_f10670_Localb8 {
    u64 field_0;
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
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_f10670_Localb8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f10670_Localb8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f10670_Localb8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f10670_Localb8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f10670_Localb8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f10670_Localb8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f10670_Localb8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_f10670_Localb8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_f10670_Localb8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_f10670_Localb8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f10670_Localb8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f10670_Localb8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_f10670_Localb8, field_60, 0x60);
struct Unk_f10670_Self_2b0;
struct Unk_f10670_Self {
    u64 _0[0x56];
    Unk_f10670_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f10670_Self, field_2b0, 0x2b0);
struct Unk_f10670_Self_2b0_2e0;
struct Unk_f10670_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_f10670_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_f10670_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f10670_Self_2b0, field_2e0, 0x2e0);
struct Unk_f10670_Arg1 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_f10670_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f10670_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_f10670_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f10670_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_f10670_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f10670_Arg1, field_14, 0x14);
struct Unk_f10670_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f10670_Self_2b0_2e0, field_48, 0x48);
struct Unk_f10bd0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f10bd0_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f10bd0_Local120 {
    u8 field_0;
    u8 _1[0x7];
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
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_f10bd0_Local120, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Local120, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Local120, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Local120, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Local120, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Local120, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Local120, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Local120, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Local120, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Local120, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Local120, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Local120, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Local120, field_60, 0x60);
struct Unk_f10bd0_Localb8 {
    u64 field_0;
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
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_f10bd0_Localb8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Localb8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Localb8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Localb8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Localb8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Localb8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Localb8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Localb8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Localb8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Localb8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Localb8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Localb8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Localb8, field_60, 0x60);
struct Unk_f10bd0_Self_2b0;
struct Unk_f10bd0_Self {
    u64 _0[0x56];
    Unk_f10bd0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f10bd0_Self, field_2b0, 0x2b0);
struct Unk_f10bd0_Self_2b0_2e0;
struct Unk_f10bd0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_f10bd0_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_f10bd0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Self_2b0, field_2e0, 0x2e0);
struct Unk_f10bd0_Arg1 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_f10bd0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f10bd0_Arg1, field_14, 0x14);
struct Unk_f10bd0_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f10bd0_Self_2b0_2e0, field_48, 0x48);
struct Unk_f122f0_Self_138_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f122f0_Self_138_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f122f0_Locald8 {
    u64 _0[0x3];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f122f0_Locald8, field_18, 0x18);
struct Unk_f122f0_Self_138_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f122f0_Localb8 {
    u64 field_0;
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
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_f122f0_Localb8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f122f0_Localb8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f122f0_Localb8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f122f0_Localb8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f122f0_Localb8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f122f0_Localb8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f122f0_Localb8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_f122f0_Localb8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_f122f0_Localb8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_f122f0_Localb8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f122f0_Localb8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f122f0_Localb8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_f122f0_Localb8, field_60, 0x60);
struct Unk_f122f0_Self_138_2b0;
struct Unk_f122f0_Self_138 {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    Unk_f122f0_Self_138_2b0* field_2b0;
    u8 _2b8[0x3c0];
    struct {
        u8 field_678[0x20];
    };
};
PKMN_OFFSET_ASSERT(Unk_f122f0_Self_138, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f122f0_Self_138, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f122f0_Self_138, field_678, 0x678);
struct Unk_f122f0_Self_138_2b0_2e0;
struct Unk_f122f0_Self_138_2b0_2e8;
struct Unk_f122f0_Self_138_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_f122f0_Self_138_2b0_2e0* field_2e0;
    Unk_f122f0_Self_138_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f122f0_Self_138_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f122f0_Self_138_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_f122f0_Self_138_2b0, field_2e8, 0x2e8);
struct Unk_f122f0_Self {
    u64 _0[0xc];
    u8 field_60;
    u8 _61[0xcf];
    void* field_130;
    Unk_f122f0_Self_138* field_138;
};
PKMN_OFFSET_ASSERT(Unk_f122f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f122f0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_f122f0_Self, field_138, 0x138);
struct Unk_f122f0_Self_138_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f122f0_Self_138_2b0_2e8, field_48, 0x48);
struct Unk_f122f0_Self_138_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f122f0_Self_138_2b0_2e0, field_48, 0x48);
struct Unk_f125c0_Locala8 {
    u64 field_0;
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
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_f125c0_Locala8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f125c0_Locala8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f125c0_Locala8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f125c0_Locala8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f125c0_Locala8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f125c0_Locala8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f125c0_Locala8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_f125c0_Locala8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_f125c0_Locala8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_f125c0_Locala8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f125c0_Locala8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f125c0_Locala8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_f125c0_Locala8, field_60, 0x60);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_f125c0_Self_138;
struct Unk_f125c0_Self {
    u64 _0[0xc];
    u8 field_60;
    u8 _61[0xd7];
    Unk_f125c0_Self_138* field_138;
};
PKMN_OFFSET_ASSERT(Unk_f125c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f125c0_Self, field_138, 0x138);
struct Unk_f125c0_Self_138 {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f125c0_Self_138, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f125c0_Self_138, field_2b0, 0x2b0);
bool Unk_eb6530(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_c1b030_call(Unk_c1b030*, u64, const Unk_c1b030_arg2*);
void Unk_effdb0(u64);
extern Unk_24ba560_Data_0* Unk_24ba560;
void Unk_e833a0(Unk_23f4760*, const char*);
void Unk_14ab040(u64, const u64&, u32);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_f0fea0(void*, u64, void*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
void Unk_e83430_call(const Unk_e83430*, void*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
f32 Unk_e83a20(void*, void*);

// 0x7100f04840
bool Unk_f04840(void* a0) {
    Unk_f04840_Self* self = static_cast<Unk_f04840_Self*>(a0);
    return !Unk_eb6530(self->field_78);
}

// 0x7100f04e40
bool Unk_f04e40(void* a0) {
    Unk_f04e40_Self* self = static_cast<Unk_f04e40_Self*>(a0);
    bool r0 = Unk_eb6530(self->field_78);
    return !((r0 | Unk_eb6530(self->field_80)) != 0);
}

// 0x7100f05430
bool Unk_f05430(void* a0) {
    Unk_f05430_Self* self = static_cast<Unk_f05430_Self*>(a0);
    return !Unk_eb6530(self->field_78);
}

// 0x7100f058f0
bool Unk_f058f0(void* a0) {
    Unk_f058f0_Self* self = static_cast<Unk_f058f0_Self*>(a0);
    return !Unk_eb6530(self->field_78);
}

// 0x7100f05ac0
bool Unk_f05ac0(void* a0) {
    Unk_f05ac0_Self* self = static_cast<Unk_f05ac0_Self*>(a0);
    return !Unk_eb6530(self->field_78);
}

// 0x7100f09000
bool Unk_f09000(void* a0) {
    Unk_f09000_Self* self = static_cast<Unk_f09000_Self*>(a0);
    bool r0 = Unk_eb6530(self->field_78);
    return !((r0 | Unk_eb6530(self->field_80)) != 0);
}

// 0x7100f09a60
void Unk_f09a60(void* a0) {
    Unk_f09a60_Self* self = static_cast<Unk_f09a60_Self*>(a0);
    Unk_d0c0_String l0("State_Loading_End");
    Unk_f09a60_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f09a60_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_f09a60_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_a7bb80_Views* p5 = p1->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_f09a60_Self_70*>(0xe6cfca7764f6dd3d);
    l0.field_8 = reinterpret_cast<Unk_1af6399_Data*>(const_cast<char*>("BackGround"));
    l0.field_10 = 0xa;
    l0.field_18 = nullptr;
    Unk_23fac70* r1 = p5->Unk_a7bb80<Unk_23fac70>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f09a60_Local60_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f09a60_Local60_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    l0.field_0 = reinterpret_cast<Unk_f09a60_Self_70*>(0x46013ec08bdf7153);
    l0.field_8 = reinterpret_cast<Unk_1af6399_Data*>(const_cast<char*>("Entry"));
    l0.field_10 = 5;
    l0.field_18 = nullptr;
    Unk_23faea0* r2 = p5->Unk_a7bb80<Unk_23faea0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f09a60_Local60_18* p7 = l0.field_18;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_f09a60_Local60_18_48*>(&p7->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    void* p8 = &self->field_90;
    self->field_90 = 0x47301961341f5fb8;
    self->field_80 = r2;
    self->field_98 = "d010";
    self->field_a0 = 4;
    self->field_b0 = Unk_24ba560->field_48;
    self->field_49c = false;
    Unk_f09a60_Self_60_60* p9 = self->field_60->field_60;
    Unk_239a418_Type* r3 = p9->vf0();
    Unk_239a418_Type* p10 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p11 = r3;
    for (;;) {
        if (p11 == p10) {
            break;
        }
        Unk_239a418_Type* p12 = p11->field_0;
        p11 = p12;
    }
    Unk_f09a60_Self_70* p13 = p9->field_20;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_f09a60_Self_70_48*>(&p13->field_48)->vf2();
    }
    Unk_1af6399_Data* p14 = p9->field_28;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_1af6399_Data_48*>(&p14->field_48)->vf2();
        reinterpret_cast<Unk_1af6399_Data_48*>(&p14->field_48)->vf3();
    }
    if (p13 != nullptr) {
        reinterpret_cast<Unk_f09a60_Self_70_48*>(&p13->field_48)->vf3();
    }
    l0.field_0 = p13;
    l0.field_8 = p14;
    Unk_f09a60_Self_b0* p15 = self->field_b0;
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r4->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r4)[v0] = reinterpret_cast<u64>(p15);
    ++r4->field_80;
    Unk_f09a60_Self_88* r5 = p15->vf2(0x588, 8);
    if (r5 == nullptr) {
        p15->vf23();
    }
    Unk_c1b030_call(reinterpret_cast<Unk_c1b030*>(r5), reinterpret_cast<u64>(p8),
                    reinterpret_cast<const Unk_c1b030_arg2*>(&l0));
    r5->field_8 = p15;
    r5->field_10 = r5;
    r5->field_18 = 0x588;
    r5->field_20 = 8;
    --r4->field_80;
    if (r5 != nullptr) {
        reinterpret_cast<Unk_f09a60_Self_88_48*>(&r5->field_48)->vf2();
    }
    Unk_f09a60_Self_88* p16 = self->field_88;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_f09a60_Self_88_48*>(&p16->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_f09a60_Self_68* p17 = self->field_68;
    self->field_88 = r5;
    u64 v1;
    if (p17 != nullptr) {
        Unk_f09a60_Self_68_60* p18 = p17->field_60;
        if (p18 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p18->vf0()), Unk_23f9b50::Unk_GetType())) {
            v1 = 0;
        } else {
            v1 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p18) - 0x50);
        }
    } else {
        v1 = 0;
    }
    Unk_effdb0(v1);
}

// 0x7100f0cfb0
u64 Unk_f0cfb0(void* a0, void* a1, void* a2) {
    Unk_f0cfb0_Self* self = static_cast<Unk_f0cfb0_Self*>(a0);
    Unk_f0cfb0_Self_80** p1_ = static_cast<Unk_f0cfb0_Self_80**>(a1);
    Unk_f0cfb0_Self_88** p2_ = static_cast<Unk_f0cfb0_Self_88**>(a2);
    Unk_f0cfb0_Self_80* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f0cfb0_Self_80_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_f0cfb0_Self_80_48*>(&p0->field_48)->vf2();
    }
    Unk_f0cfb0_Self_80* p1 = self->field_80;
    self->field_80 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f0cfb0_Self_80_48*>(&p1->field_48)->vf3();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f0cfb0_Self_80_48*>(&p0->field_48)->vf3();
    }
    Unk_f0cfb0_Self_88* p2 = *p2_;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f0cfb0_Self_88_48*>(&p2->field_48)->vf2();
        reinterpret_cast<Unk_f0cfb0_Self_88_48*>(&p2->field_48)->vf2();
    }
    Unk_f0cfb0_Self_88* p3 = self->field_88;
    self->field_88 = p2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f0cfb0_Self_88_48*>(&p3->field_48)->vf3();
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f0cfb0_Self_88_48*>(&p2->field_48)->vf3();
    }
    Unk_f0cfb0_Self_8* p4 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p4);
    ++r0->field_80;
    Unk_67be60* r1 = p4->vf2(0x80, 8);
    if (r1 == nullptr) {
        p4->vf23();
    }
    new (r1) Unk_67be60(0x200);
    r1->field_8 = p4;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_f0cfb0_Self_60_48*>(&r1->field_48)->vf2();
    }
    Unk_67be60* p5 = self->field_60;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f0cfb0_Self_60_48*>(&p5->field_48)->vf3();
        self->field_60 = nullptr;
    }
    self->field_60 = r1;
    u32 v1 = Unk_2771620;
    Unk_f0cfb0_Self_8* p6 = self->field_8;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
    u64 v2 = r2->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v2] = reinterpret_cast<u64>(p6);
    ++r2->field_80;
    Unk_67be60* r3 = p6->vf2(0x80, 8);
    if (r3 == nullptr) {
        p6->vf23();
    }
    new (r3) Unk_67be60(0x200);
    r3->field_8 = p6;
    r3->field_10 = r3;
    r3->field_18 = 0x80;
    r3->field_20 = 8;
    --r2->field_80;
    if (r3 != nullptr) {
        reinterpret_cast<Unk_f0cfb0_Self_60_48*>(&r3->field_48)->vf2();
    }
    Unk_67be60* p7 = self->field_78;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_f0cfb0_Self_60_48*>(&p7->field_48)->vf3();
        self->field_78 = nullptr;
    }
    self->field_78 = r3;
    u32 v3 = Unk_2771620;
    Unk_f0cfb0_Self_8* p8 = self->field_8;
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{v3});
    u64 v4 = r4->field_80;
    if (v4 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r4)[v4] = reinterpret_cast<u64>(p8);
    ++r4->field_80;
    Unk_67be60* r5 = p8->vf2(0x80, 8);
    if (r5 == nullptr) {
        p8->vf23();
    }
    new (r5) Unk_67be60(0x80);
    r5->field_8 = p8;
    r5->field_10 = r5;
    r5->field_18 = 0x80;
    r5->field_20 = 8;
    --r4->field_80;
    if (r5 != nullptr) {
        reinterpret_cast<Unk_f0cfb0_Self_60_48*>(&r5->field_48)->vf2();
    }
    Unk_67be60* p9 = self->field_68;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_f0cfb0_Self_60_48*>(&p9->field_48)->vf3();
        self->field_68 = nullptr;
    }
    self->field_68 = r5;
    u32 v5 = Unk_2771620;
    Unk_f0cfb0_Self_8* p10 = self->field_8;
    Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
    u64 v6 = r6->field_80;
    if (v6 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r6)[v6] = reinterpret_cast<u64>(p10);
    ++r6->field_80;
    Unk_67be60* r7 = p10->vf2(0x80, 8);
    if (r7 == nullptr) {
        p10->vf23();
    }
    new (r7) Unk_67be60(0x80);
    r7->field_8 = p10;
    r7->field_10 = r7;
    r7->field_18 = 0x80;
    r7->field_20 = 8;
    --r6->field_80;
    if (r7 != nullptr) {
        reinterpret_cast<Unk_f0cfb0_Self_60_48*>(&r7->field_48)->vf2();
    }
    Unk_67be60* p11 = self->field_70;
    u64 v7;
    if (p11 != nullptr) {
        u64 r8 = reinterpret_cast<Unk_f0cfb0_Self_60_48*>(&p11->field_48)->vf3();
        self->field_70 = nullptr;
        v7 = r8;
    } else {
        v7 = 0;
    }
    self->field_70 = r7;
    self->field_90 = 1;
    return v7;
}

// 0x7100f0f570
void Unk_f0f570(void* a0, bool a1) {
    Unk_f0f570_Self* self = static_cast<Unk_f0f570_Self*>(a0);
    if (self->field_670 == 0) {
        return;
    }
    if (a1 & 1) {
        Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "anime_levelwin_out");
    } else {
        Unk_f0f570_Self_2b0* p0 = self->field_2b0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_f0f570_Self_2b0_48*>(&p0->field_48)->vf2();
        }
        Unk_14ab040(reinterpret_cast<u64>(p0), *reinterpret_cast<u64*>(self->field_688), 0);
        if (p0 != nullptr) {
            reinterpret_cast<Unk_f0f570_Self_2b0_48*>(&p0->field_48)->vf3();
        }
    }
    self->field_670 = 0;
}

// 0x7100f10670
void Unk_f10670(void* a0, void* a1) {
    Unk_f10670_Self* self = static_cast<Unk_f10670_Self*>(a0);
    Unk_f10670_Arg1* p1_ = static_cast<Unk_f10670_Arg1*>(a1);
    Unk_f10670_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f10670_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_f10670_Self_2b0_2e0* p1 = p0->field_2e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f10670_Self_2b0_2e0_48*>(&p1->field_48)->vf2();
    }
    reinterpret_cast<Unk_f10670_Self_2b0_48*>(&p0->field_48)->vf3();
    u64 l1;
    Unk_f10670_Localb8 l2;
    Unk_f10670_Local120 l0;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l1 = 0xb53599d09c76addd;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    Unk_1315b90(p1, 0, p1_->field_0, 3, 0, 1);
    l2.field_60 = 0;
    l2.field_50 = 0;
    l2.field_58 = 0;
    l2.field_40 = 0;
    l2.field_48 = 0;
    l2.field_30 = 0;
    l2.field_38 = 0;
    l2.field_20 = 0;
    l2.field_28 = 0;
    l2.field_10 = 0;
    l2.field_18 = 0;
    l2.field_0 = 0;
    l2.field_8 = 0;
    snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s", "T_ParamTotal_00");
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l2));
    l2.field_0 = v0;
    Unk_f0fea0(self, reinterpret_cast<u64>(&l2), &l1);
    Unk_1315b90(p1, 0, p1_->field_4, 3, 0, 1);
    u8 v1 = l0.field_0;
    l2.field_60 = 0;
    l2.field_50 = 0;
    l2.field_58 = 0;
    l2.field_40 = 0;
    l2.field_48 = 0;
    l2.field_30 = 0;
    l2.field_38 = 0;
    l2.field_20 = 0;
    l2.field_28 = 0;
    l2.field_10 = 0;
    l2.field_18 = 0;
    l2.field_0 = 0;
    l2.field_8 = 0;
    if (v1 != 0) {
        snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(&l0), "T_ParamTotal_01");
    } else {
        snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s", "T_ParamTotal_01");
    }
    u64 v2 = Unk_Hash(reinterpret_cast<const char*>(&l2));
    l2.field_0 = v2;
    Unk_f0fea0(self, reinterpret_cast<u64>(&l2), &l1);
    Unk_1315b90(p1, 0, p1_->field_8, 3, 0, 1);
    u8 v3 = l0.field_0;
    l2.field_60 = 0;
    l2.field_50 = 0;
    l2.field_58 = 0;
    l2.field_40 = 0;
    l2.field_48 = 0;
    l2.field_30 = 0;
    l2.field_38 = 0;
    l2.field_20 = 0;
    l2.field_28 = 0;
    l2.field_10 = 0;
    l2.field_18 = 0;
    l2.field_0 = 0;
    l2.field_8 = 0;
    if (v3 != 0) {
        snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(&l0), "T_ParamTotal_02");
    } else {
        snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s", "T_ParamTotal_02");
    }
    u64 v4 = Unk_Hash(reinterpret_cast<const char*>(&l2));
    l2.field_0 = v4;
    Unk_f0fea0(self, reinterpret_cast<u64>(&l2), &l1);
    Unk_1315b90(p1, 0, p1_->field_c, 3, 0, 1);
    u8 v5 = l0.field_0;
    l2.field_60 = 0;
    l2.field_50 = 0;
    l2.field_58 = 0;
    l2.field_40 = 0;
    l2.field_48 = 0;
    l2.field_30 = 0;
    l2.field_38 = 0;
    l2.field_20 = 0;
    l2.field_28 = 0;
    l2.field_10 = 0;
    l2.field_18 = 0;
    l2.field_0 = 0;
    l2.field_8 = 0;
    if (v5 != 0) {
        snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(&l0), "T_ParamTotal_03");
    } else {
        snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s", "T_ParamTotal_03");
    }
    u64 v6 = Unk_Hash(reinterpret_cast<const char*>(&l2));
    l2.field_0 = v6;
    Unk_f0fea0(self, reinterpret_cast<u64>(&l2), &l1);
    Unk_1315b90(p1, 0, p1_->field_10, 3, 0, 1);
    u8 v7 = l0.field_0;
    l2.field_60 = 0;
    l2.field_50 = 0;
    l2.field_58 = 0;
    l2.field_40 = 0;
    l2.field_48 = 0;
    l2.field_30 = 0;
    l2.field_38 = 0;
    l2.field_20 = 0;
    l2.field_28 = 0;
    l2.field_10 = 0;
    l2.field_18 = 0;
    l2.field_0 = 0;
    l2.field_8 = 0;
    if (v7 != 0) {
        snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(&l0), "T_ParamTotal_04");
    } else {
        snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s", "T_ParamTotal_04");
    }
    u64 v8 = Unk_Hash(reinterpret_cast<const char*>(&l2));
    l2.field_0 = v8;
    Unk_f0fea0(self, reinterpret_cast<u64>(&l2), &l1);
    Unk_1315b90(p1, 0, p1_->field_14, 3, 0, 1);
    u8 v9 = l0.field_0;
    l2.field_60 = 0;
    l2.field_50 = 0;
    l2.field_58 = 0;
    l2.field_40 = 0;
    l2.field_48 = 0;
    l2.field_30 = 0;
    l2.field_38 = 0;
    l2.field_20 = 0;
    l2.field_28 = 0;
    l2.field_10 = 0;
    l2.field_18 = 0;
    l2.field_0 = 0;
    l2.field_8 = 0;
    if (v9 != 0) {
        snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(&l0), "T_ParamTotal_05");
    } else {
        snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s", "T_ParamTotal_05");
    }
    u64 v10 = Unk_Hash(reinterpret_cast<const char*>(&l2));
    l2.field_0 = v10;
    Unk_f0fea0(self, reinterpret_cast<u64>(&l2), &l1);
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f10670_Self_2b0_2e0_48*>(&p1->field_48)->vf3();
}

// 0x7100f10bd0
void Unk_f10bd0(void* a0, void* a1) {
    Unk_f10bd0_Self* self = static_cast<Unk_f10bd0_Self*>(a0);
    Unk_f10bd0_Arg1* p1_ = static_cast<Unk_f10bd0_Arg1*>(a1);
    Unk_f10bd0_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f10bd0_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_f10bd0_Self_2b0_2e0* p1 = p0->field_2e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f10bd0_Self_2b0_2e0_48*>(&p1->field_48)->vf2();
    }
    reinterpret_cast<Unk_f10bd0_Self_2b0_48*>(&p0->field_48)->vf3();
    u64 l1;
    Unk_f10bd0_Localb8 l2;
    Unk_f10bd0_Local120 l0;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l1 = 0xb53596d09c76a8c4;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    Unk_1315b90(p1, 0, p1_->field_0, 3, 0, 1);
    l2.field_60 = 0;
    l2.field_50 = 0;
    l2.field_58 = 0;
    l2.field_40 = 0;
    l2.field_48 = 0;
    l2.field_30 = 0;
    l2.field_38 = 0;
    l2.field_20 = 0;
    l2.field_28 = 0;
    l2.field_10 = 0;
    l2.field_18 = 0;
    l2.field_0 = 0;
    l2.field_8 = 0;
    snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s", "T_ParamAdd_00");
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l2));
    l2.field_0 = v0;
    Unk_f0fea0(self, reinterpret_cast<u64>(&l2), &l1);
    Unk_1315b90(p1, 0, p1_->field_4, 3, 0, 1);
    u8 v1 = l0.field_0;
    l2.field_60 = 0;
    l2.field_50 = 0;
    l2.field_58 = 0;
    l2.field_40 = 0;
    l2.field_48 = 0;
    l2.field_30 = 0;
    l2.field_38 = 0;
    l2.field_20 = 0;
    l2.field_28 = 0;
    l2.field_10 = 0;
    l2.field_18 = 0;
    l2.field_0 = 0;
    l2.field_8 = 0;
    if (v1 != 0) {
        snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(&l0), "T_ParamAdd_01");
    } else {
        snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s", "T_ParamAdd_01");
    }
    u64 v2 = Unk_Hash(reinterpret_cast<const char*>(&l2));
    l2.field_0 = v2;
    Unk_f0fea0(self, reinterpret_cast<u64>(&l2), &l1);
    Unk_1315b90(p1, 0, p1_->field_8, 3, 0, 1);
    u8 v3 = l0.field_0;
    l2.field_60 = 0;
    l2.field_50 = 0;
    l2.field_58 = 0;
    l2.field_40 = 0;
    l2.field_48 = 0;
    l2.field_30 = 0;
    l2.field_38 = 0;
    l2.field_20 = 0;
    l2.field_28 = 0;
    l2.field_10 = 0;
    l2.field_18 = 0;
    l2.field_0 = 0;
    l2.field_8 = 0;
    if (v3 != 0) {
        snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(&l0), "T_ParamAdd_02");
    } else {
        snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s", "T_ParamAdd_02");
    }
    u64 v4 = Unk_Hash(reinterpret_cast<const char*>(&l2));
    l2.field_0 = v4;
    Unk_f0fea0(self, reinterpret_cast<u64>(&l2), &l1);
    Unk_1315b90(p1, 0, p1_->field_c, 3, 0, 1);
    u8 v5 = l0.field_0;
    l2.field_60 = 0;
    l2.field_50 = 0;
    l2.field_58 = 0;
    l2.field_40 = 0;
    l2.field_48 = 0;
    l2.field_30 = 0;
    l2.field_38 = 0;
    l2.field_20 = 0;
    l2.field_28 = 0;
    l2.field_10 = 0;
    l2.field_18 = 0;
    l2.field_0 = 0;
    l2.field_8 = 0;
    if (v5 != 0) {
        snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(&l0), "T_ParamAdd_03");
    } else {
        snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s", "T_ParamAdd_03");
    }
    u64 v6 = Unk_Hash(reinterpret_cast<const char*>(&l2));
    l2.field_0 = v6;
    Unk_f0fea0(self, reinterpret_cast<u64>(&l2), &l1);
    Unk_1315b90(p1, 0, p1_->field_10, 3, 0, 1);
    u8 v7 = l0.field_0;
    l2.field_60 = 0;
    l2.field_50 = 0;
    l2.field_58 = 0;
    l2.field_40 = 0;
    l2.field_48 = 0;
    l2.field_30 = 0;
    l2.field_38 = 0;
    l2.field_20 = 0;
    l2.field_28 = 0;
    l2.field_10 = 0;
    l2.field_18 = 0;
    l2.field_0 = 0;
    l2.field_8 = 0;
    if (v7 != 0) {
        snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(&l0), "T_ParamAdd_04");
    } else {
        snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s", "T_ParamAdd_04");
    }
    u64 v8 = Unk_Hash(reinterpret_cast<const char*>(&l2));
    l2.field_0 = v8;
    Unk_f0fea0(self, reinterpret_cast<u64>(&l2), &l1);
    Unk_1315b90(p1, 0, p1_->field_14, 3, 0, 1);
    u8 v9 = l0.field_0;
    l2.field_60 = 0;
    l2.field_50 = 0;
    l2.field_58 = 0;
    l2.field_40 = 0;
    l2.field_48 = 0;
    l2.field_30 = 0;
    l2.field_38 = 0;
    l2.field_20 = 0;
    l2.field_28 = 0;
    l2.field_10 = 0;
    l2.field_18 = 0;
    l2.field_0 = 0;
    l2.field_8 = 0;
    if (v9 != 0) {
        snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(&l0), "T_ParamAdd_05");
    } else {
        snprintf(reinterpret_cast<char*>(&l2), 0x64, "pane_%s", "T_ParamAdd_05");
    }
    u64 v10 = Unk_Hash(reinterpret_cast<const char*>(&l2));
    l2.field_0 = v10;
    Unk_f0fea0(self, reinterpret_cast<u64>(&l2), &l1);
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f10bd0_Self_2b0_2e0_48*>(&p1->field_48)->vf3();
}

// 0x7100f122f0
void Unk_f122f0(void* a0, u32 a1) {
    Unk_f122f0_Self* self = static_cast<Unk_f122f0_Self*>(a0);
    Unk_f122f0_Self_138_2b0* p0 = self->field_138->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f122f0_Self_138_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_f122f0_Self_138_2b0_2e8* p1 = p0->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f122f0_Self_138_2b0_2e8_48*>(&p1->field_48)->vf2();
    }
    reinterpret_cast<Unk_f122f0_Self_138_2b0_48*>(&p0->field_48)->vf3();
    Unk_f122f0_Self_138* p2 = self->field_138;
    Unk_f122f0_Localb8 l1;
    Unk_f122f0_Locald8 l0;
    *reinterpret_cast<Unk_Block<0x20>*>(&l0) = *reinterpret_cast<Unk_Block<0x20>*>(p2->field_678);
    Unk_f122f0_Self_138_2b0* p3 = p2->field_2b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f122f0_Self_138_2b0_48*>(&p3->field_48)->vf2();
    }
    Unk_f122f0_Self_138_2b0_2e0* p4 = p3->field_2e0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_f122f0_Self_138_2b0_2e0_48*>(&p4->field_48)->vf2();
    }
    reinterpret_cast<Unk_f122f0_Self_138_2b0_48*>(&p3->field_48)->vf3();
    Unk_1315b90(p4, 1, a1, 7, 0, 1);
    Unk_67d450(static_cast<Unk_239a418*>(self->field_130), reinterpret_cast<u64*>(l0.field_18),
               reinterpret_cast<Unk_239a418*>(p1));
    Unk_f122f0_Self_138_2b0* p5 = p2->field_2b0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f122f0_Self_138_2b0_48*>(&p5->field_48)->vf2();
    }
    l1.field_60 = 0;
    l1.field_50 = 0;
    l1.field_58 = 0;
    l1.field_40 = 0;
    l1.field_48 = 0;
    l1.field_30 = 0;
    l1.field_38 = 0;
    l1.field_20 = 0;
    l1.field_28 = 0;
    l1.field_10 = 0;
    l1.field_18 = 0;
    l1.field_0 = 0;
    l1.field_8 = 0;
    void* p6 = &self->field_60;
    if (self->field_60 != 0) {
        snprintf(reinterpret_cast<char*>(&l1), 0x64, "pane_%s_%s", static_cast<const char*>(p6),
                 "T_exp_00");
    } else {
        snprintf(reinterpret_cast<char*>(&l1), 0x64, "pane_%s", "T_exp_00");
    }
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l1));
    l1.field_0 = v0;
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p5), reinterpret_cast<u64>(&l1), 0xa);
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f122f0_Self_138_2b0_48*>(&p5->field_48)->vf3();
    }
    l1.field_60 = 0;
    l1.field_50 = 0;
    l1.field_58 = 0;
    void* p7 = p2->field_100;
    l1.field_40 = 0;
    l1.field_48 = 0;
    l1.field_30 = 0;
    l1.field_38 = 0;
    l1.field_20 = 0;
    l1.field_28 = 0;
    l1.field_10 = 0;
    l1.field_18 = 0;
    l1.field_0 = 0;
    l1.field_8 = 0;
    if (self->field_60 != 0) {
        snprintf(reinterpret_cast<char*>(&l1), 0x64, "anime_%s_%s", static_cast<const char*>(p6),
                 "exp_in");
    } else {
        snprintf(reinterpret_cast<char*>(&l1), 0x64, "anime_%s", "exp_in");
    }
    u64 v1 = Unk_Hash(reinterpret_cast<const char*>(&l1));
    l1.field_0 = v1;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p7), &l1);
    if (p4 != nullptr) {
        reinterpret_cast<Unk_f122f0_Self_138_2b0_2e0_48*>(&p4->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f122f0_Self_138_2b0_2e8_48*>(&p1->field_48)->vf3();
}

// 0x7100f125c0
void Unk_f125c0(void* a0, u32 a1) {
    Unk_f125c0_Self* self = static_cast<Unk_f125c0_Self*>(a0);
    Unk_f125c0_Self_138* p0 = self->field_138;
    Unk_f125c0_Locala8 l0;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    void* p1 = &self->field_60;
    if (self->field_60 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s_%s", static_cast<const char*>(p1),
                 "P_grptxt_lvup_00");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", "P_grptxt_lvup_00");
    }
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    l0.field_0 = v0;
    Unk_14aad40_Result* r0 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_2b0),
                                         *reinterpret_cast<u64*>(&l0));
    u8 v1 = r0->field_58;
    if (!(v1 & 1)) {
        r0->field_58 = v1 | 1;
    }
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    void* p2 = p0->field_100;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    if (self->field_60 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s", static_cast<const char*>(p1),
                 "levelup_in");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "levelup_in");
    }
    u64 v2 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    l0.field_0 = v2;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p2), &l0);
    if (a1 & 1) {
        return;
    }
    Unk_e83930(static_cast<Unk_23f4760*>(p2), *reinterpret_cast<u64*>(&l0), Unk_e83a20(p2, &l0));
}
