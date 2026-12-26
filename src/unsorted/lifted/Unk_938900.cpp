// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_23c4ef0_Poke;
struct Unk_5cfaf0_Name;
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
struct Unk_938900_Local50_18;
struct Unk_938900_Local50 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_938900_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_938900_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_938900_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_938900_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_938900_Local50, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0() {}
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
struct Unk_23f4660_48 {
    virtual ~Unk_23f4660_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4660_50() {}
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    u8 _58[0x578];
};
struct Unk_93c220_Self_5d0;
struct Unk_93c220_Self_5d8;
struct Unk_93c220_Self_5e0;
struct Unk_93c220_Self_5e8;
struct Unk_93c220_Self_5f0;
struct Unk_93c220_Self_5f8;
struct Unk_93c220_Self_600;
struct Unk_93c220_Self_608;
struct Unk_93c220_Self_610;
struct Unk_93c220_Self_618;
struct Unk_93c220_Self_620;
struct Unk_93c220_Self_638;
struct Unk_93c220_Self_660;
struct Unk_93c220_Self_668;
struct Unk_23c0158 : Unk_23f4660 {
    ~Unk_23c0158();
    virtual void vf17();
    virtual void vf18();
    static void operator delete(void*) {}
    Unk_93c220_Self_5d0* field_5d0;
    Unk_93c220_Self_5d8* field_5d8;
    Unk_93c220_Self_5e0* field_5e0;
    Unk_93c220_Self_5e8* field_5e8;
    Unk_93c220_Self_5f0* field_5f0;
    Unk_93c220_Self_5f8* field_5f8;
    Unk_93c220_Self_600* field_600;
    Unk_93c220_Self_608* field_608;
    Unk_93c220_Self_610* field_610;
    Unk_93c220_Self_618* field_618;
    Unk_93c220_Self_620* field_620;
    u8 _628[0xc];
    u32 field_634;
    Unk_93c220_Self_638* field_638;
    u8 _640[0x20];
    Unk_93c220_Self_660* field_660;
    Unk_93c220_Self_668* field_668;
    u64 field_670;
    u64 field_678;
};
PKMN_OFFSET_ASSERT(Unk_23c0158, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23c0158, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23c0158, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23c0158, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23c0158, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23c0158, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23c0158, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23c0158, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23c0158, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23c0158, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23c0158, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_23c0158, field_634, 0x634);
PKMN_OFFSET_ASSERT(Unk_23c0158, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_23c0158, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_23c0158, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_23c0158, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23c0158, field_678, 0x678);
struct Unk_938900_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_938900_Self_8;
struct Unk_938900_Self_18;
struct Unk_23c0268;
struct Unk_23a0e68;
struct Unk_938900_Self {
    u8 _0[0x8];
    Unk_938900_Self_8* field_8;
    u8 _10[0x8];
    Unk_938900_Self_18* field_18;
    u8 _20[0x8];
    Unk_23c0158* field_28;
    Unk_23c0268* field_30;
    u8 _38[0x8];
    Unk_23a0e68* field_40;
};
PKMN_OFFSET_ASSERT(Unk_938900_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_938900_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_938900_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_938900_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_938900_Self, field_40, 0x40);
struct Unk_23c0268 {
    u8 _0[0x634];
    u32 field_634;
};
PKMN_OFFSET_ASSERT(Unk_23c0268, field_634, 0x634);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_938900_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u8 _0[0x8];
    Unk_938900_Self_18* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_938900_Self_40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_23a0e68* vf3();
};
struct Unk_938900_Self_8 {
    u8 _0[0x548];
    Unk_a7bb80_Views* field_548;
};
PKMN_OFFSET_ASSERT(Unk_938900_Self_8, field_548, 0x548);
struct Unk_938900_Local50_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_938900_Local50_18, field_48, 0x48);
struct Unk_939a70_Self_40;
struct Unk_23c00e0_0 {
    virtual ~Unk_23c00e0_0() {}
    virtual void vf2();
};
struct Unk_23c00e0 : Unk_23c00e0_0 {
    ~Unk_23c00e0();
    u8 _8[0x38];
    Unk_939a70_Self_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_23c00e0, field_40, 0x40);
