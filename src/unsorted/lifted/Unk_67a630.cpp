// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_687ab0;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
struct Unk_23a0cc8 {
    virtual ~Unk_23a0cc8();
    Unk_23a0cc8();
    u16 field_8;
    u8 _a[0x6];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_23a0cc8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0cc8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0cc8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0cc8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0cc8, field_28, 0x28);
struct Unk_23a0ce8 {
    virtual ~Unk_23a0ce8();
    Unk_23a0ce8();
    bool field_8;
    u8 _9[0x103];
    bool field_10c;
    u8 _10d[0x103];
    bool field_210;
};
PKMN_OFFSET_ASSERT(Unk_23a0ce8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0ce8, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_23a0ce8, field_210, 0x210);
struct Unk_67bb30_Self_60;
struct Unk_23a0e68_0 {
    virtual ~Unk_23a0e68_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23a0e68_48 {
    virtual ~Unk_23a0e68_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23a0e68 : Unk_23a0e68_0, Unk_23a0e68_48 {
    ~Unk_23a0e68();
    static void operator delete(void*) {}
    u8 _50[0x8];
    u64 field_58;
    Unk_67bb30_Self_60* field_60;
    u64 field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_70, 0x70);
struct Unk_67bb30_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_67bc30_Self_8;
struct Unk_67bc30_Self_60;
struct Unk_67bc30_Self {
    u8 _0[0x8];
    Unk_67bc30_Self_8* field_8;
    u8 _10[0x48];
    void* field_58;
    Unk_67bc30_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    u16 field_78;
    u16 field_7a;
    bool field_7c;
};
PKMN_OFFSET_ASSERT(Unk_67bc30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67bc30_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_67bc30_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_67bc30_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_67bc30_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_67bc30_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_67bc30_Self, field_7a, 0x7a);
PKMN_OFFSET_ASSERT(Unk_67bc30_Self, field_7c, 0x7c);
struct Unk_67bc30_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_67bc30_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_67bc30_Arg1 {
    u8 _0[0x58];
    u64 field_58;
    u8 _60[0x18];
    u16 field_78;
    u16 field_7a;
};
PKMN_OFFSET_ASSERT(Unk_67bc30_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_67bc30_Arg1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_67bc30_Arg1, field_7a, 0x7a);
struct Unk_67eac0_Self_60;
struct Unk_67eac0_Self_78;
struct Unk_67eac0_Self_88;
struct Unk_23a0f38_0 {
    virtual ~Unk_23a0f38_0() {}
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
    u8 _8[0x40];
};
struct Unk_23a0f38_48 {
    virtual ~Unk_23a0f38_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23a0f38 : Unk_23a0f38_0, Unk_23a0f38_48 {
    ~Unk_23a0f38();
    static void operator delete(void*) {}
    u8 _50[0x8];
    u64 field_58;
    Unk_67eac0_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    Unk_67eac0_Self_78* field_78;
    u8 _80[0x8];
    Unk_67eac0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23a0f38, field_88, 0x88);
struct Unk_67eac0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_67eac0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_67eac0_Self_78* vf3();
};
struct Unk_67eac0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_67eac0_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67eac0_Self_88, field_48, 0x48);
struct Unk_67eac0_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67eac0_Self_78, field_48, 0x48);
struct Unk_67f550_Self_58;
struct Unk_67f550_Self_60;
struct Unk_67f550_Self_70;
struct Unk_67f550_Self_88;
struct Unk_67f550_Self_c8;
struct Unk_67f550_Self_278;
struct Unk_67f550_Self {
    u8 _0[0x58];
    Unk_67f550_Self_58* field_58;
    Unk_67f550_Self_60* field_60;
    u8 _68[0x8];
    Unk_67f550_Self_70* field_70;
    Unk_67f550_Self_70* field_78;
    u64 field_80;
    Unk_67f550_Self_88* field_88;
    u8 _90[0x30];
    u8 field_c0[0x8];
    Unk_67f550_Self_c8* field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u8 field_f0[0x60];
    u64 field_150;
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u8 field_170[0x60];
    u8 field_1d0[0xa0];
    u64 field_270;
    Unk_67f550_Self_278* field_278;
    u64 field_280;
    u64 field_288;
};
PKMN_OFFSET_ASSERT(Unk_67f550_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_67f550_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_67f550_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_67f550_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_67f550_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_67f550_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_67f550_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_67f550_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_67f550_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_67f550_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_67f550_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_67f550_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_67f550_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_67f550_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_67f550_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_67f550_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_67f550_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_67f550_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_67f550_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_67f550_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_67f550_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_67f550_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_67f550_Self, field_288, 0x288);
struct Unk_67f550_Self_278 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_67f550_Self_c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_67f550_Self_70_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_67f550_Self_70 {};
struct Unk_67f550_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_67f550_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_67f550_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_67f550_Self_c8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67f550_Self_c8, field_48, 0x48);
struct Unk_67f550_Self_70_m8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67f550_Self_70_m8, field_48, 0x48);
struct Unk_67f550_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67f550_Self_60, field_48, 0x48);
struct Unk_67f550_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67f550_Self_58, field_48, 0x48);
struct Unk_23a1008_0 {
    virtual ~Unk_23a1008_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23a1008_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23a1008_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23a1008 : Unk_23a1008_0, Unk_23a1008_48, Unk_23a1008_50 {
    ~Unk_23a1008();
    Unk_23a1008() {}
};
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
    Unk_239a418() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_682dd0_Self_168_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_682dd0_Self_18;
struct Unk_682dd0_Self_38;
struct Unk_682dd0_Self_48;
struct Unk_682dd0_Self_150;
struct Unk_682dd0_Self_158;
struct Unk_682dd0_Self_160;
struct Unk_682dd0_Self_168;
struct Unk_682dd0_Self {
    u8 _0[0x18];
    Unk_682dd0_Self_18* field_18;
    u8 _20[0x18];
    Unk_682dd0_Self_38* field_38;
    u8 field_40[0x8];
    Unk_682dd0_Self_48* field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u8 field_70[0x60];
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u8 field_f0[0x60];
    Unk_682dd0_Self_150* field_150;
    Unk_682dd0_Self_158* field_158;
    Unk_682dd0_Self_160* field_160;
    Unk_682dd0_Self_168* field_168;
};
PKMN_OFFSET_ASSERT(Unk_682dd0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_682dd0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_682dd0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_682dd0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_682dd0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_682dd0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_682dd0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_682dd0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_682dd0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_682dd0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_682dd0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_682dd0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_682dd0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_682dd0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_682dd0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_682dd0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_682dd0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_682dd0_Self, field_168, 0x168);
struct Unk_682dd0_Self_160_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_682dd0_Self_158_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_682dd0_Self_150_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_682dd0_Self_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_682dd0_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_682dd0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_682dd0_Self_168 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_682dd0_Self_168, field_48, 0x48);
struct Unk_682dd0_Self_160 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_682dd0_Self_160, field_48, 0x48);
struct Unk_682dd0_Self_158 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_682dd0_Self_158, field_48, 0x48);
struct Unk_682dd0_Self_150 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_682dd0_Self_150, field_48, 0x48);
struct Unk_682dd0_Self_48 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_682dd0_Self_48, field_48, 0x48);
struct Unk_682dd0_Self_38 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_682dd0_Self_38, field_48, 0x48);
struct Unk_682dd0_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_682dd0_Self_18, field_48, 0x48);
struct Unk_236d1d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1d8() {}
};
struct Unk_684750_Self_50;
struct Unk_684750_Self {
    u8 _0[0x48];
    u8 field_48[0x8];
    Unk_684750_Self_50* field_50;
    u32* field_58;
};
PKMN_OFFSET_ASSERT(Unk_684750_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_684750_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_684750_Self, field_58, 0x58);
struct Unk_684750_Self_50 {
    u8 _0[0x8];
    Unk_684750_Self_50* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_684750_Self_50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_684750_Self_50, field_10, 0x10);
