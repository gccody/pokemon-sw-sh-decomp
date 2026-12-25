// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

template <typename>
struct Unk_239a418_Ref;
namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
}  // namespace nn
namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
namespace nn {
namespace os {
struct TimerEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239c490;
struct Unk_623900_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239c490* vf2(u64, u64);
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
struct Unk_623900_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239c490 {
    Unk_239c490(u64, void*);
    u8 _0[0x8];
    Unk_623900_Arg1* field_8;
    Unk_239c490* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_239c490, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239c490, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239c490, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239c490, field_20, 0x20);
struct Unk_623900_Arg3_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_623900_Arg3_0, field_48, 0x48);
struct Unk_635bc0_S0;
struct Unk_635bc0_S6;
struct Unk_635bc0_S4;
struct Unk_635bc0_S2;
struct Unk_635bc0_S1 {
    u8 _0[0x58];
    Unk_635bc0_S0* field_58;
    u8 _60[0x8];
    Unk_635bc0_S6* field_68;
    u8 _70[0x30];
    Unk_635bc0_S4* field_a0;
    u8 _a8[0x88];
    Unk_635bc0_S2* field_130;
};
PKMN_OFFSET_ASSERT(Unk_635bc0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_635bc0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_635bc0_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_635bc0_S1, field_130, 0x130);
struct Unk_635bc0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_635bc0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_635bc0_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_635bc0_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_635bc0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_635bc0_S2, field_48, 0x48);
struct Unk_635bc0_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_635bc0_S4, field_48, 0x48);
struct Unk_635bc0_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_635bc0_S6, field_48, 0x48);
struct Unk_635bc0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_635bc0_S0, field_48, 0x48);
struct Unk_239dbe0_0 {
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
    u8 _8[0x40];
};
struct Unk_239dbe0_48 {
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
struct Unk_239dbe0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x20];
};
struct Unk_239dbe0_78 {
    virtual void vf78_0();
    virtual void vf78_1();
    virtual void vf78_2();
    virtual void vf78_3();
    virtual void vf78_4();
    virtual void vf78_5();
    virtual void vf78_6();
    virtual void vf78_7();
    virtual void vf78_8();
    virtual void vf78_9();
    virtual void vf78_10();
    virtual void vf78_11();
    virtual void vf78_12();
    virtual void vf78_13();
    virtual void vf78_14();
    virtual void vf78_15();
    virtual void vf78_16();
    virtual void vf78_17();
    virtual void vf78_18();
    virtual void vf78_19();
    virtual void vf78_20();
    virtual void vf78_21();
    virtual void vf78_22();
};
struct Unk_239dbe0_80 {
    virtual void vf80_0();
    virtual void vf80_1();
    virtual void vf80_2();
    virtual void vf80_3();
    virtual void vf80_4();
    virtual void vf80_5();
    virtual void vf80_6();
    virtual void vf80_7();
    virtual void vf80_8();
    virtual void vf80_9();
    virtual void vf80_10();
    virtual void vf80_11();
    virtual void vf80_12();
    virtual void vf80_13();
    virtual void vf80_14();
    virtual void vf80_15();
    virtual void vf80_16();
    virtual void vf80_17();
    virtual void vf80_18();
    virtual void vf80_19();
    virtual void vf80_20();
    virtual void vf80_21();
    virtual void vf80_22();
    virtual void vf80_23();
    virtual void vf80_24();
    virtual void vf80_25();
    virtual void vf80_26();
    virtual void vf80_27();
    virtual void vf80_28();
    virtual void vf80_29();
    virtual void vf80_30();
    virtual void vf80_31();
};
struct Unk_239dbe0_88 {
    virtual void vf88_0();
    virtual void vf88_1();
    virtual void vf88_2();
    virtual void vf88_3();
    virtual void vf88_4();
    virtual void vf88_5();
    virtual void vf88_6();
    virtual void vf88_7();
    virtual void vf88_8();
    virtual void vf88_9();
    virtual void vf88_10();
    virtual void vf88_11();
    virtual void vf88_12();
    virtual void vf88_13();
    virtual void vf88_14();
    virtual void vf88_15();
    virtual void vf88_16();
    virtual void vf88_17();
    virtual void vf88_18();
    virtual void vf88_19();
    virtual void vf88_20();
    virtual void vf88_21();
    virtual void vf88_22();
    virtual void vf88_23();
    virtual void vf88_24();
    virtual void vf88_25();
};
struct Unk_239dbe0_90 {
    virtual void vf90_0();
    virtual void vf90_1();
    virtual void vf90_2();
    virtual void vf90_3();
    virtual void vf90_4();
    virtual void vf90_5();
    virtual void vf90_6();
    virtual void vf90_7();
    virtual void vf90_8();
    virtual void vf90_9();
    virtual void vf90_10();
    virtual void vf90_11();
    virtual void vf90_12();
    virtual void vf90_13();
    virtual void vf90_14();
    virtual void vf90_15();
    virtual void vf90_16();
    virtual void vf90_17();
    virtual void vf90_18();
    virtual void vf90_19();
    virtual void vf90_20();
    virtual void vf90_21();
    virtual void vf90_22();
    virtual void vf90_23();
    virtual void vf90_24();
    virtual void vf90_25();
    virtual void vf90_26();
    virtual void vf90_27();
    virtual void vf90_28();
    virtual void vf90_29();
    virtual void vf90_30();
    virtual void vf90_31();
    virtual void vf90_32();
};
struct Unk_239dbe0_98 {
    virtual void vf98_0();
    virtual void vf98_1();
    virtual void vf98_2();
    virtual void vf98_3();
    virtual void vf98_4();
    virtual void vf98_5();
    virtual void vf98_6();
    virtual void vf98_7();
    virtual void vf98_8();
    virtual void vf98_9();
    virtual void vf98_10();
    virtual void vf98_11();
    virtual void vf98_12();
    virtual void vf98_13();
    virtual void vf98_14();
    virtual void vf98_15();
    virtual void vf98_16();
    virtual void vf98_17();
    virtual void vf98_18();
    virtual void vf98_19();
    virtual void vf98_20();
    virtual void vf98_21();
    virtual void vf98_22();
    virtual void vf98_23();
    virtual void vf98_24();
    virtual void vf98_25();
    virtual void vf98_26();
    virtual void vf98_27();
    virtual void vf98_28();
    virtual void vf98_29();
    virtual void vf98_30();
    virtual void vf98_31();
    virtual void vf98_32();
    virtual void vf98_33();
    virtual void vf98_34();
};
struct Unk_239dbe0 : Unk_239dbe0_0,
                     Unk_239dbe0_48,
                     Unk_239dbe0_50,
                     Unk_239dbe0_78,
                     Unk_239dbe0_80,
                     Unk_239dbe0_88,
                     Unk_239dbe0_90,
                     Unk_239dbe0_98 {
    void vf0();
    Unk_239dbe0() {}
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
struct Unk_635f40_S0;
struct Unk_635f40_S6;
struct Unk_635f40_S4;
struct Unk_635f40_S2;
struct Unk_635f40_S1 {
    u8 _0[0x58];
    Unk_635f40_S0* field_58;
    u8 _60[0x8];
    Unk_635f40_S6* field_68;
    u8 _70[0x30];
    Unk_635f40_S4* field_a0;
    u8 _a8[0x88];
    Unk_635f40_S2* field_130;
};
PKMN_OFFSET_ASSERT(Unk_635f40_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_635f40_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_635f40_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_635f40_S1, field_130, 0x130);
struct Unk_635f40_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_635f40_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_635f40_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_635f40_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_635f40_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_635f40_S2, field_48, 0x48);
struct Unk_635f40_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_635f40_S4, field_48, 0x48);
struct Unk_635f40_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_635f40_S6, field_48, 0x48);
struct Unk_635f40_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_635f40_S0, field_48, 0x48);
struct Unk_644660_Self_2f0;
struct Unk_644660_Self_2f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_644660_Self_2f0, field_48, 0x48);
struct Unk_239ed38;
struct Unk_64ba30_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239ed38* vf2(u64, u64);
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
struct Unk_239ed38 {
    Unk_239ed38(void*, void*);
    u8 _0[0x8];
    Unk_64ba30_Arg1* field_8;
    Unk_239ed38* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239ed38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239ed38, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239ed38, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239ed38, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239ed38, field_48, 0x48);
