// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_619b90;
struct Unk_619b90_arg1;
struct Unk_619ba0;
struct Unk_619ba0_arg1;
struct Unk_64b820;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace hid {
struct VibrationPlayer;
}
}  // namespace nn
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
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
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_621c40_Self_268;
struct Unk_621c40_Self {
    u8 _0[0x268];
    Unk_621c40_Self_268* field_268;
};
PKMN_OFFSET_ASSERT(Unk_621c40_Self, field_268, 0x268);
struct Unk_621c40_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_621c40_Self_268 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_621c40_Self_268, field_48, 0x48);
struct Unk_239d108_0 {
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
    u8 _8[0x40];
};
struct Unk_239d108_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239d108_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239d108 : Unk_239d108_0, Unk_239d108_48, Unk_239d108_50 {
    void vf0();
    Unk_239d108() {}
};
struct Unk_239cc70 {
    Unk_239cc70(u64, u32);
    u8 _0[0x50];
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_239cc70, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_239cc70, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239cc70, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239cc70, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239cc70, field_70, 0x70);
struct Unk_239d3f8 {
    virtual ~Unk_239d3f8();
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
    Unk_239d3f8() {}
};
struct Unk_632440_Self_1a8;
struct Unk_23c1a68 {
    ~Unk_23c1a68();
    u8 _0[0x1a8];
    Unk_632440_Self_1a8* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_23c1a68, field_1a8, 0x1a8);
struct Unk_632440_Self_1a8_58 {
    u8 _0[0x54];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_632440_Self_1a8_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_632440_Self_1a8_58, field_60, 0x60);