struct Unk_939a70_Self_40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_939a70_Self_40 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_939a70_Self_40, field_48, 0x48);
struct Unk_939ea0_Local40_18;
struct Unk_939ea0_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_939ea0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_939ea0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_939ea0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_939ea0_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_939ea0_Local40, field_18, 0x18);
struct Unk_23c0790 {};
struct Unk_939ea0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_939ea0_Local40_18* vf3();
};
struct Unk_939ea0_Self_8;
struct Unk_939ea0_Self {
    u8 _0[0x8];
    Unk_939ea0_Self_8* field_8;
    u8 _10[0x10];
    Unk_23c0790* field_20;
};
PKMN_OFFSET_ASSERT(Unk_939ea0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_939ea0_Self, field_20, 0x20);
struct Unk_939ea0_Self_8 {
    u8 _0[0x548];
    Unk_a7bb80_Views* field_548;
};
PKMN_OFFSET_ASSERT(Unk_939ea0_Self_8, field_548, 0x548);
struct Unk_939ea0_Local40_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_939ea0_Local40_18, field_48, 0x48);
struct Unk_93c220_Self_660 {
    virtual void vf0();
};
struct Unk_93c220_Self_668 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_93c220_Self_638_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_93c220_Self_620_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_93c220_Self_618_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_93c220_Self_610_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_93c220_Self_608_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_93c220_Self_600_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_93c220_Self_5f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_93c220_Self_5f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_93c220_Self_5e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_93c220_Self_5e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_93c220_Self_5d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_93c220_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_93c220_Self_638 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_93c220_Self_638, field_48, 0x48);
struct Unk_93c220_Self_620 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_93c220_Self_620, field_48, 0x48);
struct Unk_93c220_Self_618 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_93c220_Self_618, field_48, 0x48);
struct Unk_93c220_Self_610 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_93c220_Self_610, field_48, 0x48);
struct Unk_93c220_Self_608 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_93c220_Self_608, field_48, 0x48);
struct Unk_93c220_Self_600 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_93c220_Self_600, field_48, 0x48);
struct Unk_93c220_Self_5f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_93c220_Self_5f8, field_48, 0x48);
struct Unk_93c220_Self_5f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_93c220_Self_5f0, field_48, 0x48);
struct Unk_93c220_Self_5e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_93c220_Self_5e8, field_48, 0x48);
struct Unk_93c220_Self_5e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_93c220_Self_5e0, field_48, 0x48);
struct Unk_93c220_Self_5d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_93c220_Self_5d8, field_48, 0x48);
struct Unk_93c220_Self_5d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_93c220_Self_5d0, field_48, 0x48);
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
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_23c0390 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    void vf0();
    Unk_23c0390(u64);
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    bool field_90;
};
PKMN_OFFSET_ASSERT(Unk_23c0390, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23c0390, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23c0390, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23c0390, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23c0390, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c0390, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c0390, field_90, 0x90);
struct Unk_242f550;
struct Unk_93d140_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_242f550* vf2(u64, u64);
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
struct Unk_93d140_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_242f550 {
    Unk_242f550(void*, u64, u32);
    u8 _0[0x8];
    Unk_93d140_Arg1* field_8;
    Unk_242f550* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_242f550, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_242f550, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_242f550, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_242f550, field_20, 0x20);
struct Unk_93d140_Arg2_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_93d140_Arg2_0, field_48, 0x48);
struct Unk_93dc20_Local50;
struct Unk_93dc20_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_93dc20_Local50 vf2();
};
struct Unk_93dc20_Local50_0_60_68;
struct Unk_93dc20_Local50_0_60 {
    virtual void* vf0();
    u8 _8[0x60];
    Unk_93dc20_Local50_0_60_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_93dc20_Local50_0_60, field_68, 0x68);
