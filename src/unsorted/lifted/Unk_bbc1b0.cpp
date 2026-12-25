// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_236d838;
struct Unk_23f4660;
struct Unk_23f4660_Deleter;
struct Unk_bbd530;
struct Unk_bbd530_arg1;
struct Unk_bbd540;
struct Unk_bbd540_arg1;
struct Unk_bbd5e0;
struct Unk_bbd5e0_arg1;
struct Unk_bbd5f0;
struct Unk_bbd5f0_arg1;
struct Unk_bbd720;
struct Unk_bbd720_arg1;
struct Unk_bbd730;
struct Unk_bbd730_arg1;
struct Unk_bbd7d0;
struct Unk_bbd7d0_arg1;
struct Unk_bbd7e0;
struct Unk_bbd7e0_arg1;
struct Unk_bc0080;
struct Unk_bc0080_arg1;
struct Unk_bc0090;
struct Unk_bc0090_arg1;
struct Unk_bc0130;
struct Unk_bc0130_arg1;
struct Unk_bc0140;
struct Unk_bc0140_arg1;
struct Unk_be3250;
struct Unk_be3250_arg1;
struct Unk_be3260;
struct Unk_be3260_arg1;
struct Unk_be4440;
struct Unk_be4440_arg1;
struct Unk_be4450;
struct Unk_be4450_arg1;
struct Unk_beedc0;
struct Unk_beedc0_arg1;
struct Unk_beedd0;
struct Unk_beedd0_arg1;
struct Unk_bf0320;
struct Unk_bf0320_arg1;
struct Unk_bf0330;
struct Unk_bf0330_arg1;
struct Unk_bf0950;
struct Unk_bf0950_arg1;
struct Unk_bf0960;
struct Unk_bf0960_arg1;
struct Unk_bf0cc0;
struct Unk_bf0cc0_arg1;
struct Unk_bf0cd0;
struct Unk_bf0cd0_arg1;
struct Unk_bf4680;
struct Unk_bf4680_arg1;
struct Unk_bf4690;
struct Unk_bf4690_arg1;
struct Unk_bf4c30;
struct Unk_bf4c30_arg1;
struct Unk_bf4c40;
struct Unk_bf4c40_arg1;
struct Unk_bfc8a0;
struct Unk_bfc8e0;
struct Unk_bfc8e0_arg1;
struct Unk_bfc8f0;
struct Unk_bfc8f0_arg1;
struct Unk_bff150_Entry;
struct Unk_c05530;
struct Unk_c05570;
struct Unk_c05570_arg1;
struct Unk_c05580;
struct Unk_c05580_arg1;
struct Unk_c14460;
struct Unk_c144a0;
struct Unk_c144a0_arg1;
struct Unk_c144b0;
struct Unk_c144b0_arg1;
struct Unk_e807f0;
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
struct unique_ptr;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
template <class A>
struct Unk_Freer {
    A field_0;
    u64 field_8;
    u64 field_10;
};
// An object with what frees it, three words that are copied whole.
struct Unk_Owner {
    void* field_0;
    struct {
        u64 words[3];
    } field_8;
};
struct Unk_23d3130 {
    void Unk_ba7290(bool);
};
struct Unk_bbc1b0_Self;
struct Unk_bbc1b0_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_bbc1b0_Self* field_20;
    u8 _28[0x60];
};
PKMN_OFFSET_ASSERT(Unk_bbc1b0_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bbc1b0_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bbc1b0_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bbc1b0_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bbc1b0_Localc0, field_20, 0x20);
struct Unk_bbc1b0_Local140 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_bbc1b0_Self* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_bbc1b0_Local140, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bbc1b0_Local140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bbc1b0_Local140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bbc1b0_Local140, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bbc1b0_Local140, field_20, 0x20);
struct Unk_bbc1b0_Self {
    u64 _0[0x32];
    u32 field_190;
    u8 _194[0x4];
    Unk_23d3130* field_198;
    void* field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_bbc1b0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_bbc1b0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_bbc1b0_Self, field_1a0, 0x1a0);
struct Unk_bbc300_Self;
struct Unk_bbc300_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_bbc300_Self* field_20;
    u8 _28[0x60];
};
PKMN_OFFSET_ASSERT(Unk_bbc300_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bbc300_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bbc300_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bbc300_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bbc300_Localc0, field_20, 0x20);
struct Unk_bbc300_Local140 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_bbc300_Self* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_bbc300_Local140, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bbc300_Local140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bbc300_Local140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bbc300_Local140, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bbc300_Local140, field_20, 0x20);
struct Unk_bbc300_Self {
    u64 _0[0x32];
    u32 field_190;
    u8 _194[0x4];
    Unk_23d3130* field_198;
    void* field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_bbc300_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_bbc300_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_bbc300_Self, field_1a0, 0x1a0);
struct Unk_bbed30_Self;
struct Unk_bbed30_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_bbed30_Self* field_20;
    u8 _28[0x60];
};
PKMN_OFFSET_ASSERT(Unk_bbed30_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bbed30_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bbed30_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bbed30_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bbed30_Localc0, field_20, 0x20);
struct Unk_bbed30_Local140 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_bbed30_Self* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_bbed30_Local140, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bbed30_Local140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bbed30_Local140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bbed30_Local140, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bbed30_Local140, field_20, 0x20);
struct Unk_bbed30_Self {
    u64 _0[0x32];
    u32 field_190;
    u8 _194[0x4];
    Unk_23d3130* field_198;
    void* field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_bbed30_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_bbed30_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_bbed30_Self, field_1a0, 0x1a0);
struct Unk_bda1a0_Self_348_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_bda1a0_Self_348;
struct Unk_bda1a0_Local28 {
    Unk_bda1a0_Local28() {}
    Unk_bda1a0_Local28(const Unk_bda1a0_Local28&);
    Unk_bda1a0_Self_348* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bda1a0_Local28, field_0, 0x0);
struct Unk_bda1a0_Self {
    u64 _0[0x69];
    Unk_bda1a0_Self_348* field_348;
};
PKMN_OFFSET_ASSERT(Unk_bda1a0_Self, field_348, 0x348);
struct Unk_bda1a0_Local48 {
    u8 field_0;
    u8 _1[0x1f];
};
PKMN_OFFSET_ASSERT(Unk_bda1a0_Local48, field_0, 0x0);
struct Unk_bda1a0_Self_348 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bda1a0_Self_348, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_be2a50_Local80_0_8;
struct Unk_be2a50_Self_8;
struct Unk_be2a50_Local80_0_28;
struct Unk_be2a50_Local80_0 {
    bool field_0;
    u8 _1[0x7];
    Unk_be2a50_Local80_0_8* field_8;
    Unk_be2a50_Self_8* field_10;
    u64 field_18;
    u64 field_20;
    Unk_be2a50_Local80_0_28* field_28;
    Unk_be2a50_Self_8* field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_be2a50_Local80_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_be2a50_Local80_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_be2a50_Local80_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_be2a50_Local80_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_be2a50_Local80_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_be2a50_Local80_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_be2a50_Local80_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_be2a50_Local80_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_be2a50_Local80_0, field_40, 0x40);
struct Unk_be2a50_Local80 {
    Unk_be2a50_Local80_0* field_0;
    struct {
        Unk_be2a50_Self_8* field_8;
        u64 field_10;
        u64 field_18;
    };
};
PKMN_OFFSET_ASSERT(Unk_be2a50_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_be2a50_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_be2a50_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_be2a50_Local80, field_18, 0x18);
struct Unk_be2a50_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_be2a50_Local80_0* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
template <>
struct std::__1::vector<
    std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>,
    Unk_2771620_Allocator<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_be2a50_Self_68 {
    Unk_be2a50_Local80_0* field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_be2a50_Self_68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_be2a50_Self_68, field_8, 0x8);
struct Unk_be2a50_Self {
    u64 _0[0x1];
    Unk_be2a50_Self_8* field_8;
    u8 _10[0x50];
    u8 field_60[0x8];
    Unk_be2a50_Self_68* field_68;
    Unk_be2a50_Self_68* field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_be2a50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_be2a50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_be2a50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_be2a50_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_be2a50_Self, field_78, 0x78);
struct Unk_be2a50_Local80_0_8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_be2a50_Local80_0_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_be2a50_Local80_0_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_be2a50_Local80_0_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_be2a50_Local80_0_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_be2a50_Local80_0_8, field_20, 0x20);
struct Unk_be2a50_Local80_0_28 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_be2a50_Local80_0_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_be2a50_Local80_0_28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_be2a50_Local80_0_28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_be2a50_Local80_0_28, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_be2a50_Local80_0_28, field_20, 0x20);
struct Unk_be3f20_Local80_0_8;
struct Unk_be3f20_Self_8;
struct Unk_be3f20_Local80_0_28;
struct Unk_be3f20_Local80_0 {
    bool field_0;
    u8 _1[0x7];
    Unk_be3f20_Local80_0_8* field_8;
    Unk_be3f20_Self_8* field_10;
    u64 field_18;
    u64 field_20;
    Unk_be3f20_Local80_0_28* field_28;
    Unk_be3f20_Self_8* field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_be3f20_Local80_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_be3f20_Local80_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_be3f20_Local80_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_be3f20_Local80_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_be3f20_Local80_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_be3f20_Local80_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_be3f20_Local80_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_be3f20_Local80_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_be3f20_Local80_0, field_40, 0x40);
struct Unk_be3f20_Local80 {
    Unk_be3f20_Local80_0* field_0;
    struct {
        Unk_be3f20_Self_8* field_8;
        u64 field_10;
        u64 field_18;
    };
};
PKMN_OFFSET_ASSERT(Unk_be3f20_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_be3f20_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_be3f20_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_be3f20_Local80, field_18, 0x18);
struct Unk_be3f20_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_be3f20_Local80_0* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_be3f20_Self_68 {
    Unk_be3f20_Local80_0* field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_be3f20_Self_68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_be3f20_Self_68, field_8, 0x8);
struct Unk_be3f20_Self {
    u64 _0[0x1];
    Unk_be3f20_Self_8* field_8;
    u8 _10[0x50];
    u8 field_60[0x8];
    Unk_be3f20_Self_68* field_68;
    Unk_be3f20_Self_68* field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_be3f20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_be3f20_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_be3f20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_be3f20_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_be3f20_Self, field_78, 0x78);
struct Unk_be3f20_Local80_0_8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_be3f20_Local80_0_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_be3f20_Local80_0_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_be3f20_Local80_0_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_be3f20_Local80_0_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_be3f20_Local80_0_8, field_20, 0x20);
struct Unk_be3f20_Local80_0_28 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_be3f20_Local80_0_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_be3f20_Local80_0_28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_be3f20_Local80_0_28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_be3f20_Local80_0_28, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_be3f20_Local80_0_28, field_20, 0x20);
struct Unk_bee8b0_Self_0_340;
struct Unk_bee8b0_Self_0_380;
struct Unk_bee8b0_Self_0 {
    u64 _0[0x68];
    Unk_bee8b0_Self_0_340* field_340;
    u8 _348[0x38];
    Unk_bee8b0_Self_0_380* field_380;
    u8 _388[0x1f8];
    u32 field_580;
};
PKMN_OFFSET_ASSERT(Unk_bee8b0_Self_0, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Self_0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Self_0, field_580, 0x580);
struct Unk_bee8b0_Self_0_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bee8b0_Self_0_340_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bee8b0_Local80_0_8;
struct Unk_bee8b0_Local80_8;
struct Unk_bee8b0_Local80_0_28;
struct Unk_bee8b0_Local80_0 {
    bool field_0;
    u8 _1[0x7];
    Unk_bee8b0_Local80_0_8* field_8;
    Unk_bee8b0_Local80_8* field_10;
    u64 field_18;
    u64 field_20;
    Unk_bee8b0_Local80_0_28* field_28;
    Unk_bee8b0_Local80_8* field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_bee8b0_Local80_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Local80_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Local80_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Local80_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Local80_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Local80_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Local80_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Local80_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Local80_0, field_40, 0x40);
struct Unk_bee8b0_Local80 {
    Unk_bee8b0_Local80_0* field_0;
    struct {
        Unk_bee8b0_Local80_8* field_8;
        u64 field_10;
        u64 field_18;
    };
};
PKMN_OFFSET_ASSERT(Unk_bee8b0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Local80, field_18, 0x18);
struct Unk_bee8b0_Local80_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_bee8b0_Local80_0* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_bee8b0_Self_0_340_68 {
    Unk_bee8b0_Local80_0* field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_bee8b0_Self_0_340_68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Self_0_340_68, field_8, 0x8);
struct Unk_bee8b0_Self_0_340 {
    u64 _0[0x1];
    Unk_bee8b0_Local80_8* field_8;
    u8 _10[0x38];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
    Unk_bee8b0_Self_0_340_68* field_68;
    Unk_bee8b0_Self_0_340_68* field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_bee8b0_Self_0_340, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Self_0_340, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Self_0_340, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Self_0_340, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Self_0_340, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Self_0_340, field_78, 0x78);
struct Unk_bee8b0_Local80_0_8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bee8b0_Local80_0_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Local80_0_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Local80_0_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Local80_0_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Local80_0_8, field_20, 0x20);
struct Unk_bee8b0_Local80_0_28 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bee8b0_Local80_0_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Local80_0_28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Local80_0_28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Local80_0_28, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bee8b0_Local80_0_28, field_20, 0x20);
struct Unk_bee8b0_Self_0_380 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bee8b0_Self_0_380, field_48, 0x48);
struct Unk_bef890_Self_340_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bef890_Local80_0_8;
struct Unk_bef890_Local80_8;
struct Unk_bef890_Local80_0_28;
struct Unk_bef890_Local80_0 {
    bool field_0;
    u8 _1[0x7];
    Unk_bef890_Local80_0_8* field_8;
    Unk_bef890_Local80_8* field_10;
    u64 field_18;
    u64 field_20;
    Unk_bef890_Local80_0_28* field_28;
    Unk_bef890_Local80_8* field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_bef890_Local80_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bef890_Local80_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bef890_Local80_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bef890_Local80_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bef890_Local80_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_bef890_Local80_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_bef890_Local80_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_bef890_Local80_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_bef890_Local80_0, field_40, 0x40);
