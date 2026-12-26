// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

#include "gflib3/Unk_5e2bc0.h"

struct Unk_13456e0_T;
struct Unk_1345820_T;
struct Unk_1345960_T;
struct Unk_134eef0_R;
struct Unk_239a418_Allocator;
struct Unk_239a418_Handle;
struct Unk_24ba4e0_Type;
struct Unk_8e1ef0_Manager;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_133e930_Self_468_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_133e930_Self_8;
struct Unk_133e930_Self_118;
struct Unk_133e930_Self_228;
struct Unk_133e930_Self_338;
struct Unk_133e930_Self_448;
struct Unk_133e930_Self_450;
struct Unk_133e930_Self_458;
struct Unk_133e930_Self_468;
struct Unk_133e930_Self {
    u64 _0[0x1];
    Unk_133e930_Self_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u8 field_110[0x8];
    Unk_133e930_Self_118* field_118;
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
    u8 field_220[0x8];
    Unk_133e930_Self_228* field_228;
    u64 field_230;
    u64 field_238;
    u64 field_240;
    u64 field_248;
    u8 field_250[0x60];
    u64 field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    u64 field_2c8;
    u8 field_2d0[0x60];
    u8 field_330[0x8];
    Unk_133e930_Self_338* field_338;
    u64 field_340;
    u64 field_348;
    u64 field_350;
    u64 field_358;
    u8 field_360[0x60];
    u64 field_3c0;
    u64 field_3c8;
    u64 field_3d0;
    u64 field_3d8;
    u8 field_3e0[0x68];
    Unk_133e930_Self_448* field_448;
    Unk_133e930_Self_450* field_450;
    Unk_133e930_Self_458* field_458;
    u8 _460[0x8];
    Unk_133e930_Self_468* field_468;
};
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_133e930_Self, field_468, 0x468);
struct Unk_133e930_Self_458_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_133e930_Self_450_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_133e930_Self_450_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_133e930_Self_450_58, field_60, 0x60);
struct Unk_133e930_Self_450 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_133e930_Self_450_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_133e930_Self_450, field_58, 0x58);
struct Unk_133e930_Self_448_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_133e930_Self_338_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_133e930_Self_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_133e930_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_133e930_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_133e930_Self_468 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_133e930_Self_468, field_48, 0x48);
struct Unk_133e930_Self_458 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_133e930_Self_458, field_48, 0x48);
struct Unk_133e930_Self_448 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_133e930_Self_448, field_48, 0x48);
struct Unk_133e930_Self_338 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_133e930_Self_338, field_48, 0x48);
struct Unk_133e930_Self_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_133e930_Self_228, field_48, 0x48);
struct Unk_133e930_Self_118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_133e930_Self_118, field_48, 0x48);
struct Unk_133e930_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_133e930_Self_8, field_48, 0x48);
struct Unk_23c1f90 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1f90() {}
};
struct Unk_23c1460 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1460() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_1340e50_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1340e50_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1340e50_Arg2_0, field_48, 0x48);
struct Unk_13441d0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13441d0_Local38_0;
template <>
struct Unk_239a418_Ref<Unk_239a418_Handle> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_13441d0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418_Handle>, field_0, 0x0);
class Unk_239a418;
template <>
struct Unk_239a418_Ref<Unk_239a418> {
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_1340e50_Arg2_0* field_0;
};
struct Unk_13441d0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13441d0_Arg1_0;
struct Unk_13441d0_Local38_0_60 {
    virtual void* vf0();
    u8 _8[0x1a0];
    Unk_13441d0_Arg1_0* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_13441d0_Local38_0_60, field_1a8, 0x1a8);
struct Unk_13441d0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_13441d0_Local38_0* vf3();
};
struct Unk_13441d0_Self_68;
struct Unk_13441d0_Self {
    u64 _0[0xd];
    Unk_13441d0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_13441d0_Self, field_68, 0x68);