struct Unk_93dc20_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_93dc20_Local50_0_60_68 {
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
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual void vf115();
    virtual void vf116();
    virtual void vf117();
    virtual void vf118();
    virtual void vf119();
    virtual void vf120();
    virtual void vf121();
    virtual void vf122();
    virtual void vf123();
    virtual void vf124();
    virtual void vf125();
    virtual void vf126();
    virtual void vf127();
    virtual void vf128();
    virtual void vf129();
    virtual void vf130();
    virtual void vf131();
    virtual void vf132();
    virtual void vf133();
    virtual void vf134();
    virtual void vf135();
    virtual void vf136();
    virtual void vf137();
    virtual void vf138();
    virtual void vf139();
    virtual void vf140();
    virtual void vf141();
    virtual void vf142();
    virtual void vf143();
    virtual void vf144();
    virtual void vf145();
    virtual void vf146();
    virtual void vf147();
    virtual void vf148();
    virtual void vf149();
    virtual void vf150();
    virtual void vf151();
    virtual void vf152();
    virtual void vf153();
    virtual void vf154();
    virtual void vf155();
    virtual void vf156();
    virtual void vf157();
    virtual void vf158();
    virtual void vf159();
    virtual void vf160();
    virtual void vf161();
    virtual void vf162();
    virtual void vf163();
    virtual void vf164();
    virtual void vf165();
    virtual void vf166();
    virtual void vf167();
    virtual void vf168();
    virtual void vf169();
    virtual void vf170();
    virtual void vf171();
    virtual void vf172();
    virtual void vf173();
    virtual void vf174();
    virtual void vf175();
    virtual void vf176();
    virtual void vf177();
    virtual void vf178();
    virtual void vf179();
    virtual void vf180();
    virtual void vf181();
    virtual void vf182();
    virtual void vf183();
    virtual void vf184();
    virtual void vf185();
    virtual void vf186();
    virtual void vf187();
    virtual void vf188();
    virtual void vf189();
    virtual void vf190();
    virtual void vf191();
    virtual void vf192();
    virtual void vf193();
    virtual void vf194();
    virtual void vf195();
    virtual void vf196();
    virtual void vf197();
    virtual void vf198();
    virtual void vf199();
    virtual void vf200();
    virtual void vf201();
    virtual void vf202();
    virtual void vf203();
    virtual void vf204();
    virtual void vf205();
    virtual void vf206();
    virtual void vf207();
    virtual void vf208();
    virtual void vf209();
    virtual void vf210();
    virtual void vf211();
    virtual void vf212();
    virtual void vf213();
    virtual void vf214();
    virtual void vf215();
    virtual void vf216();
    virtual void vf217();
    virtual void vf218();
    virtual void vf219();
    virtual void vf220();
    virtual void vf221();
    virtual void vf222();
    virtual void vf223();
    virtual void vf224();
    virtual void vf225();
    virtual void vf226();
    virtual void vf227();
    virtual void vf228();
    virtual void vf229();
    virtual void vf230();
    virtual void vf231();
    virtual void vf232();
    virtual void vf233();
    virtual void vf234();
    virtual void vf235();
    virtual void vf236();
    virtual void vf237();
    virtual void vf238();
    virtual void vf239();
    virtual void vf240();
    virtual void vf241();
    virtual void vf242();
    virtual void vf243();
    virtual void vf244();
    virtual void vf245();
    virtual void vf246();
    virtual void vf247();
    virtual void vf248();
    virtual void vf249();
    virtual void vf250();
    virtual void vf251();
    virtual void vf252();
    virtual void vf253();
    virtual void vf254();
    virtual void vf255();
    virtual void vf256();
    virtual void vf257();
    virtual void vf258();
    virtual void vf259();
    virtual void vf260();
    virtual void vf261();
    virtual void vf262();
    virtual void vf263();
    virtual void vf264();
    virtual void vf265();
    virtual void vf266();
    virtual void vf267();
    virtual void vf268();
    virtual void vf269();
    virtual void vf270();
    virtual void vf271();
    virtual void vf272();
    virtual void vf273();
    virtual void vf274();
    virtual void vf275();
    virtual void vf276();
    virtual void vf277();
    virtual void vf278();
    virtual void vf279();
    virtual void vf280();
    virtual void vf281();
    virtual void vf282();
    virtual void vf283();
    virtual void vf284();
    virtual void vf285();
    virtual void vf286();
    virtual void vf287();
    virtual void vf288();
    virtual void vf289();
    virtual void vf290();
    virtual void vf291();
    virtual void vf292();
    virtual void vf293();
    virtual void vf294();
    virtual u32 vf295();
};
struct Unk_93dc20_Local50_0;
struct Unk_93dc20_Local50_18;
struct Unk_93dc20_Local50 {
    Unk_93dc20_Local50_0* field_0;
    u64 field_8;
    u64 field_10;
    Unk_93dc20_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_93dc20_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_93dc20_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_93dc20_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_93dc20_Local50, field_18, 0x18);
struct Unk_93dc20_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_93dc20_Local50_18* vf3();
};
struct Unk_93dc20_Self {
    u8 _0[0x2c8];
    Unk_93dc20_Self_2c8* field_2c8;
    u8 _2d0[0x278];
    Unk_a7bb80_Views* field_548;
};
PKMN_OFFSET_ASSERT(Unk_93dc20_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_93dc20_Self, field_548, 0x548);
struct Unk_93dc20_Local50_0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    Unk_93dc20_Local50_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_93dc20_Local50_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_93dc20_Local50_0, field_60, 0x60);
struct Unk_93dc20_Local50_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_93dc20_Local50_18, field_48, 0x48);
struct Unk_23c06c0 {
    static void* Unk_GetType();
};
struct Unk_9400d0_Self_68_60 {
    virtual void* vf0();
    u8 _8[0x59];
    u8 field_61;
    u8 _62[0xe];
    u8 field_70;
    u8 _71[0x7];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_9400d0_Self_68_60, field_61, 0x61);
PKMN_OFFSET_ASSERT(Unk_9400d0_Self_68_60, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_9400d0_Self_68_60, field_78, 0x78);
struct Unk_9400d0_Self_68;
struct Unk_9400d0_Self {
    u8 _0[0x68];
    Unk_9400d0_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_9400d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_9400d0_Self, field_78, 0x78);
struct Unk_9400d0_Self_68 {
    u8 _0[0x60];
    Unk_9400d0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_9400d0_Self_68, field_60, 0x60);