struct Unk_bef890_Local80 {
    Unk_bef890_Local80_0* field_0;
    struct {
        Unk_bef890_Local80_8* field_8;
        u64 field_10;
        u64 field_18;
    };
};
PKMN_OFFSET_ASSERT(Unk_bef890_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bef890_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bef890_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bef890_Local80, field_18, 0x18);
struct Unk_bef890_Local80_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_bef890_Local80_0* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_bef890_Self_340_68 {
    Unk_bef890_Local80_0* field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_bef890_Self_340_68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bef890_Self_340_68, field_8, 0x8);
struct Unk_bef890_Self_340 {
    u64 _0[0x1];
    Unk_bef890_Local80_8* field_8;
    u8 _10[0x38];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
    Unk_bef890_Self_340_68* field_68;
    Unk_bef890_Self_340_68* field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_bef890_Self_340, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bef890_Self_340, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bef890_Self_340, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bef890_Self_340, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bef890_Self_340, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_bef890_Self_340, field_78, 0x78);
struct Unk_bef890_Self {
    u64 _0[0x18];
    struct {
        u64 field_c0;
        u64 field_c8;
        u64 field_d0;
        u64 field_d8;
    };
    u8 field_e0[0x60];
    struct {
        u64 field_140;
        u64 field_148;
        u64 field_150;
        u64 field_158;
    };
    u8 field_160[0x1e0];
    Unk_bef890_Self_340* field_340;
};
PKMN_OFFSET_ASSERT(Unk_bef890_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_bef890_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_bef890_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_bef890_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_bef890_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_bef890_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_bef890_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_bef890_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_bef890_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_bef890_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_bef890_Self, field_340, 0x340);
struct Unk_bef890_Local80_0_8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bef890_Local80_0_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bef890_Local80_0_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bef890_Local80_0_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bef890_Local80_0_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bef890_Local80_0_8, field_20, 0x20);
struct Unk_bef890_Local80_0_28 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bef890_Local80_0_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bef890_Local80_0_28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bef890_Local80_0_28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bef890_Local80_0_28, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bef890_Local80_0_28, field_20, 0x20);
struct Unk_bf3d70_Self_340;
struct Unk_bf3d70_Self {
    u64 _0[0x58];
    struct {
        u64 field_2c0;
        u64 field_2c8;
        u64 field_2d0;
        u64 field_2d8;
    };
    u8 field_2e0[0x60];
    Unk_bf3d70_Self_340* field_340;
    u8 _348[0x80];
    u8 field_3c8[0x20];
    u8 field_3e8[0x18];
    bool field_400;
};
PKMN_OFFSET_ASSERT(Unk_bf3d70_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Self, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Self, field_400, 0x400);
struct Unk_bf3d70_Self_340_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf3d70_Local80_0_8;
struct Unk_bf3d70_Local80_8;
struct Unk_bf3d70_Local80_0_28;
struct Unk_bf3d70_Local80_0 {
    bool field_0;
    u8 _1[0x7];
    Unk_bf3d70_Local80_0_8* field_8;
    Unk_bf3d70_Local80_8* field_10;
    u64 field_18;
    u64 field_20;
    Unk_bf3d70_Local80_0_28* field_28;
    Unk_bf3d70_Local80_8* field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_bf3d70_Local80_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Local80_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Local80_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Local80_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Local80_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Local80_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Local80_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Local80_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Local80_0, field_40, 0x40);
struct Unk_bf3d70_Local80 {
    Unk_bf3d70_Local80_0* field_0;
    struct {
        Unk_bf3d70_Local80_8* field_8;
        u64 field_10;
        u64 field_18;
    };
};
PKMN_OFFSET_ASSERT(Unk_bf3d70_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Local80, field_18, 0x18);
struct Unk_bf3d70_Local80_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_bf3d70_Local80_0* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_bf3d70_Self_340_68 {
    Unk_bf3d70_Local80_0* field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_bf3d70_Self_340_68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Self_340_68, field_8, 0x8);
struct Unk_bf3d70_Self_340 {
    u64 _0[0x1];
    Unk_bf3d70_Local80_8* field_8;
    u8 _10[0x38];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
    Unk_bf3d70_Self_340_68* field_68;
    Unk_bf3d70_Self_340_68* field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_bf3d70_Self_340, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Self_340, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Self_340, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Self_340, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Self_340, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Self_340, field_78, 0x78);
struct Unk_bf3d70_Local80_0_8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bf3d70_Local80_0_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Local80_0_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Local80_0_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Local80_0_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Local80_0_8, field_20, 0x20);
struct Unk_bf3d70_Local80_0_28 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bf3d70_Local80_0_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Local80_0_28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Local80_0_28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Local80_0_28, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bf3d70_Local80_0_28, field_20, 0x20);
struct Unk_bfc450_Local80_0_8;
struct Unk_bfc450_Self_8;
struct Unk_bfc450_Local80_0_28;
struct Unk_bfc450_Local80_0 {
    bool field_0;
    u8 _1[0x7];
    Unk_bfc450_Local80_0_8* field_8;
    Unk_bfc450_Self_8* field_10;
    u64 field_18;
    u64 field_20;
    Unk_bfc450_Local80_0_28* field_28;
    Unk_bfc450_Self_8* field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_bfc450_Local80_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bfc450_Local80_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bfc450_Local80_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bfc450_Local80_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bfc450_Local80_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_bfc450_Local80_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_bfc450_Local80_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_bfc450_Local80_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_bfc450_Local80_0, field_40, 0x40);
struct Unk_bfc450_Local80 {
    Unk_bfc450_Local80_0* field_0;
    struct {
        Unk_bfc450_Self_8* field_8;
        u64 field_10;
        u64 field_18;
    };
};
PKMN_OFFSET_ASSERT(Unk_bfc450_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bfc450_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bfc450_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bfc450_Local80, field_18, 0x18);
struct Unk_bfc450_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_bfc450_Local80_0* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_bfc450_Self_68 {
    Unk_bfc450_Local80_0* field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_bfc450_Self_68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bfc450_Self_68, field_8, 0x8);
struct Unk_bfc450_Self {
    u64 _0[0x1];
    Unk_bfc450_Self_8* field_8;
    u8 _10[0x50];
    u8 field_60[0x8];
    Unk_bfc450_Self_68* field_68;
    Unk_bfc450_Self_68* field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_bfc450_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bfc450_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bfc450_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bfc450_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_bfc450_Self, field_78, 0x78);
struct Unk_bfc450_Local80_0_8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bfc450_Local80_0_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bfc450_Local80_0_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bfc450_Local80_0_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bfc450_Local80_0_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bfc450_Local80_0_8, field_20, 0x20);
struct Unk_bfc450_Local80_0_28 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bfc450_Local80_0_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bfc450_Local80_0_28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bfc450_Local80_0_28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bfc450_Local80_0_28, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bfc450_Local80_0_28, field_20, 0x20);
struct Unk_c050e0_Local80_0_8;
struct Unk_c050e0_Self_8;
struct Unk_c050e0_Local80_0_28;
struct Unk_c050e0_Local80_0 {
    bool field_0;
    u8 _1[0x7];
    Unk_c050e0_Local80_0_8* field_8;
    Unk_c050e0_Self_8* field_10;
    u64 field_18;
    u64 field_20;
    Unk_c050e0_Local80_0_28* field_28;
    Unk_c050e0_Self_8* field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_c050e0_Local80_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c050e0_Local80_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c050e0_Local80_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c050e0_Local80_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c050e0_Local80_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c050e0_Local80_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c050e0_Local80_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c050e0_Local80_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c050e0_Local80_0, field_40, 0x40);
struct Unk_c050e0_Local80 {
    Unk_c050e0_Local80_0* field_0;
    struct {
        Unk_c050e0_Self_8* field_8;
        u64 field_10;
        u64 field_18;
    };
};
PKMN_OFFSET_ASSERT(Unk_c050e0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c050e0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c050e0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c050e0_Local80, field_18, 0x18);
struct Unk_c050e0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_c050e0_Local80_0* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_c050e0_Self_68 {
    Unk_c050e0_Local80_0* field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_c050e0_Self_68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c050e0_Self_68, field_8, 0x8);
struct Unk_c050e0_Self {
    u64 _0[0x1];
    Unk_c050e0_Self_8* field_8;
    u8 _10[0x50];
    u8 field_60[0x8];
    Unk_c050e0_Self_68* field_68;
    Unk_c050e0_Self_68* field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_c050e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c050e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c050e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c050e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c050e0_Self, field_78, 0x78);
struct Unk_c050e0_Local80_0_8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c050e0_Local80_0_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c050e0_Local80_0_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c050e0_Local80_0_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c050e0_Local80_0_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c050e0_Local80_0_8, field_20, 0x20);
struct Unk_c050e0_Local80_0_28 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c050e0_Local80_0_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c050e0_Local80_0_28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c050e0_Local80_0_28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c050e0_Local80_0_28, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c050e0_Local80_0_28, field_20, 0x20);
struct Unk_c13780_Local80_0_8;
struct Unk_c13780_Self_8;
struct Unk_c13780_Local80_0_28;
struct Unk_c13780_Local80_0 {
    bool field_0;
    u8 _1[0x7];
    Unk_c13780_Local80_0_8* field_8;
    Unk_c13780_Self_8* field_10;
    u64 field_18;
    u64 field_20;
    Unk_c13780_Local80_0_28* field_28;
    Unk_c13780_Self_8* field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_c13780_Local80_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c13780_Local80_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c13780_Local80_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c13780_Local80_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c13780_Local80_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c13780_Local80_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c13780_Local80_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c13780_Local80_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c13780_Local80_0, field_40, 0x40);
struct Unk_c13780_Local80 {
    Unk_c13780_Local80_0* field_0;
    struct {
        Unk_c13780_Self_8* field_8;
        u64 field_10;
        u64 field_18;
    };
};
PKMN_OFFSET_ASSERT(Unk_c13780_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c13780_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c13780_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c13780_Local80, field_18, 0x18);
struct Unk_c13780_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_c13780_Local80_0* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_c13780_Self_68 {
    Unk_c13780_Local80_0* field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_c13780_Self_68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c13780_Self_68, field_8, 0x8);
struct Unk_c13780_Self {
    u64 _0[0x1];
    Unk_c13780_Self_8* field_8;
    u8 _10[0x50];
    u8 field_60[0x8];
    Unk_c13780_Self_68* field_68;
    Unk_c13780_Self_68* field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_c13780_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c13780_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c13780_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c13780_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c13780_Self, field_78, 0x78);
struct Unk_c13780_Local80_0_8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c13780_Local80_0_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c13780_Local80_0_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c13780_Local80_0_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c13780_Local80_0_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c13780_Local80_0_8, field_20, 0x20);
struct Unk_c13780_Local80_0_28 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c13780_Local80_0_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c13780_Local80_0_28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c13780_Local80_0_28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c13780_Local80_0_28, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c13780_Local80_0_28, field_20, 0x20);
struct Unk_c1cf90_Local48;
struct Unk_c1cf90_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_c1cf90_Local48 vf2();
};
struct Unk_c1cf90_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1cf90_Self_f8;
struct Unk_c1cf90_Self_100;
struct Unk_c1cf90_Self_108;
struct Unk_c1cf90_Self_110;
struct Unk_c1cf90_Self {
    u64 _0[0x1f];
    Unk_c1cf90_Self_f8* field_f8;
    Unk_c1cf90_Self_100* field_100;
    Unk_c1cf90_Self_108* field_108;
    Unk_c1cf90_Self_110* field_110;
    u8 _118[0x5];
    bool field_11d;
    bool field_11e;
    bool field_11f;
};
PKMN_OFFSET_ASSERT(Unk_c1cf90_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_c1cf90_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c1cf90_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_c1cf90_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_c1cf90_Self, field_11d, 0x11d);
PKMN_OFFSET_ASSERT(Unk_c1cf90_Self, field_11e, 0x11e);
PKMN_OFFSET_ASSERT(Unk_c1cf90_Self, field_11f, 0x11f);
struct Unk_c1cf90_Local48_;
struct Unk_c1cf90_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_c1cf90_Local48_ vf2();
};
struct Unk_c1cf90_Self_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1cf90_Self_108_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1cf90_Self_110_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c1cf90_Local48 {
    Unk_c1cf90_Local48() {}
    Unk_c1cf90_Local48(const Unk_c1cf90_Local48&);
    Unk_c1cf90_Self_f8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c1cf90_Local48, field_0, 0x0);
struct Unk_c1cf90_Local48_ {
    Unk_c1cf90_Local48_() {}
    Unk_c1cf90_Local48_(const Unk_c1cf90_Local48_&);
    Unk_c1cf90_Self_100* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c1cf90_Local48_, field_0, 0x0);
struct Unk_c1cf90_Self_f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1cf90_Self_f8, field_48, 0x48);
struct Unk_c1cf90_Self_100 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1cf90_Self_100, field_48, 0x48);
struct Unk_c1cf90_Self_108 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1cf90_Self_108, field_48, 0x48);
struct Unk_c1cf90_Self_110 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c1cf90_Self_110, field_48, 0x48);
struct Unk_c1f390_Self_80_8;
struct Unk_c1f390_Self_80 {
    void* field_0;
    Unk_Freer<Unk_c1f390_Self_80_8*> field_8;
};
PKMN_OFFSET_ASSERT(Unk_c1f390_Self_80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c1f390_Self_80, field_8, 0x8);
struct Unk_c1f390_Self_80_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_c1f390_Self {
    u64 _0[0x10];
    Unk_c1f390_Self_80* field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_c1f390_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c1f390_Self, field_88, 0x88);
