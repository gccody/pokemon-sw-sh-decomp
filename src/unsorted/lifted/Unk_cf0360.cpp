// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_239a498;
struct Unk_23e8d60;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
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
struct Unk_cf3680_Result {
    u8 _0[0x69];
    u8 field_69;
};
PKMN_OFFSET_ASSERT(Unk_cf3680_Result, field_69, 0x69);
struct Unk_cf0360_Self_208_0;
struct Unk_cf0360_Self {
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
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    u8 _8[0x1f8];
    u8 field_200[0x8];
    Unk_cf0360_Self_208_0** field_208;
    Unk_cf0360_Self_208_0** field_210;
    u8 _218[0x21];
    u8 field_239;
};
PKMN_OFFSET_ASSERT(Unk_cf0360_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_cf0360_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_cf0360_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_cf0360_Self, field_239, 0x239);
struct Unk_cf0360_Self_208_0 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_cf0360_Self_208_0, field_50, 0x50);
struct Unk_cf1270_Self {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_cf2470_Self_558;
struct Unk_cf2470_Self_578;
struct Unk_cf2470_Self_580;
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
    ~Unk_23dcdd0();
    u64 _0[0xab];
    Unk_cf2470_Self_558* field_558;
    u8 _560[0x4];
    u8 field_564[0x14];
    Unk_cf2470_Self_578* field_578;
    Unk_cf2470_Self_580* field_580;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_564, 0x564);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_580, 0x580);
struct Unk_23ddd68 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
struct Unk_23e3950 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23ddd68::Unk_GetType());
        return &type;
    }
};
struct Unk_23ebd78 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23e3950::Unk_GetType());
        return &type;
    }
};
struct Unk_cf2470_Self_580_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf2470_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf2470_Self_558_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf2470_Self_580 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf2470_Self_580, field_48, 0x48);
struct Unk_cf2470_Self_578 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf2470_Self_578, field_48, 0x48);
struct Unk_cf2470_Self_558 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf2470_Self_558, field_48, 0x48);
struct Unk_23e4758_0 {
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
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    u8 _8[0x40];
};
struct Unk_23e4758_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23e4758_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23e4758 : Unk_23e4758_0, Unk_23e4758_48, Unk_23e4758_50 {
    void vf0();
    Unk_23e4758() {}
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23e1050;
struct Unk_cf2bc0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23e1050* vf2(u64, u64);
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
struct Unk_cf2bc0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf2bc0_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23e1050 {
    Unk_23e1050(void*, void*);
    u64 _0[0x1];
    Unk_cf2bc0_Arg1* field_8;
    Unk_23e1050* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23e1050, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e1050, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e1050, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e1050, field_20, 0x20);
struct Unk_cf2bc0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf2bc0_Arg2_0, field_48, 0x48);
struct Unk_cf2bc0_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf2bc0_Arg3_0, field_48, 0x48);
struct Unk_cf30b0_Self_58;
struct Unk_cf30b0_Self_68;
struct Unk_cf30b0_Self_80;
struct Unk_cf30b0_Self {
    u64 _0[0xb];
    Unk_cf30b0_Self_58* field_58;
    u8 _60[0x8];
    Unk_cf30b0_Self_68* field_68;
    u8 _70[0x10];
    Unk_cf30b0_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_cf30b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cf30b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cf30b0_Self, field_80, 0x80);