struct Unk_27d6150_Data_0_8 {
    virtual void vf0();
};
struct Unk_27d6150_Data_0_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_27d6150_Data_0_28 {
    virtual void vf0();
};
struct Unk_27d6150_Data_0_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_27d6150_Data_0_48 {
    virtual void vf0();
};
struct Unk_27d6150_Data_0_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_27d6150_Data_0_68 {
    virtual void vf0();
};
struct Unk_27d6150_Data_0_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_27d6150_Data_0_88 {
    virtual void vf0();
};
struct Unk_27d6150_Data_0_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_27d6150_Data_0_a8 {
    virtual void vf0();
};
struct Unk_27d6150_Data_0_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_27d6150_Data_0_c8 {
    virtual void vf0();
};
struct Unk_27d6150_Data_0_d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_27d6150_Data_0_e8 {
    virtual void vf0();
};
struct Unk_27d6150_Data_0_f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_27d6150_Data_0_108 {
    virtual void vf0();
};
struct Unk_27d6150_Data_0_110 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_27d6150_Data_0_128 {
    virtual void vf0();
};
struct Unk_27d6150_Data_0_130 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_27d6150_Data_0_148 {
    virtual void vf0();
};
struct Unk_27d6150_Data_0_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_27d6150_Data_0_168 {
    virtual void vf0();
};
struct Unk_27d6150_Data_0_170;
struct Unk_27d6150_Data_0_188;
struct Unk_27d6150_Data_0_190;
struct Unk_27d6150_Data_0_1a8;
struct Unk_27d6150_Data_0_1b0;
struct Unk_27d6150_Data_0 {
    u8 _0[0x8];
    Unk_27d6150_Data_0_8* field_8;
    Unk_27d6150_Data_0_10* field_10;
    u64 field_18;
    u64 field_20;
    Unk_27d6150_Data_0_28* field_28;
    Unk_27d6150_Data_0_30* field_30;
    u64 field_38;
    u64 field_40;
    Unk_27d6150_Data_0_48* field_48;
    Unk_27d6150_Data_0_50* field_50;
    u64 field_58;
    u64 field_60;
    Unk_27d6150_Data_0_68* field_68;
    Unk_27d6150_Data_0_70* field_70;
    u64 field_78;
    u64 field_80;
    Unk_27d6150_Data_0_88* field_88;
    Unk_27d6150_Data_0_90* field_90;
    u64 field_98;
    u64 field_a0;
    Unk_27d6150_Data_0_a8* field_a8;
    Unk_27d6150_Data_0_b0* field_b0;
    u64 field_b8;
    u64 field_c0;
    Unk_27d6150_Data_0_c8* field_c8;
    Unk_27d6150_Data_0_d0* field_d0;
    u64 field_d8;
    u64 field_e0;
    Unk_27d6150_Data_0_e8* field_e8;
    Unk_27d6150_Data_0_f0* field_f0;
    u64 field_f8;
    u64 field_100;
    Unk_27d6150_Data_0_108* field_108;
    Unk_27d6150_Data_0_110* field_110;
    u64 field_118;
    u64 field_120;
    Unk_27d6150_Data_0_128* field_128;
    Unk_27d6150_Data_0_130* field_130;
    u64 field_138;
    u64 field_140;
    Unk_27d6150_Data_0_148* field_148;
    Unk_27d6150_Data_0_150* field_150;
    u64 field_158;
    u64 field_160;
    Unk_27d6150_Data_0_168* field_168;
    Unk_27d6150_Data_0_170* field_170;
    u64 field_178;
    u64 field_180;
    Unk_27d6150_Data_0_188* field_188;
    Unk_27d6150_Data_0_190* field_190;
    u64 field_198;
    u64 field_1a0;
    Unk_27d6150_Data_0_1a8* field_1a8;
    Unk_27d6150_Data_0_1b0* field_1b0;
    u64 field_1b8;
    u64 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_27d6150_Data_0, field_1c0, 0x1c0);