struct Unk_c20b00_Self_10;
struct Unk_c20b00_Self_30;
struct Unk_c20b00_Arg1 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_c20b00_Self_10* field_10;
    u64 field_18;
    const char* field_20;
    u64 field_28;
    Unk_c20b00_Self_30* field_30;
    u32 field_38;
    u8 _3c[0x4];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_c20b00_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c20b00_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c20b00_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c20b00_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c20b00_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c20b00_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c20b00_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c20b00_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c20b00_Arg1, field_40, 0x40);
struct Unk_c20b00_Self_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c20b00_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c20b00_Self {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_c20b00_Self_10* field_10;
    u64 field_18;
    const char* field_20;
    u64 field_28;
    Unk_c20b00_Self_30* field_30;
    u32 field_38;
    u8 _3c[0x4];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_c20b00_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c20b00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c20b00_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c20b00_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c20b00_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c20b00_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c20b00_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c20b00_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c20b00_Self, field_40, 0x40);
struct Unk_c20b00_Self_30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c20b00_Self_30, field_48, 0x48);
struct Unk_c20b00_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c20b00_Self_10, field_48, 0x48);
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_e80580(u64, bool, bool);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_bbab40(void*, void*);
void Unk_bbd3f0(void*, void*, void*) __attribute__((visibility("hidden")));
void Unk_bbd520_update() __attribute__((visibility("hidden")));
void Unk_bbd530_set(const Unk_bbd530*, Unk_bbd530_arg1*) __attribute__((visibility("hidden")));
void Unk_bbd540_set(const Unk_bbd540*, Unk_bbd540_arg1*) __attribute__((visibility("hidden")));
void Unk_bbd550(void*) __attribute__((visibility("hidden")));
void Unk_bbd5d0_update() __attribute__((visibility("hidden")));
void Unk_bbd5e0_set(const Unk_bbd5e0*, Unk_bbd5e0_arg1*) __attribute__((visibility("hidden")));
void Unk_bbd5f0_set(const Unk_bbd5f0*, Unk_bbd5f0_arg1*) __attribute__((visibility("hidden")));
void Unk_bade90(void*, void*, void*);
void Unk_bbd600(void*, void*) __attribute__((visibility("hidden")));
void Unk_bbd710_update() __attribute__((visibility("hidden")));
void Unk_bbd720_set(const Unk_bbd720*, Unk_bbd720_arg1*) __attribute__((visibility("hidden")));
void Unk_bbd730_set(const Unk_bbd730*, Unk_bbd730_arg1*) __attribute__((visibility("hidden")));
void Unk_bbd740(void*) __attribute__((visibility("hidden")));
void Unk_bbd7c0_update() __attribute__((visibility("hidden")));
void Unk_bbd7d0_set(const Unk_bbd7d0*, Unk_bbd7d0_arg1*) __attribute__((visibility("hidden")));
void Unk_bbd7e0_set(const Unk_bbd7e0*, Unk_bbd7e0_arg1*) __attribute__((visibility("hidden")));
void Unk_badd40(void*, void*, void*);
void Unk_bbff40(void*, void*, void*) __attribute__((visibility("hidden")));
void Unk_bc0070_update() __attribute__((visibility("hidden")));
void Unk_bc0080_set(const Unk_bc0080*, Unk_bc0080_arg1*) __attribute__((visibility("hidden")));
void Unk_bc0090_set(const Unk_bc0090*, Unk_bc0090_arg1*) __attribute__((visibility("hidden")));
void Unk_bc00a0(void*) __attribute__((visibility("hidden")));
void Unk_bc0120_update() __attribute__((visibility("hidden")));
void Unk_bc0130_set(const Unk_bc0130*, Unk_bc0130_arg1*) __attribute__((visibility("hidden")));
void Unk_bc0140_set(const Unk_bc0140*, Unk_bc0140_arg1*) __attribute__((visibility("hidden")));
void Unk_140bcf0(void*, void*, s32, u32);
Unk_bda1a0_Local28 Unk_5cff50(Unk_236d838*, const char*);
Unk_bda1a0_Self_348* Unk_5e6770();
extern void* Unk_24ba100;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_be2ea0(void*);
void Unk_be2f60_update();
void Unk_be3250_set(const Unk_be3250*, Unk_be3250_arg1*);
void Unk_be3260_set(const Unk_be3260*, Unk_be3260_arg1*);
void Unk_be3270_update();
void Unk_be3280_update();
void Unk_be3290_update();
void Unk_be32a0_update();
extern u32 Unk_2771620;
void Unk_be4370(void*);
void Unk_be4430_update();
void Unk_be4440_set(const Unk_be4440*, Unk_be4440_arg1*);
void Unk_be4450_set(const Unk_be4450*, Unk_be4450_arg1*);
void Unk_be4460_update();
void Unk_be4470_update();
void Unk_be4480_update();
void Unk_be4490_update();
void Unk_beed50(void*) __attribute__((visibility("hidden")));
void Unk_beedb0_update() __attribute__((visibility("hidden")));
void Unk_beedc0_set(const Unk_beedc0*, Unk_beedc0_arg1*) __attribute__((visibility("hidden")));
void Unk_beedd0_set(const Unk_beedd0*, Unk_beedd0_arg1*) __attribute__((visibility("hidden")));
void Unk_beede0_update() __attribute__((visibility("hidden")));
void Unk_beedf0_update() __attribute__((visibility("hidden")));
void Unk_beee00_update() __attribute__((visibility("hidden")));
void Unk_beee10_update() __attribute__((visibility("hidden")));
void Unk_bf0260(void*) __attribute__((visibility("hidden")));
void Unk_bf0310_update() __attribute__((visibility("hidden")));
void Unk_bf0320_set(const Unk_bf0320*, Unk_bf0320_arg1*) __attribute__((visibility("hidden")));
void Unk_bf0330_set(const Unk_bf0330*, Unk_bf0330_arg1*) __attribute__((visibility("hidden")));
void Unk_bf0340_update() __attribute__((visibility("hidden")));
void Unk_bf0350_update() __attribute__((visibility("hidden")));
void Unk_bf0360_update() __attribute__((visibility("hidden")));
void Unk_bf0370_update() __attribute__((visibility("hidden")));
void Unk_bf0380(void*) __attribute__((visibility("hidden")));
void Unk_bf05d0_update() __attribute__((visibility("hidden")));
void Unk_bf0950_set(const Unk_bf0950*, Unk_bf0950_arg1*) __attribute__((visibility("hidden")));
void Unk_bf0960_set(const Unk_bf0960*, Unk_bf0960_arg1*) __attribute__((visibility("hidden")));
void Unk_bf0970(void*) __attribute__((visibility("hidden")));
void Unk_bf0cb0_update() __attribute__((visibility("hidden")));
void Unk_bf0cc0_set(const Unk_bf0cc0*, Unk_bf0cc0_arg1*) __attribute__((visibility("hidden")));
void Unk_bf0cd0_set(const Unk_bf0cd0*, Unk_bf0cd0_arg1*) __attribute__((visibility("hidden")));
void Unk_7910b0(void*, void*, bool);
bool Unk_7912b0(void*);
void Unk_bf4650(void*) __attribute__((visibility("hidden")));
void Unk_bf4670_update() __attribute__((visibility("hidden")));
void Unk_bf4680_set(const Unk_bf4680*, Unk_bf4680_arg1*) __attribute__((visibility("hidden")));
void Unk_bf4690_set(const Unk_bf4690*, Unk_bf4690_arg1*) __attribute__((visibility("hidden")));
void Unk_bf46a0_update() __attribute__((visibility("hidden")));
void Unk_bf46b0_update() __attribute__((visibility("hidden")));
void Unk_bf46c0_update() __attribute__((visibility("hidden")));
void Unk_bf46d0_update() __attribute__((visibility("hidden")));
void Unk_bf46e0(void*) __attribute__((visibility("hidden")));
void Unk_bf4b60_update() __attribute__((visibility("hidden")));
void Unk_bf4c30_set(const Unk_bf4c30*, Unk_bf4c30_arg1*) __attribute__((visibility("hidden")));
void Unk_bf4c40_set(const Unk_bf4c40*, Unk_bf4c40_arg1*) __attribute__((visibility("hidden")));
void Unk_bfc8a0_check(const Unk_bfc8a0*);
void Unk_bfc8d0_update();
void Unk_bfc8e0_set(const Unk_bfc8e0*, Unk_bfc8e0_arg1*);
void Unk_bfc8f0_set(const Unk_bfc8f0*, Unk_bfc8f0_arg1*);
void Unk_bfc900_update();
void Unk_bfc910_update();
void Unk_bfc920_update();
void Unk_bfc930_update();
void Unk_c05530_check(const Unk_c05530*);
void Unk_c05560_update();
void Unk_c05570_set(const Unk_c05570*, Unk_c05570_arg1*);
void Unk_c05580_set(const Unk_c05580*, Unk_c05580_arg1*);
void Unk_c05590_update();
void Unk_c055a0_update();
void Unk_c055b0_update();
void Unk_c055c0_update();
void Unk_c14460_check(const Unk_c14460*);
void Unk_c14490_update();
void Unk_c144a0_set(const Unk_c144a0*, Unk_c144a0_arg1*);
void Unk_c144b0_set(const Unk_c144b0*, Unk_c144b0_arg1*);
void Unk_c144c0_update();
void Unk_c144d0_update();
void Unk_c144e0_update();
void Unk_c144f0_update();
void Unk_c1d0a0(void*, void*, void*);
void Unk_c1f910(void*);

// 0x7100bbc1b0
void Unk_bbc1b0(void* a0) {
    Unk_bbc1b0_Self* self = static_cast<Unk_bbc1b0_Self*>(a0);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_198), 1);
    self->field_198->Unk_ba7290(false);
    Unk_e80580(reinterpret_cast<u64>(self->field_198), 0, 1);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_1a0), 0);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_1a0), true, true);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_1a0), false);
    u64 l0;
    l0 = 0x5d226275f73f634f;
    Unk_bbab40(self, &l0);
    void* p0 = self->field_1a0;
    Unk_bbc1b0_Localc0 l1;
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bbd3f0));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bbd520_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bbd530_set));
    l1.field_20 = self;
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bbd540_set));
    Unk_bbc1b0_Local140 l2;
    l2.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bbd550));
    l2.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bbd5d0_update));
    l2.field_20 = self;
    l2.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bbd5e0_set));
    l2.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bbd5f0_set));
    Unk_bade90(p0, &l1, &l2);
    u64 v0 = l2.field_8;
    if (v0 != 0) {
        void* p1 = &l2.field_20;
        memset(&l2, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(p1);
    }
    u64 v1 = l1.field_8;
    if (v1 != 0) {
        void* p2 = &l1.field_20;
        memset(&l1, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p2);
    }
    self->field_190 = 3;
}

// 0x7100bbc300
void Unk_bbc300(void* a0) {
    Unk_bbc300_Self* self = static_cast<Unk_bbc300_Self*>(a0);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_198), 1);
    self->field_198->Unk_ba7290(false);
    Unk_e80580(reinterpret_cast<u64>(self->field_198), 0, 1);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_1a0), 0);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_1a0), true, true);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_1a0), false);
    u64 l0;
    l0 = 0x5d226175f73f619c;
    Unk_bbab40(self, &l0);
    void* p0 = self->field_1a0;
    Unk_bbc300_Localc0 l1;
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bbd600));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bbd710_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bbd720_set));
    l1.field_20 = self;
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bbd730_set));
    Unk_bbc300_Local140 l2;
    l2.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bbd740));
    l2.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bbd7c0_update));
    l2.field_20 = self;
    l2.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bbd7d0_set));
    l2.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bbd7e0_set));
    Unk_badd40(p0, &l1, &l2);
    u64 v0 = l2.field_8;
    if (v0 != 0) {
        void* p1 = &l2.field_20;
        memset(&l2, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(p1);
    }
    u64 v1 = l1.field_8;
    if (v1 != 0) {
        void* p2 = &l1.field_20;
        memset(&l1, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p2);
    }
    self->field_190 = 3;
}

// 0x7100bbed30
void Unk_bbed30(void* a0) {
    Unk_bbed30_Self* self = static_cast<Unk_bbed30_Self*>(a0);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_198), 1);
    self->field_198->Unk_ba7290(false);
    Unk_e80580(reinterpret_cast<u64>(self->field_198), 0, 1);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_1a0), 0);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_1a0), true, true);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_1a0), false);
    u64 l0;
    l0 = 0x5d226275f73f634f;
    Unk_bbab40(self, &l0);
    void* p0 = self->field_1a0;
    Unk_bbed30_Localc0 l1;
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bbff40));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bc0070_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bc0080_set));
    l1.field_20 = self;
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bc0090_set));
    Unk_bbed30_Local140 l2;
    l2.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bc00a0));
    l2.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bc0120_update));
    l2.field_20 = self;
    l2.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bc0130_set));
    l2.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bc0140_set));
    Unk_bade90(p0, &l1, &l2);
    u64 v0 = l2.field_8;
    if (v0 != 0) {
        void* p1 = &l2.field_20;
        memset(&l2, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(p1);
    }
    u64 v1 = l1.field_8;
    if (v1 != 0) {
        void* p2 = &l1.field_20;
        memset(&l1, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p2);
    }
    self->field_190 = 3;
}

// 0x7100bda1a0
u64 Unk_bda1a0(void* a0, void* a1) {
    Unk_bda1a0_Self* self = static_cast<Unk_bda1a0_Self*>(a0);
    Unk_bda1a0_Local28 l1;
    Unk_bda1a0_Local48 l0;
    Unk_140bcf0(a1, &l0, 0x20, 1);
    Unk_bda1a0_Self_348* p0;
    if (l0.field_0 != 0) {
        new (&l1) Unk_bda1a0_Local28(
            Unk_5cff50(static_cast<Unk_236d838*>(Unk_24ba100), reinterpret_cast<const char*>(&l0)));
        p0 = l1.field_0;
    } else {
        Unk_bda1a0_Self_348* r0 = Unk_5e6770();
        if (r0 != nullptr) {
            reinterpret_cast<Unk_bda1a0_Self_348_48*>(&r0->field_48)->vf2();
            p0 = r0;
        } else {
            p0 = nullptr;
        }
    }
    Unk_bda1a0_Self_348* p1 = self->field_348;
    u64 v0;
    if (p1 != nullptr) {
        u64 r1 = reinterpret_cast<Unk_bda1a0_Self_348_48*>(&p1->field_48)->vf3();
        self->field_348 = nullptr;
        v0 = r1;
    } else {
        v0 = 0;
    }
    self->field_348 = p0;
    return v0;
}