struct Unk_13441d0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_13441d0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_13441d0_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13441d0_Local38_0, field_60, 0x60);
struct Unk_13441d0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13441d0_Self_68, field_48, 0x48);
struct Unk_13441d0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13441d0_Arg1_0, field_48, 0x48);
struct Unk_2431778 {
    static void* Unk_GetType();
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
    Unk_239a418();
    u8 _58[0x40];
};
struct Unk_2431848 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    void vf0();
    Unk_2431848();
    u8 field_98[0x90];
    u32 field_128;
    u16 field_12c;
    u8 _12e[0x2];
    u32 field_130;
    u16 field_134;
    u8 _136[0x2];
    u64 field_138;
    u64 field_140;
    u16 field_148;
    u8 _14a[0x2];
    u32 field_14c;
    u16 field_150;
    u8 _152[0x12];
    u16 field_164;
    u8 _166[0x2];
    u32 field_168;
    u16 field_16c;
    u8 _16e[0x2];
    u64 field_170;
    u64 field_178;
    u16 field_180;
    u8 _182[0x2];
    u32 field_184;
    u16 field_188;
    u8 _18a[0x12];
    u16 field_19c;
    u8 _19e[0x2];
    u32 field_1a0;
    u16 field_1a4;
    u8 _1a6[0x2];
    u64 field_1a8;
    u64 field_1b0;
    u16 field_1b8;
    u8 _1ba[0x2];
    u32 field_1bc;
    u16 field_1c0;
    u8 _1c2[0xa];
    u32 field_1cc;
};
PKMN_OFFSET_ASSERT(Unk_2431848, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2431848, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2431848, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_2431848, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2431848, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_2431848, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2431848, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2431848, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_2431848, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_2431848, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_2431848, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_2431848, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_2431848, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_2431848, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_2431848, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_2431848, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_2431848, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_2431848, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_2431848, field_19c, 0x19c);
PKMN_OFFSET_ASSERT(Unk_2431848, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_2431848, field_1a4, 0x1a4);
PKMN_OFFSET_ASSERT(Unk_2431848, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_2431848, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2431848, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_2431848, field_1bc, 0x1bc);
PKMN_OFFSET_ASSERT(Unk_2431848, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_2431848, field_1cc, 0x1cc);
struct Unk_b6f8c0 {
    Unk_b6f8c0();
};
struct Unk_1344a30_S0 {
    u64 _0[0x5f];
    u32 field_2f8;
    u16 field_2fc;
    u8 _2fe[0x2];
    u32 field_300;
    u16 field_304;
    u8 _306[0x2];
    u64 field_308;
    u64 field_310;
    u16 field_318;
    u8 _31a[0x2];
    u32 field_31c;
    u16 field_320;
    u8 _322[0x12];
    u16 field_334;
    u8 _336[0x2];
    u32 field_338;
    u16 field_33c;
    u8 _33e[0x2];
    u64 field_340;
    u64 field_348;
    u16 field_350;
    u8 _352[0x2];
    u32 field_354;
    u16 field_358;
    u8 _35a[0x12];
    u16 field_36c;
    u8 _36e[0x2];
    u32 field_370;
    u16 field_374;
    u8 _376[0x2];
    u64 field_378;
    u64 field_380;
    u16 field_388;
    u8 _38a[0x2];
    u32 field_38c;
    u16 field_390;
    u8 _392[0xa];
    u32 field_39c;
};
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_2fc, 0x2fc);
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_304, 0x304);
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_31c, 0x31c);
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_334, 0x334);
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_33c, 0x33c);
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_354, 0x354);
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_36c, 0x36c);
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_374, 0x374);
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_38c, 0x38c);
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_1344a30_S0, field_39c, 0x39c);
struct Unk_13455e0_Local30 {
    s32 field_0;
    u8 _4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13455e0_Local30, field_0, 0x0);
struct Unk_13471e0_Store {
    template <class T0>
    bool Unk_13456e0(const u32&, T0* const&, const u64&);
    template <class T0>
    bool Unk_13456e0(const u32&, const T0&, const u64&);
};
struct Unk_13455e0_Self {
    u64 _0[0x445d];
    u8 field_222e8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13455e0_Self, field_222e8, 0x222e8);