struct Unk_64ba30_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64df80_Self_70;
struct Unk_64df80_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64df80_Self_70, field_48, 0x48);
struct Unk_239ca40;
struct Unk_653780_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239ca40* vf2(u64, u64);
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
struct Unk_239ca40 {
    Unk_239ca40(void*, u32);
    u8 _0[0x8];
    Unk_653780_Arg1* field_8;
    Unk_239ca40* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_48, 0x48);
struct Unk_653780_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_657800_Self_18;
struct Unk_657800_Self_28;
struct Unk_657800_Self_138;
struct Unk_657800_Self_138 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_657800_Self_138, field_48, 0x48);
struct Unk_657800_Self_28 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_657800_Self_28, field_48, 0x48);
struct Unk_657800_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_657800_Self_18, field_48, 0x48);
struct Unk_65aaa0_S0;
struct Unk_65aaa0_S2;
struct Unk_65aaa0_S1 {
    u8 _0[0x58];
    Unk_65aaa0_S0* field_58;
    Unk_65aaa0_S2* field_60;
};
PKMN_OFFSET_ASSERT(Unk_65aaa0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_65aaa0_S1, field_60, 0x60);
struct Unk_65aaa0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_65aaa0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_65aaa0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_65aaa0_S2, field_48, 0x48);
struct Unk_65aaa0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_65aaa0_S0, field_48, 0x48);
struct Unk_239f770_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_239f770_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239f770_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239f770 : Unk_239f770_0, Unk_239f770_48, Unk_239f770_50 {
    void vf0();
    Unk_239f770() {}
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
struct Unk_65ab30_S0;
struct Unk_65ab30_S2;
struct Unk_65ab30_S1 {
    u8 _0[0x58];
    Unk_65ab30_S0* field_58;
    Unk_65ab30_S2* field_60;
};
PKMN_OFFSET_ASSERT(Unk_65ab30_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_65ab30_S1, field_60, 0x60);
struct Unk_65ab30_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_65ab30_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_65ab30_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_65ab30_S2, field_48, 0x48);
struct Unk_65ab30_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_65ab30_S0, field_48, 0x48);
struct Unk_23994d8;
struct Unk_65b300_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23994d8* vf2(u64, u64);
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
struct Unk_23994d8 {
    Unk_23994d8(u64);
    u8 _0[0x8];
    Unk_65b300_Arg1* field_8;
    Unk_23994d8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x2d8];
    u8 field_300[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23994d8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_300, 0x300);
