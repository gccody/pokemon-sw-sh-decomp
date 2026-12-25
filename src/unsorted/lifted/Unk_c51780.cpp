// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_c51780_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c51780_Self_88 {
    u8 _0[0x83];
    u8 field_83;
    u8 field_84;
    u8 _85[0xac53];
    u8 field_acd8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c51780_Self_88, field_83, 0x83);
PKMN_OFFSET_ASSERT(Unk_c51780_Self_88, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_c51780_Self_88, field_acd8, 0xacd8);
struct Unk_c51780_Self_80;
struct Unk_c51780_Self {
    u64 _0[0x10];
    Unk_c51780_Self_80* field_80;
    Unk_c51780_Self_88* field_88;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_c51780_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c51780_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c51780_Self, field_90, 0x90);
struct Unk_c51780_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c51780_Self_80, field_48, 0x48);
struct Unk_c51830_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c51830_Self_40 {
    u8 _0[0x83];
    u8 field_83;
    u8 field_84;
    u8 _85[0xac53];
    u8 field_acd8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c51830_Self_40, field_83, 0x83);
PKMN_OFFSET_ASSERT(Unk_c51830_Self_40, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_c51830_Self_40, field_acd8, 0xacd8);
struct Unk_c51830_Self_38;
struct Unk_c51830_Self {
    u64 _0[0x7];
    Unk_c51830_Self_38* field_38;
    Unk_c51830_Self_40* field_40;
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c51830_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c51830_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c51830_Self, field_48, 0x48);
struct Unk_c51830_Self_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c51830_Self_38, field_48, 0x48);
struct Unk_c518e0_Self_58;
struct Unk_c518e0_Self_68;
struct Unk_c518e0_Self_78;
struct Unk_c518e0_Self_80;
struct Unk_c518e0_Self_88;
struct Unk_c518e0_Self {
    u64 _0[0xb];
    Unk_c518e0_Self_58* field_58;
    u8 _60[0x8];
    Unk_c518e0_Self_68* field_68;
    u8 _70[0x8];
    Unk_c518e0_Self_78* field_78;
    Unk_c518e0_Self_80* field_80;
    Unk_c518e0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_c518e0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c518e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c518e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c518e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c518e0_Self, field_88, 0x88);