// 0x7100be2a50
void Unk_be2a50(void* a0, u64 a1) {
    Unk_be2a50_Self* self = static_cast<Unk_be2a50_Self*>(a0);
    Unk_be2a50_Self_8* p0 = self->field_8;
    Unk_be2a50_Local80_0* r0 = p0->vf2(0x48, 8);
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r1->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p0);
    u64 v2 = r1->field_80;
    r1->field_80 = v2 + 1;
    r0->field_38 = 0;
    r0->field_40 = 0;
    *reinterpret_cast<void**>(r0) = nullptr;
    memset(&r0->field_8, 0, 0x30);
    Unk_be2a50_Local80 l0;
    l0.field_0 = r0;
    l0.field_10 = 0x48;
    l0.field_18 = 8;
    l0.field_8 = p0;
    u64 v3 = r1->field_80;
    r1->field_80 = v3 - 1;
    r0->field_0 = false;
    Unk_be2a50_Self_8* p1 = self->field_8;
    Unk_be2a50_Local80_0_8* r2 = reinterpret_cast<Unk_be2a50_Local80_0_8*>(p1->vf2(0x80, 0x10));
    u32 v4 = Unk_2771620;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
    u64 v5 = r3->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v5] = reinterpret_cast<u64>(p1);
    u64 v6 = r3->field_80;
    r3->field_80 = v6 + 1;
    memset(r2, 0, 0x80);
    u64 v7 = r3->field_80;
    r3->field_80 = v7 - 1;
    Unk_be2a50_Local80_0* p2 = l0.field_0;
    Unk_be2a50_Local80_0_8* p3 = p2->field_8;
    p2->field_8 = r2;
    Unk_be2a50_Self_8** p6;
    u64* p7;
    u64* p8;
    if (p3 != nullptr) {
        u64 v8 = p3->field_8;
        if (v8 != 0) {
            u64* p4 = reinterpret_cast<u64*>(p3->field_20);
            memset(p3, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v8)(p4);
        }
        u64 v9 = p2->field_20;
        Unk_be2a50_Self_8* p5 = p2->field_10;
        u64 v10 = p2->field_18;
        p5->vf3(p3, v10, v9);
        p6 = &p2->field_10;
        p7 = &p2->field_18;
        p8 = &p2->field_20;
    } else {
        p6 = &p2->field_10;
        p7 = &p2->field_18;
        p8 = &p2->field_20;
    }
    Unk_be2a50_Local80_0_8* p9 = p2->field_8;
    *p6 = p1;
    *p7 = 0x80;
    *p8 = 0x10;
    u64 v11 = p9->field_8;
    u64* p10;
    if (v11 != 0) {
        memset(p9, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v11)(reinterpret_cast<u64*>(p9->field_20));
        p10 = reinterpret_cast<u64*>(p9->field_20);
    } else {
        p10 = reinterpret_cast<u64*>(p9->field_20);
    }
    *p10 = a1;
    p9->field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be2ea0));
    p9->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be2f60_update));
    p9->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be3250_set));
    p9->field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be3260_set));
    Unk_be2a50_Self_8* p11 = self->field_8;
    Unk_be2a50_Local80_0_28* r4 = reinterpret_cast<Unk_be2a50_Local80_0_28*>(p11->vf2(0x80, 0x10));
    u32 v12 = Unk_2771620;
    Unk_17e9010_Result* r5 = nn::os::GetTlsValue(nn::os::TlsSlot{v12});
    u64 v13 = r5->field_80;
    if (v13 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r5)[v13] = reinterpret_cast<u64>(p11);
    u64 v14 = r5->field_80;
    r5->field_80 = v14 + 1;
    memset(r4, 0, 0x80);
    u64 v15 = r5->field_80;
    r5->field_80 = v15 - 1;
    Unk_be2a50_Local80_0* p12 = l0.field_0;
    Unk_be2a50_Local80_0_28* p13 = p12->field_28;
    p12->field_28 = r4;
    Unk_be2a50_Self_8** p16;
    u64* p17;
    u64* p18;
    if (p13 != nullptr) {
        u64 v16 = p13->field_8;
        if (v16 != 0) {
            void* p14 = p13->field_20;
            memset(p13, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v16)(p14);
        }
        u64 v17 = p12->field_40;
        Unk_be2a50_Self_8* p15 = p12->field_30;
        u64 v18 = p12->field_38;
        p15->vf3(p13, v18, v17);
        p16 = &p12->field_30;
        p17 = &p12->field_38;
        p18 = &p12->field_40;
    } else {
        p16 = &p12->field_30;
        p17 = &p12->field_38;
        p18 = &p12->field_40;
    }
    Unk_be2a50_Local80_0_28* p19 = p12->field_28;
    *p16 = p11;
    *p17 = 0x80;
    *p18 = 0x10;
    u64 v19 = p19->field_8;
    if (v19 != 0) {
        void* p20 = p19->field_20;
        memset(p19, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v19)(p20);
    }
    p19->field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be3270_update));
    p19->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be3280_update));
    p19->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be3290_update));
    p19->field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be32a0_update));
    Unk_be2a50_Self_68* p21 = self->field_68;
    Unk_be2a50_Self_68* p22 = self->field_70;
    if (p21 < p22) {
        u32 v20 = Unk_2771620;
        u64 v21 = self->field_78;
        Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{v20});
        u64 v22 = r6->field_80;
        if (v22 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r6)[v22] = v21;
        u64 v23 = r6->field_80;
        r6->field_80 = v23 + 1;
        Unk_be2a50_Local80_0* p23 = l0.field_0;
        l0.field_0 = nullptr;
        p21->field_0 = p23;
        reinterpret_cast<Unk_Owner*>(p21)->field_8 = reinterpret_cast<Unk_Owner*>(&l0)->field_8;
        u64 v24 = r6->field_80;
        r6->field_80 = v24 - 1;
        Unk_be2a50_Self_68* p24 = self->field_68;
        self->field_68 = p24 + 1;
    } else {
        reinterpret_cast<std::__1::vector<
            std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>,
            Unk_2771620_Allocator<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>>*>(
            self->field_60)
            ->__push_back_slow_path<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>(
                static_cast<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>&&>(
                    *reinterpret_cast<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>*>(
                        &l0)));
    }
    Unk_be2a50_Local80_0* p25 = l0.field_0;
    l0.field_0 = nullptr;
    if (p25 == nullptr) {
        return;
    }
    Unk_be2a50_Local80_0_28* p26 = p25->field_28;
    p25->field_28 = nullptr;
    if (p26 != nullptr) {
        u64 v25 = p26->field_8;
        if (v25 != 0) {
            void* p27 = p26->field_20;
            memset(p26, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v25)(p27);
        }
        Unk_be2a50_Self_8* p28 = p25->field_30;
        u64 v26 = p25->field_38;
        u64 v27 = p25->field_40;
        p28->vf3(p26, v26, v27);
    }
    Unk_be2a50_Local80_0_8* p29 = p25->field_8;
    p25->field_8 = nullptr;
    if (p29 != nullptr) {
        u64 v28 = p29->field_8;
        if (v28 != 0) {
            u64* p30 = reinterpret_cast<u64*>(p29->field_20);
            memset(p29, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v28)(p30);
        }
        Unk_be2a50_Self_8* p31 = p25->field_10;
        u64 v29 = p25->field_18;
        u64 v30 = p25->field_20;
        p31->vf3(p29, v29, v30);
    }
    Unk_be2a50_Self_8* p32 = l0.field_8;
    u64 v31 = l0.field_10;
    u64 v32 = l0.field_18;
    p32->vf3(p25, v31, v32);
}

// 0x7100be3f20
void Unk_be3f20(void* a0, u64 a1) {
    Unk_be3f20_Self* self = static_cast<Unk_be3f20_Self*>(a0);
    Unk_be3f20_Self_8* p0 = self->field_8;
    Unk_be3f20_Local80_0* r0 = p0->vf2(0x48, 8);
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r1->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p0);
    u64 v2 = r1->field_80;
    r1->field_80 = v2 + 1;
    r0->field_38 = 0;
    r0->field_40 = 0;
    *reinterpret_cast<void**>(r0) = nullptr;
    memset(&r0->field_8, 0, 0x30);
    Unk_be3f20_Local80 l0;
    l0.field_0 = r0;
    l0.field_10 = 0x48;
    l0.field_18 = 8;
    l0.field_8 = p0;
    u64 v3 = r1->field_80;
    r1->field_80 = v3 - 1;
    r0->field_0 = false;
    Unk_be3f20_Self_8* p1 = self->field_8;
    Unk_be3f20_Local80_0_8* r2 = reinterpret_cast<Unk_be3f20_Local80_0_8*>(p1->vf2(0x80, 0x10));
    u32 v4 = Unk_2771620;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
    u64 v5 = r3->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v5] = reinterpret_cast<u64>(p1);
    u64 v6 = r3->field_80;
    r3->field_80 = v6 + 1;
    memset(r2, 0, 0x80);
    u64 v7 = r3->field_80;
    r3->field_80 = v7 - 1;
    Unk_be3f20_Local80_0* p2 = l0.field_0;
    Unk_be3f20_Local80_0_8* p3 = p2->field_8;
    p2->field_8 = r2;
    Unk_be3f20_Self_8** p6;
    u64* p7;
    u64* p8;
    if (p3 != nullptr) {
        u64 v8 = p3->field_8;
        if (v8 != 0) {
            u64* p4 = reinterpret_cast<u64*>(p3->field_20);
            memset(p3, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v8)(p4);
        }
        u64 v9 = p2->field_20;
        Unk_be3f20_Self_8* p5 = p2->field_10;
        u64 v10 = p2->field_18;
        p5->vf3(p3, v10, v9);
        p6 = &p2->field_10;
        p7 = &p2->field_18;
        p8 = &p2->field_20;
    } else {
        p6 = &p2->field_10;
        p7 = &p2->field_18;
        p8 = &p2->field_20;
    }
    Unk_be3f20_Local80_0_8* p9 = p2->field_8;
    *p6 = p1;
    *p7 = 0x80;
    *p8 = 0x10;
    u64 v11 = p9->field_8;
    u64* p10;
    if (v11 != 0) {
        memset(p9, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v11)(reinterpret_cast<u64*>(p9->field_20));
        p10 = reinterpret_cast<u64*>(p9->field_20);
    } else {
        p10 = reinterpret_cast<u64*>(p9->field_20);
    }
    *p10 = a1;
    p9->field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be4370));
    p9->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be4430_update));
    p9->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be4440_set));
    p9->field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be4450_set));
    Unk_be3f20_Self_8* p11 = self->field_8;
    Unk_be3f20_Local80_0_28* r4 = reinterpret_cast<Unk_be3f20_Local80_0_28*>(p11->vf2(0x80, 0x10));
    u32 v12 = Unk_2771620;
    Unk_17e9010_Result* r5 = nn::os::GetTlsValue(nn::os::TlsSlot{v12});
    u64 v13 = r5->field_80;
    if (v13 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r5)[v13] = reinterpret_cast<u64>(p11);
    u64 v14 = r5->field_80;
    r5->field_80 = v14 + 1;
    memset(r4, 0, 0x80);
    u64 v15 = r5->field_80;
    r5->field_80 = v15 - 1;
    Unk_be3f20_Local80_0* p12 = l0.field_0;
    Unk_be3f20_Local80_0_28* p13 = p12->field_28;
    p12->field_28 = r4;
    Unk_be3f20_Self_8** p16;
    u64* p17;
    u64* p18;
    if (p13 != nullptr) {
        u64 v16 = p13->field_8;
        if (v16 != 0) {
            void* p14 = p13->field_20;
            memset(p13, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v16)(p14);
        }
        u64 v17 = p12->field_40;
        Unk_be3f20_Self_8* p15 = p12->field_30;
        u64 v18 = p12->field_38;
        p15->vf3(p13, v18, v17);
        p16 = &p12->field_30;
        p17 = &p12->field_38;
        p18 = &p12->field_40;
    } else {
        p16 = &p12->field_30;
        p17 = &p12->field_38;
        p18 = &p12->field_40;
    }
    Unk_be3f20_Local80_0_28* p19 = p12->field_28;
    *p16 = p11;
    *p17 = 0x80;
    *p18 = 0x10;
    u64 v19 = p19->field_8;
    if (v19 != 0) {
        void* p20 = p19->field_20;
        memset(p19, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v19)(p20);
    }
    p19->field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be4460_update));
    p19->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be4470_update));
    p19->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be4480_update));
    p19->field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_be4490_update));
    Unk_be3f20_Self_68* p21 = self->field_68;
    Unk_be3f20_Self_68* p22 = self->field_70;
    if (p21 < p22) {
        u32 v20 = Unk_2771620;
        u64 v21 = self->field_78;
        Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{v20});
        u64 v22 = r6->field_80;
        if (v22 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r6)[v22] = v21;
        u64 v23 = r6->field_80;
        r6->field_80 = v23 + 1;
        Unk_be3f20_Local80_0* p23 = l0.field_0;
        l0.field_0 = nullptr;
        p21->field_0 = p23;
        reinterpret_cast<Unk_Owner*>(p21)->field_8 = reinterpret_cast<Unk_Owner*>(&l0)->field_8;
        u64 v24 = r6->field_80;
        r6->field_80 = v24 - 1;
        Unk_be3f20_Self_68* p24 = self->field_68;
        self->field_68 = p24 + 1;
    } else {
        reinterpret_cast<std::__1::vector<
            std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>,
            Unk_2771620_Allocator<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>>*>(
            self->field_60)
            ->__push_back_slow_path<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>(
                static_cast<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>&&>(
                    *reinterpret_cast<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>*>(
                        &l0)));
    }
    Unk_be3f20_Local80_0* p25 = l0.field_0;
    l0.field_0 = nullptr;
    if (p25 == nullptr) {
        return;
    }
    Unk_be3f20_Local80_0_28* p26 = p25->field_28;
    p25->field_28 = nullptr;
    if (p26 != nullptr) {
        u64 v25 = p26->field_8;
        if (v25 != 0) {
            void* p27 = p26->field_20;
            memset(p26, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v25)(p27);
        }
        Unk_be3f20_Self_8* p28 = p25->field_30;
        u64 v26 = p25->field_38;
        u64 v27 = p25->field_40;
        p28->vf3(p26, v26, v27);
    }
    Unk_be3f20_Local80_0_8* p29 = p25->field_8;
    p25->field_8 = nullptr;
    if (p29 != nullptr) {
        u64 v28 = p29->field_8;
        if (v28 != 0) {
            u64* p30 = reinterpret_cast<u64*>(p29->field_20);
            memset(p29, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v28)(p30);
        }
        Unk_be3f20_Self_8* p31 = p25->field_10;
        u64 v29 = p25->field_18;
        u64 v30 = p25->field_20;
        p31->vf3(p29, v29, v30);
    }
    Unk_be3f20_Self_8* p32 = l0.field_8;
    u64 v31 = l0.field_10;
    u64 v32 = l0.field_18;
    p32->vf3(p25, v31, v32);
}