struct Unk_239f820_0 {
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
    u8 _8[0x40];
};
struct Unk_239f820_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_239f820_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_239f820 : Unk_239f820_0, Unk_239f820_48, Unk_239f820_58 {
    void vf0();
    Unk_239f820() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
namespace nn {
namespace os {
void InitializeTimerEvent(nn::os::TimerEventType*, nn::os::EventClearMode);
}
}  // namespace nn
namespace nn {
namespace os {
void StartPeriodicTimerEvent(nn::os::TimerEventType*, nn::TimeSpan, nn::TimeSpan);
}
}  // namespace nn

// 0x7100623900
Unk_239c490* Unk_623900(void*, void* a1, u64 a2, void* a3) {
    Unk_623900_Arg1* p1_ = static_cast<Unk_623900_Arg1*>(a1);
    Unk_623900_Arg3_0** p3_ = static_cast<Unk_623900_Arg3_0**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239c490* r1 = p1_->vf2(0x1b0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_623900_Arg3_0* p0 = *p3_;
    Unk_623900_Arg3_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_623900_Arg3_0_48*>(&p0->field_48)->vf2();
    }
    new (r1) Unk_239c490(a2, &l0);
    Unk_623900_Arg3_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_623900_Arg3_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x1b0;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x7100635bc0
Unk_635bc0_S0* Unk_635bc0(void* a0) {
    Unk_635bc0_S1* self = reinterpret_cast<Unk_635bc0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239dbe0;
    Unk_635bc0_S2* p0 = self->field_130;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_635bc0_S3*>(&p0->field_48)->vf3();
        self->field_130 = nullptr;
    }
    Unk_635bc0_S4* p1 = self->field_a0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_635bc0_S5*>(&p1->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_635bc0_S6* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_635bc0_S7*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_635bc0_S0* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_635bc0_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_635bc0_S0*>(r0);
    }
    return p3;
}

// 0x7100635f40
Unk_635f40_S0* Unk_635f40(void* a0) {
    Unk_635f40_S1* self = reinterpret_cast<Unk_635f40_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_239dbe0;
    Unk_635f40_S2* p0 = self->field_130;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_635f40_S3*>(&p0->field_48)->vf3();
        self->field_130 = nullptr;
    }
    Unk_635f40_S4* p1 = self->field_a0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_635f40_S5*>(&p1->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_635f40_S6* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_635f40_S7*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_635f40_S0* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_635f40_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_635f40_S0*>(r0);
    }
    return p3;
}