struct Unk_134f420_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_134f420_Self, field_60, 0x60);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a7aa8;
struct Unk_134fcb0_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7aa8* vf2(u64, u64);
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
struct Unk_23a7aa8 {
    Unk_23a7aa8(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_134fcb0_Arg2* field_8;
    Unk_23a7aa8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_48, 0x48);
struct Unk_134fcb0_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_134fcb0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_134fcb0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_134fcb0_Arg1_0, field_48, 0x48);
struct Unk_13530d0_S0 {
    u64 _0[0xae];
    u8 field_570;
};
PKMN_OFFSET_ASSERT(Unk_13530d0_S0, field_570, 0x570);
struct Unk_13546c0_S0 {
    u64 _0[0xae];
    u8 field_570;
};
PKMN_OFFSET_ASSERT(Unk_13546c0_S0, field_570, 0x570);
void Unk_1340f30(void*, void*, void*);
void Unk_1341100(void*, void*);
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0(Unk_8e1ef0_Manager*, T1&&...);
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
void Unk_1345aa0(Unk_13471e0_Store*, const u32&, const u16&);
extern void* Unk_24ba4e0;
extern u8 Unk_1f33c70;
extern u8 Unk_1f33c74;
extern u8 Unk_1f33c78;
extern u8 Unk_1f33c7c;
extern u8 Unk_1f33cf0;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u32 Unk_134f7c0(void*, void*, void*, void*, void*);
extern u32 Unk_2771620;
bool Unk_1353c70(u64, u32, u32, u32);
u32 Unk_1353d80(u64, u32, u32, u32);