struct Unk_cf30b0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf30b0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf30b0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cf30b0_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf30b0_Self_80, field_48, 0x48);
struct Unk_cf30b0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf30b0_Self_68, field_48, 0x48);
struct Unk_cf30b0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf30b0_Self_58, field_48, 0x48);
struct Unk_23e4a40_0 {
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
    u8 _8[0x40];
};
struct Unk_23e4a40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23e4a40_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23e4a40 : Unk_23e4a40_0, Unk_23e4a40_48, Unk_23e4a40_50 {
    void vf0();
    Unk_23e4a40() {}
};
struct Unk_23c1b18_0 {
    virtual ~Unk_23c1b18_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23c1b18_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23c1b18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1b18 : Unk_23c1b18_0, Unk_23c1b18_48, Unk_23c1b18_50 {
    ~Unk_23c1b18();
    Unk_23c1b18() {}
};
struct Unk_2399bf0_0 {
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
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0() {}
};
struct Unk_cf3240_S0;
struct Unk_cf3240_S4;
struct Unk_cf3240_S2;
struct Unk_cf3240_S1 {
    u64 _0[0xb];
    Unk_cf3240_S0* field_58;
    u8 _60[0x8];
    Unk_cf3240_S4* field_68;
    u8 _70[0x10];
    Unk_cf3240_S2* field_80;
};
PKMN_OFFSET_ASSERT(Unk_cf3240_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cf3240_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cf3240_S1, field_80, 0x80);
struct Unk_cf3240_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf3240_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf3240_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cf3240_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf3240_S2, field_48, 0x48);
struct Unk_cf3240_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf3240_S4, field_48, 0x48);
struct Unk_cf3240_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf3240_S0, field_48, 0x48);
struct Unk_cf3300_S0;
struct Unk_cf3300_S4;
struct Unk_cf3300_S2;
struct Unk_cf3300_S1 {
    u64 _0[0xb];
    Unk_cf3300_S0* field_58;
    u8 _60[0x8];
    Unk_cf3300_S4* field_68;
    u8 _70[0x10];
    Unk_cf3300_S2* field_80;
};
PKMN_OFFSET_ASSERT(Unk_cf3300_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cf3300_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cf3300_S1, field_80, 0x80);
struct Unk_cf3300_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf3300_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf3300_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cf3300_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf3300_S2, field_48, 0x48);
struct Unk_cf3300_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf3300_S4, field_48, 0x48);
struct Unk_cf3300_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf3300_S0, field_48, 0x48);
struct Unk_cf3500_S0;
struct Unk_cf3500_S4;
struct Unk_cf3500_S2;
struct Unk_cf3500_S1 {
    u64 _0[0xb];
    Unk_cf3500_S0* field_58;
    u8 _60[0x8];
    Unk_cf3500_S4* field_68;
    u8 _70[0x10];
    Unk_cf3500_S2* field_80;
};
PKMN_OFFSET_ASSERT(Unk_cf3500_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cf3500_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cf3500_S1, field_80, 0x80);
struct Unk_cf3500_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf3500_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf3500_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cf3500_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf3500_S2, field_48, 0x48);
struct Unk_cf3500_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf3500_S4, field_48, 0x48);
struct Unk_cf3500_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf3500_S0, field_48, 0x48);
struct Unk_cf35c0_S0;
struct Unk_cf35c0_S4;
struct Unk_cf35c0_S2;
struct Unk_cf35c0_S1 {
    u64 _0[0xb];
    Unk_cf35c0_S0* field_58;
    u8 _60[0x8];
    Unk_cf35c0_S4* field_68;
    u8 _70[0x10];
    Unk_cf35c0_S2* field_80;
};
PKMN_OFFSET_ASSERT(Unk_cf35c0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cf35c0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cf35c0_S1, field_80, 0x80);
struct Unk_cf35c0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf35c0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf35c0_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cf35c0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf35c0_S2, field_48, 0x48);
struct Unk_cf35c0_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf35c0_S4, field_48, 0x48);
struct Unk_cf35c0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf35c0_S0, field_48, 0x48);
struct Unk_cf4770_Self_58;
struct Unk_cf4770_Self_68;
struct Unk_cf4770_Self_78;
struct Unk_cf4770_Self {
    u64 _0[0xb];
    Unk_cf4770_Self_58* field_58;
    u8 _60[0x8];
    Unk_cf4770_Self_68* field_68;
    u8 _70[0x8];
    Unk_cf4770_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_cf4770_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cf4770_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cf4770_Self, field_78, 0x78);
struct Unk_cf4770_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf4770_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf4770_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cf4770_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf4770_Self_78, field_48, 0x48);
struct Unk_cf4770_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf4770_Self_68, field_48, 0x48);
struct Unk_cf4770_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf4770_Self_58, field_48, 0x48);
struct Unk_23e4ba0_0 {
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
    u8 _8[0x40];
};
struct Unk_23e4ba0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23e4ba0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23e4ba0 : Unk_23e4ba0_0, Unk_23e4ba0_48, Unk_23e4ba0_50 {
    void vf0();
    Unk_23e4ba0() {}
};
struct Unk_cf4830_S0;
struct Unk_cf4830_S4;
struct Unk_cf4830_S2;
struct Unk_cf4830_S1 {
    u64 _0[0xb];
    Unk_cf4830_S0* field_58;
    u8 _60[0x8];
    Unk_cf4830_S4* field_68;
    u8 _70[0x8];
    Unk_cf4830_S2* field_78;
};
PKMN_OFFSET_ASSERT(Unk_cf4830_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cf4830_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cf4830_S1, field_78, 0x78);
struct Unk_cf4830_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf4830_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf4830_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cf4830_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf4830_S2, field_48, 0x48);
struct Unk_cf4830_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf4830_S4, field_48, 0x48);
struct Unk_cf4830_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf4830_S0, field_48, 0x48);
struct Unk_cf48f0_S0;
struct Unk_cf48f0_S4;
struct Unk_cf48f0_S2;
struct Unk_cf48f0_S1 {
    u64 _0[0xb];
    Unk_cf48f0_S0* field_58;
    u8 _60[0x8];
    Unk_cf48f0_S4* field_68;
    u8 _70[0x8];
    Unk_cf48f0_S2* field_78;
};
PKMN_OFFSET_ASSERT(Unk_cf48f0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cf48f0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cf48f0_S1, field_78, 0x78);
struct Unk_cf48f0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf48f0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf48f0_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cf48f0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf48f0_S2, field_48, 0x48);
struct Unk_cf48f0_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf48f0_S4, field_48, 0x48);
struct Unk_cf48f0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf48f0_S0, field_48, 0x48);
struct Unk_cf49b0_Self_58;
struct Unk_cf49b0_Self_68;
struct Unk_cf49b0_Self_78;
struct Unk_cf49b0_Self {
    u64 _0[0xb];
    Unk_cf49b0_Self_58* field_58;
    u8 _60[0x8];
    Unk_cf49b0_Self_68* field_68;
    u8 _70[0x8];
    Unk_cf49b0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_cf49b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cf49b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cf49b0_Self, field_78, 0x78);