struct Unk_685360_Result;
struct Unk_685360_Self_c0_18 {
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
    virtual Unk_685360_Result* vf12(const char*, u32);
};
struct Unk_685360_Result {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Type* vf2();
};
struct Unk_685360_Self_c0 {
    u8 _0[0x18];
    Unk_685360_Self_c0_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_685360_Self_c0, field_18, 0x18);
struct Unk_685360_Self {
    u8 _0[0xc0];
    Unk_685360_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_685360_Self, field_c0, 0xc0);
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
struct Unk_685470_Result;
struct Unk_685470_Arg1_e8_18 {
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
    virtual Unk_685470_Result* vf12(u64, u32);
};
struct Unk_685470_Result {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Type* vf2();
};
struct Unk_685470_Arg1_e8 {
    u8 _0[0x18];
    Unk_685470_Arg1_e8_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_685470_Arg1_e8, field_18, 0x18);
struct Unk_685470_Arg1 {
    u8 _0[0xe8];
    Unk_685470_Arg1_e8* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_685470_Arg1, field_e8, 0xe8);
struct Unk_23a11d8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
struct Unk_687470_Self_8;
struct Unk_687470_Self_58;
struct Unk_687470_Self_68;
struct Unk_687470_Self_170;
struct Unk_687470_Self_188;
struct Unk_23a14a8_0 {
    virtual ~Unk_23a14a8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_687470_Self_8* field_8;
    u8 _10[0x38];
};
struct Unk_23a14a8_48 {
    virtual ~Unk_23a14a8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23a14a8 : Unk_23a14a8_0, Unk_23a14a8_48 {
    ~Unk_23a14a8();
    static void operator delete(void*) {}
    u8 _50[0x8];
    Unk_687470_Self_58* field_58;
    u8 field_60[0x8];
    Unk_687470_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 field_90[0x60];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 field_110[0x60];
    Unk_687470_Self_170* field_170;
    Unk_687470_Self_170* field_178;
    u64 field_180;
    Unk_687470_Self_188* field_188;
    u8 _190[0x10];
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
    u64 field_1b8;
    u8 field_1c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_23a14a8, field_1c0, 0x1c0);
struct Unk_687470_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, void*);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
};
struct Unk_687470_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_687470_Self_170_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_687470_Self_188 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_687470_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_687470_Self_170 {};
struct Unk_687470_Self_170_m8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_687470_Self_170_m8, field_48, 0x48);
struct Unk_687470_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_687470_Self_68, field_48, 0x48);
struct Unk_236d4d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d4d8() {}
};
struct Unk_687790_Local28_0;
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_687ab0>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_687ab0>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
    u8 _0[0x8];
    Unk_687790_Local28_0** field_8;
    Unk_687790_Local28_0** field_10;
    u64 field_18;
};
struct Unk_687790_Local28 {
    Unk_687790_Local28() {}
    Unk_687790_Local28(const Unk_687790_Local28&);
    Unk_687790_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_687790_Local28, field_0, 0x0);