struct Unk_632440_Self_1a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_632440_Self_1a8_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_632440_Self_1a8, field_58, 0x58);
struct Unk_239d658_0 {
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
    u8 _8[0x40];
};
struct Unk_239d658_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239d658_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x130];
};
struct Unk_239d658_188 {
    virtual void vf188_0();
    virtual void vf188_1();
    virtual void vf188_2();
    virtual void vf188_3();
    virtual void vf188_4();
    virtual void vf188_5();
    virtual void vf188_6();
    virtual void vf188_7();
    virtual void vf188_8();
    virtual void vf188_9();
    virtual void vf188_10();
    virtual void vf188_11();
    virtual void vf188_12();
    virtual void vf188_13();
    virtual void vf188_14();
    virtual void vf188_15();
    virtual void vf188_16();
    virtual void vf188_17();
    virtual void vf188_18();
    virtual void vf188_19();
    virtual void vf188_20();
    virtual void vf188_21();
    virtual void vf188_22();
};
struct Unk_239d658_190 {
    virtual void vf190_0();
    virtual void vf190_1();
    virtual void vf190_2();
    virtual void vf190_3();
    virtual void vf190_4();
    virtual void vf190_5();
    virtual void vf190_6();
    virtual void vf190_7();
    virtual void vf190_8();
    virtual void vf190_9();
    virtual void vf190_10();
    virtual void vf190_11();
    virtual void vf190_12();
    virtual void vf190_13();
    virtual void vf190_14();
    virtual void vf190_15();
    virtual void vf190_16();
    virtual void vf190_17();
    virtual void vf190_18();
    virtual void vf190_19();
    virtual void vf190_20();
    virtual void vf190_21();
    virtual void vf190_22();
    virtual void vf190_23();
    virtual void vf190_24();
    virtual void vf190_25();
    virtual void vf190_26();
    virtual void vf190_27();
    virtual void vf190_28();
    virtual void vf190_29();
    virtual void vf190_30();
    virtual void vf190_31();
};
struct Unk_239d658_198 {
    virtual void vf198_0();
    virtual void vf198_1();
    virtual void vf198_2();
    virtual void vf198_3();
    virtual void vf198_4();
    virtual void vf198_5();
    virtual void vf198_6();
    virtual void vf198_7();
    virtual void vf198_8();
    virtual void vf198_9();
    virtual void vf198_10();
    virtual void vf198_11();
    virtual void vf198_12();
    virtual void vf198_13();
    virtual void vf198_14();
    virtual void vf198_15();
    virtual void vf198_16();
    virtual void vf198_17();
    virtual void vf198_18();
    virtual void vf198_19();
    virtual void vf198_20();
    virtual void vf198_21();
    virtual void vf198_22();
    virtual void vf198_23();
    virtual void vf198_24();
    virtual void vf198_25();
};
struct Unk_239d658_1a0 {
    virtual void vf1a0_0();
    virtual void vf1a0_1();
    virtual void vf1a0_2();
    virtual void vf1a0_3();
    virtual void vf1a0_4();
    virtual void vf1a0_5();
    virtual void vf1a0_6();
    virtual void vf1a0_7();
    virtual void vf1a0_8();
    virtual void vf1a0_9();
    virtual void vf1a0_10();
    virtual void vf1a0_11();
    virtual void vf1a0_12();
    virtual void vf1a0_13();
    virtual void vf1a0_14();
    virtual void vf1a0_15();
    virtual void vf1a0_16();
    virtual void vf1a0_17();
    virtual void vf1a0_18();
    virtual void vf1a0_19();
    virtual void vf1a0_20();
    virtual void vf1a0_21();
    virtual void vf1a0_22();
    virtual void vf1a0_23();
    virtual void vf1a0_24();
    virtual void vf1a0_25();
    virtual void vf1a0_26();
    virtual void vf1a0_27();
    virtual void vf1a0_28();
    virtual void vf1a0_29();
    virtual void vf1a0_30();
    virtual void vf1a0_31();
    virtual void vf1a0_32();
};
struct Unk_239d658 : Unk_239d658_0,
                     Unk_239d658_48,
                     Unk_239d658_50,
                     Unk_239d658_188,
                     Unk_239d658_190,
                     Unk_239d658_198,
                     Unk_239d658_1a0 {
    void vf0();
    Unk_239d658() {}
};
struct Unk_635340_Self_58;
struct Unk_635340_Self_68;
struct Unk_635340_Self_a0;
struct Unk_635340_Self_130;
struct Unk_635340_Self {
    u8 _0[0x58];
    Unk_635340_Self_58* field_58;
    u8 _60[0x8];
    Unk_635340_Self_68* field_68;
    u8 _70[0x30];
    Unk_635340_Self_a0* field_a0;
    u8 _a8[0x88];
    Unk_635340_Self_130* field_130;
};
PKMN_OFFSET_ASSERT(Unk_635340_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_635340_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_635340_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_635340_Self, field_130, 0x130);
struct Unk_635340_Self_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_635340_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_635340_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_635340_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_635340_Self_130 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_635340_Self_130, field_48, 0x48);
struct Unk_635340_Self_a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_635340_Self_a0, field_48, 0x48);
struct Unk_635340_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_635340_Self_68, field_48, 0x48);
struct Unk_635340_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_635340_Self_58, field_48, 0x48);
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
struct Unk_635430_Self_58;
struct Unk_635430_Self_68;
struct Unk_635430_Self_a0;
struct Unk_635430_Self_130;
struct Unk_635430_Self {
    u8 _0[0x58];
    Unk_635430_Self_58* field_58;
    u8 _60[0x8];
    Unk_635430_Self_68* field_68;
    u8 _70[0x30];
    Unk_635430_Self_a0* field_a0;
    u8 _a8[0x88];
    Unk_635430_Self_130* field_130;
};
PKMN_OFFSET_ASSERT(Unk_635430_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_635430_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_635430_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_635430_Self, field_130, 0x130);
struct Unk_635430_Self_130_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_635430_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_635430_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_635430_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_635430_Self_130 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_635430_Self_130, field_48, 0x48);
struct Unk_635430_Self_a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_635430_Self_a0, field_48, 0x48);
struct Unk_635430_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_635430_Self_68, field_48, 0x48);
struct Unk_635430_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_635430_Self_58, field_48, 0x48);
struct Unk_635ad0_S0;
struct Unk_635ad0_S6;
struct Unk_635ad0_S4;
struct Unk_635ad0_S2;
struct Unk_635ad0_S1 {
    u8 _0[0x58];
    Unk_635ad0_S0* field_58;
    u8 _60[0x8];
    Unk_635ad0_S6* field_68;
    u8 _70[0x30];
    Unk_635ad0_S4* field_a0;
    u8 _a8[0x88];
    Unk_635ad0_S2* field_130;
};
PKMN_OFFSET_ASSERT(Unk_635ad0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_635ad0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_635ad0_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_635ad0_S1, field_130, 0x130);
struct Unk_635ad0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_635ad0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_635ad0_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_635ad0_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_635ad0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_635ad0_S2, field_48, 0x48);
struct Unk_635ad0_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_635ad0_S4, field_48, 0x48);
struct Unk_635ad0_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_635ad0_S6, field_48, 0x48);
struct Unk_635ad0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_635ad0_S0, field_48, 0x48);
struct Unk_635e40_S0;
struct Unk_635e40_S6;
struct Unk_635e40_S4;
struct Unk_635e40_S2;
struct Unk_635e40_S1 {
    u8 _0[0x58];
    Unk_635e40_S0* field_58;
    u8 _60[0x8];
    Unk_635e40_S6* field_68;
    u8 _70[0x30];
    Unk_635e40_S4* field_a0;
    u8 _a8[0x88];
    Unk_635e40_S2* field_130;
};
PKMN_OFFSET_ASSERT(Unk_635e40_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_635e40_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_635e40_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_635e40_S1, field_130, 0x130);
struct Unk_635e40_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_635e40_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_635e40_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_635e40_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_635e40_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_635e40_S2, field_48, 0x48);
struct Unk_635e40_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_635e40_S4, field_48, 0x48);
struct Unk_635e40_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_635e40_S6, field_48, 0x48);
struct Unk_635e40_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_635e40_S0, field_48, 0x48);
struct Unk_636040_S0;
struct Unk_636040_S6;
struct Unk_636040_S4;
struct Unk_636040_S2;
struct Unk_636040_S1 {
    u8 _0[0x58];
    Unk_636040_S0* field_58;
    u8 _60[0x8];
    Unk_636040_S6* field_68;
    u8 _70[0x30];
    Unk_636040_S4* field_a0;
    u8 _a8[0x88];
    Unk_636040_S2* field_130;
};
PKMN_OFFSET_ASSERT(Unk_636040_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_636040_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_636040_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_636040_S1, field_130, 0x130);
struct Unk_636040_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_636040_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_636040_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_636040_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_636040_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_636040_S2, field_48, 0x48);
struct Unk_636040_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_636040_S4, field_48, 0x48);
struct Unk_636040_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_636040_S6, field_48, 0x48);
struct Unk_636040_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_636040_S0, field_48, 0x48);
struct Unk_636130_S0;
struct Unk_636130_S6;
struct Unk_636130_S4;
struct Unk_636130_S2;
struct Unk_636130_S1 {
    u8 _0[0x58];
    Unk_636130_S0* field_58;
    u8 _60[0x8];
    Unk_636130_S6* field_68;
    u8 _70[0x30];
    Unk_636130_S4* field_a0;
    u8 _a8[0x88];
    Unk_636130_S2* field_130;
};
PKMN_OFFSET_ASSERT(Unk_636130_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_636130_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_636130_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_636130_S1, field_130, 0x130);
struct Unk_636130_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_636130_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_636130_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_636130_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_636130_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_636130_S2, field_48, 0x48);
struct Unk_636130_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_636130_S4, field_48, 0x48);
struct Unk_636130_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_636130_S6, field_48, 0x48);
struct Unk_636130_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_636130_S0, field_48, 0x48);
struct Unk_6364d0_S0;
struct Unk_6364d0_S6;
struct Unk_6364d0_S4;
struct Unk_6364d0_S2;
struct Unk_6364d0_S1 {
    u8 _0[0x58];
    Unk_6364d0_S0* field_58;
    u8 _60[0x8];
    Unk_6364d0_S6* field_68;
    u8 _70[0x30];
    Unk_6364d0_S4* field_a0;
    u8 _a8[0x88];
    Unk_6364d0_S2* field_130;
};
PKMN_OFFSET_ASSERT(Unk_6364d0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6364d0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_6364d0_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_6364d0_S1, field_130, 0x130);
struct Unk_6364d0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6364d0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6364d0_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6364d0_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_6364d0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6364d0_S2, field_48, 0x48);
struct Unk_6364d0_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6364d0_S4, field_48, 0x48);
struct Unk_6364d0_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6364d0_S6, field_48, 0x48);
struct Unk_6364d0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6364d0_S0, field_48, 0x48);
struct Unk_6365c0_S0;
struct Unk_6365c0_S6;
struct Unk_6365c0_S4;
struct Unk_6365c0_S2;
struct Unk_6365c0_S1 {
    u8 _0[0x58];
    Unk_6365c0_S0* field_58;
    u8 _60[0x8];
    Unk_6365c0_S6* field_68;
    u8 _70[0x30];
    Unk_6365c0_S4* field_a0;
    u8 _a8[0x88];
    Unk_6365c0_S2* field_130;
};
PKMN_OFFSET_ASSERT(Unk_6365c0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6365c0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_6365c0_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_6365c0_S1, field_130, 0x130);
struct Unk_6365c0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6365c0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6365c0_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6365c0_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_6365c0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6365c0_S2, field_48, 0x48);
struct Unk_6365c0_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6365c0_S4, field_48, 0x48);
struct Unk_6365c0_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6365c0_S6, field_48, 0x48);
struct Unk_6365c0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6365c0_S0, field_48, 0x48);
struct Unk_636b60_S0;
struct Unk_636b60_S6;
struct Unk_636b60_S4;
struct Unk_636b60_S2;
struct Unk_636b60_S1 {
    u8 _0[0x58];
    Unk_636b60_S0* field_58;
    u8 _60[0x8];
    Unk_636b60_S6* field_68;
    u8 _70[0x30];
    Unk_636b60_S4* field_a0;
    u8 _a8[0x88];
    Unk_636b60_S2* field_130;
};
PKMN_OFFSET_ASSERT(Unk_636b60_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_636b60_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_636b60_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_636b60_S1, field_130, 0x130);
struct Unk_636b60_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_636b60_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_636b60_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_636b60_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_636b60_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_636b60_S2, field_48, 0x48);
struct Unk_636b60_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_636b60_S4, field_48, 0x48);
struct Unk_636b60_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_636b60_S6, field_48, 0x48);
struct Unk_636b60_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_636b60_S0, field_48, 0x48);
struct Unk_636c50_S0;
struct Unk_636c50_S6;
struct Unk_636c50_S4;
struct Unk_636c50_S2;
struct Unk_636c50_S1 {
    u8 _0[0x58];
    Unk_636c50_S0* field_58;
    u8 _60[0x8];
    Unk_636c50_S6* field_68;
    u8 _70[0x30];
    Unk_636c50_S4* field_a0;
    u8 _a8[0x88];
    Unk_636c50_S2* field_130;
};
PKMN_OFFSET_ASSERT(Unk_636c50_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_636c50_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_636c50_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_636c50_S1, field_130, 0x130);
struct Unk_636c50_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_636c50_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_636c50_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_636c50_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_636c50_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_636c50_S2, field_48, 0x48);
struct Unk_636c50_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_636c50_S4, field_48, 0x48);
struct Unk_636c50_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_636c50_S6, field_48, 0x48);
struct Unk_636c50_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_636c50_S0, field_48, 0x48);
struct Unk_637060_S0;
struct Unk_637060_S6;
struct Unk_637060_S4;
struct Unk_637060_S2;
struct Unk_637060_S1 {
    u8 _0[0x58];
    Unk_637060_S0* field_58;
    u8 _60[0x8];
    Unk_637060_S6* field_68;
    u8 _70[0x30];
    Unk_637060_S4* field_a0;
    u8 _a8[0x88];
    Unk_637060_S2* field_130;
};
PKMN_OFFSET_ASSERT(Unk_637060_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_637060_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_637060_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_637060_S1, field_130, 0x130);
struct Unk_637060_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_637060_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_637060_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_637060_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_637060_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_637060_S2, field_48, 0x48);
struct Unk_637060_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_637060_S4, field_48, 0x48);
struct Unk_637060_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_637060_S6, field_48, 0x48);
struct Unk_637060_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_637060_S0, field_48, 0x48);
struct Unk_637150_S0;
struct Unk_637150_S6;
struct Unk_637150_S4;
struct Unk_637150_S2;
struct Unk_637150_S1 {
    u8 _0[0x58];
    Unk_637150_S0* field_58;
    u8 _60[0x8];
    Unk_637150_S6* field_68;
    u8 _70[0x30];
    Unk_637150_S4* field_a0;
    u8 _a8[0x88];
    Unk_637150_S2* field_130;
};
PKMN_OFFSET_ASSERT(Unk_637150_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_637150_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_637150_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_637150_S1, field_130, 0x130);
struct Unk_637150_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_637150_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_637150_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_637150_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_637150_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_637150_S2, field_48, 0x48);
struct Unk_637150_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_637150_S4, field_48, 0x48);
struct Unk_637150_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_637150_S6, field_48, 0x48);
struct Unk_637150_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_637150_S0, field_48, 0x48);
struct Unk_637740_S0;
struct Unk_637740_S6;
struct Unk_637740_S4;
struct Unk_637740_S2;
struct Unk_637740_S1 {
    u8 _0[0x58];
    Unk_637740_S0* field_58;
    u8 _60[0x8];
    Unk_637740_S6* field_68;
    u8 _70[0x30];
    Unk_637740_S4* field_a0;
    u8 _a8[0x88];
    Unk_637740_S2* field_130;
};
PKMN_OFFSET_ASSERT(Unk_637740_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_637740_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_637740_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_637740_S1, field_130, 0x130);
struct Unk_637740_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_637740_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_637740_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_637740_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_637740_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_637740_S2, field_48, 0x48);
struct Unk_637740_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_637740_S4, field_48, 0x48);
struct Unk_637740_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_637740_S6, field_48, 0x48);
struct Unk_637740_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_637740_S0, field_48, 0x48);
struct Unk_637830_S0;
struct Unk_637830_S6;
struct Unk_637830_S4;
struct Unk_637830_S2;
struct Unk_637830_S1 {
    u8 _0[0x58];
    Unk_637830_S0* field_58;
    u8 _60[0x8];
    Unk_637830_S6* field_68;
    u8 _70[0x30];
    Unk_637830_S4* field_a0;
    u8 _a8[0x88];
    Unk_637830_S2* field_130;
};
PKMN_OFFSET_ASSERT(Unk_637830_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_637830_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_637830_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_637830_S1, field_130, 0x130);
struct Unk_637830_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_637830_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_637830_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_637830_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_637830_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_637830_S2, field_48, 0x48);
struct Unk_637830_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_637830_S4, field_48, 0x48);
struct Unk_637830_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_637830_S6, field_48, 0x48);
struct Unk_637830_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_637830_S0, field_48, 0x48);
struct Unk_64ac50_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_64b820>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_64b820>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_64ac50_Local48_0;
struct Unk_64ac50_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x180];
    u8 field_190[0x8];
    Unk_64ac50_Local48_0** field_198;
    Unk_64ac50_Local48_0** field_1a0;
    u64 field_1a8;
    u8 _1b0[0x510];
    u8 field_6c0[0xc8];
    u8 field_788[0x8];
};
PKMN_OFFSET_ASSERT(Unk_64ac50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_64ac50_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_64ac50_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_64ac50_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_64ac50_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_64ac50_Self, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_64ac50_Self, field_788, 0x788);
struct Unk_64b710_Result {
    u8 _0[0x58];
    Unk_64ac50_Local48_0* field_58;
    u8 _60[0x18];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_64b710_Result, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_64b710_Result, field_78, 0x78);