struct Unk_c518e0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c518e0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c518e0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c518e0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c518e0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c518e0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c518e0_Self_88, field_48, 0x48);
struct Unk_c518e0_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c518e0_Self_80, field_48, 0x48);
struct Unk_c518e0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c518e0_Self_78, field_48, 0x48);
struct Unk_c518e0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c518e0_Self_68, field_48, 0x48);
struct Unk_c518e0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c518e0_Self_58, field_48, 0x48);
struct Unk_23dc388_0 {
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
struct Unk_23dc388_48 {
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
struct Unk_23dc388_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23dc388 : Unk_23dc388_0, Unk_23dc388_48, Unk_23dc388_50 {
    void vf0();
    Unk_23dc388() {}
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
struct Unk_c51b30_S0;
struct Unk_c51b30_S8;
struct Unk_c51b30_S6;
struct Unk_c51b30_S4;
struct Unk_c51b30_S2;
struct Unk_c51b30_S1 {
    u64 _0[0xb];
    Unk_c51b30_S0* field_58;
    u8 _60[0x8];
    Unk_c51b30_S8* field_68;
    u8 _70[0x8];
    Unk_c51b30_S6* field_78;
    Unk_c51b30_S4* field_80;
    Unk_c51b30_S2* field_88;
};
PKMN_OFFSET_ASSERT(Unk_c51b30_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c51b30_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c51b30_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c51b30_S1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c51b30_S1, field_88, 0x88);
struct Unk_c51b30_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c51b30_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c51b30_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c51b30_S9 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c51b30_S10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c51b30_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c51b30_S2, field_48, 0x48);
struct Unk_c51b30_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c51b30_S4, field_48, 0x48);
struct Unk_c51b30_S6 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c51b30_S6, field_48, 0x48);
struct Unk_c51b30_S8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c51b30_S8, field_48, 0x48);
struct Unk_c51b30_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c51b30_S0, field_48, 0x48);
struct Unk_c51c20_S0;
struct Unk_c51c20_S8;
struct Unk_c51c20_S6;
struct Unk_c51c20_S4;
struct Unk_c51c20_S2;
struct Unk_c51c20_S1 {
    u64 _0[0xb];
    Unk_c51c20_S0* field_58;
    u8 _60[0x8];
    Unk_c51c20_S8* field_68;
    u8 _70[0x8];
    Unk_c51c20_S6* field_78;
    Unk_c51c20_S4* field_80;
    Unk_c51c20_S2* field_88;
};
PKMN_OFFSET_ASSERT(Unk_c51c20_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c51c20_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c51c20_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c51c20_S1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c51c20_S1, field_88, 0x88);
struct Unk_c51c20_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c51c20_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c51c20_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c51c20_S9 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c51c20_S10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c51c20_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c51c20_S2, field_48, 0x48);
struct Unk_c51c20_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c51c20_S4, field_48, 0x48);
struct Unk_c51c20_S6 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c51c20_S6, field_48, 0x48);
struct Unk_c51c20_S8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c51c20_S8, field_48, 0x48);
struct Unk_c51c20_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c51c20_S0, field_48, 0x48);
struct Unk_c51df0_S0;
struct Unk_c51df0_S8;
struct Unk_c51df0_S6;
struct Unk_c51df0_S4;
struct Unk_c51df0_S2;
struct Unk_c51df0_S1 {
    u64 _0[0xb];
    Unk_c51df0_S0* field_58;
    u8 _60[0x8];
    Unk_c51df0_S8* field_68;
    u8 _70[0x8];
    Unk_c51df0_S6* field_78;
    Unk_c51df0_S4* field_80;
    Unk_c51df0_S2* field_88;
};
PKMN_OFFSET_ASSERT(Unk_c51df0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c51df0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c51df0_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c51df0_S1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c51df0_S1, field_88, 0x88);
struct Unk_c51df0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c51df0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c51df0_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c51df0_S9 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c51df0_S10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c51df0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c51df0_S2, field_48, 0x48);
struct Unk_c51df0_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c51df0_S4, field_48, 0x48);
struct Unk_c51df0_S6 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c51df0_S6, field_48, 0x48);
struct Unk_c51df0_S8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c51df0_S8, field_48, 0x48);
struct Unk_c51df0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c51df0_S0, field_48, 0x48);
struct Unk_c51ee0_S0;
struct Unk_c51ee0_S8;
struct Unk_c51ee0_S6;
struct Unk_c51ee0_S4;
struct Unk_c51ee0_S2;
struct Unk_c51ee0_S1 {
    u64 _0[0xb];
    Unk_c51ee0_S0* field_58;
    u8 _60[0x8];
    Unk_c51ee0_S8* field_68;
    u8 _70[0x8];
    Unk_c51ee0_S6* field_78;
    Unk_c51ee0_S4* field_80;
    Unk_c51ee0_S2* field_88;
};
PKMN_OFFSET_ASSERT(Unk_c51ee0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c51ee0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c51ee0_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c51ee0_S1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c51ee0_S1, field_88, 0x88);
struct Unk_c51ee0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c51ee0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c51ee0_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c51ee0_S9 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c51ee0_S10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c51ee0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c51ee0_S2, field_48, 0x48);
struct Unk_c51ee0_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c51ee0_S4, field_48, 0x48);
struct Unk_c51ee0_S6 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c51ee0_S6, field_48, 0x48);
struct Unk_c51ee0_S8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c51ee0_S8, field_48, 0x48);
struct Unk_c51ee0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c51ee0_S0, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239f010;
struct Unk_c51fd0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f010* vf2(u64, u64);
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
class Unk_239f128;
struct Unk_64e0a0_Model;
struct Unk_239f010 {
    Unk_239f010(Unk_64e0a0_Model*, const Unk_239f128&);
    u64 _0[0x1];
    Unk_c51fd0_Arg1* field_8;
    Unk_239f010* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239f010, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239f010, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239f010, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239f010, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239f010, field_48, 0x48);