struct Unk_687790_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_687790_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x8];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_687790_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_687790_Local28_0, field_58, 0x58);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);
void Unk_67c120(u64, u64, u32);
extern u32 Unk_2771620;
void Unk_67f970(void*);
void Unk_5e2bc0(Unk_239a418*, void*);
u32 Unk_684750(void*);
void Unk_687870(void*, u64, void*);
void Unk_17987b0(void*);
extern u8 Unk_2773708;
Unk_687790_Local28 Unk_5fe100_call(void*);

// 0x710067a630
Unk_23a0cc8::Unk_23a0cc8() {
    field_8 = 0;
    field_20 = 0;
    field_28 = 0;
    field_10 = 0;
    field_18 = 0;
}

// 0x710067ab90
Unk_23a0ce8::Unk_23a0ce8() {
    field_8 = false;
    field_10c = false;
    field_210 = false;
}

// 0x710067bb30
Unk_23a0e68::~Unk_23a0e68() {
    u64 v0 = field_58;
    field_58 = 0;
    if (v0 == 0) {
        return;
    }
    field_60->vf3(v0, field_68, field_70);
}

// 0x710067bc30
void Unk_67bc30(u64 a0, u64 a1) {
    reinterpret_cast<Unk_67bc30_Self*>(a0)->field_7c = false;
    u16 v0 = reinterpret_cast<Unk_67bc30_Arg1*>(a1)->field_7a;
    reinterpret_cast<Unk_67bc30_Self*>(a0)->field_7a = v0;
    u16 v1 = reinterpret_cast<Unk_67bc30_Arg1*>(a1)->field_78;
    Unk_67bc30_Self_8* p0 = reinterpret_cast<Unk_67bc30_Self*>(a0)->field_8;
    reinterpret_cast<Unk_67bc30_Self*>(a0)->field_78 = v1;
    u64 v2 = static_cast<u64>(v1) << 1;
    void* r0 = p0->vf2(v2, 2);
    u32 v3 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v3});
    u64 v4 = r1->field_80;
    if (v4 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v4] = reinterpret_cast<u64>(p0);
    u64 v5 = r1->field_80;
    r1->field_80 = v5 + 1;
    if (v1 != 0) {
        memset(r0, 0, v2);
    }
    u64 v6 = r1->field_80;
    r1->field_80 = v6 - 1;
    void* p1 = reinterpret_cast<Unk_67bc30_Self*>(a0)->field_58;
    reinterpret_cast<Unk_67bc30_Self*>(a0)->field_58 = r0;
    Unk_67bc30_Self_8** p3;
    u64* p4;
    u64* p5;
    if (p1 != nullptr) {
        u64 v7 = reinterpret_cast<Unk_67bc30_Self*>(a0)->field_70;
        u64 v8 = reinterpret_cast<Unk_67bc30_Self*>(a0)->field_68;
        Unk_67bc30_Self_60* p2 = reinterpret_cast<Unk_67bc30_Self*>(a0)->field_60;
        p2->vf3(p1, v8, v7);
        p3 = reinterpret_cast<Unk_67bc30_Self_8**>(
            &reinterpret_cast<Unk_67bc30_Self*>(a0)->field_60);
        p4 = &reinterpret_cast<Unk_67bc30_Self*>(a0)->field_68;
        p5 = &reinterpret_cast<Unk_67bc30_Self*>(a0)->field_70;
    } else {
        p3 = reinterpret_cast<Unk_67bc30_Self_8**>(
            &reinterpret_cast<Unk_67bc30_Self*>(a0)->field_60);
        p4 = &reinterpret_cast<Unk_67bc30_Self*>(a0)->field_68;
        p5 = &reinterpret_cast<Unk_67bc30_Self*>(a0)->field_70;
    }
    void* p6 = reinterpret_cast<Unk_67bc30_Self*>(a0)->field_58;
    *p3 = p0;
    *p4 = v2;
    *p5 = 2;
    if (p6 == nullptr) {
        return;
    }
    u64 v9 = reinterpret_cast<Unk_67bc30_Arg1*>(a1)->field_58;
    u16 v10 = reinterpret_cast<Unk_67bc30_Self*>(a0)->field_78;
    Unk_67c120(reinterpret_cast<u64>(p6), v9, v10);
    reinterpret_cast<Unk_67bc30_Self*>(a0)->field_7c = true;
}