// 0x710133e930
Unk_133e930_Self_8* Unk_133e930(void* a0) {
    Unk_133e930_Self* self = static_cast<Unk_133e930_Self*>(a0);
    Unk_133e930_Self_468* p0 = self->field_468;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_133e930_Self_468_48*>(&p0->field_48)->vf3();
        self->field_468 = nullptr;
    }
    Unk_133e930_Self_458* p1 = self->field_458;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_133e930_Self_458_48*>(&p1->field_48)->vf3();
        self->field_458 = nullptr;
    }
    Unk_133e930_Self_450* p2 = self->field_450;
    if (p2 != nullptr) {
        Unk_133e930_Self_450_58* p3 = p2->field_58;
        if (__atomic_fetch_sub(&p3->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p3->field_60 = 0;
            p2->vf3();
        }
        self->field_450 = nullptr;
    }
    Unk_133e930_Self_448* p4 = self->field_448;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_133e930_Self_448_48*>(&p4->field_48)->vf3();
        self->field_448 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x330) Unk_23c1f90;
    Unk_133e930_Self_338* p5 = self->field_338;
    if (p5 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p5), self->field_330);
        Unk_133e930_Self_338* p6 = self->field_338;
        self->field_338 = nullptr;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_133e930_Self_338_48*>(&p6->field_48)->vf3();
        }
    } else {
        self->field_338 = nullptr;
    }
    u64 v0 = self->field_3c8;
    if (v0 != 0) {
        void* p7 = self->field_3e0;
        self->field_3d8 = 0;
        self->field_3d0 = 0;
        self->field_3c8 = 0;
        self->field_3c0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p7);
    }
    u64 v1 = self->field_348;
    if (v1 != 0) {
        void* p8 = self->field_360;
        self->field_358 = 0;
        self->field_350 = 0;
        self->field_348 = 0;
        self->field_340 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p8);
    }
    Unk_133e930_Self_338* p9 = self->field_338;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_133e930_Self_338_48*>(&p9->field_48)->vf3();
        self->field_338 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x220) Unk_23c1460;
    Unk_133e930_Self_228* p10 = self->field_228;
    if (p10 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p10), self->field_220);
        Unk_133e930_Self_228* p11 = self->field_228;
        self->field_228 = nullptr;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_133e930_Self_228_48*>(&p11->field_48)->vf3();
        }
    } else {
        self->field_228 = nullptr;
    }
    u64 v2 = self->field_2b8;
    if (v2 != 0) {
        void* p12 = self->field_2d0;
        self->field_2c8 = 0;
        self->field_2c0 = 0;
        self->field_2b8 = 0;
        self->field_2b0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p12);
    }
    u64 v3 = self->field_238;
    if (v3 != 0) {
        void* p13 = self->field_250;
        self->field_248 = 0;
        self->field_240 = 0;
        self->field_238 = 0;
        self->field_230 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p13);
    }
    Unk_133e930_Self_228* p14 = self->field_228;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_133e930_Self_228_48*>(&p14->field_48)->vf3();
        self->field_228 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x110) Unk_236d3d8;
    Unk_133e930_Self_118* p15 = self->field_118;
    if (p15 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p15), self->field_110);
        Unk_133e930_Self_118* p16 = self->field_118;
        self->field_118 = nullptr;
        if (p16 != nullptr) {
            reinterpret_cast<Unk_133e930_Self_118_48*>(&p16->field_48)->vf3();
        }
    } else {
        self->field_118 = nullptr;
    }
    u64 v4 = self->field_1a8;
    if (v4 != 0) {
        void* p17 = self->field_1c0;
        self->field_1b0 = 0;
        self->field_1b8 = 0;
        self->field_1a0 = 0;
        self->field_1a8 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(p17);
    }
    u64 v5 = self->field_128;
    if (v5 != 0) {
        void* p18 = self->field_140;
        self->field_130 = 0;
        self->field_138 = 0;
        self->field_120 = 0;
        self->field_128 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(p18);
    }
    Unk_133e930_Self_118* p19 = self->field_118;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_133e930_Self_118_48*>(&p19->field_48)->vf3();
        self->field_118 = nullptr;
    }
    Unk_133e930_Self_8* p20 = self->field_8;
    new (self) Unk_236d3d8;
    if (p20 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p20), self);
        Unk_133e930_Self_8* p21 = self->field_8;
        self->field_8 = nullptr;
        if (p21 != nullptr) {
            reinterpret_cast<Unk_133e930_Self_8_48*>(&p21->field_48)->vf3();
        }
    } else {
        self->field_8 = nullptr;
    }
    u64 v6 = self->field_98;
    if (v6 != 0) {
        void* p22 = self->field_b0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(p22);
    }
    u64 v7 = self->field_18;
    if (v7 != 0) {
        void* p23 = self->field_30;
        self->field_20 = 0;
        self->field_28 = 0;
        self->field_10 = 0;
        self->field_18 = 0;
        reinterpret_cast<void (*)(void*)>(v7)(p23);
    }
    Unk_133e930_Self_8* p24 = self->field_8;
    if (p24 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_133e930_Self_8_48*>(&p24->field_48)->vf3();
        self->field_8 = nullptr;
        return reinterpret_cast<Unk_133e930_Self_8*>(r0);
    }
    return p24;
}

// 0x7101340e50
void Unk_1340e50(void* a0, void* a1, Unk_239a418_Ref<Unk_239a418> a2) {
    Unk_1340e50_Arg2_0* p0 = a2.field_0;
    Unk_1340e50_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1340e50_Arg2_0_48*>(&p0->field_48)->vf2();
        Unk_1340f30(a0, a1, &l0);
        reinterpret_cast<Unk_1340e50_Arg2_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
    } else {
        Unk_1340f30(a0, a1, &l0);
    }
    Unk_1340e50_Arg2_0* p1 = a2.field_0;
    Unk_1340e50_Arg2_0* l1;
    l1 = p1;
    if (p1 == nullptr) {
        Unk_1341100(a0, &l1);
        return;
    }
    reinterpret_cast<Unk_1340e50_Arg2_0_48*>(&p1->field_48)->vf2();
    Unk_1341100(a0, &l1);
    reinterpret_cast<Unk_1340e50_Arg2_0_48*>(&p1->field_48)->vf3();
    l1 = nullptr;
}