struct Unk_cf49b0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf49b0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf49b0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cf49b0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf49b0_Self_78, field_48, 0x48);
struct Unk_cf49b0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf49b0_Self_68, field_48, 0x48);
struct Unk_cf49b0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf49b0_Self_58, field_48, 0x48);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23e52a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23e52a8, field_48, 0x48);
struct Unk_cf51c0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_cf51c0_Return {
    Unk_cf51c0_Return() {}
    Unk_cf51c0_Return(const Unk_cf51c0_Return&);
    Unk_23e52a8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_cf51c0_Return, field_0, 0x0);
struct Unk_cf5370_S0;
struct Unk_cf5370_S4;
struct Unk_cf5370_S2;
struct Unk_cf5370_S1 {
    u64 _0[0xb];
    Unk_cf5370_S0* field_58;
    u8 _60[0x8];
    Unk_cf5370_S4* field_68;
    u8 _70[0x8];
    Unk_cf5370_S2* field_78;
};
PKMN_OFFSET_ASSERT(Unk_cf5370_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cf5370_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cf5370_S1, field_78, 0x78);
struct Unk_cf5370_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf5370_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf5370_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cf5370_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf5370_S2, field_48, 0x48);
struct Unk_cf5370_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf5370_S4, field_48, 0x48);
struct Unk_cf5370_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf5370_S0, field_48, 0x48);
struct Unk_23e4cb8_0 {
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
    u8 _8[0x40];
};
struct Unk_23e4cb8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23e4cb8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23e4cb8 : Unk_23e4cb8_0, Unk_23e4cb8_48, Unk_23e4cb8_50 {
    void vf0();
    Unk_23e4cb8() {}
};
struct Unk_cf5430_S0;
struct Unk_cf5430_S4;
struct Unk_cf5430_S2;
struct Unk_cf5430_S1 {
    u64 _0[0xb];
    Unk_cf5430_S0* field_58;
    u8 _60[0x8];
    Unk_cf5430_S4* field_68;
    u8 _70[0x8];
    Unk_cf5430_S2* field_78;
};
PKMN_OFFSET_ASSERT(Unk_cf5430_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cf5430_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cf5430_S1, field_78, 0x78);
struct Unk_cf5430_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf5430_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf5430_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cf5430_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf5430_S2, field_48, 0x48);
struct Unk_cf5430_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf5430_S4, field_48, 0x48);
struct Unk_cf5430_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf5430_S0, field_48, 0x48);
struct Unk_cf54f0_Self_58;
struct Unk_cf54f0_Self_68;
struct Unk_cf54f0_Self_78;
struct Unk_cf54f0_Self {
    u64 _0[0xb];
    Unk_cf54f0_Self_58* field_58;
    u8 _60[0x8];
    Unk_cf54f0_Self_68* field_68;
    u8 _70[0x8];
    Unk_cf54f0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_cf54f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cf54f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cf54f0_Self, field_78, 0x78);
struct Unk_cf54f0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf54f0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf54f0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cf54f0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf54f0_Self_78, field_48, 0x48);
struct Unk_cf54f0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf54f0_Self_68, field_48, 0x48);
struct Unk_cf54f0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf54f0_Self_58, field_48, 0x48);
struct Unk_cf55b0_S0;
struct Unk_cf55b0_S4;
struct Unk_cf55b0_S2;
struct Unk_cf55b0_S1 {
    u64 _0[0xb];
    Unk_cf55b0_S0* field_58;
    u8 _60[0x8];
    Unk_cf55b0_S4* field_68;
    u8 _70[0x8];
    Unk_cf55b0_S2* field_78;
};
PKMN_OFFSET_ASSERT(Unk_cf55b0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cf55b0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cf55b0_S1, field_78, 0x78);
struct Unk_cf55b0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf55b0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf55b0_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cf55b0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf55b0_S2, field_48, 0x48);
struct Unk_cf55b0_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf55b0_S4, field_48, 0x48);
struct Unk_cf55b0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf55b0_S0, field_48, 0x48);
struct Unk_cf5670_S0;
struct Unk_cf5670_S4;
struct Unk_cf5670_S2;
struct Unk_cf5670_S1 {
    u64 _0[0xb];
    Unk_cf5670_S0* field_58;
    u8 _60[0x8];
    Unk_cf5670_S4* field_68;
    u8 _70[0x8];
    Unk_cf5670_S2* field_78;
};
PKMN_OFFSET_ASSERT(Unk_cf5670_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cf5670_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cf5670_S1, field_78, 0x78);
struct Unk_cf5670_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf5670_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf5670_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cf5670_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf5670_S2, field_48, 0x48);
struct Unk_cf5670_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf5670_S4, field_48, 0x48);
struct Unk_cf5670_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf5670_S0, field_48, 0x48);
struct Unk_cf6db0_Self_58;
struct Unk_cf6db0_Self_68;
struct Unk_cf6db0_Self_78;
struct Unk_cf6db0_Self {
    u64 _0[0xb];
    Unk_cf6db0_Self_58* field_58;
    u8 _60[0x8];
    Unk_cf6db0_Self_68* field_68;
    u8 _70[0x8];
    Unk_cf6db0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_cf6db0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cf6db0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cf6db0_Self, field_78, 0x78);