// 0x710067eac0
Unk_23a0f38::~Unk_23a0f38() {
    Unk_67eac0_Self_88* p0 = field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_67eac0_Self_88_48*>(&p0->field_48)->vf3();
        field_88 = nullptr;
    }
    Unk_67eac0_Self_78* p1 = field_78;
    Unk_67eac0_Self_78* p2;
    if (p1 != nullptr) {
        Unk_67eac0_Self_78* r0 = reinterpret_cast<Unk_67eac0_Self_78_48*>(&p1->field_48)->vf3();
        field_78 = nullptr;
        p2 = r0;
    } else {
        p2 = p1;
    }
    u64 v0 = field_58;
    field_58 = 0;
    if (v0 != 0) {
        field_60->vf3(v0, field_68, field_70);
        return;
    }
}

// 0x710067f550
Unk_67f550_Self_58* Unk_67f550(void* a0) {
    Unk_67f550_Self* self = static_cast<Unk_67f550_Self*>(a0);
    new (self) Unk_23a1008;
    u64 v0 = self->field_270;
    self->field_270 = 0;
    if (v0 != 0) {
        self->field_278->vf3(v0, self->field_280, self->field_288);
    }
    Unk_67f970(self->field_1d0);
    new (reinterpret_cast<u8*>(self) + 0xc0) Unk_236d3d8;
    Unk_67f550_Self_c8* p0 = self->field_c8;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_c0);
        Unk_67f550_Self_c8* p1 = self->field_c8;
        self->field_c8 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_67f550_Self_c8_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_c8 = nullptr;
    }
    u64 v1 = self->field_158;
    if (v1 != 0) {
        self->field_160 = 0;
        self->field_168 = 0;
        self->field_150 = 0;
        self->field_158 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_170);
    }
    u64 v2 = self->field_d8;
    if (v2 != 0) {
        self->field_e0 = 0;
        self->field_e8 = 0;
        self->field_d0 = 0;
        self->field_d8 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(self->field_f0);
    }
    Unk_67f550_Self_c8* p2 = self->field_c8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_67f550_Self_c8_48*>(&p2->field_48)->vf3();
        self->field_c8 = nullptr;
    }
    Unk_67f550_Self_70* p3 = self->field_70;
    if (p3 != nullptr) {
        Unk_67f550_Self_70* p4 = self->field_78;
        if (p4 != p3) {
            Unk_67f550_Self_70* p5 = p4;
            do {
                Unk_67f550_Self_70_m8* p6 =
                    *reinterpret_cast<Unk_67f550_Self_70_m8**>(reinterpret_cast<u8*>(p5) - 0x8);
                Unk_67f550_Self_70* p7 =
                    reinterpret_cast<Unk_67f550_Self_70*>(reinterpret_cast<u8*>(p5) - 0x20);
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_67f550_Self_70_m8_48*>(&p6->field_48)->vf3();
                    *reinterpret_cast<Unk_67f550_Self_70_m8**>(reinterpret_cast<u8*>(p5) - 0x8) =
                        nullptr;
                }
                p5 = p7;
            } while (p3 != p5);
        }
        void* p8 = self->field_70;
        self->field_78 = p3;
        self->field_88->vf3(p8, self->field_80 - reinterpret_cast<u64>(p8), 8);
    }
    Unk_67f550_Self_60* p9 = self->field_60;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_67f550_Self_60_48*>(&p9->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_67f550_Self_58* p10 = self->field_58;
    new (self) Unk_239a418;
    if (p10 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_67f550_Self_58_48*>(&p10->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_67f550_Self_58*>(r0);
    }
    return p10;
}

// 0x7100682dd0
Unk_682dd0_Self_18* Unk_682dd0(void* a0) {
    Unk_682dd0_Self* self = static_cast<Unk_682dd0_Self*>(a0);
    Unk_682dd0_Self_168* p0 = self->field_168;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_682dd0_Self_168_48*>(&p0->field_48)->vf3();
        self->field_168 = nullptr;
    }
    Unk_682dd0_Self_160* p1 = self->field_160;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_682dd0_Self_160_48*>(&p1->field_48)->vf3();
        self->field_160 = nullptr;
    }
    Unk_682dd0_Self_158* p2 = self->field_158;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_682dd0_Self_158_48*>(&p2->field_48)->vf3();
        self->field_158 = nullptr;
    }
    Unk_682dd0_Self_150* p3 = self->field_150;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_682dd0_Self_150_48*>(&p3->field_48)->vf3();
        self->field_150 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x40) Unk_236d1d8;
    Unk_682dd0_Self_48* p4 = self->field_48;
    if (p4 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p4), self->field_40);
        Unk_682dd0_Self_48* p5 = self->field_48;
        self->field_48 = nullptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_682dd0_Self_48_48*>(&p5->field_48)->vf3();
        }
    } else {
        self->field_48 = nullptr;
    }
    u64 v0 = self->field_d8;
    if (v0 != 0) {
        self->field_e0 = 0;
        self->field_e8 = 0;
        self->field_d0 = 0;
        self->field_d8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_f0);
    }
    u64 v1 = self->field_58;
    if (v1 != 0) {
        self->field_60 = 0;
        self->field_68 = 0;
        self->field_50 = 0;
        self->field_58 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_70);
    }
    Unk_682dd0_Self_48* p6 = self->field_48;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_682dd0_Self_48_48*>(&p6->field_48)->vf3();
        self->field_48 = nullptr;
    }
    Unk_682dd0_Self_38* p7 = self->field_38;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_682dd0_Self_38_48*>(&p7->field_48)->vf3();
        self->field_38 = nullptr;
    }
    Unk_682dd0_Self_18* p8 = self->field_18;
    if (p8 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_682dd0_Self_18_48*>(&p8->field_48)->vf3();
        self->field_18 = nullptr;
        return reinterpret_cast<Unk_682dd0_Self_18*>(r0);
    }
    return p8;
}