struct Unk_64ac50_Local48_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64ac50_Local48_0, field_48, 0x48);
struct Unk_64be90_Self_58;
struct Unk_64be90_Self_68;
struct Unk_64be90_Self_78;
struct Unk_64be90_Self {
    u8 _0[0x58];
    Unk_64be90_Self_58* field_58;
    u8 _60[0x8];
    Unk_64be90_Self_68* field_68;
    u8 _70[0x8];
    Unk_64be90_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_64be90_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_64be90_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_64be90_Self, field_78, 0x78);
struct Unk_64be90_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64be90_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64be90_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_64be90_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64be90_Self_78, field_48, 0x48);
struct Unk_64be90_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64be90_Self_68, field_48, 0x48);
struct Unk_64be90_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64be90_Self_58, field_48, 0x48);
struct Unk_239eab0_0 {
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
struct Unk_239eab0_48 {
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
struct Unk_239eab0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239eab0 : Unk_239eab0_0, Unk_239eab0_48, Unk_239eab0_50 {
    void vf0();
    Unk_239eab0() {}
};
struct Unk_64bf50_Self_58;
struct Unk_64bf50_Self_68;
struct Unk_64bf50_Self_78;
struct Unk_64bf50_Self {
    u8 _0[0x58];
    Unk_64bf50_Self_58* field_58;
    u8 _60[0x8];
    Unk_64bf50_Self_68* field_68;
    u8 _70[0x8];
    Unk_64bf50_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_64bf50_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_64bf50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_64bf50_Self, field_78, 0x78);
struct Unk_64bf50_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64bf50_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64bf50_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_64bf50_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64bf50_Self_78, field_48, 0x48);
struct Unk_64bf50_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64bf50_Self_68, field_48, 0x48);
struct Unk_64bf50_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64bf50_Self_58, field_48, 0x48);
struct Unk_64c020_S0;
struct Unk_64c020_S4;
struct Unk_64c020_S2;
struct Unk_64c020_S1 {
    u8 _0[0x58];
    Unk_64c020_S0* field_58;
    u8 _60[0x8];
    Unk_64c020_S4* field_68;
    u8 _70[0x8];
    Unk_64c020_S2* field_78;
};
PKMN_OFFSET_ASSERT(Unk_64c020_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_64c020_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_64c020_S1, field_78, 0x78);
struct Unk_64c020_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64c020_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64c020_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_64c020_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64c020_S2, field_48, 0x48);
struct Unk_64c020_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64c020_S4, field_48, 0x48);
struct Unk_64c020_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64c020_S0, field_48, 0x48);
struct Unk_64c0e0_S0;
struct Unk_64c0e0_S4;
struct Unk_64c0e0_S2;
struct Unk_64c0e0_S1 {
    u8 _0[0x58];
    Unk_64c0e0_S0* field_58;
    u8 _60[0x8];
    Unk_64c0e0_S4* field_68;
    u8 _70[0x8];
    Unk_64c0e0_S2* field_78;
};
PKMN_OFFSET_ASSERT(Unk_64c0e0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_64c0e0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_64c0e0_S1, field_78, 0x78);
struct Unk_64c0e0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64c0e0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64c0e0_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_64c0e0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64c0e0_S2, field_48, 0x48);
struct Unk_64c0e0_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64c0e0_S4, field_48, 0x48);
struct Unk_64c0e0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64c0e0_S0, field_48, 0x48);
struct Unk_64c1c0_S0;
struct Unk_64c1c0_S4;
struct Unk_64c1c0_S2;
struct Unk_64c1c0_S1 {
    u8 _0[0x58];
    Unk_64c1c0_S0* field_58;
    u8 _60[0x8];
    Unk_64c1c0_S4* field_68;
    u8 _70[0x8];
    Unk_64c1c0_S2* field_78;
};
PKMN_OFFSET_ASSERT(Unk_64c1c0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_64c1c0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_64c1c0_S1, field_78, 0x78);
struct Unk_64c1c0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64c1c0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64c1c0_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_64c1c0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64c1c0_S2, field_48, 0x48);
struct Unk_64c1c0_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64c1c0_S4, field_48, 0x48);
struct Unk_64c1c0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64c1c0_S0, field_48, 0x48);
struct Unk_64c280_S0;
struct Unk_64c280_S4;
struct Unk_64c280_S2;
struct Unk_64c280_S1 {
    u8 _0[0x58];
    Unk_64c280_S0* field_58;
    u8 _60[0x8];
    Unk_64c280_S4* field_68;
    u8 _70[0x8];
    Unk_64c280_S2* field_78;
};
PKMN_OFFSET_ASSERT(Unk_64c280_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_64c280_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_64c280_S1, field_78, 0x78);
struct Unk_64c280_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64c280_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64c280_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_64c280_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64c280_S2, field_48, 0x48);
struct Unk_64c280_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64c280_S4, field_48, 0x48);
struct Unk_64c280_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64c280_S0, field_48, 0x48);
struct Unk_239a360 {
    Unk_239a360();
    u8 _0[0x190];
    u64 field_190;
    u64 field_198;
    u64 field_1a0;
    u64 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_239a360, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a360, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1a8, 0x1a8);