struct Unk_cf6db0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf6db0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf6db0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cf6db0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf6db0_Self_78, field_48, 0x48);
struct Unk_cf6db0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf6db0_Self_68, field_48, 0x48);
struct Unk_cf6db0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf6db0_Self_58, field_48, 0x48);
struct Unk_23e4dd8_0 {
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
    u8 _8[0x40];
};
struct Unk_23e4dd8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23e4dd8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23e4dd8 : Unk_23e4dd8_0, Unk_23e4dd8_48, Unk_23e4dd8_50 {
    void vf0();
    Unk_23e4dd8() {}
};
struct Unk_cf6e70_S0;
struct Unk_cf6e70_S4;
struct Unk_cf6e70_S2;
struct Unk_cf6e70_S1 {
    u64 _0[0xb];
    Unk_cf6e70_S0* field_58;
    u8 _60[0x8];
    Unk_cf6e70_S4* field_68;
    u8 _70[0x8];
    Unk_cf6e70_S2* field_78;
};
PKMN_OFFSET_ASSERT(Unk_cf6e70_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cf6e70_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cf6e70_S1, field_78, 0x78);
struct Unk_cf6e70_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf6e70_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf6e70_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cf6e70_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf6e70_S2, field_48, 0x48);
struct Unk_cf6e70_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf6e70_S4, field_48, 0x48);
struct Unk_cf6e70_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf6e70_S0, field_48, 0x48);
struct Unk_cf6f30_S0;
struct Unk_cf6f30_S4;
struct Unk_cf6f30_S2;
struct Unk_cf6f30_S1 {
    u64 _0[0xb];
    Unk_cf6f30_S0* field_58;
    u8 _60[0x8];
    Unk_cf6f30_S4* field_68;
    u8 _70[0x8];
    Unk_cf6f30_S2* field_78;
};
PKMN_OFFSET_ASSERT(Unk_cf6f30_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cf6f30_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cf6f30_S1, field_78, 0x78);
struct Unk_cf6f30_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf6f30_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf6f30_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cf6f30_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf6f30_S2, field_48, 0x48);
struct Unk_cf6f30_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf6f30_S4, field_48, 0x48);
struct Unk_cf6f30_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf6f30_S0, field_48, 0x48);
struct Unk_cf6ff0_Self_58;
struct Unk_cf6ff0_Self_68;
struct Unk_cf6ff0_Self_78;
struct Unk_cf6ff0_Self {
    u64 _0[0xb];
    Unk_cf6ff0_Self_58* field_58;
    u8 _60[0x8];
    Unk_cf6ff0_Self_68* field_68;
    u8 _70[0x8];
    Unk_cf6ff0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_cf6ff0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cf6ff0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cf6ff0_Self, field_78, 0x78);
struct Unk_cf6ff0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf6ff0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf6ff0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cf6ff0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf6ff0_Self_78, field_48, 0x48);
struct Unk_cf6ff0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf6ff0_Self_68, field_48, 0x48);
struct Unk_cf6ff0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf6ff0_Self_58, field_48, 0x48);
struct Unk_cf70b0_S0;
struct Unk_cf70b0_S4;
struct Unk_cf70b0_S2;
struct Unk_cf70b0_S1 {
    u64 _0[0xb];
    Unk_cf70b0_S0* field_58;
    u8 _60[0x8];
    Unk_cf70b0_S4* field_68;
    u8 _70[0x8];
    Unk_cf70b0_S2* field_78;
};
PKMN_OFFSET_ASSERT(Unk_cf70b0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_cf70b0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_cf70b0_S1, field_78, 0x78);
struct Unk_cf70b0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf70b0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf70b0_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cf70b0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf70b0_S2, field_48, 0x48);
struct Unk_cf70b0_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf70b0_S4, field_48, 0x48);
struct Unk_cf70b0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf70b0_S0, field_48, 0x48);
struct Unk_cfe9e0_Self_58;
struct Unk_cfe9e0_Self {
    u64 _0[0xb];
    Unk_cfe9e0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_cfe9e0_Self, field_58, 0x58);
struct Unk_cfe9e0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cfe9e0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cfe9e0_Self_58, field_48, 0x48);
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
struct Unk_cfeaa0_S0;
struct Unk_cfeaa0_S1 {
    u64 _0[0xb];
    Unk_cfeaa0_S0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_cfeaa0_S1, field_58, 0x58);
struct Unk_cfeaa0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cfeaa0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cfeaa0_S0, field_48, 0x48);
struct Unk_cfeaf0_S0;
struct Unk_cfeaf0_S1 {
    u64 _0[0xb];
    Unk_cfeaf0_S0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_cfeaf0_S1, field_58, 0x58);