// 0x7100684750
u32 Unk_684750(void* a0) {
    Unk_684750_Self* self = static_cast<Unk_684750_Self*>(a0);
    u32* p0 = self->field_58;
    u32 v1;
    Unk_684750_Self_50* p2;
    Unk_684750_Self_50* p3;
    if (p0 != nullptr) {
        u32 v0 = *p0;
        Unk_684750_Self_50* p1 = self->field_50;
        v1 = v0;
        p2 = p1;
        p3 = reinterpret_cast<Unk_684750_Self_50*>(self->field_48);
    } else {
        Unk_684750_Self_50* p4 = self->field_50;
        v1 = 0;
        p2 = p4;
        p3 = reinterpret_cast<Unk_684750_Self_50*>(self->field_48);
    }
    for (;;) {
        if (p2 == p3) {
            break;
        }
        u32 r0 = Unk_684750(p2->field_10);
        Unk_684750_Self_50* p5 = p2->field_8;
        v1 = r0 + v1;
        p2 = p5;
    }
    return v1;
}

// 0x7100685360
Unk_685360_Result* Unk_685360(void* a0, const char* a1) {
    Unk_685360_Self* self = static_cast<Unk_685360_Self*>(a0);
    Unk_685360_Result* r0 = self->field_c0->field_18->vf12(a1, 1);
    if (r0 != nullptr) {
        Unk_239a418_Type* p0 = Unk_27789e0::Unk_GetType();
        Unk_239a418_Type* r1 = r0->vf2();
        Unk_239a418_Type* p1 = r1;
        while (p1 != nullptr) {
            if (p1 == p0) {
                return r0;
            }
            Unk_239a418_Type* p2 = p1->field_0;
            p1 = p2;
        }
        return nullptr;
    }
    return r0;
}