struct Unk_27d6150_Data_0_170 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_27d6150_Data_0_188 {
    virtual void vf0();
};
struct Unk_27d6150_Data_0_190 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_27d6150_Data_0_1a8 {
    virtual void vf0();
};
struct Unk_27d6150_Data_0_1b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_94ba30_Self_548 {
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
    virtual bool vf12();
};
struct Unk_94ba30_Self_550 {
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
    virtual bool vf12();
};
struct Unk_94ba30_Self_558 {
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
    virtual bool vf12();
};
struct Unk_94ba30_Self_560 {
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
    virtual bool vf12();
};
struct Unk_94ba30_Self_568 {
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
    virtual bool vf12();
};
struct Unk_94ba30_Self_570 {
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
    virtual bool vf12();
};
struct Unk_94ba30_Self_578 {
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
    virtual bool vf12();
};
struct Unk_94ba30_Self_580 {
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
    virtual bool vf12();
};
struct Unk_94ba30_Self_588 {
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
    virtual bool vf12();
};
struct Unk_94ba30_Self_590 {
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
    virtual bool vf12();
};
struct Unk_94ba30_Self_598 {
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
    virtual bool vf12();
};
struct Unk_94ba30_Self_5a0 {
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
    virtual bool vf12();
};
struct Unk_94ba30_Self_5a8 {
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
    virtual bool vf12();
};
struct Unk_94ba30_Self_5b0 {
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
    virtual bool vf12();
};
struct Unk_94ba30_Self_920 {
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
    virtual bool vf12();
};
struct Unk_94ba30_Self_ba0 {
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
    virtual bool vf12();
};
struct Unk_94ba30_Self_ba8 {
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
    virtual bool vf12();
};
struct Unk_94ba30_Self_bb0 {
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
    virtual bool vf12();
};
struct Unk_94ba30_Self_bb8 {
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
    virtual bool vf12();
};
struct Unk_94ba30_Self_bc0 {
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
    virtual bool vf12();
};
struct Unk_94ba30_Self_a48;
struct Unk_94ba30_Self {
    u8 _0[0x548];
    Unk_94ba30_Self_548* field_548;
    Unk_94ba30_Self_550* field_550;
    Unk_94ba30_Self_558* field_558;
    Unk_94ba30_Self_560* field_560;
    Unk_94ba30_Self_568* field_568;
    Unk_94ba30_Self_570* field_570;
    Unk_94ba30_Self_578* field_578;
    Unk_94ba30_Self_580* field_580;
    Unk_94ba30_Self_588* field_588;
    Unk_94ba30_Self_590* field_590;
    Unk_94ba30_Self_598* field_598;
    Unk_94ba30_Self_5a0* field_5a0;
    Unk_94ba30_Self_5a8* field_5a8;
    Unk_94ba30_Self_5b0* field_5b0;
    u8 _5b8[0x368];
    Unk_94ba30_Self_920* field_920;
    u8 _928[0x120];
    Unk_94ba30_Self_a48* field_a48;
    u8 _a50[0x148];
    u8 field_b98;
    u8 _b99[0x7];
    Unk_94ba30_Self_ba0* field_ba0;
    Unk_94ba30_Self_ba8* field_ba8;
    Unk_94ba30_Self_bb0* field_bb0;
    Unk_94ba30_Self_bb8* field_bb8;
    Unk_94ba30_Self_bc0* field_bc0;
};
PKMN_OFFSET_ASSERT(Unk_94ba30_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_94ba30_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_94ba30_Self, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_94ba30_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_94ba30_Self, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_94ba30_Self, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_94ba30_Self, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_94ba30_Self, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_94ba30_Self, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_94ba30_Self, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_94ba30_Self, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_94ba30_Self, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_94ba30_Self, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_94ba30_Self, field_5b0, 0x5b0);
PKMN_OFFSET_ASSERT(Unk_94ba30_Self, field_920, 0x920);
PKMN_OFFSET_ASSERT(Unk_94ba30_Self, field_a48, 0xa48);
PKMN_OFFSET_ASSERT(Unk_94ba30_Self, field_b98, 0xb98);
PKMN_OFFSET_ASSERT(Unk_94ba30_Self, field_ba0, 0xba0);
PKMN_OFFSET_ASSERT(Unk_94ba30_Self, field_ba8, 0xba8);
PKMN_OFFSET_ASSERT(Unk_94ba30_Self, field_bb0, 0xbb0);
PKMN_OFFSET_ASSERT(Unk_94ba30_Self, field_bb8, 0xbb8);
PKMN_OFFSET_ASSERT(Unk_94ba30_Self, field_bc0, 0xbc0);
struct Unk_94ba30_Self_a48 {
    u8 _0[0x170];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_94ba30_Self_a48, field_170, 0x170);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_e7f440(void*, u32);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_93fd40(void*, bool);
void Unk_93fbf0(void*, u32);
extern Unk_27d6150_Data_0* Unk_27d6150;
bool Unk_9846c0(Unk_23c4ef0_Poke*);

// 0x7100938900
Unk_23a0e68* Unk_938900(void* a0) {
    Unk_938900_Self* self = static_cast<Unk_938900_Self*>(a0);
    Unk_a7bb80_Views* p0 = self->field_8->field_548;
    Unk_938900_Local50 l0;
    l0.field_0 = 0x786441c0fda6345d;
    l0.field_8 = reinterpret_cast<u64>("MessageView");
    l0.field_10 = 0xb;
    l0.field_18 = nullptr;
    Unk_23c0158* r0 = p0->Unk_a7bb80<Unk_23c0158>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_938900_Local50_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_938900_Local50_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_28 = r0;
    l0.field_0 = 0x1fef12e4c8429e9a;
    l0.field_8 = reinterpret_cast<u64>("TalkView");
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    Unk_23c0268* r1 = p0->Unk_a7bb80<Unk_23c0268>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_938900_Local50_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_938900_Local50_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_30 = r1;
    Unk_938900_Self_18* p3 = self->field_18;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r2->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v0] = reinterpret_cast<u64>(p3);
    ++r2->field_80;
    Unk_23a0e68* r3 = p3->vf2(0x80, 8);
    if (r3 == nullptr) {
        p3->vf23();
    }
    new (r3) Unk_23a0e68(0x400);
    r3->field_8 = p3;
    r3->field_10 = r3;
    r3->field_18 = 0x80;
    r3->field_20 = 8;
    --r2->field_80;
    if (r3 != nullptr) {
        reinterpret_cast<Unk_938900_Self_40_48*>(&r3->field_48)->vf2();
    }
    Unk_23a0e68* p4 = self->field_40;
    Unk_23a0e68* p5;
    if (p4 != nullptr) {
        Unk_23a0e68* r4 = reinterpret_cast<Unk_938900_Self_40_48*>(&p4->field_48)->vf3();
        self->field_40 = nullptr;
        p5 = r4;
    } else {
        p5 = p4;
    }
    self->field_40 = r3;
    return p5;
}

// 0x7100939a70
Unk_23c00e0::~Unk_23c00e0() {
    Unk_939a70_Self_40* p0 = field_40;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_939a70_Self_40_48*>(&p0->field_48)->vf3();
        field_40 = nullptr;
    }
}