// 0x7100bee8b0
bool Unk_bee8b0(void* a0) {
    Unk_bee8b0_Self_0** self = static_cast<Unk_bee8b0_Self_0**>(a0);
    Unk_bee8b0_Self_0* p0 = *self;
    Unk_bee8b0_Self_0_380* p1 = p0->field_380;
    p0->field_580 = 0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_bee8b0_Self_0_380_48*>(&p1->field_48)->vf3();
        p0->field_380 = nullptr;
    }
    Unk_bee8b0_Self_0_340* p2 = p0->field_340;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_bee8b0_Self_0_340_48*>(&p2->field_48)->vf2();
    }
    Unk_bee8b0_Local80_8* p3 = p2->field_8;
    Unk_bee8b0_Local80_0* r0 = p3->vf2(0x48, 8);
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r1->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p3);
    u64 v2 = r1->field_80;
    r1->field_80 = v2 + 1;
    r0->field_38 = 0;
    r0->field_40 = 0;
    *reinterpret_cast<void**>(r0) = nullptr;
    memset(&r0->field_8, 0, 0x30);
    Unk_bee8b0_Local80 l0;
    l0.field_0 = r0;
    l0.field_10 = 0x48;
    l0.field_18 = 8;
    l0.field_8 = p3;
    u64 v3 = r1->field_80;
    r1->field_80 = v3 - 1;
    r0->field_0 = false;
    Unk_bee8b0_Local80_8* p4 = p2->field_8;
    Unk_bee8b0_Local80_0_8* r2 = reinterpret_cast<Unk_bee8b0_Local80_0_8*>(p4->vf2(0x80, 0x10));
    u32 v4 = Unk_2771620;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
    u64 v5 = r3->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v5] = reinterpret_cast<u64>(p4);
    u64 v6 = r3->field_80;
    r3->field_80 = v6 + 1;
    memset(r2, 0, 0x80);
    u64 v7 = r3->field_80;
    r3->field_80 = v7 - 1;
    Unk_bee8b0_Local80_0* p5 = l0.field_0;
    Unk_bee8b0_Local80_0_8* p6 = p5->field_8;
    p5->field_8 = r2;
    Unk_bee8b0_Local80_8** p9;
    u64* p10;
    u64* p11;
    if (p6 != nullptr) {
        u64 v8 = p6->field_8;
        if (v8 != 0) {
            Unk_bee8b0_Self_0** p7 = reinterpret_cast<Unk_bee8b0_Self_0**>(p6->field_20);
            memset(p6, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v8)(p7);
        }
        u64 v9 = p5->field_20;
        Unk_bee8b0_Local80_8* p8 = p5->field_10;
        u64 v10 = p5->field_18;
        p8->vf3(p6, v10, v9);
        p9 = &p5->field_10;
        p10 = &p5->field_18;
        p11 = &p5->field_20;
    } else {
        p9 = &p5->field_10;
        p10 = &p5->field_18;
        p11 = &p5->field_20;
    }
    Unk_bee8b0_Local80_0_8* p12 = p5->field_8;
    *p9 = p4;
    *p10 = 0x80;
    *p11 = 0x10;
    u64 v11 = p12->field_8;
    Unk_bee8b0_Self_0** p13;
    if (v11 != 0) {
        memset(p12, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v11)(
            reinterpret_cast<Unk_bee8b0_Self_0**>(p12->field_20));
        p13 = reinterpret_cast<Unk_bee8b0_Self_0**>(p12->field_20);
    } else {
        p13 = reinterpret_cast<Unk_bee8b0_Self_0**>(p12->field_20);
    }
    *p13 = p0;
    p12->field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_beed50));
    p12->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_beedb0_update));
    p12->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_beedc0_set));
    p12->field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_beedd0_set));
    Unk_bee8b0_Local80_8* p14 = p2->field_8;
    Unk_bee8b0_Local80_0_28* r4 = reinterpret_cast<Unk_bee8b0_Local80_0_28*>(p14->vf2(0x80, 0x10));
    u32 v12 = Unk_2771620;
    Unk_17e9010_Result* r5 = nn::os::GetTlsValue(nn::os::TlsSlot{v12});
    u64 v13 = r5->field_80;
    if (v13 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r5)[v13] = reinterpret_cast<u64>(p14);
    u64 v14 = r5->field_80;
    r5->field_80 = v14 + 1;
    memset(r4, 0, 0x80);
    u64 v15 = r5->field_80;
    r5->field_80 = v15 - 1;
    Unk_bee8b0_Local80_0* p15 = l0.field_0;
    Unk_bee8b0_Local80_0_28* p16 = p15->field_28;
    p15->field_28 = r4;
    Unk_bee8b0_Local80_8** p19;
    u64* p20;
    u64* p21;
    if (p16 != nullptr) {
        u64 v16 = p16->field_8;
        if (v16 != 0) {
            void* p17 = p16->field_20;
            memset(p16, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v16)(p17);
        }
        u64 v17 = p15->field_40;
        Unk_bee8b0_Local80_8* p18 = p15->field_30;
        u64 v18 = p15->field_38;
        p18->vf3(p16, v18, v17);
        p19 = &p15->field_30;
        p20 = &p15->field_38;
        p21 = &p15->field_40;
    } else {
        p19 = &p15->field_30;
        p20 = &p15->field_38;
        p21 = &p15->field_40;
    }
    Unk_bee8b0_Local80_0_28* p22 = p15->field_28;
    *p19 = p14;
    *p20 = 0x80;
    *p21 = 0x10;
    u64 v19 = p22->field_8;
    if (v19 != 0) {
        void* p23 = p22->field_20;
        memset(p22, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v19)(p23);
    }
    p22->field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_beede0_update));
    p22->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_beedf0_update));
    p22->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_beee00_update));
    p22->field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_beee10_update));
    Unk_bee8b0_Self_0_340_68* p24 = p2->field_68;
    Unk_bee8b0_Self_0_340_68* p25 = p2->field_70;
    if (p24 < p25) {
        u32 v20 = Unk_2771620;
        u64 v21 = p2->field_78;
        Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{v20});
        u64 v22 = r6->field_80;
        if (v22 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r6)[v22] = v21;
        u64 v23 = r6->field_80;
        r6->field_80 = v23 + 1;
        Unk_bee8b0_Local80_0* p26 = l0.field_0;
        l0.field_0 = nullptr;
        p24->field_0 = p26;
        reinterpret_cast<Unk_Owner*>(p24)->field_8 = reinterpret_cast<Unk_Owner*>(&l0)->field_8;
        u64 v24 = r6->field_80;
        r6->field_80 = v24 - 1;
        Unk_bee8b0_Self_0_340_68* p27 = p2->field_68;
        p2->field_68 = p27 + 1;
    } else {
        reinterpret_cast<std::__1::vector<
            std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>,
            Unk_2771620_Allocator<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>>*>(
            p2->field_60)
            ->__push_back_slow_path<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>(
                static_cast<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>&&>(
                    *reinterpret_cast<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>*>(
                        &l0)));
    }
    Unk_bee8b0_Local80_0* p28 = l0.field_0;
    l0.field_0 = nullptr;
    if (p28 != nullptr) {
        Unk_bee8b0_Local80_0_28* p29 = p28->field_28;
        p28->field_28 = nullptr;
        if (p29 != nullptr) {
            u64 v25 = p29->field_8;
            if (v25 != 0) {
                void* p30 = p29->field_20;
                memset(p29, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v25)(p30);
            }
            Unk_bee8b0_Local80_8* p31 = p28->field_30;
            u64 v26 = p28->field_38;
            u64 v27 = p28->field_40;
            p31->vf3(p29, v26, v27);
        }
        Unk_bee8b0_Local80_0_8* p32 = p28->field_8;
        p28->field_8 = nullptr;
        if (p32 != nullptr) {
            u64 v28 = p32->field_8;
            if (v28 != 0) {
                Unk_bee8b0_Self_0** p33 = reinterpret_cast<Unk_bee8b0_Self_0**>(p32->field_20);
                memset(p32, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v28)(p33);
            }
            Unk_bee8b0_Local80_8* p34 = p28->field_10;
            u64 v29 = p28->field_18;
            u64 v30 = p28->field_20;
            p34->vf3(p32, v29, v30);
        }
        Unk_bee8b0_Local80_8* p35 = l0.field_8;
        u64 v31 = l0.field_10;
        u64 v32 = l0.field_18;
        p35->vf3(p28, v31, v32);
    }
    reinterpret_cast<Unk_bee8b0_Self_0_340_48*>(&p2->field_48)->vf3();
    return true;
}