struct Unk_239ec78_0 {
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
struct Unk_239ec78_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239ec78_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239ec78 : Unk_239ec78_0, Unk_239ec78_48, Unk_239ec78_50 {
    void vf0();
    Unk_239ec78() {}
};
struct Unk_64d250_Self_58;
struct Unk_64d250_Self_68;
struct Unk_64d250_Self_88;
struct Unk_64d250_Self_190;
struct Unk_64d250_Self {
    u8 _0[0x58];
    Unk_64d250_Self_58* field_58;
    u8 _60[0x8];
    Unk_64d250_Self_68* field_68;
    u8 _70[0x10];
    u8 field_80[0x8];
    Unk_64d250_Self_88* field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u8 field_130[0x60];
    Unk_64d250_Self_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_64d250_Self, field_190, 0x190);
struct Unk_64d250_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64d250_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64d250_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64d250_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_64d250_Self_190 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d250_Self_190, field_48, 0x48);
struct Unk_64d250_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d250_Self_88, field_48, 0x48);
struct Unk_64d250_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d250_Self_68, field_48, 0x48);
struct Unk_64d250_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d250_Self_58, field_48, 0x48);
struct Unk_239ed38_0 {
    virtual ~Unk_239ed38_0();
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
struct Unk_239ed38_48 {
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
struct Unk_239ed38_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239ed38 : Unk_239ed38_0, Unk_239ed38_48, Unk_239ed38_50 {
    ~Unk_239ed38();
    Unk_239ed38() {}
};
struct Unk_239ee70 {
    virtual void vf0();
    virtual void vf1();
    Unk_239ee70() {}
};
struct Unk_64d860_Self_58;
struct Unk_64d860_Self_68;
struct Unk_64d860_Self_78;
struct Unk_64d860_Self {
    u8 _0[0x58];
    Unk_64d860_Self_58* field_58;
    u8 _60[0x8];
    Unk_64d860_Self_68* field_68;
    u8 _70[0x8];
    Unk_64d860_Self_78* field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_64d860_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_64d860_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_64d860_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_64d860_Self, field_80, 0x80);
struct Unk_64d860_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64d860_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64d860_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_64d860_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d860_Self_78, field_48, 0x48);
struct Unk_64d860_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d860_Self_68, field_48, 0x48);
struct Unk_64d860_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d860_Self_58, field_48, 0x48);
struct Unk_239ee90_0 {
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
struct Unk_239ee90_48 {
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
struct Unk_239ee90_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239ee90 : Unk_239ee90_0, Unk_239ee90_48, Unk_239ee90_50 {
    void vf0();
    Unk_239ee90() {}
};
struct Unk_64d920_Self_58;
struct Unk_64d920_Self_68;
struct Unk_64d920_Self_78;
struct Unk_64d920_Self {
    u8 _0[0x58];
    Unk_64d920_Self_58* field_58;
    u8 _60[0x8];
    Unk_64d920_Self_68* field_68;
    u8 _70[0x8];
    Unk_64d920_Self_78* field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_64d920_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_64d920_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_64d920_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_64d920_Self, field_80, 0x80);
struct Unk_64d920_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64d920_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64d920_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_64d920_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d920_Self_78, field_48, 0x48);
struct Unk_64d920_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d920_Self_68, field_48, 0x48);
struct Unk_64d920_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64d920_Self_58, field_48, 0x48);
struct Unk_239f148_0 {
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
struct Unk_239f148_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239f148_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239f148 : Unk_239f148_0, Unk_239f148_48, Unk_239f148_50 {
    void vf0();
    Unk_239f148() {}
};
struct Unk_652c10_Self_58;
struct Unk_652c10_Self_68;
struct Unk_652c10_Self_118;
struct Unk_652c10_Self_220;
struct Unk_652c10_Self_238;
struct Unk_652c10_Self {
    u8 _0[0x58];
    Unk_652c10_Self_58* field_58;
    u8 _60[0x8];
    Unk_652c10_Self_68* field_68;
    u8 _70[0x8c];
    u8 field_fc[0x14];
    u8 field_110[0x8];
    Unk_652c10_Self_118* field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u8 field_140[0x60];
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
    u64 field_1b8;
    u8 field_1c0[0x60];
    Unk_652c10_Self_220* field_220;
    Unk_652c10_Self_220* field_228;
    u64 field_230;
    Unk_652c10_Self_238* field_238;
};
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_652c10_Self, field_238, 0x238);
struct Unk_652c10_Self_220_m68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_652c10_Self_220 {};
struct Unk_652c10_Self_238 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_652c10_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_652c10_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_652c10_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_652c10_Self_220_m68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_652c10_Self_220_m68, field_48, 0x48);
struct Unk_652c10_Self_118 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_652c10_Self_118, field_48, 0x48);
struct Unk_652c10_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_652c10_Self_68, field_48, 0x48);
struct Unk_652c10_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_652c10_Self_58, field_48, 0x48);
struct Unk_239f208_0 {
    virtual ~Unk_239f208_0();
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
    u8 _8[0x40];
};
struct Unk_239f208_48 {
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
struct Unk_239f208_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239f208 : Unk_239f208_0, Unk_239f208_48, Unk_239f208_50 {
    ~Unk_239f208();
    Unk_239f208() {}
};
struct Unk_23dd740 {
    virtual void vf0();
    virtual void vf1();
    Unk_23dd740() {}
};
struct nn::hid::VibrationPlayer {
    virtual ~VibrationPlayer();
    virtual void vf2();
    VibrationPlayer();
    u8 _8[0xb8];
};
struct Unk_239f698 : nn::hid::VibrationPlayer {
    ~Unk_239f698();
    Unk_239f698();
    u8 field_c0[0x20];
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_239f698, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239f698, field_e0, 0xe0);
struct Unk_23994d8 {
    ~Unk_23994d8();
    u8 _0[0x300];
    u8 field_300[0x8];
};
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
struct Unk_65a970_Self_58;
struct Unk_65a970_Self_60;
struct Unk_65a970_Self {
    u8 _0[0x58];
    Unk_65a970_Self_58* field_58;
    Unk_65a970_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_65a970_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_65a970_Self, field_60, 0x60);
struct Unk_65a970_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_65a970_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_65a970_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_65a970_Self_60, field_48, 0x48);
struct Unk_65a970_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_65a970_Self_58, field_48, 0x48);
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
struct Unk_65aa00_Self_58;
struct Unk_65aa00_Self_60;
struct Unk_65aa00_Self {
    u8 _0[0x58];
    Unk_65aa00_Self_58* field_58;
    Unk_65aa00_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_65aa00_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_65aa00_Self, field_60, 0x60);