// 0x7100939ea0
Unk_939ea0_Local40_18* Unk_939ea0(void* a0) {
    Unk_939ea0_Self* self = static_cast<Unk_939ea0_Self*>(a0);
    Unk_a7bb80_Views* p0 = self->field_8->field_548;
    Unk_939ea0_Local40 l0;
    l0.field_0 = 0x582e292aa5334625;
    l0.field_8 = reinterpret_cast<u64>("RemainTimeView");
    l0.field_10 = 0xe;
    l0.field_18 = nullptr;
    Unk_23c0790* r0 = p0->Unk_a7bb80<Unk_23c0790>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_939ea0_Local40_18* p1 = l0.field_18;
    Unk_939ea0_Local40_18* p2;
    if (p1 != nullptr) {
        Unk_939ea0_Local40_18* r1 =
            reinterpret_cast<Unk_939ea0_Local40_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
        p2 = r1;
    } else {
        p2 = p1;
    }
    self->field_20 = r0;
    return p2;
}

// 0x710093c220
Unk_23c0158::~Unk_23c0158() {
    Unk_93c220_Self_660* p0 = field_660;
    field_660 = nullptr;
    if (p0 != nullptr) {
        p0->vf0();
        field_668->vf3(p0, field_670, field_678);
    }
    Unk_93c220_Self_638* p1 = field_638;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_93c220_Self_638_48*>(&p1->field_48)->vf3();
        field_638 = nullptr;
    }
    Unk_93c220_Self_620* p2 = field_620;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_93c220_Self_620_48*>(&p2->field_48)->vf3();
        field_620 = nullptr;
    }
    Unk_93c220_Self_618* p3 = field_618;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_93c220_Self_618_48*>(&p3->field_48)->vf3();
        field_618 = nullptr;
    }
    Unk_93c220_Self_610* p4 = field_610;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_93c220_Self_610_48*>(&p4->field_48)->vf3();
        field_610 = nullptr;
    }
    Unk_93c220_Self_608* p5 = field_608;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_93c220_Self_608_48*>(&p5->field_48)->vf3();
        field_608 = nullptr;
    }
    Unk_93c220_Self_600* p6 = field_600;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_93c220_Self_600_48*>(&p6->field_48)->vf3();
        field_600 = nullptr;
    }
    Unk_93c220_Self_5f8* p7 = field_5f8;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_93c220_Self_5f8_48*>(&p7->field_48)->vf3();
        field_5f8 = nullptr;
    }
    Unk_93c220_Self_5f0* p8 = field_5f0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_93c220_Self_5f0_48*>(&p8->field_48)->vf3();
        field_5f0 = nullptr;
    }
    Unk_93c220_Self_5e8* p9 = field_5e8;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_93c220_Self_5e8_48*>(&p9->field_48)->vf3();
        field_5e8 = nullptr;
    }
    Unk_93c220_Self_5e0* p10 = field_5e0;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_93c220_Self_5e0_48*>(&p10->field_48)->vf3();
        field_5e0 = nullptr;
    }
    Unk_93c220_Self_5d8* p11 = field_5d8;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_93c220_Self_5d8_48*>(&p11->field_48)->vf3();
        field_5d8 = nullptr;
    }
    Unk_93c220_Self_5d0* p12 = field_5d0;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_93c220_Self_5d0_48*>(&p12->field_48)->vf3();
        field_5d0 = nullptr;
    }
}

// 0x710093c8e0
Unk_23c0390::Unk_23c0390(u64 a0) : Unk_239a418() {
    field_90 = false;
    field_80 = 0;
    field_88 = 0;
    field_70 = 0;
    field_78 = 0;
    field_60 = a0;
    field_68 = 0;
}