struct Unk_c51fd0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c52fc0_Self_58;
struct Unk_c52fc0_Self_68;
struct Unk_c52fc0_Self {
    u64 _0[0xb];
    Unk_c52fc0_Self_58* field_58;
    u8 _60[0x8];
    Unk_c52fc0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_c52fc0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c52fc0_Self, field_68, 0x68);
struct Unk_c52fc0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c52fc0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c52fc0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c52fc0_Self_68, field_48, 0x48);
struct Unk_c52fc0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c52fc0_Self_58, field_48, 0x48);
struct Unk_c53060_S0;
struct Unk_c53060_S2;
struct Unk_c53060_S1 {
    u64 _0[0xb];
    Unk_c53060_S0* field_58;
    u8 _60[0x8];
    Unk_c53060_S2* field_68;
};
PKMN_OFFSET_ASSERT(Unk_c53060_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c53060_S1, field_68, 0x68);
struct Unk_c53060_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c53060_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c53060_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c53060_S2, field_48, 0x48);
struct Unk_c53060_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c53060_S0, field_48, 0x48);
struct Unk_c530f0_S0;
struct Unk_c530f0_S2;
struct Unk_c530f0_S1 {
    u64 _0[0xb];
    Unk_c530f0_S0* field_58;
    u8 _60[0x8];
    Unk_c530f0_S2* field_68;
};
PKMN_OFFSET_ASSERT(Unk_c530f0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c530f0_S1, field_68, 0x68);
struct Unk_c530f0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c530f0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c530f0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c530f0_S2, field_48, 0x48);
struct Unk_c530f0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c530f0_S0, field_48, 0x48);
struct Unk_c531a0_S0;
struct Unk_c531a0_S2;
struct Unk_c531a0_S1 {
    u64 _0[0xb];
    Unk_c531a0_S0* field_58;
    u8 _60[0x8];
    Unk_c531a0_S2* field_68;
};
PKMN_OFFSET_ASSERT(Unk_c531a0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c531a0_S1, field_68, 0x68);
struct Unk_c531a0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c531a0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c531a0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c531a0_S2, field_48, 0x48);
struct Unk_c531a0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c531a0_S0, field_48, 0x48);
struct Unk_c53230_S0;
struct Unk_c53230_S2;
struct Unk_c53230_S1 {
    u64 _0[0xb];
    Unk_c53230_S0* field_58;
    u8 _60[0x8];
    Unk_c53230_S2* field_68;
};
PKMN_OFFSET_ASSERT(Unk_c53230_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c53230_S1, field_68, 0x68);
struct Unk_c53230_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c53230_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c53230_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c53230_S2, field_48, 0x48);
struct Unk_c53230_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c53230_S0, field_48, 0x48);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
u64 UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
void Unk_c5a8e0(void*, u32, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
extern u32 Unk_2771620;

// 0x7100c51780
Unk_c51780_Self_80* Unk_c51780(void* a0) {
    Unk_c51780_Self* self = static_cast<Unk_c51780_Self*>(a0);
    Unk_c51780_Self_88* p0 = self->field_88;
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_acd8));
    if (p0->field_83 != 0) {
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_acd8));
    } else {
        u8 v0 = p0->field_84;
        u64 r0 = nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_acd8));
        if (v0 == 0) {
            return reinterpret_cast<Unk_c51780_Self_80*>(r0);
        }
    }
    Unk_c51780_Self_80* p1 = self->field_80;
    Unk_c51780_Self_88* p2 = self->field_88;
    u32 v1 = self->field_90;
    Unk_c51780_Self_80* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c51780_Self_80_48*>(&p1->field_48)->vf2();
    }
    Unk_c5a8e0(p2, v1, &l0);
    Unk_c51780_Self_80* p3 = l0;
    if (p3 != nullptr) {
        u64 r1 = reinterpret_cast<Unk_c51780_Self_80_48*>(&p3->field_48)->vf3();
        l0 = nullptr;
        return reinterpret_cast<Unk_c51780_Self_80*>(r1);
    }
    return p3;
}