struct Unk_65aa00_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_65aa00_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_65aa00_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_65aa00_Self_60, field_48, 0x48);
struct Unk_65aa00_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_65aa00_Self_58, field_48, 0x48);
struct Unk_65abe0_S0;
struct Unk_65abe0_S2;
struct Unk_65abe0_S1 {
    u8 _0[0x58];
    Unk_65abe0_S0* field_58;
    Unk_65abe0_S2* field_60;
};
PKMN_OFFSET_ASSERT(Unk_65abe0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_65abe0_S1, field_60, 0x60);
struct Unk_65abe0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_65abe0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_65abe0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_65abe0_S2, field_48, 0x48);
struct Unk_65abe0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_65abe0_S0, field_48, 0x48);
struct Unk_65ac70_S0;
struct Unk_65ac70_S2;
struct Unk_65ac70_S1 {
    u8 _0[0x58];
    Unk_65ac70_S0* field_58;
    Unk_65ac70_S2* field_60;
};
PKMN_OFFSET_ASSERT(Unk_65ac70_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_65ac70_S1, field_60, 0x60);
struct Unk_65ac70_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_65ac70_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_65ac70_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_65ac70_S2, field_48, 0x48);
struct Unk_65ac70_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_65ac70_S0, field_48, 0x48);
void Unk_609f30(void*);
void Unk_6240a0(void*);
void Unk_619b70(void*, void*);
void Unk_619b80_update();
void Unk_619b90_set(const Unk_619b90*, Unk_619b90_arg1*);
void Unk_619ba0_set(const Unk_619ba0*, Unk_619ba0_arg1*);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
Unk_64b710_Result* Unk_64b710(void*, void*, void*, void*);
void Unk_64aa10(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_620ac0(void*, void*);
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_682dd0(void*);
void Unk_652f70(void*);
void Unk_5cf8d0(nn::os::LightEventType*);
namespace nn {
namespace os {
void InitializeMutex(nn::os::MutexType*, bool, s32);
}
}  // namespace nn
namespace nn {
namespace os {
void FinalizeTimerEvent(nn::os::TimerEventType*);
}
}  // namespace nn

// 0x7100621c40
void Unk_621c40(void* a0) {
    Unk_621c40_Self* self = static_cast<Unk_621c40_Self*>(a0);
    new (self) Unk_239d108;
    Unk_621c40_Self_268* p0 = self->field_268;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_621c40_Self_268_48*>(&p0->field_48)->vf3();
        self->field_268 = nullptr;
    }
    Unk_609f30(self);
}

// 0x7100624350
void Unk_624350(void* a0, u64 a1) {
    new (a0) Unk_239cc70(a1, 0);
    static_cast<Unk_239cc70*>(a0)->field_70 =
        reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_6240a0));
    static_cast<Unk_239cc70*>(a0)->field_50 =
        reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_619b70));
    static_cast<Unk_239cc70*>(a0)->field_58 =
        reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_619b80_update));
    static_cast<Unk_239cc70*>(a0)->field_60 =
        reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_619b90_set));
    static_cast<Unk_239cc70*>(a0)->field_68 =
        reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_619ba0_set));
    new (a0) Unk_239d3f8;
}

// 0x7100632440
void Unk_632440(void* a0) {
    new (a0) Unk_239d658;
    Unk_632440_Self_1a8* p0 = static_cast<Unk_23c1a68*>(a0)->field_1a8;
    if (p0 != nullptr) {
        Unk_632440_Self_1a8_58* p1 = p0->field_58;
        if (__atomic_fetch_sub(&p1->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p1->field_60 = 0;
            p0->vf3();
        }
        static_cast<Unk_23c1a68*>(a0)->field_1a8 = nullptr;
    }
    static_cast<Unk_23c1a68*>(a0)->~Unk_23c1a68();
}

// 0x7100635340
Unk_635340_Self_58* Unk_635340(void* a0) {
    Unk_635340_Self* self = static_cast<Unk_635340_Self*>(a0);
    new (self) Unk_239dbe0;
    Unk_635340_Self_130* p0 = self->field_130;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_635340_Self_130_48*>(&p0->field_48)->vf3();
        self->field_130 = nullptr;
    }
    Unk_635340_Self_a0* p1 = self->field_a0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_635340_Self_a0_48*>(&p1->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_635340_Self_68* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_635340_Self_68_48*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_635340_Self_58* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_635340_Self_58_48*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_635340_Self_58*>(r0);
    }
    return p3;
}

// 0x7100635430
Unk_635430_Self_58* Unk_635430(void* a0) {
    Unk_635430_Self* self = static_cast<Unk_635430_Self*>(a0);
    new (self) Unk_239dbe0;
    Unk_635430_Self_130* p0 = self->field_130;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_635430_Self_130_48*>(&p0->field_48)->vf3();
        self->field_130 = nullptr;
    }
    Unk_635430_Self_a0* p1 = self->field_a0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_635430_Self_a0_48*>(&p1->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_635430_Self_68* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_635430_Self_68_48*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_635430_Self_58* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_635430_Self_58_48*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_635430_Self_58*>(r0);
    }
    return p3;
}

// 0x7100635ad0
Unk_635ad0_S0* Unk_635ad0(void* a0) {
    Unk_635ad0_S1* self = reinterpret_cast<Unk_635ad0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239dbe0;
    Unk_635ad0_S2* p0 = self->field_130;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_635ad0_S3*>(&p0->field_48)->vf3();
        self->field_130 = nullptr;
    }
    Unk_635ad0_S4* p1 = self->field_a0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_635ad0_S5*>(&p1->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_635ad0_S6* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_635ad0_S7*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_635ad0_S0* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_635ad0_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_635ad0_S0*>(r0);
    }
    return p3;
}

// 0x7100635e40
Unk_635e40_S0* Unk_635e40(void* a0) {
    Unk_635e40_S1* self = reinterpret_cast<Unk_635e40_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_239dbe0;
    Unk_635e40_S2* p0 = self->field_130;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_635e40_S3*>(&p0->field_48)->vf3();
        self->field_130 = nullptr;
    }
    Unk_635e40_S4* p1 = self->field_a0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_635e40_S5*>(&p1->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_635e40_S6* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_635e40_S7*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_635e40_S0* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_635e40_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_635e40_S0*>(r0);
    }
    return p3;
}