// 0x71013441d0
Unk_13441d0_Local38_0* Unk_13441d0(void* a0, void* a1) {
    Unk_13441d0_Self* self = static_cast<Unk_13441d0_Self*>(a0);
    Unk_13441d0_Arg1_0** p1_ = static_cast<Unk_13441d0_Arg1_0**>(a1);
    Unk_13441d0_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13441d0_Self_68_48*>(&p0->field_48)->vf2();
    }
    Unk_239a418_Ref<Unk_239a418_Handle> l0 =
        Unk_8e1ef0<Unk_2431778>(reinterpret_cast<Unk_8e1ef0_Manager*>(p0));
    Unk_13441d0_Local38_0* p1 = l0.field_0;
    Unk_13441d0_Local38_0_60* p3;
    if (p1 != nullptr) {
        Unk_13441d0_Local38_0_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            void* r1 = Unk_2431778::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<Unk_13441d0_Local38_0_60*>(reinterpret_cast<u8*>(p2) - 0x50);
            }
        } else {
            p3 = p2;
        }
    } else {
        p3 = nullptr;
    }
    Unk_13441d0_Arg1_0* p4 = *p1_;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_13441d0_Arg1_0_48*>(&p4->field_48)->vf2();
    }
    Unk_13441d0_Arg1_0* p5 = p3->field_1a8;
    p3->field_1a8 = p4;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_13441d0_Arg1_0_48*>(&p5->field_48)->vf3();
    }
    Unk_13441d0_Local38_0* p6 = l0.field_0;
    Unk_13441d0_Local38_0* p7;
    if (p6 != nullptr) {
        Unk_13441d0_Local38_0* r2 =
            reinterpret_cast<Unk_13441d0_Local38_0_48*>(&p6->field_48)->vf3();
        l0.field_0 = nullptr;
        p7 = r2;
    } else {
        p7 = p6;
    }
    if (p0 == nullptr) {
        return p7;
    }
    return reinterpret_cast<Unk_13441d0_Local38_0*>(
        reinterpret_cast<Unk_13441d0_Self_68_48*>(&p0->field_48)->vf3());
}