// 0x710093d140
Unk_242f550* Unk_93d140(void*, void* a1, void* a2, void* a3) {
    Unk_93d140_Arg1* p1_ = static_cast<Unk_93d140_Arg1*>(a1);
    Unk_93d140_Arg2_0** p2_ = static_cast<Unk_93d140_Arg2_0**>(a2);
    u32* p3_ = static_cast<u32*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_242f550* r1 = p1_->vf2(0x1c0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_93d140_Arg2_0* p0 = *p2_;
    Unk_93d140_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_93d140_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    new (r1) Unk_242f550(&l0, static_cast<u64>(*p3_), 0);
    Unk_93d140_Arg2_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_93d140_Arg2_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x1c0;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x710093dc20
Unk_93dc20_Local50_18* Unk_93dc20(void* a0) {
    Unk_93dc20_Self* self = static_cast<Unk_93dc20_Self*>(a0);
    Unk_93dc20_Local50 l0 = self->field_2c8->vf2();
    Unk_93dc20_Local50_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        Unk_93dc20_Local50_0_60* p1 = p0->field_60;
        Unk_93dc20_Local50_0_60* p2;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23c06c0::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_93dc20_Local50_0_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
        reinterpret_cast<Unk_93dc20_Local50_0_48*>(&p0->field_48)->vf3();
        if (p2 != nullptr) {
            Unk_93dc20_Local50_0_60_68* p3 = p2->field_68;
            Unk_a7bb80_Views* p4 = self->field_548;
            u32 r2 = p3->vf295();
            Unk_e7f440(p4, 0);
            l0.field_0 = reinterpret_cast<Unk_93dc20_Local50_0*>(0x786441c0fda6345d);
            l0.field_8 = reinterpret_cast<u64>("MessageView");
            l0.field_10 = 0xb;
            l0.field_18 = nullptr;
            Unk_23c0158* r3 = p4->Unk_a7bb80<Unk_23c0158>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
            Unk_93dc20_Local50_18* p5 = l0.field_18;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_93dc20_Local50_18_48*>(&p5->field_48)->vf3();
                l0.field_18 = nullptr;
            }
            r3->field_634 = r2;
            l0.field_0 = reinterpret_cast<Unk_93dc20_Local50_0*>(0x1fef12e4c8429e9a);
            l0.field_8 = reinterpret_cast<u64>("TalkView");
            l0.field_10 = 8;
            l0.field_18 = nullptr;
            Unk_23c0268* r4 = p4->Unk_a7bb80<Unk_23c0268>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
            Unk_93dc20_Local50_18* p6 = l0.field_18;
            Unk_93dc20_Local50_18* p7;
            if (p6 != nullptr) {
                Unk_93dc20_Local50_18* r5 =
                    reinterpret_cast<Unk_93dc20_Local50_18_48*>(&p6->field_48)->vf3();
                l0.field_18 = nullptr;
                p7 = r5;
            } else {
                p7 = p6;
            }
            r4->field_634 = r2;
            return p7;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x71009400d0
u8 Unk_9400d0(void* a0) {
    Unk_9400d0_Self* self = static_cast<Unk_9400d0_Self*>(a0);
    Unk_9400d0_Self_68* p0 = self->field_68;
    Unk_9400d0_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_9400d0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23c06c0::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_9400d0_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
    } else {
        p2 = nullptr;
    }
    u8 v0 = p2->field_61;
    void* p3 = self->field_78;
    if (v0 != 0) {
        Unk_93fd40(p3, 1);
        Unk_93fbf0(self->field_78, p2->field_78);
    } else {
        Unk_93fd40(p3, 0);
    }
    return p2->field_70;
}

// 0x7100946b50
void Unk_946b50() {
    Unk_27d6150_Data_0* p0 = Unk_27d6150;
    p0->field_8->vf0();
    p0->field_8 = nullptr;
    p0->field_10->vf3(p0->field_18, p0->field_20, 8);
    p0->field_18 = 0;
    p0->field_20 = 0;
    p0->field_10 = nullptr;
    Unk_27d6150_Data_0* p1 = Unk_27d6150;
    p1->field_28->vf0();
    p1->field_28 = nullptr;
    p1->field_30->vf3(p1->field_38, p1->field_40, 8);
    p1->field_38 = 0;
    p1->field_40 = 0;
    p1->field_30 = nullptr;
    Unk_27d6150_Data_0* p2 = Unk_27d6150;
    p2->field_48->vf0();
    p2->field_48 = nullptr;
    p2->field_50->vf3(p2->field_58, p2->field_60, 8);
    p2->field_58 = 0;
    p2->field_60 = 0;
    p2->field_50 = nullptr;
    Unk_27d6150_Data_0* p3 = Unk_27d6150;
    p3->field_68->vf0();
    p3->field_68 = nullptr;
    p3->field_70->vf3(p3->field_78, p3->field_80, 8);
    p3->field_78 = 0;
    p3->field_80 = 0;
    p3->field_70 = nullptr;
    Unk_27d6150_Data_0* p4 = Unk_27d6150;
    p4->field_88->vf0();
    p4->field_88 = nullptr;
    p4->field_90->vf3(p4->field_98, p4->field_a0, 8);
    p4->field_98 = 0;
    p4->field_a0 = 0;
    p4->field_90 = nullptr;
    Unk_27d6150_Data_0* p5 = Unk_27d6150;
    p5->field_a8->vf0();
    p5->field_a8 = nullptr;
    p5->field_b0->vf3(p5->field_b8, p5->field_c0, 8);
    p5->field_b8 = 0;
    p5->field_c0 = 0;
    p5->field_b0 = nullptr;
    Unk_27d6150_Data_0* p6 = Unk_27d6150;
    Unk_27d6150_Data_0_c8* p7 = p6->field_c8;
    if (p7 != nullptr) {
        p7->vf0();
        p6->field_c8 = nullptr;
        p6->field_d0->vf3(p6->field_d8, p6->field_e0, 8);
        p6->field_d8 = 0;
        p6->field_e0 = 0;
        p6->field_d0 = nullptr;
    }
    Unk_27d6150_Data_0* p8 = Unk_27d6150;
    p8->field_e8->vf0();
    p8->field_e8 = nullptr;
    p8->field_f0->vf3(p8->field_f8, p8->field_100, 8);
    p8->field_f8 = 0;
    p8->field_100 = 0;
    p8->field_f0 = nullptr;
    Unk_27d6150_Data_0* p9 = Unk_27d6150;
    p9->field_108->vf0();
    p9->field_108 = nullptr;
    p9->field_110->vf3(p9->field_118, p9->field_120, 8);
    p9->field_118 = 0;
    p9->field_120 = 0;
    p9->field_110 = nullptr;
    Unk_27d6150_Data_0* p10 = Unk_27d6150;
    Unk_27d6150_Data_0_128* p11 = p10->field_128;
    if (p11 != nullptr) {
        p11->vf0();
        p10->field_128 = nullptr;
        p10->field_130->vf3(p10->field_138, p10->field_140, 8);
        p10->field_138 = 0;
        p10->field_140 = 0;
        p10->field_130 = nullptr;
    }
    Unk_27d6150_Data_0* p12 = Unk_27d6150;
    Unk_27d6150_Data_0_148* p13 = p12->field_148;
    Unk_27d6150_Data_0* p15;
    if (p13 != nullptr) {
        p13->vf0();
        p12->field_148 = nullptr;
        p12->field_150->vf3(p12->field_158, p12->field_160, 8);
        p12->field_158 = 0;
        p12->field_160 = 0;
        p12->field_150 = nullptr;
        Unk_27d6150_Data_0* p14 = Unk_27d6150;
        p15 = p14;
    } else {
        p15 = p12;
    }
    p15->field_168->vf0();
    p15->field_168 = nullptr;
    p15->field_170->vf3(p15->field_178, p15->field_180, 8);
    p15->field_178 = 0;
    p15->field_180 = 0;
    p15->field_170 = nullptr;
    Unk_27d6150_Data_0* p16 = Unk_27d6150;
    p16->field_188->vf0();
    p16->field_188 = nullptr;
    p16->field_190->vf3(p16->field_198, p16->field_1a0, 8);
    p16->field_198 = 0;
    p16->field_1a0 = 0;
    p16->field_190 = nullptr;
    Unk_27d6150_Data_0* p17 = Unk_27d6150;
    p17->field_1a8->vf0();
    p17->field_1a8 = nullptr;
    p17->field_1b0->vf3(p17->field_1b8, p17->field_1c0, 8);
    p17->field_1b8 = 0;
    p17->field_1c0 = 0;
    p17->field_1b0 = nullptr;
}

// 0x710094ba30
bool Unk_94ba30(void* a0) {
    Unk_94ba30_Self* self = static_cast<Unk_94ba30_Self*>(a0);
    if (!self->field_548->vf12()) {
        return false;
    }
    if (!Unk_9846c0(reinterpret_cast<Unk_23c4ef0_Poke*>(self->field_548))) {
        return false;
    }
    if (!self->field_550->vf12()) {
        return false;
    }
    if (!Unk_9846c0(reinterpret_cast<Unk_23c4ef0_Poke*>(self->field_550))) {
        return false;
    }
    if (!self->field_558->vf12()) {
        return false;
    }
    if (!Unk_9846c0(reinterpret_cast<Unk_23c4ef0_Poke*>(self->field_558))) {
        return false;
    }
    if (!self->field_560->vf12()) {
        return false;
    }
    if (!Unk_9846c0(reinterpret_cast<Unk_23c4ef0_Poke*>(self->field_560))) {
        return false;
    }
    if (!self->field_568->vf12()) {
        return false;
    }
    if (!Unk_9846c0(reinterpret_cast<Unk_23c4ef0_Poke*>(self->field_568))) {
        return false;
    }
    if (!self->field_570->vf12()) {
        return false;
    }
    if (!Unk_9846c0(reinterpret_cast<Unk_23c4ef0_Poke*>(self->field_570))) {
        return false;
    }
    if (!self->field_578->vf12()) {
        return false;
    }
    if (!Unk_9846c0(reinterpret_cast<Unk_23c4ef0_Poke*>(self->field_578))) {
        return false;
    }
    if (!self->field_580->vf12()) {
        return false;
    }
    if (!self->field_588->vf12()) {
        return false;
    }
    if (!self->field_590->vf12()) {
        return false;
    }
    if (!self->field_598->vf12()) {
        return false;
    }
    if (!self->field_5a0->vf12()) {
        return false;
    }
    if (!self->field_5a8->vf12()) {
        return false;
    }
    if (!self->field_5b0->vf12()) {
        return false;
    }
    Unk_94ba30_Self_920* p0 = self->field_920;
    if (p0 != nullptr) {
        if (!p0->vf12()) {
            return false;
        }
        Unk_94ba30_Self_a48* p1 = self->field_a48;
        if (p1 == nullptr) {
            return false;
        }
        if (p1->field_170 == 0) {
            return false;
        }
    }
    if (self->field_b98 != 0) {
        if (!self->field_ba0->vf12()) {
            return false;
        }
        if (!self->field_ba8->vf12()) {
            return false;
        }
        if (!self->field_bb0->vf12()) {
            return false;
        }
        if (!self->field_bb8->vf12()) {
            return false;
        }
        if (!self->field_bc0->vf12()) {
            return false;
        }
    }
    return true;
}