// 0x7100636040
Unk_636040_S0* Unk_636040(void* a0) {
    Unk_636040_S1* self = reinterpret_cast<Unk_636040_S1*>(static_cast<u8*>(a0) - 0x78);
    new (self) Unk_239dbe0;
    Unk_636040_S2* p0 = self->field_130;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_636040_S3*>(&p0->field_48)->vf3();
        self->field_130 = nullptr;
    }
    Unk_636040_S4* p1 = self->field_a0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_636040_S5*>(&p1->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_636040_S6* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_636040_S7*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_636040_S0* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_636040_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_636040_S0*>(r0);
    }
    return p3;
}

// 0x7100636130
Unk_636130_S0* Unk_636130(void* a0) {
    Unk_636130_S1* self = reinterpret_cast<Unk_636130_S1*>(static_cast<u8*>(a0) - 0x78);
    new (self) Unk_239dbe0;
    Unk_636130_S2* p0 = self->field_130;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_636130_S3*>(&p0->field_48)->vf3();
        self->field_130 = nullptr;
    }
    Unk_636130_S4* p1 = self->field_a0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_636130_S5*>(&p1->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_636130_S6* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_636130_S7*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_636130_S0* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_636130_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_636130_S0*>(r0);
    }
    return p3;
}

// 0x71006364d0
Unk_6364d0_S0* Unk_6364d0(void* a0) {
    Unk_6364d0_S1* self = reinterpret_cast<Unk_6364d0_S1*>(static_cast<u8*>(a0) - 0x80);
    new (self) Unk_239dbe0;
    Unk_6364d0_S2* p0 = self->field_130;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_6364d0_S3*>(&p0->field_48)->vf3();
        self->field_130 = nullptr;
    }
    Unk_6364d0_S4* p1 = self->field_a0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_6364d0_S5*>(&p1->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_6364d0_S6* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_6364d0_S7*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_6364d0_S0* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_6364d0_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_6364d0_S0*>(r0);
    }
    return p3;
}

// 0x71006365c0
Unk_6365c0_S0* Unk_6365c0(void* a0) {
    Unk_6365c0_S1* self = reinterpret_cast<Unk_6365c0_S1*>(static_cast<u8*>(a0) - 0x80);
    new (self) Unk_239dbe0;
    Unk_6365c0_S2* p0 = self->field_130;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_6365c0_S3*>(&p0->field_48)->vf3();
        self->field_130 = nullptr;
    }
    Unk_6365c0_S4* p1 = self->field_a0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_6365c0_S5*>(&p1->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_6365c0_S6* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_6365c0_S7*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_6365c0_S0* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_6365c0_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_6365c0_S0*>(r0);
    }
    return p3;
}

// 0x7100636b60
Unk_636b60_S0* Unk_636b60(void* a0) {
    Unk_636b60_S1* self = reinterpret_cast<Unk_636b60_S1*>(static_cast<u8*>(a0) - 0x88);
    new (self) Unk_239dbe0;
    Unk_636b60_S2* p0 = self->field_130;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_636b60_S3*>(&p0->field_48)->vf3();
        self->field_130 = nullptr;
    }
    Unk_636b60_S4* p1 = self->field_a0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_636b60_S5*>(&p1->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_636b60_S6* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_636b60_S7*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_636b60_S0* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_636b60_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_636b60_S0*>(r0);
    }
    return p3;
}

// 0x7100636c50
Unk_636c50_S0* Unk_636c50(void* a0) {
    Unk_636c50_S1* self = reinterpret_cast<Unk_636c50_S1*>(static_cast<u8*>(a0) - 0x88);
    new (self) Unk_239dbe0;
    Unk_636c50_S2* p0 = self->field_130;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_636c50_S3*>(&p0->field_48)->vf3();
        self->field_130 = nullptr;
    }
    Unk_636c50_S4* p1 = self->field_a0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_636c50_S5*>(&p1->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_636c50_S6* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_636c50_S7*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_636c50_S0* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_636c50_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_636c50_S0*>(r0);
    }
    return p3;
}

// 0x7100637060
Unk_637060_S0* Unk_637060(void* a0) {
    Unk_637060_S1* self = reinterpret_cast<Unk_637060_S1*>(static_cast<u8*>(a0) - 0x90);
    new (self) Unk_239dbe0;
    Unk_637060_S2* p0 = self->field_130;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_637060_S3*>(&p0->field_48)->vf3();
        self->field_130 = nullptr;
    }
    Unk_637060_S4* p1 = self->field_a0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_637060_S5*>(&p1->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_637060_S6* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_637060_S7*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_637060_S0* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_637060_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_637060_S0*>(r0);
    }
    return p3;
}

// 0x7100637150
Unk_637150_S0* Unk_637150(void* a0) {
    Unk_637150_S1* self = reinterpret_cast<Unk_637150_S1*>(static_cast<u8*>(a0) - 0x90);
    new (self) Unk_239dbe0;
    Unk_637150_S2* p0 = self->field_130;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_637150_S3*>(&p0->field_48)->vf3();
        self->field_130 = nullptr;
    }
    Unk_637150_S4* p1 = self->field_a0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_637150_S5*>(&p1->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_637150_S6* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_637150_S7*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_637150_S0* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_637150_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_637150_S0*>(r0);
    }
    return p3;
}

// 0x7100637740
Unk_637740_S0* Unk_637740(void* a0) {
    Unk_637740_S1* self = reinterpret_cast<Unk_637740_S1*>(static_cast<u8*>(a0) - 0x98);
    new (self) Unk_239dbe0;
    Unk_637740_S2* p0 = self->field_130;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_637740_S3*>(&p0->field_48)->vf3();
        self->field_130 = nullptr;
    }
    Unk_637740_S4* p1 = self->field_a0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_637740_S5*>(&p1->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_637740_S6* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_637740_S7*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_637740_S0* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_637740_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_637740_S0*>(r0);
    }
    return p3;
}

// 0x7100637830
Unk_637830_S0* Unk_637830(void* a0) {
    Unk_637830_S1* self = reinterpret_cast<Unk_637830_S1*>(static_cast<u8*>(a0) - 0x98);
    new (self) Unk_239dbe0;
    Unk_637830_S2* p0 = self->field_130;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_637830_S3*>(&p0->field_48)->vf3();
        self->field_130 = nullptr;
    }
    Unk_637830_S4* p1 = self->field_a0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_637830_S5*>(&p1->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_637830_S6* p2 = self->field_68;
    new (self) Unk_2399bf0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_637830_S7*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_637830_S0* p3 = self->field_58;
    new (self) Unk_23c1b18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_637830_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_637830_S0*>(r0);
    }
    return p3;
}