// 0x7100c51830
Unk_c51830_Self_38* Unk_c51830(void* a0) {
    Unk_c51830_Self* self = static_cast<Unk_c51830_Self*>(a0);
    Unk_c51830_Self_40* p0 = self->field_40;
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_acd8));
    if (p0->field_83 != 0) {
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_acd8));
    } else {
        u8 v0 = p0->field_84;
        u64 r0 = nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_acd8));
        if (v0 == 0) {
            return reinterpret_cast<Unk_c51830_Self_38*>(r0);
        }
    }
    Unk_c51830_Self_38* p1 = self->field_38;
    Unk_c51830_Self_40* p2 = self->field_40;
    u32 v1 = self->field_48;
    Unk_c51830_Self_38* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c51830_Self_38_48*>(&p1->field_48)->vf2();
    }
    Unk_c5a8e0(p2, v1, &l0);
    Unk_c51830_Self_38* p3 = l0;
    if (p3 != nullptr) {
        u64 r1 = reinterpret_cast<Unk_c51830_Self_38_48*>(&p3->field_48)->vf3();
        l0 = nullptr;
        return reinterpret_cast<Unk_c51830_Self_38*>(r1);
    }
    return p3;
}

// 0x7100c518e0
Unk_c518e0_Self_58* Unk_c518e0(void* a0) {
    Unk_c518e0_Self* self = static_cast<Unk_c518e0_Self*>(a0);
    new (self) Unk_23dc388;
    Unk_c518e0_Self_88* p0 = self->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c518e0_Self_88_48*>(&p0->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_c518e0_Self_80* p1 = self->field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c518e0_Self_80_48*>(&p1->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_c518e0_Self_78* p2 = self->field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c518e0_Self_78_48*>(&p2->field_48)->vf3();
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_c518e0_Self_68* p3 = self->field_68;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c518e0_Self_68_48*>(&p3->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_c518e0_Self_58* p4 = self->field_58;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_c518e0_Self_58_48*>(&p4->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_c518e0_Self_58*>(r0);
    }
    return p4;
}

// 0x7100c51b30
Unk_c51b30_S0* Unk_c51b30(void* a0) {
    Unk_c51b30_S1* self = reinterpret_cast<Unk_c51b30_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23dc388;
    Unk_c51b30_S2* p0 = self->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c51b30_S3*>(&p0->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_c51b30_S4* p1 = self->field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c51b30_S5*>(&p1->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_c51b30_S6* p2 = self->field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c51b30_S7*>(&p2->field_48)->vf3();
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_c51b30_S8* p3 = self->field_68;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c51b30_S9*>(&p3->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_c51b30_S0* p4 = self->field_58;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_c51b30_S10*>(&p4->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_c51b30_S0*>(r0);
    }
    return p4;
}

// 0x7100c51c20
Unk_c51c20_S0* Unk_c51c20(void* a0) {
    Unk_c51c20_S1* self = reinterpret_cast<Unk_c51c20_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23dc388;
    Unk_c51c20_S2* p0 = self->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c51c20_S3*>(&p0->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_c51c20_S4* p1 = self->field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c51c20_S5*>(&p1->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_c51c20_S6* p2 = self->field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c51c20_S7*>(&p2->field_48)->vf3();
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_c51c20_S8* p3 = self->field_68;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c51c20_S9*>(&p3->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_c51c20_S0* p4 = self->field_58;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_c51c20_S10*>(&p4->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_c51c20_S0*>(r0);
    }
    return p4;
}

// 0x7100c51df0
Unk_c51df0_S0* Unk_c51df0(void* a0) {
    Unk_c51df0_S1* self = reinterpret_cast<Unk_c51df0_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23dc388;
    Unk_c51df0_S2* p0 = self->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c51df0_S3*>(&p0->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_c51df0_S4* p1 = self->field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c51df0_S5*>(&p1->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_c51df0_S6* p2 = self->field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c51df0_S7*>(&p2->field_48)->vf3();
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_c51df0_S8* p3 = self->field_68;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c51df0_S9*>(&p3->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_c51df0_S0* p4 = self->field_58;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_c51df0_S10*>(&p4->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_c51df0_S0*>(r0);
    }
    return p4;
}

// 0x7100c51ee0
Unk_c51ee0_S0* Unk_c51ee0(void* a0) {
    Unk_c51ee0_S1* self = reinterpret_cast<Unk_c51ee0_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23dc388;
    Unk_c51ee0_S2* p0 = self->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c51ee0_S3*>(&p0->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_c51ee0_S4* p1 = self->field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c51ee0_S5*>(&p1->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_c51ee0_S6* p2 = self->field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c51ee0_S7*>(&p2->field_48)->vf3();
        self->field_78 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_c51ee0_S8* p3 = self->field_68;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c51ee0_S9*>(&p3->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_c51ee0_S0* p4 = self->field_58;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_c51ee0_S10*>(&p4->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_c51ee0_S0*>(r0);
    }
    return p4;
}

// 0x7100c51fd0
Unk_239f010* Unk_c51fd0(void* a0, void* a1, void* a2, void* a3) {
    Unk_c51fd0_Arg1* p1_ = static_cast<Unk_c51fd0_Arg1*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239f010* r1 = p1_->vf2(0x430, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_239f010(reinterpret_cast<Unk_64e0a0_Model*>(*p2_),
                         *static_cast<const Unk_239f128*>(a3));
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x430;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_c51fd0_Local48_0_48*>(&r1->field_48)->vf2();
    }
    Unk_239f010* l0;
    l0 = r1;
    Unk_5d99d0(static_cast<Unk_239a418*>(a0),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_239f010* p0 = l0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c51fd0_Local48_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
        return r1;
    }
    return r1;
}

// 0x7100c52fc0
Unk_c52fc0_Self_58* Unk_c52fc0(void* a0) {
    Unk_c52fc0_Self* self = static_cast<Unk_c52fc0_Self*>(a0);
    new (self) Unk_2399bf0;
    Unk_c52fc0_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c52fc0_Self_68_48*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_c52fc0_Self_58* p1 = self->field_58;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_c52fc0_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_c52fc0_Self_58*>(r0);
    }
    return p1;
}

// 0x7100c53060
Unk_c53060_S0* Unk_c53060(void* a0) {
    Unk_c53060_S1* self = reinterpret_cast<Unk_c53060_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2399bf0;
    Unk_c53060_S2* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c53060_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_c53060_S0* p1 = self->field_58;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_c53060_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_c53060_S0*>(r0);
    }
    return p1;
}

// 0x7100c530f0
Unk_c530f0_S0* Unk_c530f0(void* a0) {
    Unk_c530f0_S1* self = reinterpret_cast<Unk_c530f0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2399bf0;
    Unk_c530f0_S2* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c530f0_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_c530f0_S0* p1 = self->field_58;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_c530f0_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_c530f0_S0*>(r0);
    }
    return p1;
}

// 0x7100c531a0
Unk_c531a0_S0* Unk_c531a0(void* a0) {
    Unk_c531a0_S1* self = reinterpret_cast<Unk_c531a0_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2399bf0;
    Unk_c531a0_S2* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c531a0_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_c531a0_S0* p1 = self->field_58;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_c531a0_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_c531a0_S0*>(r0);
    }
    return p1;
}

// 0x7100c53230
Unk_c53230_S0* Unk_c53230(void* a0) {
    Unk_c53230_S1* self = reinterpret_cast<Unk_c53230_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2399bf0;
    Unk_c53230_S2* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c53230_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_c53230_S0* p1 = self->field_58;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_c53230_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_c53230_S0*>(r0);
    }
    return p1;
}