struct Unk_cfeaf0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cfeaf0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cfeaf0_S0, field_48, 0x48);
struct Unk_cfed20_S0;
struct Unk_cfed20_S1 {
    u64 _0[0xb];
    Unk_cfed20_S0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_cfed20_S1, field_58, 0x58);
struct Unk_cfed20_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cfed20_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cfed20_S0, field_48, 0x48);
struct Unk_cfed70_S0;
struct Unk_cfed70_S1 {
    u64 _0[0xb];
    Unk_cfed70_S0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_cfed70_S1, field_58, 0x58);
struct Unk_cfed70_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cfed70_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cfed70_S0, field_48, 0x48);
struct Unk_d00bf0_Return;
struct Unk_23dc940 {
    Unk_d00bf0_Return vf34(Unk_239a418_Allocator*);
    u64 _0[0xbe];
    u64 field_5f0;
    u8 field_5f8;
    u8 _5f9[0x7];
    u64 field_600;
    u8 field_608;
    u8 _609[0x7];
    u64 field_610;
    u8 field_618;
    u8 _619[0x7];
    u64 field_620;
    u8 field_628;
    u8 _629[0x7];
    u64 field_630;
    u8 field_638;
    u8 _639[0x7];
    u64 field_640;
    u8 field_648;
    u8 _649[0x7];
    u64 field_650;
    u8 field_658;
    u8 _659[0x7];
    u64 field_660;
    u8 field_668;
    u8 _669[0x7];
    u64 field_670;
    u8 field_678;
    u8 _679[0x7];
    u64 field_680;
    u8 field_688;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_688, 0x688);
struct Unk_d00bf0_Return_0 {
    u64 _0[0x14];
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
    u8 field_f0;
    u8 field_f1;
    u8 field_f2;
    u8 field_f3;
    u8 field_f4;
    u8 field_f5;
    u8 field_f6;
    u8 field_f7;
    u8 field_f8;
    u8 field_f9;
};
PKMN_OFFSET_ASSERT(Unk_d00bf0_Return_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d00bf0_Return_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_d00bf0_Return_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d00bf0_Return_0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_d00bf0_Return_0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d00bf0_Return_0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_d00bf0_Return_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_d00bf0_Return_0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_d00bf0_Return_0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_d00bf0_Return_0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_d00bf0_Return_0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_d00bf0_Return_0, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_d00bf0_Return_0, field_f2, 0xf2);
PKMN_OFFSET_ASSERT(Unk_d00bf0_Return_0, field_f3, 0xf3);
PKMN_OFFSET_ASSERT(Unk_d00bf0_Return_0, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_d00bf0_Return_0, field_f5, 0xf5);
PKMN_OFFSET_ASSERT(Unk_d00bf0_Return_0, field_f6, 0xf6);
PKMN_OFFSET_ASSERT(Unk_d00bf0_Return_0, field_f7, 0xf7);
PKMN_OFFSET_ASSERT(Unk_d00bf0_Return_0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_d00bf0_Return_0, field_f9, 0xf9);
struct Unk_d00bf0_Return {
    Unk_d00bf0_Return() {}
    Unk_d00bf0_Return(const Unk_d00bf0_Return&);
    Unk_d00bf0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d00bf0_Return, field_0, 0x0);
Unk_cf3680_Result* Unk_cf3680(void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_5cf8d0(nn::os::LightEventType*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100cf0360
void Unk_cf0360(void* a0) {
    Unk_cf0360_Self* self = static_cast<Unk_cf0360_Self*>(a0);
    Unk_cf3680_Result* r0 = Unk_cf3680(self->field_200);
    if (r0 == nullptr) {
        return;
    }
    r0->field_69 = 1;
    u8 v0 = self->field_239;
    if (v0 == 0) {
        return;
    }
    Unk_cf0360_Self_208_0** p0 = self->field_208;
    Unk_cf0360_Self_208_0** p1 = self->field_210;
    if (p0 != p1) {
        Unk_cf0360_Self_208_0** p2 = p0;
        do {
            Unk_cf0360_Self_208_0** p3 = p2 + 1;
            Unk_cf0360_Self_208_0* p4 = *p2;
            if (Unk_61a530<Unk_23e8d60>(reinterpret_cast<Unk_239a498*>(p4->field_50))) {
                return;
            }
            p2 = p3;
        } while (p1 != p2);
    }
    self->vf59();
}

// 0x7100cf1270
Unk_239a418_Type* Unk_cf1270(void* a0) {
    Unk_cf1270_Self* self = static_cast<Unk_cf1270_Self*>(a0);
    Unk_239a418_Type* r0 = self->vf0();
    Unk_239a418_Type* p0 = Unk_23ebd78::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == nullptr) {
            return p1;
        }
        if (p1 == p0) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    return reinterpret_cast<Unk_239a418_Type*>(reinterpret_cast<u8*>(self) - 0x50);
}

// 0x7100cf2470
void Unk_cf2470(void* a0) {
    new (a0) Unk_23e4758;
    Unk_cf2470_Self_580* p0 = static_cast<Unk_23dcdd0*>(a0)->field_580;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf2470_Self_580_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23dcdd0*>(a0)->field_580 = nullptr;
    }
    Unk_cf2470_Self_578* p1 = static_cast<Unk_23dcdd0*>(a0)->field_578;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cf2470_Self_578_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23dcdd0*>(a0)->field_578 = nullptr;
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(static_cast<Unk_23dcdd0*>(a0)->field_564));
    Unk_cf2470_Self_558* p2 = static_cast<Unk_23dcdd0*>(a0)->field_558;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_cf2470_Self_558_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23dcdd0*>(a0)->field_558 = nullptr;
    }
    static_cast<Unk_23dcdd0*>(a0)->~Unk_23dcdd0();
}