// 0x710064ba30
Unk_239ed38* Unk_64ba30(void* a0, void* a1, void* a2, void* a3) {
    Unk_64ba30_Arg1* p1_ = static_cast<Unk_64ba30_Arg1*>(a1);
    void** p3_ = static_cast<void**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239ed38* r1 = p1_->vf2(0x1a0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_239ed38(a2, *p3_);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x1a0;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_64ba30_Local48_0_48*>(&r1->field_48)->vf2();
    }
    Unk_239ed38* l0;
    l0 = r1;
    Unk_5d99d0(static_cast<Unk_239a418*>(a0),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_239ed38* p0 = l0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_64ba30_Local48_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
        return r1;
    }
    return r1;
}

// 0x7100653780
Unk_239ca40* Unk_653780(void* a0, void* a1, void* a2, void* a3) {
    Unk_653780_Arg1* p1_ = static_cast<Unk_653780_Arg1*>(a1);
    u32* p3_ = static_cast<u32*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239ca40* r1 = p1_->vf2(0x570, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_239ca40(a2, static_cast<u64>(*p3_));
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x570;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_653780_Local48_0_48*>(&r1->field_48)->vf2();
    }
    Unk_239ca40* l0;
    l0 = r1;
    Unk_5d99d0(static_cast<Unk_239a418*>(a0),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_239ca40* p0 = l0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_653780_Local48_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
        return r1;
    }
    return r1;
}

// 0x710065aaa0
Unk_65aaa0_S0* Unk_65aaa0(void* a0) {
    Unk_65aaa0_S1* self = reinterpret_cast<Unk_65aaa0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239f770;
    Unk_65aaa0_S2* p0 = self->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_65aaa0_S3*>(&p0->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_65aaa0_S0* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_65aaa0_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_65aaa0_S0*>(r0);
    }
    return p1;
}

// 0x710065ab30
Unk_65ab30_S0* Unk_65ab30(void* a0) {
    Unk_65ab30_S1* self = reinterpret_cast<Unk_65ab30_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239f770;
    Unk_65ab30_S2* p0 = self->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_65ab30_S3*>(&p0->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_65ab30_S0* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_65ab30_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_65ab30_S0*>(r0);
    }
    return p1;
}

// 0x710065b300
Unk_23994d8* Unk_65b300(void*, void* a1, void* a2, void* a3) {
    Unk_65b300_Arg1* p1_ = static_cast<Unk_65b300_Arg1*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    u64* p3_ = static_cast<u64*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23994d8* r1 = p1_->vf2(0x340, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23994d8(*p2_);
    new (r1) Unk_239f820;
    nn::os::InitializeTimerEvent(reinterpret_cast<nn::os::TimerEventType*>(r1->field_300),
                                 static_cast<nn::os::EventClearMode>(1));
    u64 v1 = *p3_;
    nn::os::StartPeriodicTimerEvent(reinterpret_cast<nn::os::TimerEventType*>(r1->field_300),
                                    nn::TimeSpan{static_cast<s64>(v1)},
                                    nn::TimeSpan{static_cast<s64>(v1)});
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x340;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