// 0x7101344a30
Unk_2431848::Unk_2431848() : Unk_239a418() {
    new (reinterpret_cast<Unk_b6f8c0*>(field_98)) Unk_b6f8c0();
    field_128 = 0;
    field_12c = 0;
    field_130 = 0;
    field_134 = 0;
    field_138 = 0;
    field_140 = 0xffffffff;
    field_148 = 0;
    field_14c = 0;
    field_150 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x154) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x15c) = 0xffffffff;
    field_164 = 0;
    field_168 = 0;
    field_16c = 0;
    field_180 = 0;
    field_184 = 0;
    field_188 = 0;
    field_170 = 0;
    field_178 = 0xffffffff;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x18c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x194) = 0xffffffff;
    field_19c = 0;
    field_1a0 = 0;
    field_1a4 = 0;
    field_1b8 = 0;
    field_1bc = 0;
    field_1c0 = 0;
    field_1a8 = 0;
    field_1b0 = 0xffffffff;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x1c4) = 0;
    field_1cc = static_cast<u32>(-1);
    u64 v0 = 0;
    do {
        Unk_1344a30_S0* p0 = reinterpret_cast<Unk_1344a30_S0*>(reinterpret_cast<u8*>(this) + v0);
        new (reinterpret_cast<u8*>(p0) + 0x268) Unk_b6f8c0();
        p0->field_2f8 = 0;
        p0->field_2fc = 0;
        p0->field_300 = 0;
        u64 v1 = v0 + 0x1d0;
        p0->field_304 = 0;
        p0->field_308 = 0;
        p0->field_310 = static_cast<u32>(-1);
        p0->field_318 = 0;
        p0->field_31c = 0;
        p0->field_320 = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x324) = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x32c) = static_cast<u32>(-1);
        p0->field_334 = 0;
        p0->field_338 = 0;
        p0->field_33c = 0;
        p0->field_340 = 0;
        p0->field_348 = static_cast<u32>(-1);
        p0->field_350 = 0;
        p0->field_354 = 0;
        p0->field_358 = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x35c) = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x364) = static_cast<u32>(-1);
        p0->field_36c = 0;
        p0->field_370 = 0;
        p0->field_374 = 0;
        p0->field_378 = 0;
        p0->field_380 = static_cast<u32>(-1);
        p0->field_388 = 0;
        p0->field_38c = 0;
        p0->field_390 = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x394) = 0;
        p0->field_39c = -1;
        v0 = v1;
    } while (v0 != 0x21fc0);
    reinterpret_cast<u8*>(this)[0x221f0] = 0;
    reinterpret_cast<u8*>(this)[0x221f6] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x221f2) = 0;
    reinterpret_cast<u8*>(this)[0x221f8] = 0;
    reinterpret_cast<u8*>(this)[0x221fe] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x221fa) = 0;
    reinterpret_cast<u8*>(this)[0x22200] = 0;
    reinterpret_cast<u8*>(this)[0x22206] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x22202) = 0;
    reinterpret_cast<u8*>(this)[0x22208] = 0;
    reinterpret_cast<u8*>(this)[0x2220e] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x2220a) = 0;
    reinterpret_cast<u8*>(this)[0x22210] = 0;
    reinterpret_cast<u8*>(this)[0x22216] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x22212) = 0;
    reinterpret_cast<u8*>(this)[0x22218] = 0;
    reinterpret_cast<u8*>(this)[0x2221e] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x2221a) = 0;
    reinterpret_cast<u8*>(this)[0x22220] = 0;
    reinterpret_cast<u8*>(this)[0x22226] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x22222) = 0;
    reinterpret_cast<u8*>(this)[0x22228] = 0;
    reinterpret_cast<u8*>(this)[0x2222e] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x2222a) = 0;
    reinterpret_cast<u8*>(this)[0x22230] = 0;
    reinterpret_cast<u8*>(this)[0x22236] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x22232) = 0;
    reinterpret_cast<u8*>(this)[0x22238] = 0;
    reinterpret_cast<u8*>(this)[0x2223e] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x2223a) = 0;
    reinterpret_cast<u8*>(this)[0x22240] = 0;
    reinterpret_cast<u8*>(this)[0x22246] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x22242) = 0;
    reinterpret_cast<u8*>(this)[0x22248] = 0;
    reinterpret_cast<u8*>(this)[0x2224e] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x2224a) = 0;
    reinterpret_cast<u8*>(this)[0x22250] = 0;
    reinterpret_cast<u8*>(this)[0x22256] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x22252) = 0;
    reinterpret_cast<u8*>(this)[0x22258] = 0;
    reinterpret_cast<u8*>(this)[0x2225e] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x2225a) = 0;
    reinterpret_cast<u8*>(this)[0x22260] = 0;
    reinterpret_cast<u8*>(this)[0x22266] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x22262) = 0;
    reinterpret_cast<u8*>(this)[0x22268] = 0;
    reinterpret_cast<u8*>(this)[0x2226e] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x2226a) = 0;
    reinterpret_cast<u8*>(this)[0x22270] = 0;
    reinterpret_cast<u8*>(this)[0x22276] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x22272) = 0;
    reinterpret_cast<u8*>(this)[0x22278] = 0;
    reinterpret_cast<u8*>(this)[0x2227e] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x2227a) = 0;
    reinterpret_cast<u8*>(this)[0x22280] = 0;
    reinterpret_cast<u8*>(this)[0x22286] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x22282) = 0;
    reinterpret_cast<u8*>(this)[0x22288] = 0;
    reinterpret_cast<u8*>(this)[0x2228e] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x2228a) = 0;
    reinterpret_cast<u8*>(this)[0x22290] = 0;
    reinterpret_cast<u8*>(this)[0x22296] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x22292) = 0;
    reinterpret_cast<u8*>(this)[0x22298] = 0;
    reinterpret_cast<u8*>(this)[0x2229e] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x2229a) = 0;
    reinterpret_cast<u8*>(this)[0x222a0] = 0;
    reinterpret_cast<u8*>(this)[0x222a6] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x222a2) = 0;
    reinterpret_cast<u8*>(this)[0x222a8] = 0;
    reinterpret_cast<u8*>(this)[0x222ae] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x222aa) = 0;
    reinterpret_cast<u8*>(this)[0x222b0] = 0;
    reinterpret_cast<u8*>(this)[0x222b6] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x222b2) = 0;
    reinterpret_cast<u8*>(this)[0x222b8] = 0;
    reinterpret_cast<u8*>(this)[0x222be] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x222ba) = 0;
    reinterpret_cast<u8*>(this)[0x222c0] = 0;
    reinterpret_cast<u8*>(this)[0x222c6] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x222c2) = 0;
    reinterpret_cast<u8*>(this)[0x222c8] = 0;
    reinterpret_cast<u8*>(this)[0x222ce] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x222ca) = 0;
    reinterpret_cast<u8*>(this)[0x222d0] = 0;
    reinterpret_cast<u8*>(this)[0x222d6] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x222d2) = 0;
    reinterpret_cast<u8*>(this)[0x222d8] = 0;
    reinterpret_cast<u8*>(this)[0x222de] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x222da) = 0;
    reinterpret_cast<u8*>(this)[0x222e0] = 0;
    reinterpret_cast<u8*>(this)[0x222e6] = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x222e2) = 0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(this) + 0x222e8) = -1;
    reinterpret_cast<u8*>(this)[0x222ea] = 1;
}