// 0x7100cf2bc0
Unk_23e1050* Unk_cf2bc0(void*, void* a1, void* a2, void* a3) {
    Unk_cf2bc0_Arg1* p1_ = static_cast<Unk_cf2bc0_Arg1*>(a1);
    Unk_cf2bc0_Arg2_0** p2_ = static_cast<Unk_cf2bc0_Arg2_0**>(a2);
    Unk_cf2bc0_Arg3_0** p3_ = static_cast<Unk_cf2bc0_Arg3_0**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23e1050* r1 = p1_->vf2(0x370, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_cf2bc0_Arg2_0* p0 = *p2_;
    Unk_cf2bc0_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf2bc0_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    Unk_cf2bc0_Arg3_0* p1 = *p3_;
    Unk_cf2bc0_Arg3_0* l1;
    l1 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cf2bc0_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    new (r1) Unk_23e1050(&l0, &l1);
    Unk_cf2bc0_Arg3_0* p2 = l1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_cf2bc0_Arg3_0_48*>(&p2->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_cf2bc0_Arg2_0* p3 = l0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_cf2bc0_Arg2_0_48*>(&p3->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x370;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100cf30b0
Unk_cf30b0_Self_58* Unk_cf30b0(void* a0) {
    Unk_cf30b0_Self* self = static_cast<Unk_cf30b0_Self*>(a0);
    new (self) Unk_23e4a40;
    Unk_cf30b0_Self_80* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf30b0_Self_80_48*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_cf30b0_Self_68* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cf30b0_Self_68_48*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_cf30b0_Self_58* p2 = self->field_58;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cf30b0_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_cf30b0_Self_58*>(r0);
    }
    return p2;
}

// 0x7100cf3240
Unk_cf3240_S0* Unk_cf3240(void* a0) {
    Unk_cf3240_S1* self = reinterpret_cast<Unk_cf3240_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23e4a40;
    Unk_cf3240_S2* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf3240_S3*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_cf3240_S4* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cf3240_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_cf3240_S0* p2 = self->field_58;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cf3240_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_cf3240_S0*>(r0);
    }
    return p2;
}

// 0x7100cf3300
Unk_cf3300_S0* Unk_cf3300(void* a0) {
    Unk_cf3300_S1* self = reinterpret_cast<Unk_cf3300_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23e4a40;
    Unk_cf3300_S2* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf3300_S3*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_cf3300_S4* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cf3300_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_cf3300_S0* p2 = self->field_58;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cf3300_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_cf3300_S0*>(r0);
    }
    return p2;
}

// 0x7100cf3500
Unk_cf3500_S0* Unk_cf3500(void* a0) {
    Unk_cf3500_S1* self = reinterpret_cast<Unk_cf3500_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23e4a40;
    Unk_cf3500_S2* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf3500_S3*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_cf3500_S4* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cf3500_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_cf3500_S0* p2 = self->field_58;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cf3500_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_cf3500_S0*>(r0);
    }
    return p2;
}

// 0x7100cf35c0
Unk_cf35c0_S0* Unk_cf35c0(void* a0) {
    Unk_cf35c0_S1* self = reinterpret_cast<Unk_cf35c0_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23e4a40;
    Unk_cf35c0_S2* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf35c0_S3*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_cf35c0_S4* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cf35c0_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_cf35c0_S0* p2 = self->field_58;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cf35c0_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_cf35c0_S0*>(r0);
    }
    return p2;
}

// 0x7100cf4770
Unk_cf4770_Self_58* Unk_cf4770(void* a0) {
    Unk_cf4770_Self* self = static_cast<Unk_cf4770_Self*>(a0);
    new (self) Unk_23e4ba0;
    Unk_cf4770_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf4770_Self_78_48*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_cf4770_Self_68* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cf4770_Self_68_48*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_cf4770_Self_58* p2 = self->field_58;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cf4770_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_cf4770_Self_58*>(r0);
    }
    return p2;
}

// 0x7100cf4830
Unk_cf4830_S0* Unk_cf4830(void* a0) {
    Unk_cf4830_S1* self = reinterpret_cast<Unk_cf4830_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23e4ba0;
    Unk_cf4830_S2* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf4830_S3*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_cf4830_S4* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cf4830_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_cf4830_S0* p2 = self->field_58;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cf4830_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_cf4830_S0*>(r0);
    }
    return p2;
}