// 0x7100685470
Unk_685470_Result* Unk_685470(void*, void* a1, u64 a2) {
    Unk_685470_Arg1* p1_ = static_cast<Unk_685470_Arg1*>(a1);
    Unk_685470_Result* r0 = p1_->field_e8->field_18->vf12(a2, 1);
    if (r0 != nullptr) {
        Unk_239a418_Type* p0 = Unk_27789e0::Unk_GetType();
        Unk_239a418_Type* r1 = r0->vf2();
        Unk_239a418_Type* p1 = r1;
        while (p1 != nullptr) {
            if (p1 == p0) {
                return r0;
            }
            Unk_239a418_Type* p2 = p1->field_0;
            p1 = p2;
        }
        return nullptr;
    }
    return r0;
}

// 0x71006869e0
Unk_239a418_Type* Unk_6869e0(void* a0) {
    Unk_239a418_Type* p0 = Unk_23a11d8::Unk_GetType();
    if (a0 != nullptr) {
        Unk_239a418_Type* p1 = static_cast<Unk_239a418_Type*>(a0);
        for (;;) {
            if (p1 == p0) {
                break;
            }
            Unk_239a418_Type* p2 = p1->field_0;
            if (p2 == nullptr) {
                return p2;
            }
            p1 = p2;
        }
        return reinterpret_cast<Unk_239a418_Type*>(0x1);
    }
    return static_cast<Unk_239a418_Type*>(a0);
}