// 0x7100bef890
bool Unk_bef890(void* a0) {
    Unk_bef890_Self* self = static_cast<Unk_bef890_Self*>(a0);
    Unk_bef890_Self_340* p0 = self->field_340;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_bef890_Self_340_48*>(&p0->field_48)->vf2();
    }
    Unk_bef890_Local80_8* p1 = p0->field_8;
    Unk_bef890_Local80_0* r0 = p1->vf2(0x48, 8);
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    if (r1->field_80 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[r1->field_80] = reinterpret_cast<u64>(p1);
    u64 v1 = r1->field_80;
    r1->field_80 = v1 + 1;
    r0->field_38 = 0;
    r0->field_40 = 0;
    *reinterpret_cast<void**>(r0) = nullptr;
    memset(&r0->field_8, 0, 0x30);
    Unk_bef890_Local80 l0;
    l0.field_0 = r0;
    l0.field_10 = 0x48;
    l0.field_18 = 8;
    l0.field_8 = p1;
    u64 v2 = r1->field_80;
    r1->field_80 = v2 - 1;
    r0->field_0 = false;
    Unk_bef890_Local80_8* p2 = p0->field_8;
    Unk_bef890_Local80_0_8* r2 = reinterpret_cast<Unk_bef890_Local80_0_8*>(p2->vf2(0x80, 0x10));
    u32 v3 = Unk_2771620;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v3});
    u64 v4 = r3->field_80;
    if (v4 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v4] = reinterpret_cast<u64>(p2);
    u64 v5 = r3->field_80;
    r3->field_80 = v5 + 1;
    memset(r2, 0, 0x80);
    u64 v6 = r3->field_80;
    r3->field_80 = v6 - 1;
    Unk_bef890_Local80_0* p3 = l0.field_0;
    Unk_bef890_Local80_0_8* p4 = p3->field_8;
    p3->field_8 = r2;
    Unk_bef890_Local80_8** p7;
    u64* p8;
    u64* p9;
    if (p4 != nullptr) {
        u64 v7 = p4->field_8;
        if (v7 != 0) {
            Unk_bef890_Self** p5 = reinterpret_cast<Unk_bef890_Self**>(p4->field_20);
            memset(p4, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v7)(p5);
        }
        u64 v8 = p3->field_20;
        Unk_bef890_Local80_8* p6 = p3->field_10;
        u64 v9 = p3->field_18;
        p6->vf3(p4, v9, v8);
        p7 = &p3->field_10;
        p8 = &p3->field_18;
        p9 = &p3->field_20;
    } else {
        p7 = &p3->field_10;
        p8 = &p3->field_18;
        p9 = &p3->field_20;
    }
    Unk_bef890_Local80_0_8* p10 = p3->field_8;
    *p7 = p2;
    *p8 = 0x80;
    *p9 = 0x10;
    u64 v10 = p10->field_8;
    Unk_bef890_Self** p11;
    if (v10 != 0) {
        memset(p10, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v10)(reinterpret_cast<Unk_bef890_Self**>(p10->field_20));
        p11 = reinterpret_cast<Unk_bef890_Self**>(p10->field_20);
    } else {
        p11 = reinterpret_cast<Unk_bef890_Self**>(p10->field_20);
    }
    *p11 = self;
    p10->field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf0260));
    p10->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf0310_update));
    p10->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf0320_set));
    p10->field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf0330_set));
    Unk_bef890_Local80_8* p12 = p0->field_8;
    Unk_bef890_Local80_0_28* r4 = reinterpret_cast<Unk_bef890_Local80_0_28*>(p12->vf2(0x80, 0x10));
    u32 v11 = Unk_2771620;
    Unk_17e9010_Result* r5 = nn::os::GetTlsValue(nn::os::TlsSlot{v11});
    u64 v12 = r5->field_80;
    if (v12 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r5)[v12] = reinterpret_cast<u64>(p12);
    u64 v13 = r5->field_80;
    r5->field_80 = v13 + 1;
    memset(r4, 0, 0x80);
    u64 v14 = r5->field_80;
    r5->field_80 = v14 - 1;
    Unk_bef890_Local80_0* p13 = l0.field_0;
    Unk_bef890_Local80_0_28* p14 = p13->field_28;
    p13->field_28 = r4;
    Unk_bef890_Local80_8** p17;
    u64* p18;
    u64* p19;
    if (p14 != nullptr) {
        u64 v15 = p14->field_8;
        if (v15 != 0) {
            void* p15 = p14->field_20;
            memset(p14, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v15)(p15);
        }
        u64 v16 = p13->field_40;
        Unk_bef890_Local80_8* p16 = p13->field_30;
        u64 v17 = p13->field_38;
        p16->vf3(p14, v17, v16);
        p17 = &p13->field_30;
        p18 = &p13->field_38;
        p19 = &p13->field_40;
    } else {
        p17 = &p13->field_30;
        p18 = &p13->field_38;
        p19 = &p13->field_40;
    }
    Unk_bef890_Local80_0_28* p20 = p13->field_28;
    *p17 = p12;
    *p18 = 0x80;
    *p19 = 0x10;
    u64 v18 = p20->field_8;
    if (v18 != 0) {
        void* p21 = p20->field_20;
        memset(p20, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v18)(p21);
    }
    p20->field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf0340_update));
    p20->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf0350_update));
    p20->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf0360_update));
    p20->field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf0370_update));
    Unk_bef890_Self_340_68* p22 = p0->field_68;
    Unk_bef890_Self_340_68* p23 = p0->field_70;
    if (p22 < p23) {
        u32 v19 = Unk_2771620;
        u64 v20 = p0->field_78;
        Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{v19});
        u64 v21 = r6->field_80;
        if (v21 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r6)[v21] = v20;
        u64 v22 = r6->field_80;
        r6->field_80 = v22 + 1;
        Unk_bef890_Local80_0* p24 = l0.field_0;
        l0.field_0 = nullptr;
        p22->field_0 = p24;
        reinterpret_cast<Unk_Owner*>(p22)->field_8 = reinterpret_cast<Unk_Owner*>(&l0)->field_8;
        u64 v23 = r6->field_80;
        r6->field_80 = v23 - 1;
        Unk_bef890_Self_340_68* p25 = p0->field_68;
        p0->field_68 = p25 + 1;
    } else {
        reinterpret_cast<std::__1::vector<
            std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>,
            Unk_2771620_Allocator<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>>*>(
            p0->field_60)
            ->__push_back_slow_path<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>(
                static_cast<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>&&>(
                    *reinterpret_cast<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>*>(
                        &l0)));
    }
    Unk_bef890_Local80_0* p26 = l0.field_0;
    l0.field_0 = nullptr;
    if (p26 != nullptr) {
        Unk_bef890_Local80_0_28* p27 = p26->field_28;
        p26->field_28 = nullptr;
        if (p27 != nullptr) {
            u64 v24 = p27->field_8;
            if (v24 != 0) {
                void* p28 = p27->field_20;
                memset(p27, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v24)(p28);
            }
            Unk_bef890_Local80_8* p29 = p26->field_30;
            u64 v25 = p26->field_38;
            u64 v26 = p26->field_40;
            p29->vf3(p27, v25, v26);
        }
        Unk_bef890_Local80_0_8* p30 = p26->field_8;
        p26->field_8 = nullptr;
        if (p30 != nullptr) {
            u64 v27 = p30->field_8;
            if (v27 != 0) {
                Unk_bef890_Self** p31 = reinterpret_cast<Unk_bef890_Self**>(p30->field_20);
                memset(p30, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v27)(p31);
            }
            Unk_bef890_Local80_8* p32 = p26->field_10;
            u64 v28 = p26->field_18;
            u64 v29 = p26->field_20;
            p32->vf3(p30, v28, v29);
        }
        Unk_bef890_Local80_8* p33 = l0.field_8;
        u64 v30 = l0.field_10;
        u64 v31 = l0.field_18;
        p33->vf3(p26, v30, v31);
    }
    reinterpret_cast<Unk_bef890_Self_340_48*>(&p0->field_48)->vf3();
    u64 v32 = self->field_c8;
    Unk_bef890_Self** p34;
    if (v32 != 0) {
        memset(&self->field_c0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v32)(reinterpret_cast<Unk_bef890_Self**>(self->field_e0));
        p34 = reinterpret_cast<Unk_bef890_Self**>(self->field_e0);
    } else {
        p34 = reinterpret_cast<Unk_bef890_Self**>(self->field_e0);
    }
    *p34 = self;
    self->field_c0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf0380));
    self->field_c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf05d0_update));
    u64 v33 = self->field_148;
    self->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf0950_set));
    self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf0960_set));
    Unk_bef890_Self** p35;
    if (v33 != 0) {
        memset(&self->field_140, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v33)(
            reinterpret_cast<Unk_bef890_Self**>(self->field_160));
        p35 = reinterpret_cast<Unk_bef890_Self**>(self->field_160);
    } else {
        p35 = reinterpret_cast<Unk_bef890_Self**>(self->field_160);
    }
    *p35 = self;
    self->field_140 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf0970));
    self->field_148 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf0cb0_update));
    self->field_150 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf0cc0_set));
    self->field_158 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf0cd0_set));
    return true;
}

// 0x7100bf3d70
bool Unk_bf3d70(void* a0) {
    Unk_bf3d70_Self* self = static_cast<Unk_bf3d70_Self*>(a0);
    Unk_7910b0(self->field_3e8, self->field_3c8, true);
    bool r0 = Unk_7912b0(self->field_3e8);
    Unk_bf3d70_Self_340* p0 = self->field_340;
    self->field_400 = r0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_bf3d70_Self_340_48*>(&p0->field_48)->vf2();
    }
    Unk_bf3d70_Local80_8* p1 = p0->field_8;
    Unk_bf3d70_Local80_0* r1 = p1->vf2(0x48, 8);
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r2->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v0] = reinterpret_cast<u64>(p1);
    u64 v1 = r2->field_80;
    r2->field_80 = v1 + 1;
    r1->field_38 = 0;
    r1->field_40 = 0;
    *reinterpret_cast<void**>(r1) = nullptr;
    memset(&r1->field_8, 0, 0x30);
    Unk_bf3d70_Local80 l0;
    l0.field_0 = r1;
    l0.field_10 = 0x48;
    l0.field_18 = 8;
    l0.field_8 = p1;
    u64 v2 = r2->field_80;
    r2->field_80 = v2 - 1;
    r1->field_0 = false;
    Unk_bf3d70_Local80_8* p2 = p0->field_8;
    Unk_bf3d70_Local80_0_8* r3 = reinterpret_cast<Unk_bf3d70_Local80_0_8*>(p2->vf2(0x80, 0x10));
    u32 v3 = Unk_2771620;
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{v3});
    u64 v4 = r4->field_80;
    if (v4 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r4)[v4] = reinterpret_cast<u64>(p2);
    u64 v5 = r4->field_80;
    r4->field_80 = v5 + 1;
    memset(r3, 0, 0x80);
    u64 v6 = r4->field_80;
    r4->field_80 = v6 - 1;
    Unk_bf3d70_Local80_0* p3 = l0.field_0;
    Unk_bf3d70_Local80_0_8* p4 = p3->field_8;
    p3->field_8 = r3;
    Unk_bf3d70_Local80_8** p7;
    u64* p8;
    u64* p9;
    if (p4 != nullptr) {
        u64 v7 = p4->field_8;
        if (v7 != 0) {
            Unk_bf3d70_Self** p5 = reinterpret_cast<Unk_bf3d70_Self**>(p4->field_20);
            memset(p4, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v7)(p5);
        }
        u64 v8 = p3->field_20;
        Unk_bf3d70_Local80_8* p6 = p3->field_10;
        u64 v9 = p3->field_18;
        p6->vf3(p4, v9, v8);
        p7 = &p3->field_10;
        p8 = &p3->field_18;
        p9 = &p3->field_20;
    } else {
        p7 = &p3->field_10;
        p8 = &p3->field_18;
        p9 = &p3->field_20;
    }
    Unk_bf3d70_Local80_0_8* p10 = p3->field_8;
    *p7 = p2;
    *p8 = 0x80;
    *p9 = 0x10;
    u64 v10 = p10->field_8;
    Unk_bf3d70_Self** p11;
    if (v10 != 0) {
        memset(p10, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v10)(reinterpret_cast<Unk_bf3d70_Self**>(p10->field_20));
        p11 = reinterpret_cast<Unk_bf3d70_Self**>(p10->field_20);
    } else {
        p11 = reinterpret_cast<Unk_bf3d70_Self**>(p10->field_20);
    }
    *p11 = self;
    p10->field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf4650));
    p10->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf4670_update));
    p10->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf4680_set));
    p10->field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf4690_set));
    Unk_bf3d70_Local80_8* p12 = p0->field_8;
    Unk_bf3d70_Local80_0_28* r5 = reinterpret_cast<Unk_bf3d70_Local80_0_28*>(p12->vf2(0x80, 0x10));
    u32 v11 = Unk_2771620;
    Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{v11});
    u64 v12 = r6->field_80;
    if (v12 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r6)[v12] = reinterpret_cast<u64>(p12);
    u64 v13 = r6->field_80;
    r6->field_80 = v13 + 1;
    memset(r5, 0, 0x80);
    u64 v14 = r6->field_80;
    r6->field_80 = v14 - 1;
    Unk_bf3d70_Local80_0* p13 = l0.field_0;
    Unk_bf3d70_Local80_0_28* p14 = p13->field_28;
    p13->field_28 = r5;
    Unk_bf3d70_Local80_8** p17;
    u64* p18;
    u64* p19;
    if (p14 != nullptr) {
        u64 v15 = p14->field_8;
        if (v15 != 0) {
            void* p15 = p14->field_20;
            memset(p14, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v15)(p15);
        }
        u64 v16 = p13->field_40;
        Unk_bf3d70_Local80_8* p16 = p13->field_30;
        u64 v17 = p13->field_38;
        p16->vf3(p14, v17, v16);
        p17 = &p13->field_30;
        p18 = &p13->field_38;
        p19 = &p13->field_40;
    } else {
        p17 = &p13->field_30;
        p18 = &p13->field_38;
        p19 = &p13->field_40;
    }
    Unk_bf3d70_Local80_0_28* p20 = p13->field_28;
    *p17 = p12;
    *p18 = 0x80;
    *p19 = 0x10;
    u64 v18 = p20->field_8;
    if (v18 != 0) {
        void* p21 = p20->field_20;
        memset(p20, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v18)(p21);
    }
    p20->field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf46a0_update));
    p20->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf46b0_update));
    p20->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf46c0_update));
    p20->field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf46d0_update));
    Unk_bf3d70_Self_340_68* p22 = p0->field_68;
    Unk_bf3d70_Self_340_68* p23 = p0->field_70;
    if (p22 < p23) {
        u32 v19 = Unk_2771620;
        u64 v20 = p0->field_78;
        Unk_17e9010_Result* r7 = nn::os::GetTlsValue(nn::os::TlsSlot{v19});
        u64 v21 = r7->field_80;
        if (v21 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r7)[v21] = v20;
        u64 v22 = r7->field_80;
        r7->field_80 = v22 + 1;
        Unk_bf3d70_Local80_0* p24 = l0.field_0;
        l0.field_0 = nullptr;
        p22->field_0 = p24;
        reinterpret_cast<Unk_Owner*>(p22)->field_8 = reinterpret_cast<Unk_Owner*>(&l0)->field_8;
        u64 v23 = r7->field_80;
        r7->field_80 = v23 - 1;
        Unk_bf3d70_Self_340_68* p25 = p0->field_68;
        p0->field_68 = p25 + 1;
    } else {
        reinterpret_cast<std::__1::vector<
            std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>,
            Unk_2771620_Allocator<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>>*>(
            p0->field_60)
            ->__push_back_slow_path<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>(
                static_cast<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>&&>(
                    *reinterpret_cast<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>*>(
                        &l0)));
    }
    Unk_bf3d70_Local80_0* p26 = l0.field_0;
    l0.field_0 = nullptr;
    if (p26 != nullptr) {
        Unk_bf3d70_Local80_0_28* p27 = p26->field_28;
        p26->field_28 = nullptr;
        if (p27 != nullptr) {
            u64 v24 = p27->field_8;
            if (v24 != 0) {
                void* p28 = p27->field_20;
                memset(p27, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v24)(p28);
            }
            Unk_bf3d70_Local80_8* p29 = p26->field_30;
            u64 v25 = p26->field_38;
            u64 v26 = p26->field_40;
            p29->vf3(p27, v25, v26);
        }
        Unk_bf3d70_Local80_0_8* p30 = p26->field_8;
        p26->field_8 = nullptr;
        if (p30 != nullptr) {
            u64 v27 = p30->field_8;
            if (v27 != 0) {
                Unk_bf3d70_Self** p31 = reinterpret_cast<Unk_bf3d70_Self**>(p30->field_20);
                memset(p30, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v27)(p31);
            }
            Unk_bf3d70_Local80_8* p32 = p26->field_10;
            u64 v28 = p26->field_18;
            u64 v29 = p26->field_20;
            p32->vf3(p30, v28, v29);
        }
        Unk_bf3d70_Local80_8* p33 = l0.field_8;
        u64 v30 = l0.field_10;
        u64 v31 = l0.field_18;
        p33->vf3(p26, v30, v31);
    }
    reinterpret_cast<Unk_bf3d70_Self_340_48*>(&p0->field_48)->vf3();
    u64 v32 = self->field_2c8;
    Unk_bf3d70_Self** p34;
    if (v32 != 0) {
        memset(&self->field_2c0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v32)(
            reinterpret_cast<Unk_bf3d70_Self**>(self->field_2e0));
        p34 = reinterpret_cast<Unk_bf3d70_Self**>(self->field_2e0);
    } else {
        p34 = reinterpret_cast<Unk_bf3d70_Self**>(self->field_2e0);
    }
    *p34 = self;
    self->field_2c0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf46e0));
    self->field_2c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf4b60_update));
    self->field_2d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf4c30_set));
    self->field_2d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bf4c40_set));
    return true;
}