// 0x710064ac50
Unk_64b710_Result* Unk_64ac50(void* a0, void* a1, u64 a2) {
    Unk_64ac50_Self* self = static_cast<Unk_64ac50_Self*>(a0);
    u64 l0;
    l0 = a2;
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_788));
    void* p0 = self->field_8;
    Unk_64b710_Result* r0 = Unk_64b710(self, p0, a1, &l0);
    Unk_64aa10(self);
    if (r0 != nullptr) {
        Unk_64ac50_Local48_0* p1 = r0->field_58;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_64ac50_Local48_0_48*>(&p1->field_48)->vf2();
        }
        Unk_64ac50_Local48_0* l1;
        l1 = p1;
        Unk_64ac50_Local48_0** p2 = self->field_198;
        Unk_64ac50_Local48_0** p3 = self->field_1a0;
        if (p2 < p3) {
            u64 v0 = self->field_1a8;
            u32 v1 = Unk_2771620;
            Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
            u64 v2 = r1->field_80;
            if (v2 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r1)[v2] = v0;
            u64 v3 = r1->field_80;
            r1->field_80 = v3 + 1;
            Unk_64ac50_Local48_0* p4 = l1;
            l1 = nullptr;
            *p2 = p4;
            u64 v4 = r1->field_80;
            r1->field_80 = v4 - 1;
            Unk_64ac50_Local48_0** p5 = self->field_198;
            self->field_198 = p5 + 1;
        } else {
            reinterpret_cast<
                std::__1::vector<Unk_239a418_Ref2<Unk_64b820>,
                                 Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_64b820>>>*>(
                self->field_190)
                ->__push_back_slow_path<Unk_239a418_Ref2<Unk_64b820>>(
                    static_cast<Unk_239a418_Ref2<Unk_64b820>&&>(
                        *reinterpret_cast<Unk_239a418_Ref2<Unk_64b820>*>(&l1)));
        }
        Unk_64ac50_Local48_0* p6 = l1;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_64ac50_Local48_0_48*>(&p6->field_48)->vf3();
            l1 = nullptr;
        }
        void* p7 = r0->field_78;
        Unk_620ac0(self->field_6c0, p7);
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_788));
    return r0;
}

// 0x710064be90
Unk_64be90_Self_58* Unk_64be90(void* a0) {
    Unk_64be90_Self* self = static_cast<Unk_64be90_Self*>(a0);
    new (self) Unk_239eab0;
    Unk_64be90_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_64be90_Self_78_48*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_64be90_Self_68* p1 = self->field_68;
    new (self) Unk_2399bf0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_64be90_Self_68_48*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_64be90_Self_58* p2 = self->field_58;
    new (self) Unk_23c1b18;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_64be90_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_64be90_Self_58*>(r0);
    }
    return p2;
}

// 0x710064bf50
Unk_64bf50_Self_58* Unk_64bf50(void* a0) {
    Unk_64bf50_Self* self = static_cast<Unk_64bf50_Self*>(a0);
    new (self) Unk_239eab0;
    Unk_64bf50_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_64bf50_Self_78_48*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_64bf50_Self_68* p1 = self->field_68;
    new (self) Unk_2399bf0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_64bf50_Self_68_48*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_64bf50_Self_58* p2 = self->field_58;
    new (self) Unk_23c1b18;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_64bf50_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_64bf50_Self_58*>(r0);
    }
    return p2;
}

// 0x710064c020
Unk_64c020_S0* Unk_64c020(void* a0) {
    Unk_64c020_S1* self = reinterpret_cast<Unk_64c020_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239eab0;
    Unk_64c020_S2* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_64c020_S3*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_64c020_S4* p1 = self->field_68;
    new (self) Unk_2399bf0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_64c020_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_64c020_S0* p2 = self->field_58;
    new (self) Unk_23c1b18;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_64c020_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_64c020_S0*>(r0);
    }
    return p2;
}

// 0x710064c0e0
Unk_64c0e0_S0* Unk_64c0e0(void* a0) {
    Unk_64c0e0_S1* self = reinterpret_cast<Unk_64c0e0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239eab0;
    Unk_64c0e0_S2* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_64c0e0_S3*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_64c0e0_S4* p1 = self->field_68;
    new (self) Unk_2399bf0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_64c0e0_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_64c0e0_S0* p2 = self->field_58;
    new (self) Unk_23c1b18;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_64c0e0_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_64c0e0_S0*>(r0);
    }
    return p2;
}

// 0x710064c1c0
Unk_64c1c0_S0* Unk_64c1c0(void* a0) {
    Unk_64c1c0_S1* self = reinterpret_cast<Unk_64c1c0_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_239eab0;
    Unk_64c1c0_S2* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_64c1c0_S3*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_64c1c0_S4* p1 = self->field_68;
    new (self) Unk_2399bf0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_64c1c0_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_64c1c0_S0* p2 = self->field_58;
    new (self) Unk_23c1b18;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_64c1c0_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_64c1c0_S0*>(r0);
    }
    return p2;
}

// 0x710064c280
Unk_64c280_S0* Unk_64c280(void* a0) {
    Unk_64c280_S1* self = reinterpret_cast<Unk_64c280_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_239eab0;
    Unk_64c280_S2* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_64c280_S3*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_64c280_S4* p1 = self->field_68;
    new (self) Unk_2399bf0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_64c280_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_64c280_S0* p2 = self->field_58;
    new (self) Unk_23c1b18;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_64c280_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_64c280_S0*>(r0);
    }
    return p2;
}

// 0x710064cae0
void Unk_64cae0(void* a0, u64, u64) {
    new (a0) Unk_239a360();
    static_cast<Unk_239a360*>(a0)->field_1a0 = 0;
    static_cast<Unk_239a360*>(a0)->field_1a8 = 0;
    static_cast<Unk_239a360*>(a0)->field_190 = 0;
    static_cast<Unk_239a360*>(a0)->field_198 = 0;
    new (a0) Unk_239ec78;
}

// 0x710064d250
Unk_64d250_Self_58* Unk_64d250(void* a0) {
    Unk_64d250_Self* self = static_cast<Unk_64d250_Self*>(a0);
    new (self) Unk_239ed38;
    Unk_64d250_Self_190* p0 = self->field_190;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_64d250_Self_190_48*>(&p0->field_48)->vf3();
        self->field_190 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x80) Unk_239ee70;
    Unk_64d250_Self_88* p1 = self->field_88;
    if (p1 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), self->field_80);
        Unk_64d250_Self_88* p2 = self->field_88;
        self->field_88 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_64d250_Self_88_48*>(&p2->field_48)->vf3();
        }
    } else {
        self->field_88 = nullptr;
    }
    u64 v0 = self->field_118;
    if (v0 != 0) {
        self->field_120 = 0;
        self->field_128 = 0;
        self->field_110 = 0;
        self->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_130);
    }
    u64 v1 = self->field_98;
    if (v1 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_b0);
    }
    Unk_64d250_Self_88* p3 = self->field_88;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_64d250_Self_88_48*>(&p3->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_64d250_Self_68* p4 = self->field_68;
    new (self) Unk_2399bf0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_64d250_Self_68_48*>(&p4->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_64d250_Self_58* p5 = self->field_58;
    new (self) Unk_23c1b18;
    if (p5 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_64d250_Self_58_48*>(&p5->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_64d250_Self_58*>(r0);
    }
    return p5;
}

// 0x710064d860
Unk_64d860_Self_58* Unk_64d860(void* a0) {
    Unk_64d860_Self* self = static_cast<Unk_64d860_Self*>(a0);
    new (self) Unk_239ee90;
    Unk_682dd0(self->field_80);
    Unk_64d860_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_64d860_Self_78_48*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_64d860_Self_68* p1 = self->field_68;
    new (self) Unk_2399bf0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_64d860_Self_68_48*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_64d860_Self_58* p2 = self->field_58;
    new (self) Unk_23c1b18;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_64d860_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_64d860_Self_58*>(r0);
    }
    return p2;
}

// 0x710064d920
Unk_64d920_Self_58* Unk_64d920(void* a0) {
    Unk_64d920_Self* self = static_cast<Unk_64d920_Self*>(a0);
    new (self) Unk_239ee90;
    Unk_682dd0(self->field_80);
    Unk_64d920_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_64d920_Self_78_48*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_64d920_Self_68* p1 = self->field_68;
    new (self) Unk_2399bf0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_64d920_Self_68_48*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_64d920_Self_58* p2 = self->field_58;
    new (self) Unk_23c1b18;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_64d920_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_64d920_Self_58*>(r0);
    }
    return p2;
}