// 0x71013455e0
void Unk_13455e0(void* a0) {
    Unk_13455e0_Self* self = static_cast<Unk_13455e0_Self*>(a0);
    void* p0 = Unk_24ba4e0;
    s32 l0;
    l0 = 0;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l0);
    Unk_13455e0_Local30 l1;
    *reinterpret_cast<u64*>(&l1) = reinterpret_cast<u64>(reinterpret_cast<u8*>(self) + 0x60);
    u64 l2;
    l2 = 0x1d0;
    r0->Unk_13456e0<Unk_13456e0_T>(*reinterpret_cast<u32*>(&Unk_1f33c70),
                                   *reinterpret_cast<Unk_13456e0_T* const*>(&l1), *&l2);
    void* p1 = Unk_24ba4e0;
    l0 = 0;
    Unk_13471e0_Store* r1 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p1), *&l0);
    *reinterpret_cast<u64*>(&l1) = reinterpret_cast<u64>(reinterpret_cast<u8*>(self) + 0x230);
    l2 = 0x21fc0;
    r1->Unk_13456e0<Unk_1345820_T>(*reinterpret_cast<u32*>(&Unk_1f33c74),
                                   *reinterpret_cast<Unk_1345820_T* const*>(&l1), *&l2);
    void* p2 = Unk_24ba4e0;
    l0 = 0;
    Unk_13471e0_Store* r2 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p2), *&l0);
    *reinterpret_cast<u64*>(&l1) = reinterpret_cast<u64>(reinterpret_cast<u8*>(self) + 0x221f0);
    l2 = 0xf8;
    r2->Unk_13456e0<Unk_1345960_T>(*reinterpret_cast<u32*>(&Unk_1f33c78),
                                   *reinterpret_cast<Unk_1345960_T* const*>(&l1), *&l2);
    void* p3 = Unk_24ba4e0;
    l1.field_0 = 0;
    Unk_1345aa0(Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p3), *reinterpret_cast<s32*>(&l1)),
                *reinterpret_cast<u32*>(&Unk_1f33c7c), *reinterpret_cast<u16*>(self->field_222e8));
}

// 0x710134f420
void Unk_134f420(void* a0) {
    Unk_134f420_Self* self = static_cast<Unk_134f420_Self*>(a0);
    void* p0 = Unk_24ba4e0;
    s32 l0;
    l0 = 0;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *&l0);
    u64 l1;
    l1 = 0x50a00;
    r0->Unk_13456e0<Unk_134eef0_R>(*reinterpret_cast<u32*>(&Unk_1f33cf0),
                                   *reinterpret_cast<Unk_134eef0_R*>(self->field_60), *&l1);
}