// 0x7100cf48f0
Unk_cf48f0_S0* Unk_cf48f0(void* a0) {
    Unk_cf48f0_S1* self = reinterpret_cast<Unk_cf48f0_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23e4ba0;
    Unk_cf48f0_S2* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf48f0_S3*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_cf48f0_S4* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cf48f0_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_cf48f0_S0* p2 = self->field_58;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cf48f0_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_cf48f0_S0*>(r0);
    }
    return p2;
}

// 0x7100cf49b0
Unk_cf49b0_Self_58* Unk_cf49b0(void* a0) {
    Unk_cf49b0_Self* self = static_cast<Unk_cf49b0_Self*>(a0);
    new (self) Unk_23e4ba0;
    Unk_cf49b0_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf49b0_Self_78_48*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_cf49b0_Self_68* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cf49b0_Self_68_48*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_cf49b0_Self_58* p2 = self->field_58;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cf49b0_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_cf49b0_Self_58*>(r0);
    }
    return p2;
}

// 0x7100cf51c0
Unk_cf51c0_Return Unk_cf51c0(void* a0, void* a1) {
    Unk_cf51c0_Return result;
    Unk_New l0;
    Unk_23e52a8* r0 = (&l0)->Create<Unk_23e52a8, const Unk_239a418_Ref<Unk_239a418>&>(
        static_cast<Unk_239a418_Allocator*>(a0), *static_cast<Unk_239a418_Ref<Unk_239a418>*>(a1));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_cf51c0_Return_0_48*>(&r0->field_48)->vf2();
    }
    result.field_0 = r0;
    return result;
}

// 0x7100cf5370
Unk_cf5370_S0* Unk_cf5370(void* a0) {
    Unk_cf5370_S1* self = reinterpret_cast<Unk_cf5370_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23e4cb8;
    Unk_cf5370_S2* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf5370_S3*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_cf5370_S4* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cf5370_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_cf5370_S0* p2 = self->field_58;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cf5370_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_cf5370_S0*>(r0);
    }
    return p2;
}

// 0x7100cf5430
Unk_cf5430_S0* Unk_cf5430(void* a0) {
    Unk_cf5430_S1* self = reinterpret_cast<Unk_cf5430_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23e4cb8;
    Unk_cf5430_S2* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf5430_S3*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_cf5430_S4* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cf5430_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_cf5430_S0* p2 = self->field_58;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cf5430_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_cf5430_S0*>(r0);
    }
    return p2;
}

// 0x7100cf54f0
Unk_cf54f0_Self_58* Unk_cf54f0(void* a0) {
    Unk_cf54f0_Self* self = static_cast<Unk_cf54f0_Self*>(a0);
    new (self) Unk_23e4cb8;
    Unk_cf54f0_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf54f0_Self_78_48*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_cf54f0_Self_68* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cf54f0_Self_68_48*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_cf54f0_Self_58* p2 = self->field_58;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cf54f0_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_cf54f0_Self_58*>(r0);
    }
    return p2;
}

// 0x7100cf55b0
Unk_cf55b0_S0* Unk_cf55b0(void* a0) {
    Unk_cf55b0_S1* self = reinterpret_cast<Unk_cf55b0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23e4cb8;
    Unk_cf55b0_S2* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf55b0_S3*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_cf55b0_S4* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cf55b0_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_cf55b0_S0* p2 = self->field_58;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cf55b0_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_cf55b0_S0*>(r0);
    }
    return p2;
}

// 0x7100cf5670
Unk_cf5670_S0* Unk_cf5670(void* a0) {
    Unk_cf5670_S1* self = reinterpret_cast<Unk_cf5670_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23e4cb8;
    Unk_cf5670_S2* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf5670_S3*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_cf5670_S4* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cf5670_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_cf5670_S0* p2 = self->field_58;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cf5670_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_cf5670_S0*>(r0);
    }
    return p2;
}

// 0x7100cf6db0
Unk_cf6db0_Self_58* Unk_cf6db0(void* a0) {
    Unk_cf6db0_Self* self = static_cast<Unk_cf6db0_Self*>(a0);
    new (self) Unk_23e4dd8;
    Unk_cf6db0_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf6db0_Self_78_48*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_cf6db0_Self_68* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cf6db0_Self_68_48*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_cf6db0_Self_58* p2 = self->field_58;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cf6db0_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_cf6db0_Self_58*>(r0);
    }
    return p2;
}

// 0x7100cf6e70
Unk_cf6e70_S0* Unk_cf6e70(void* a0) {
    Unk_cf6e70_S1* self = reinterpret_cast<Unk_cf6e70_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23e4dd8;
    Unk_cf6e70_S2* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf6e70_S3*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_cf6e70_S4* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cf6e70_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_cf6e70_S0* p2 = self->field_58;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cf6e70_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_cf6e70_S0*>(r0);
    }
    return p2;
}

// 0x7100cf6f30
Unk_cf6f30_S0* Unk_cf6f30(void* a0) {
    Unk_cf6f30_S1* self = reinterpret_cast<Unk_cf6f30_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23e4dd8;
    Unk_cf6f30_S2* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf6f30_S3*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_cf6f30_S4* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cf6f30_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_cf6f30_S0* p2 = self->field_58;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cf6f30_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_cf6f30_S0*>(r0);
    }
    return p2;
}