// 0x71006517e0
void Unk_6517e0(void* a0, u64, u64) {
    new (a0) Unk_239a360();
    static_cast<Unk_239a360*>(a0)->field_1a0 = 0;
    static_cast<Unk_239a360*>(a0)->field_1a8 = 0;
    static_cast<Unk_239a360*>(a0)->field_190 = 0;
    static_cast<Unk_239a360*>(a0)->field_198 = 0;
    new (a0) Unk_239f148;
}

// 0x7100652c10
Unk_652c10_Self_58* Unk_652c10(void* a0) {
    Unk_652c10_Self* self = static_cast<Unk_652c10_Self*>(a0);
    Unk_652c10_Self_220* p0 = self->field_220;
    new (self) Unk_239f208;
    if (p0 != nullptr) {
        Unk_652c10_Self_220* p1 = self->field_228;
        if (p1 != p0) {
            Unk_652c10_Self_220* p2 = p1;
            do {
                void* p3 = reinterpret_cast<u8*>(p2) - 0x38;
                Unk_652c10_Self_220* p4 =
                    reinterpret_cast<Unk_652c10_Self_220*>(reinterpret_cast<u8*>(p2) - 0x80);
                Unk_652f70(p3);
                if (*reinterpret_cast<Unk_652c10_Self_220_m68**>(reinterpret_cast<u8*>(p2) -
                                                                 0x68) != nullptr) {
                    reinterpret_cast<Unk_652c10_Self_220_m68_48*>(
                        &(*reinterpret_cast<Unk_652c10_Self_220_m68**>(reinterpret_cast<u8*>(p2) -
                                                                       0x68))
                             ->field_48)
                        ->vf3();
                    *reinterpret_cast<Unk_652c10_Self_220_m68**>(reinterpret_cast<u8*>(p2) - 0x68) =
                        nullptr;
                }
                p2 = p4;
            } while (p0 != p2);
        }
        self->field_228 = p0;
        u64 v0 = self->field_230;
        void* p5 = self->field_220;
        self->field_238->vf3(p5, v0 - reinterpret_cast<u64>(p5), 0x10);
    }
    Unk_652c10_Self_118* p6 = self->field_118;
    new (reinterpret_cast<u8*>(self) + 0x110) Unk_23dd740;
    if (p6 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p6), self->field_110);
        Unk_652c10_Self_118* p7 = self->field_118;
        self->field_118 = nullptr;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_652c10_Self_118_48*>(&p7->field_48)->vf3();
        }
    } else {
        self->field_118 = nullptr;
    }
    u64 v1 = self->field_1a8;
    if (v1 != 0) {
        self->field_1b0 = 0;
        self->field_1b8 = 0;
        self->field_1a0 = 0;
        self->field_1a8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_1c0);
    }
    u64 v2 = self->field_128;
    if (v2 != 0) {
        self->field_130 = 0;
        self->field_138 = 0;
        self->field_120 = 0;
        self->field_128 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(self->field_140);
    }
    Unk_652c10_Self_118* p8 = self->field_118;
    if (p8 != nullptr) {
        Unk_652c10_Self_118_48* p9 = reinterpret_cast<Unk_652c10_Self_118_48*>(&p8->field_48);
        p9->vf3();
        self->field_118 = nullptr;
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_fc));
    Unk_652c10_Self_68* p10 = self->field_68;
    new (self) Unk_2399bf0;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_652c10_Self_68_48*>(&p10->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_652c10_Self_58* p11 = self->field_58;
    new (self) Unk_23c1b18;
    if (p11 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_652c10_Self_58_48*>(&p11->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_652c10_Self_58*>(r0);
    }
    return p11;
}

// 0x7100659420
Unk_239f698::Unk_239f698() : nn::hid::VibrationPlayer() {
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(field_c0), false, 0);
    field_e0 = 0x3f800000;
}

// 0x710065a7e0
void Unk_65a7e0(void* a0) {
    new (a0) Unk_239f820;
    nn::os::FinalizeTimerEvent(
        reinterpret_cast<nn::os::TimerEventType*>(static_cast<Unk_23994d8*>(a0)->field_300));
    static_cast<Unk_23994d8*>(a0)->~Unk_23994d8();
}

// 0x710065a830
void Unk_65a830(void* a0) {
    Unk_23994d8* self = reinterpret_cast<Unk_23994d8*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239f820;
    nn::os::FinalizeTimerEvent(reinterpret_cast<nn::os::TimerEventType*>(self->field_300));
    self->~Unk_23994d8();
}

// 0x710065a880
void Unk_65a880(void* a0) {
    Unk_23994d8* self = reinterpret_cast<Unk_23994d8*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239f820;
    nn::os::FinalizeTimerEvent(reinterpret_cast<nn::os::TimerEventType*>(self->field_300));
    self->~Unk_23994d8();
}

// 0x710065a8d0
void Unk_65a8d0(void* a0) {
    Unk_23994d8* self = reinterpret_cast<Unk_23994d8*>(static_cast<u8*>(a0) - 0x58);
    new (self) Unk_239f820;
    nn::os::FinalizeTimerEvent(reinterpret_cast<nn::os::TimerEventType*>(self->field_300));
    self->~Unk_23994d8();
}

// 0x710065a920
void Unk_65a920(void* a0) {
    Unk_23994d8* self = reinterpret_cast<Unk_23994d8*>(static_cast<u8*>(a0) - 0x58);
    new (self) Unk_239f820;
    nn::os::FinalizeTimerEvent(reinterpret_cast<nn::os::TimerEventType*>(self->field_300));
    self->~Unk_23994d8();
}

// 0x710065a970
Unk_65a970_Self_58* Unk_65a970(void* a0) {
    Unk_65a970_Self* self = static_cast<Unk_65a970_Self*>(a0);
    new (self) Unk_239f770;
    Unk_65a970_Self_60* p0 = self->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_65a970_Self_60_48*>(&p0->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_65a970_Self_58* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_65a970_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_65a970_Self_58*>(r0);
    }
    return p1;
}

// 0x710065aa00
Unk_65aa00_Self_58* Unk_65aa00(void* a0) {
    Unk_65aa00_Self* self = static_cast<Unk_65aa00_Self*>(a0);
    new (self) Unk_239f770;
    Unk_65aa00_Self_60* p0 = self->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_65aa00_Self_60_48*>(&p0->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_65aa00_Self_58* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_65aa00_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_65aa00_Self_58*>(r0);
    }
    return p1;
}

// 0x710065abe0
Unk_65abe0_S0* Unk_65abe0(void* a0) {
    Unk_65abe0_S1* self = reinterpret_cast<Unk_65abe0_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_239f770;
    Unk_65abe0_S2* p0 = self->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_65abe0_S3*>(&p0->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_65abe0_S0* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_65abe0_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_65abe0_S0*>(r0);
    }
    return p1;
}

// 0x710065ac70
Unk_65ac70_S0* Unk_65ac70(void* a0) {
    Unk_65ac70_S1* self = reinterpret_cast<Unk_65ac70_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_239f770;
    Unk_65ac70_S2* p0 = self->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_65ac70_S3*>(&p0->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_65ac70_S0* p1 = self->field_58;
    new (self) Unk_239a418;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_65ac70_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_65ac70_S0*>(r0);
    }
    return p1;
}