// 0x7100bfc450
void Unk_bfc450(void* a0, u64 a1) {
    Unk_bfc450_Self* self = static_cast<Unk_bfc450_Self*>(a0);
    Unk_bfc450_Self_8* p0 = self->field_8;
    Unk_bfc450_Local80_0* r0 = p0->vf2(0x48, 8);
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r1->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p0);
    u64 v2 = r1->field_80;
    r1->field_80 = v2 + 1;
    r0->field_38 = 0;
    r0->field_40 = 0;
    *reinterpret_cast<void**>(r0) = nullptr;
    memset(&r0->field_8, 0, 0x30);
    Unk_bfc450_Local80 l0;
    l0.field_0 = r0;
    l0.field_10 = 0x48;
    l0.field_18 = 8;
    l0.field_8 = p0;
    u64 v3 = r1->field_80;
    r1->field_80 = v3 - 1;
    r0->field_0 = false;
    Unk_bfc450_Self_8* p1 = self->field_8;
    Unk_bfc450_Local80_0_8* r2 = reinterpret_cast<Unk_bfc450_Local80_0_8*>(p1->vf2(0x80, 0x10));
    u32 v4 = Unk_2771620;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
    u64 v5 = r3->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v5] = reinterpret_cast<u64>(p1);
    u64 v6 = r3->field_80;
    r3->field_80 = v6 + 1;
    memset(r2, 0, 0x80);
    u64 v7 = r3->field_80;
    r3->field_80 = v7 - 1;
    Unk_bfc450_Local80_0* p2 = l0.field_0;
    Unk_bfc450_Local80_0_8* p3 = p2->field_8;
    p2->field_8 = r2;
    Unk_bfc450_Self_8** p6;
    u64* p7;
    u64* p8;
    if (p3 != nullptr) {
        u64 v8 = p3->field_8;
        if (v8 != 0) {
            u64* p4 = reinterpret_cast<u64*>(p3->field_20);
            memset(p3, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v8)(p4);
        }
        u64 v9 = p2->field_20;
        Unk_bfc450_Self_8* p5 = p2->field_10;
        u64 v10 = p2->field_18;
        p5->vf3(p3, v10, v9);
        p6 = &p2->field_10;
        p7 = &p2->field_18;
        p8 = &p2->field_20;
    } else {
        p6 = &p2->field_10;
        p7 = &p2->field_18;
        p8 = &p2->field_20;
    }
    Unk_bfc450_Local80_0_8* p9 = p2->field_8;
    *p6 = p1;
    *p7 = 0x80;
    *p8 = 0x10;
    u64 v11 = p9->field_8;
    u64* p10;
    if (v11 != 0) {
        memset(p9, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v11)(reinterpret_cast<u64*>(p9->field_20));
        p10 = reinterpret_cast<u64*>(p9->field_20);
    } else {
        p10 = reinterpret_cast<u64*>(p9->field_20);
    }
    *p10 = a1;
    p9->field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bfc8a0_check));
    p9->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bfc8d0_update));
    p9->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bfc8e0_set));
    p9->field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bfc8f0_set));
    Unk_bfc450_Self_8* p11 = self->field_8;
    Unk_bfc450_Local80_0_28* r4 = reinterpret_cast<Unk_bfc450_Local80_0_28*>(p11->vf2(0x80, 0x10));
    u32 v12 = Unk_2771620;
    Unk_17e9010_Result* r5 = nn::os::GetTlsValue(nn::os::TlsSlot{v12});
    u64 v13 = r5->field_80;
    if (v13 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r5)[v13] = reinterpret_cast<u64>(p11);
    u64 v14 = r5->field_80;
    r5->field_80 = v14 + 1;
    memset(r4, 0, 0x80);
    u64 v15 = r5->field_80;
    r5->field_80 = v15 - 1;
    Unk_bfc450_Local80_0* p12 = l0.field_0;
    Unk_bfc450_Local80_0_28* p13 = p12->field_28;
    p12->field_28 = r4;
    Unk_bfc450_Self_8** p16;
    u64* p17;
    u64* p18;
    if (p13 != nullptr) {
        u64 v16 = p13->field_8;
        if (v16 != 0) {
            void* p14 = p13->field_20;
            memset(p13, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v16)(p14);
        }
        u64 v17 = p12->field_40;
        Unk_bfc450_Self_8* p15 = p12->field_30;
        u64 v18 = p12->field_38;
        p15->vf3(p13, v18, v17);
        p16 = &p12->field_30;
        p17 = &p12->field_38;
        p18 = &p12->field_40;
    } else {
        p16 = &p12->field_30;
        p17 = &p12->field_38;
        p18 = &p12->field_40;
    }
    Unk_bfc450_Local80_0_28* p19 = p12->field_28;
    *p16 = p11;
    *p17 = 0x80;
    *p18 = 0x10;
    u64 v19 = p19->field_8;
    if (v19 != 0) {
        void* p20 = p19->field_20;
        memset(p19, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v19)(p20);
    }
    p19->field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bfc900_update));
    p19->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bfc910_update));
    p19->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bfc920_update));
    p19->field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bfc930_update));
    Unk_bfc450_Self_68* p21 = self->field_68;
    Unk_bfc450_Self_68* p22 = self->field_70;
    if (p21 < p22) {
        u32 v20 = Unk_2771620;
        u64 v21 = self->field_78;
        Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{v20});
        u64 v22 = r6->field_80;
        if (v22 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r6)[v22] = v21;
        u64 v23 = r6->field_80;
        r6->field_80 = v23 + 1;
        Unk_bfc450_Local80_0* p23 = l0.field_0;
        l0.field_0 = nullptr;
        p21->field_0 = p23;
        reinterpret_cast<Unk_Owner*>(p21)->field_8 = reinterpret_cast<Unk_Owner*>(&l0)->field_8;
        u64 v24 = r6->field_80;
        r6->field_80 = v24 - 1;
        Unk_bfc450_Self_68* p24 = self->field_68;
        self->field_68 = p24 + 1;
    } else {
        reinterpret_cast<std::__1::vector<
            std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>,
            Unk_2771620_Allocator<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>>*>(
            self->field_60)
            ->__push_back_slow_path<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>(
                static_cast<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>&&>(
                    *reinterpret_cast<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>*>(
                        &l0)));
    }
    Unk_bfc450_Local80_0* p25 = l0.field_0;
    l0.field_0 = nullptr;
    if (p25 == nullptr) {
        return;
    }
    Unk_bfc450_Local80_0_28* p26 = p25->field_28;
    p25->field_28 = nullptr;
    if (p26 != nullptr) {
        u64 v25 = p26->field_8;
        if (v25 != 0) {
            void* p27 = p26->field_20;
            memset(p26, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v25)(p27);
        }
        Unk_bfc450_Self_8* p28 = p25->field_30;
        u64 v26 = p25->field_38;
        u64 v27 = p25->field_40;
        p28->vf3(p26, v26, v27);
    }
    Unk_bfc450_Local80_0_8* p29 = p25->field_8;
    p25->field_8 = nullptr;
    if (p29 != nullptr) {
        u64 v28 = p29->field_8;
        if (v28 != 0) {
            u64* p30 = reinterpret_cast<u64*>(p29->field_20);
            memset(p29, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v28)(p30);
        }
        Unk_bfc450_Self_8* p31 = p25->field_10;
        u64 v29 = p25->field_18;
        u64 v30 = p25->field_20;
        p31->vf3(p29, v29, v30);
    }
    Unk_bfc450_Self_8* p32 = l0.field_8;
    u64 v31 = l0.field_10;
    u64 v32 = l0.field_18;
    p32->vf3(p25, v31, v32);
}

// 0x7100c050e0
void Unk_c050e0(void* a0, u64 a1) {
    Unk_c050e0_Self* self = static_cast<Unk_c050e0_Self*>(a0);
    Unk_c050e0_Self_8* p0 = self->field_8;
    Unk_c050e0_Local80_0* r0 = p0->vf2(0x48, 8);
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r1->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p0);
    u64 v2 = r1->field_80;
    r1->field_80 = v2 + 1;
    r0->field_38 = 0;
    r0->field_40 = 0;
    *reinterpret_cast<void**>(r0) = nullptr;
    memset(&r0->field_8, 0, 0x30);
    Unk_c050e0_Local80 l0;
    l0.field_0 = r0;
    l0.field_10 = 0x48;
    l0.field_18 = 8;
    l0.field_8 = p0;
    u64 v3 = r1->field_80;
    r1->field_80 = v3 - 1;
    r0->field_0 = false;
    Unk_c050e0_Self_8* p1 = self->field_8;
    Unk_c050e0_Local80_0_8* r2 = reinterpret_cast<Unk_c050e0_Local80_0_8*>(p1->vf2(0x80, 0x10));
    u32 v4 = Unk_2771620;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
    u64 v5 = r3->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v5] = reinterpret_cast<u64>(p1);
    u64 v6 = r3->field_80;
    r3->field_80 = v6 + 1;
    memset(r2, 0, 0x80);
    u64 v7 = r3->field_80;
    r3->field_80 = v7 - 1;
    Unk_c050e0_Local80_0* p2 = l0.field_0;
    Unk_c050e0_Local80_0_8* p3 = p2->field_8;
    p2->field_8 = r2;
    Unk_c050e0_Self_8** p6;
    u64* p7;
    u64* p8;
    if (p3 != nullptr) {
        u64 v8 = p3->field_8;
        if (v8 != 0) {
            u64* p4 = reinterpret_cast<u64*>(p3->field_20);
            memset(p3, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v8)(p4);
        }
        u64 v9 = p2->field_20;
        Unk_c050e0_Self_8* p5 = p2->field_10;
        u64 v10 = p2->field_18;
        p5->vf3(p3, v10, v9);
        p6 = &p2->field_10;
        p7 = &p2->field_18;
        p8 = &p2->field_20;
    } else {
        p6 = &p2->field_10;
        p7 = &p2->field_18;
        p8 = &p2->field_20;
    }
    Unk_c050e0_Local80_0_8* p9 = p2->field_8;
    *p6 = p1;
    *p7 = 0x80;
    *p8 = 0x10;
    u64 v11 = p9->field_8;
    u64* p10;
    if (v11 != 0) {
        memset(p9, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v11)(reinterpret_cast<u64*>(p9->field_20));
        p10 = reinterpret_cast<u64*>(p9->field_20);
    } else {
        p10 = reinterpret_cast<u64*>(p9->field_20);
    }
    *p10 = a1;
    p9->field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c05530_check));
    p9->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c05560_update));
    p9->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c05570_set));
    p9->field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c05580_set));
    Unk_c050e0_Self_8* p11 = self->field_8;
    Unk_c050e0_Local80_0_28* r4 = reinterpret_cast<Unk_c050e0_Local80_0_28*>(p11->vf2(0x80, 0x10));
    u32 v12 = Unk_2771620;
    Unk_17e9010_Result* r5 = nn::os::GetTlsValue(nn::os::TlsSlot{v12});
    u64 v13 = r5->field_80;
    if (v13 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r5)[v13] = reinterpret_cast<u64>(p11);
    u64 v14 = r5->field_80;
    r5->field_80 = v14 + 1;
    memset(r4, 0, 0x80);
    u64 v15 = r5->field_80;
    r5->field_80 = v15 - 1;
    Unk_c050e0_Local80_0* p12 = l0.field_0;
    Unk_c050e0_Local80_0_28* p13 = p12->field_28;
    p12->field_28 = r4;
    Unk_c050e0_Self_8** p16;
    u64* p17;
    u64* p18;
    if (p13 != nullptr) {
        u64 v16 = p13->field_8;
        if (v16 != 0) {
            void* p14 = p13->field_20;
            memset(p13, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v16)(p14);
        }
        u64 v17 = p12->field_40;
        Unk_c050e0_Self_8* p15 = p12->field_30;
        u64 v18 = p12->field_38;
        p15->vf3(p13, v18, v17);
        p16 = &p12->field_30;
        p17 = &p12->field_38;
        p18 = &p12->field_40;
    } else {
        p16 = &p12->field_30;
        p17 = &p12->field_38;
        p18 = &p12->field_40;
    }
    Unk_c050e0_Local80_0_28* p19 = p12->field_28;
    *p16 = p11;
    *p17 = 0x80;
    *p18 = 0x10;
    u64 v19 = p19->field_8;
    if (v19 != 0) {
        void* p20 = p19->field_20;
        memset(p19, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v19)(p20);
    }
    p19->field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c05590_update));
    p19->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c055a0_update));
    p19->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c055b0_update));
    p19->field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c055c0_update));
    Unk_c050e0_Self_68* p21 = self->field_68;
    Unk_c050e0_Self_68* p22 = self->field_70;
    if (p21 < p22) {
        u32 v20 = Unk_2771620;
        u64 v21 = self->field_78;
        Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{v20});
        u64 v22 = r6->field_80;
        if (v22 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r6)[v22] = v21;
        u64 v23 = r6->field_80;
        r6->field_80 = v23 + 1;
        Unk_c050e0_Local80_0* p23 = l0.field_0;
        l0.field_0 = nullptr;
        p21->field_0 = p23;
        reinterpret_cast<Unk_Owner*>(p21)->field_8 = reinterpret_cast<Unk_Owner*>(&l0)->field_8;
        u64 v24 = r6->field_80;
        r6->field_80 = v24 - 1;
        Unk_c050e0_Self_68* p24 = self->field_68;
        self->field_68 = p24 + 1;
    } else {
        reinterpret_cast<std::__1::vector<
            std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>,
            Unk_2771620_Allocator<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>>*>(
            self->field_60)
            ->__push_back_slow_path<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>(
                static_cast<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>&&>(
                    *reinterpret_cast<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>*>(
                        &l0)));
    }
    Unk_c050e0_Local80_0* p25 = l0.field_0;
    l0.field_0 = nullptr;
    if (p25 == nullptr) {
        return;
    }
    Unk_c050e0_Local80_0_28* p26 = p25->field_28;
    p25->field_28 = nullptr;
    if (p26 != nullptr) {
        u64 v25 = p26->field_8;
        if (v25 != 0) {
            void* p27 = p26->field_20;
            memset(p26, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v25)(p27);
        }
        Unk_c050e0_Self_8* p28 = p25->field_30;
        u64 v26 = p25->field_38;
        u64 v27 = p25->field_40;
        p28->vf3(p26, v26, v27);
    }
    Unk_c050e0_Local80_0_8* p29 = p25->field_8;
    p25->field_8 = nullptr;
    if (p29 != nullptr) {
        u64 v28 = p29->field_8;
        if (v28 != 0) {
            u64* p30 = reinterpret_cast<u64*>(p29->field_20);
            memset(p29, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v28)(p30);
        }
        Unk_c050e0_Self_8* p31 = p25->field_10;
        u64 v29 = p25->field_18;
        u64 v30 = p25->field_20;
        p31->vf3(p29, v29, v30);
    }
    Unk_c050e0_Self_8* p32 = l0.field_8;
    u64 v31 = l0.field_10;
    u64 v32 = l0.field_18;
    p32->vf3(p25, v31, v32);
}