// 0x710134fcb0
bool Unk_134fcb0(u64 a0, void* a1, void* a2, u64 a3, void* a4) {
    Unk_134fcb0_Arg1_0** p1_ = static_cast<Unk_134fcb0_Arg1_0**>(a1);
    Unk_134fcb0_Arg2* p2_ = static_cast<Unk_134fcb0_Arg2*>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p2_);
    ++r0->field_80;
    Unk_23a7aa8* r1 = p2_->vf2(0xb8, 8);
    if (r1 == nullptr) {
        p2_->vf23();
    }
    new (r1) Unk_23a7aa8(reinterpret_cast<Unk_239a418_Allocator*>(p2_));
    r1->field_8 = p2_;
    r1->field_10 = r1;
    r1->field_18 = 0xb8;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_134fcb0_Local58_0_48*>(&r1->field_48)->vf2();
    }
    Unk_134fcb0_Arg1_0* p0 = *p1_;
    Unk_134fcb0_Arg1_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_134fcb0_Arg1_0_48*>(&p0->field_48)->vf2();
    }
    Unk_23a7aa8* l1;
    l1 = r1;
    u32 v1;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_134fcb0_Local58_0_48*>(&r1->field_48)->vf2();
        u32 r2 =
            Unk_134f7c0(reinterpret_cast<void*>(a0), &l0, &l1, reinterpret_cast<void*>(a3), a4);
        reinterpret_cast<Unk_134fcb0_Local58_0_48*>(&r1->field_48)->vf3();
        l1 = nullptr;
        v1 = r2;
    } else {
        u32 r3 =
            Unk_134f7c0(reinterpret_cast<void*>(a0), &l0, &l1, reinterpret_cast<void*>(a3), a4);
        v1 = r3;
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_134fcb0_Arg1_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_134fcb0_Local58_0_48*>(&r1->field_48)->vf3();
        return (v1 & 1) != 0;
    }
    return (v1 & 1) != 0;
}

// 0x71013530d0
void Unk_13530d0(u64 a0, u32 a1, u8 a2) {
    reinterpret_cast<Unk_13530d0_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) +
                                      static_cast<u64>(a1 > 0x1f ? 0 : a1))
        ->field_570 = a2;
}

// 0x7101353bb0
bool Unk_1353bb0(u64 a0, u32 a1, u32 a2) {
    if (Unk_1353c70(a0, a1, a2, 0)) {
        return true;
    }
    if (Unk_1353c70(a0, a1, a2, 1)) {
        return true;
    }
    if (Unk_1353c70(a0, a1, a2, 2)) {
        return true;
    }
    if (Unk_1353c70(a0, a1, a2, 3)) {
        return true;
    }
    if (Unk_1353c70(a0, a1, a2, 4)) {
        return true;
    }
    return Unk_1353c70(a0, a1, a2, 5);
}

// 0x7101353f20
void Unk_1353f20(u64 a0, u32 a1, u32 a2) {
    if (a1 > 0x1f) {
        return;
    }
    if (a2 > 0x1d) {
        return;
    }
    u32 r0 = Unk_1353d80(a0, a1, a2, 0);
    if (r0 != 6) {
        reinterpret_cast<u16*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x524)[r0] = -1;
    }
    u32 r1 = Unk_1353d80(a0, a1, a2, 1);
    if (r1 != 6) {
        reinterpret_cast<u16*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x530)[r1] = -1;
    }
    u32 r2 = Unk_1353d80(a0, a1, a2, 2);
    if (r2 != 6) {
        reinterpret_cast<u16*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x53c)[r2] = -1;
    }
    u32 r3 = Unk_1353d80(a0, a1, a2, 3);
    if (r3 != 6) {
        reinterpret_cast<u16*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x548)[r3] = -1;
    }
    u32 r4 = Unk_1353d80(a0, a1, a2, 4);
    if (r4 != 6) {
        reinterpret_cast<u16*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x554)[r4] = -1;
    }
    u32 r5 = Unk_1353d80(a0, a1, a2, 5);
    if (r5 == 6) {
        return;
    }
    reinterpret_cast<u16*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x560)[r5] = -1;
}

// 0x71013546c0
u8 Unk_13546c0(u64 a0, u32 a1) {
    return reinterpret_cast<Unk_13546c0_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) +
                                             static_cast<u64>(a1 > 0x1f ? 0 : a1))
        ->field_570;
}