// 0x7100687470
Unk_23a14a8::~Unk_23a14a8() {
    Unk_687470_Self_58* p0 = field_58;
    if (p0 != nullptr) {
        p0->vf4(reinterpret_cast<void*>(&Unk_687870), &field_170);
        Unk_17987b0(field_58);
        field_58->vf7(&Unk_2773708);
        field_58->vf1();
        field_8->vf3(field_58, 0x48, 8);
    }
    u64 v0 = field_1a8;
    if (v0 != 0) {
        field_1b0 = 0;
        field_1b8 = 0;
        field_1a0 = 0;
        field_1a8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_1c0);
    }
    Unk_687470_Self_170* p1 = field_170;
    if (p1 != nullptr) {
        Unk_687470_Self_170* p2 = field_178;
        if (p2 != p1) {
            Unk_687470_Self_170* p3 = p2;
            Unk_687470_Self_170* p4 = p2;
            do {
                Unk_687470_Self_170_m8* p5 =
                    *reinterpret_cast<Unk_687470_Self_170_m8**>(reinterpret_cast<u8*>(p4) - 0x8);
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_687470_Self_170_m8_48*>(&p5->field_48)->vf3();
                    *reinterpret_cast<Unk_687470_Self_170_m8**>(reinterpret_cast<u8*>(p3) - 0x8) =
                        nullptr;
                }
                p3 = reinterpret_cast<Unk_687470_Self_170*>(reinterpret_cast<u8*>(p4) - 0x8);
                p4 = reinterpret_cast<Unk_687470_Self_170*>(reinterpret_cast<u8*>(p4) - 0x8);
            } while (p1 != p4);
        }
        void* p6 = field_170;
        field_178 = p1;
        field_188->vf3(p6, field_180 - reinterpret_cast<u64>(p6), 8);
    }
    new (reinterpret_cast<u8*>(this) + 0x60) Unk_236d4d8;
    Unk_687470_Self_68* p7 = field_68;
    if (p7 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p7), field_60);
        Unk_687470_Self_68* p8 = field_68;
        field_68 = nullptr;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_687470_Self_68_48*>(&p8->field_48)->vf3();
        }
    } else {
        field_68 = nullptr;
    }
    u64 v1 = field_f8;
    if (v1 != 0) {
        field_100 = 0;
        field_108 = 0;
        field_f0 = 0;
        field_f8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_110);
    }
    u64 v2 = field_78;
    if (v2 != 0) {
        field_80 = 0;
        field_88 = 0;
        field_70 = 0;
        field_78 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(field_90);
    }
    Unk_687470_Self_68* p9 = field_68;
    if (p9 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_687470_Self_68_48*>(&p9->field_48)->vf3();
        field_68 = nullptr;
    }
}

// 0x7100687790
bool Unk_687790(void* a0, void* a1, void* a2) {
    u64* self = static_cast<u64*>(a0);
    Unk_687790_Local28 l0 = Unk_5fe100_call(a1);
    Unk_687790_Local28_0* p0 = l0.field_0;
    u64 v0 = p0->field_58;
    *self = v0;
    Unk_687790_Local28_0** p1 =
        static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_687ab0>,
                                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_687ab0>>>*>(a2)
            ->field_8;
    Unk_687790_Local28_0** p2 =
        static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_687ab0>,
                                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_687ab0>>>*>(a2)
            ->field_10;
    if (p1 < p2) {
        u64 v1 =
            static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_687ab0>,
                                         Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_687ab0>>>*>(a2)
                ->field_18;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = v1;
        u64 v4 = r0->field_80;
        r0->field_80 = v4 + 1;
        Unk_687790_Local28_0* p3 = l0.field_0;
        l0.field_0 = nullptr;
        *p1 = p3;
        u64 v5 = r0->field_80;
        r0->field_80 = v5 - 1;
        Unk_687790_Local28_0** p4 =
            static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_687ab0>,
                                         Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_687ab0>>>*>(a2)
                ->field_8;
        static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_687ab0>,
                                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_687ab0>>>*>(a2)
            ->field_8 = p4 + 1;
    } else {
        static_cast<std::__1::vector<Unk_239a418_Ref2<Unk_687ab0>,
                                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_687ab0>>>*>(a2)
            ->__push_back_slow_path<Unk_239a418_Ref2<Unk_687ab0>>(
                static_cast<Unk_239a418_Ref2<Unk_687ab0>&&>(
                    *reinterpret_cast<Unk_239a418_Ref2<Unk_687ab0>*>(&l0)));
    }
    Unk_687790_Local28_0* p5 = l0.field_0;
    if (p5 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_687790_Local28_0_48*>(&p5->field_48)->vf3();
    l0.field_0 = nullptr;
    return true;
}