// 0x7100cf6ff0
Unk_cf6ff0_Self_58* Unk_cf6ff0(void* a0) {
    Unk_cf6ff0_Self* self = static_cast<Unk_cf6ff0_Self*>(a0);
    new (self) Unk_23e4dd8;
    Unk_cf6ff0_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf6ff0_Self_78_48*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_cf6ff0_Self_68* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cf6ff0_Self_68_48*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_cf6ff0_Self_58* p2 = self->field_58;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cf6ff0_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_cf6ff0_Self_58*>(r0);
    }
    return p2;
}

// 0x7100cf70b0
Unk_cf70b0_S0* Unk_cf70b0(void* a0) {
    Unk_cf70b0_S1* self = reinterpret_cast<Unk_cf70b0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23e4dd8;
    Unk_cf70b0_S2* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cf70b0_S3*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_cf70b0_S4* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cf70b0_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_cf70b0_S0* p2 = self->field_58;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cf70b0_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_cf70b0_S0*>(r0);
    }
    return p2;
}

// 0x7100cfe9e0
Unk_cfe9e0_Self_58* Unk_cfe9e0(void* a0) {
    Unk_cfe9e0_Self* self = static_cast<Unk_cfe9e0_Self*>(a0);
    new (self) Unk_239a418;
    Unk_cfe9e0_Self_58* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cfe9e0_Self_58_48*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_cfe9e0_Self_58*>(r0);
    }
    return p0;
}

// 0x7100cfeaa0
Unk_cfeaa0_S0* Unk_cfeaa0(void* a0) {
    Unk_cfeaa0_S1* self = reinterpret_cast<Unk_cfeaa0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239a418;
    Unk_cfeaa0_S0* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cfeaa0_S2*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_cfeaa0_S0*>(r0);
    }
    return p0;
}

// 0x7100cfeaf0
Unk_cfeaf0_S0* Unk_cfeaf0(void* a0) {
    Unk_cfeaf0_S1* self = reinterpret_cast<Unk_cfeaf0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239a418;
    Unk_cfeaf0_S0* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cfeaf0_S2*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_cfeaf0_S0*>(r0);
    }
    return p0;
}

// 0x7100cfed20
Unk_cfed20_S0* Unk_cfed20(void* a0) {
    Unk_cfed20_S1* self = reinterpret_cast<Unk_cfed20_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_239a418;
    Unk_cfed20_S0* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cfed20_S2*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_cfed20_S0*>(r0);
    }
    return p0;
}

// 0x7100cfed70
Unk_cfed70_S0* Unk_cfed70(void* a0) {
    Unk_cfed70_S1* self = reinterpret_cast<Unk_cfed70_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_239a418;
    Unk_cfed70_S0* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cfed70_S2*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_cfed70_S0*>(r0);
    }
    return p0;
}

// 0x7100d00bf0
Unk_d00bf0_Return Unk_d00bf0(void* a0, void* a1) {
    Unk_d00bf0_Return result;
    new (&result) Unk_d00bf0_Return(
        static_cast<Unk_23dc940*>(a0)->vf34(static_cast<Unk_239a418_Allocator*>(a1)));
    Unk_d00bf0_Return_0* p0 = result.field_0;
    p0->field_a0 = static_cast<Unk_23dc940*>(a0)->field_5f0;
    p0->field_f0 = static_cast<Unk_23dc940*>(a0)->field_5f8;
    p0->field_a8 = static_cast<Unk_23dc940*>(a0)->field_600;
    p0->field_f1 = static_cast<Unk_23dc940*>(a0)->field_608;
    p0->field_b0 = static_cast<Unk_23dc940*>(a0)->field_610;
    p0->field_f2 = static_cast<Unk_23dc940*>(a0)->field_618;
    p0->field_b8 = static_cast<Unk_23dc940*>(a0)->field_620;
    p0->field_f3 = static_cast<Unk_23dc940*>(a0)->field_628;
    p0->field_c0 = static_cast<Unk_23dc940*>(a0)->field_630;
    p0->field_f4 = static_cast<Unk_23dc940*>(a0)->field_638;
    p0->field_c8 = static_cast<Unk_23dc940*>(a0)->field_640;
    p0->field_f5 = static_cast<Unk_23dc940*>(a0)->field_648;
    p0->field_d0 = static_cast<Unk_23dc940*>(a0)->field_650;
    p0->field_f6 = static_cast<Unk_23dc940*>(a0)->field_658;
    p0->field_d8 = static_cast<Unk_23dc940*>(a0)->field_660;
    p0->field_f7 = static_cast<Unk_23dc940*>(a0)->field_668;
    p0->field_e0 = static_cast<Unk_23dc940*>(a0)->field_670;
    p0->field_f8 = static_cast<Unk_23dc940*>(a0)->field_678;
    p0->field_e8 = static_cast<Unk_23dc940*>(a0)->field_680;
    p0->field_f9 = static_cast<Unk_23dc940*>(a0)->field_688;
    return result;
}