// 0x7100c13780
void Unk_c13780(void* a0, u64 a1) {
    Unk_c13780_Self* self = static_cast<Unk_c13780_Self*>(a0);
    Unk_c13780_Self_8* p0 = self->field_8;
    Unk_c13780_Local80_0* r0 = p0->vf2(0x48, 8);
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r1->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p0);
    u64 v2 = r1->field_80;
    r1->field_80 = v2 + 1;
    r0->field_38 = 0;
    r0->field_40 = 0;
    *reinterpret_cast<void**>(r0) = nullptr;
    memset(&r0->field_8, 0, 0x30);
    Unk_c13780_Local80 l0;
    l0.field_0 = r0;
    l0.field_10 = 0x48;
    l0.field_18 = 8;
    l0.field_8 = p0;
    u64 v3 = r1->field_80;
    r1->field_80 = v3 - 1;
    r0->field_0 = false;
    Unk_c13780_Self_8* p1 = self->field_8;
    Unk_c13780_Local80_0_8* r2 = reinterpret_cast<Unk_c13780_Local80_0_8*>(p1->vf2(0x80, 0x10));
    u32 v4 = Unk_2771620;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
    u64 v5 = r3->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v5] = reinterpret_cast<u64>(p1);
    u64 v6 = r3->field_80;
    r3->field_80 = v6 + 1;
    memset(r2, 0, 0x80);
    u64 v7 = r3->field_80;
    r3->field_80 = v7 - 1;
    Unk_c13780_Local80_0* p2 = l0.field_0;
    Unk_c13780_Local80_0_8* p3 = p2->field_8;
    p2->field_8 = r2;
    Unk_c13780_Self_8** p6;
    u64* p7;
    u64* p8;
    if (p3 != nullptr) {
        u64 v8 = p3->field_8;
        if (v8 != 0) {
            u64* p4 = reinterpret_cast<u64*>(p3->field_20);
            memset(p3, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v8)(p4);
        }
        u64 v9 = p2->field_20;
        Unk_c13780_Self_8* p5 = p2->field_10;
        u64 v10 = p2->field_18;
        p5->vf3(p3, v10, v9);
        p6 = &p2->field_10;
        p7 = &p2->field_18;
        p8 = &p2->field_20;
    } else {
        p6 = &p2->field_10;
        p7 = &p2->field_18;
        p8 = &p2->field_20;
    }
    Unk_c13780_Local80_0_8* p9 = p2->field_8;
    *p6 = p1;
    *p7 = 0x80;
    *p8 = 0x10;
    u64 v11 = p9->field_8;
    u64* p10;
    if (v11 != 0) {
        memset(p9, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v11)(reinterpret_cast<u64*>(p9->field_20));
        p10 = reinterpret_cast<u64*>(p9->field_20);
    } else {
        p10 = reinterpret_cast<u64*>(p9->field_20);
    }
    *p10 = a1;
    p9->field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c14460_check));
    p9->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c14490_update));
    p9->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c144a0_set));
    p9->field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c144b0_set));
    Unk_c13780_Self_8* p11 = self->field_8;
    Unk_c13780_Local80_0_28* r4 = reinterpret_cast<Unk_c13780_Local80_0_28*>(p11->vf2(0x80, 0x10));
    u32 v12 = Unk_2771620;
    Unk_17e9010_Result* r5 = nn::os::GetTlsValue(nn::os::TlsSlot{v12});
    u64 v13 = r5->field_80;
    if (v13 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r5)[v13] = reinterpret_cast<u64>(p11);
    u64 v14 = r5->field_80;
    r5->field_80 = v14 + 1;
    memset(r4, 0, 0x80);
    u64 v15 = r5->field_80;
    r5->field_80 = v15 - 1;
    Unk_c13780_Local80_0* p12 = l0.field_0;
    Unk_c13780_Local80_0_28* p13 = p12->field_28;
    p12->field_28 = r4;
    Unk_c13780_Self_8** p16;
    u64* p17;
    u64* p18;
    if (p13 != nullptr) {
        u64 v16 = p13->field_8;
        if (v16 != 0) {
            void* p14 = p13->field_20;
            memset(p13, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v16)(p14);
        }
        u64 v17 = p12->field_40;
        Unk_c13780_Self_8* p15 = p12->field_30;
        u64 v18 = p12->field_38;
        p15->vf3(p13, v18, v17);
        p16 = &p12->field_30;
        p17 = &p12->field_38;
        p18 = &p12->field_40;
    } else {
        p16 = &p12->field_30;
        p17 = &p12->field_38;
        p18 = &p12->field_40;
    }
    Unk_c13780_Local80_0_28* p19 = p12->field_28;
    *p16 = p11;
    *p17 = 0x80;
    *p18 = 0x10;
    u64 v19 = p19->field_8;
    if (v19 != 0) {
        void* p20 = p19->field_20;
        memset(p19, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v19)(p20);
    }
    p19->field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c144c0_update));
    p19->field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c144d0_update));
    p19->field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c144e0_update));
    p19->field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c144f0_update));
    Unk_c13780_Self_68* p21 = self->field_68;
    Unk_c13780_Self_68* p22 = self->field_70;
    if (p21 < p22) {
        u32 v20 = Unk_2771620;
        u64 v21 = self->field_78;
        Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{v20});
        u64 v22 = r6->field_80;
        if (v22 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r6)[v22] = v21;
        u64 v23 = r6->field_80;
        r6->field_80 = v23 + 1;
        Unk_c13780_Local80_0* p23 = l0.field_0;
        l0.field_0 = nullptr;
        p21->field_0 = p23;
        reinterpret_cast<Unk_Owner*>(p21)->field_8 = reinterpret_cast<Unk_Owner*>(&l0)->field_8;
        u64 v24 = r6->field_80;
        r6->field_80 = v24 - 1;
        Unk_c13780_Self_68* p24 = self->field_68;
        self->field_68 = p24 + 1;
    } else {
        reinterpret_cast<std::__1::vector<
            std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>,
            Unk_2771620_Allocator<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>>*>(
            self->field_60)
            ->__push_back_slow_path<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>(
                static_cast<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>&&>(
                    *reinterpret_cast<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>*>(
                        &l0)));
    }
    Unk_c13780_Local80_0* p25 = l0.field_0;
    l0.field_0 = nullptr;
    if (p25 == nullptr) {
        return;
    }
    Unk_c13780_Local80_0_28* p26 = p25->field_28;
    p25->field_28 = nullptr;
    if (p26 != nullptr) {
        u64 v25 = p26->field_8;
        if (v25 != 0) {
            void* p27 = p26->field_20;
            memset(p26, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v25)(p27);
        }
        Unk_c13780_Self_8* p28 = p25->field_30;
        u64 v26 = p25->field_38;
        u64 v27 = p25->field_40;
        p28->vf3(p26, v26, v27);
    }
    Unk_c13780_Local80_0_8* p29 = p25->field_8;
    p25->field_8 = nullptr;
    if (p29 != nullptr) {
        u64 v28 = p29->field_8;
        if (v28 != 0) {
            u64* p30 = reinterpret_cast<u64*>(p29->field_20);
            memset(p29, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v28)(p30);
        }
        Unk_c13780_Self_8* p31 = p25->field_10;
        u64 v29 = p25->field_18;
        u64 v30 = p25->field_20;
        p31->vf3(p29, v29, v30);
    }
    Unk_c13780_Self_8* p32 = l0.field_8;
    u64 v31 = l0.field_10;
    u64 v32 = l0.field_18;
    p32->vf3(p25, v31, v32);
}

// 0x7100c1cf90
void Unk_c1cf90(void* a0, void* a1, void* a2, bool a3, bool a4, bool a5) {
    Unk_c1cf90_Self* self = static_cast<Unk_c1cf90_Self*>(a0);
    Unk_c1cf90_Arg1* p1_ = static_cast<Unk_c1cf90_Arg1*>(a1);
    Unk_c1cf90_Arg2* p2_ = static_cast<Unk_c1cf90_Arg2*>(a2);
    {
        Unk_c1cf90_Local48 l0 = p1_->vf2();
        Unk_c1cf90_Self_f8* p0 = self->field_f8;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_c1cf90_Self_f8_48*>(&p0->field_48)->vf3();
            self->field_f8 = nullptr;
        }
        self->field_f8 = l0.field_0;
    }
    Unk_c1cf90_Local48_ l1 = p2_->vf2();
    Unk_c1cf90_Self_100* p1 = self->field_100;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c1cf90_Self_100_48*>(&p1->field_48)->vf3();
        self->field_100 = nullptr;
    }
    Unk_c1cf90_Self_100* p2 = l1.field_0;
    Unk_c1cf90_Self_108* p3 = self->field_108;
    self->field_100 = p2;
    self->field_108 = nullptr;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c1cf90_Self_108_48*>(&p3->field_48)->vf3();
    }
    Unk_c1cf90_Self_110* p4 = self->field_110;
    self->field_110 = nullptr;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_c1cf90_Self_110_48*>(&p4->field_48)->vf3();
    }
    self->field_11d = (a3 & 1) != 0;
    self->field_11e = (a4 & 1) != 0;
    self->field_11f = (a5 & 1) != 0;
    Unk_c1d0a0(self, p1_, p2_);
}

// 0x7100c1f390
bool Unk_c1f390(Unk_c1f390_Self* a0) {
    u64 v0 = a0->field_88;
    if (v0 == 0) {
        return true;
    }
    Unk_c1f390_Self_80* p0 = a0->field_80;
    Unk_c1f390_Self_80* p1 = p0 + v0;
    do {
        Unk_c1f390_Self_80* p6;
        if (static_cast<void*>(p0 + 1) != p1) {
            Unk_c1f390_Self_80* p2 = p0 + 1;
            Unk_c1f390_Self_80* p3 = p0;
            do {
                void* p4 = p2->field_0;
                void* p5 = p3->field_0;
                p2->field_0 = nullptr;
                p3->field_0 = p4;
                if (p5 != nullptr) {
                    Unk_c1f910(p5);
                    p3->field_8.field_0->vf3(p5, p3->field_8.field_8, p3->field_8.field_10);
                }
                p3->field_8 = p2->field_8;
                p2 = p2 + 1;
                p3 = p3 + 1;
            } while (p1 != p2);
            p6 = a0->field_80 + a0->field_88;
        } else {
            p6 = p0 + 1;
        }
        void* p7 = p6[-1].field_0;
        p6[-1].field_0 = nullptr;
        if (p7 != nullptr) {
            Unk_c1f910(p7);
            p6[-1].field_8.field_0->vf3(p7, p6[-1].field_8.field_8, p6[-1].field_8.field_10);
        }
        Unk_c1f390_Self_80* p8 = a0->field_80;
        u64 v1 = a0->field_88;
        Unk_c1f390_Self_80* p9 = p8 + (v1 - 1);
        a0->field_88 = v1 - 1;
        p1 = p9;
    } while (p0 != p1);
    return true;
}

// 0x7100c20b00
void Unk_c20b00(void* a0, void* a1) {
    Unk_c20b00_Self* self = static_cast<Unk_c20b00_Self*>(a0);
    Unk_c20b00_Arg1* p1_ = static_cast<Unk_c20b00_Arg1*>(a1);
    u64 v0 = self->field_0;
    u32 v1 = self->field_8;
    p1_->field_0 = v0;
    p1_->field_8 = v1;
    p1_->field_18 = 0xcbf29ce484222645;
    p1_->field_20 = "";
    p1_->field_10 = nullptr;
    memset(&p1_->field_28, 0, 0x14);
    p1_->field_18 = self->field_18;
    p1_->field_20 = self->field_20;
    p1_->field_28 = self->field_28;
    Unk_c20b00_Self_30* p0 = self->field_30;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c20b00_Self_30_48*>(&p0->field_48)->vf2();
    }
    Unk_c20b00_Self_30* p1 = p1_->field_30;
    p1_->field_30 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c20b00_Self_30_48*>(&p1->field_48)->vf3();
    }
    p1_->field_38 = self->field_38;
    if (self->field_28 != 0) {
        Unk_c20b00_Self_10* p2 = self->field_10;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_c20b00_Self_10_48*>(&p2->field_48)->vf2();
        }
        Unk_c20b00_Self_10* p3 = p1_->field_10;
        p1_->field_10 = p2;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_c20b00_Self_10_48*>(&p3->field_48)->vf3();
        }
    } else {
        p1_->field_10 = self->field_10;
    }
    p1_->field_40 = self->field_40;
}
