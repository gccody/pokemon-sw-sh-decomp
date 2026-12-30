// Scope: common
#include <string.h>
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7eeda0_Tag {};
void Unk_7eeda0(Unk_7eeda0_Tag, void*, void*);
struct Unk_7ed7d0;
struct Unk_7ed7d0_arg1;
struct Unk_7f3610_Self;
class Unk_23a7aa8;
void Unk_76f6c0(void*, Unk_23a7aa8&);
void Unk_7ed7d0_set(Unk_7ed7d0*, const Unk_7ed7d0_arg1*);
void Unk_7f3610(Unk_7f3610_Self*, const Unk_7f3610_Self*);
#pragma pack(push, 1)
struct Unk_7eeda0_Flags {
    u16 field_0 : 5;
    u16 field_5 : 1;
    u16 field_6 : 1;
    u16 field_7 : 1;
    u16 field_8 : 8;
};
#pragma pack(pop)
struct Unk_7eeda0_Params {
    void* field_0;
    u8 _8[4];
    u32 field_c;
    u16 field_10;
    u16 field_12;
    u16 field_14;
    u16 field_16;
    u16 field_18;
    u16 field_1a;
    u8 field_1c;
    u8 field_1d;
    u8 field_1e;
    u8 field_1f;
    u8 _20[7];
    Unk_7eeda0_Flags field_27;
    u8 _29[7];
    struct {
        u64 field_0[0x2d];
    } field_30;
    struct {
        u8 field_0[0x2d];
    } field_198;
    u8 field_1c5;
    struct {
        u8 field_0[0x1e];
    } field_1c6;
    u16 field_1e4;
    u8 field_1e6;
    u8 _1e7[9];
    u8 field_1f0[0x20];
    u8 field_210;
    u8 field_211;
    u8 field_212;
    u8 field_213;
    u8 _214[4];
    Unk_7f3610_Self* field_218;
    u8 _220[0x18];
    u16 field_238;
};
PKMN_OFFSET_ASSERT(Unk_7eeda0_Params, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_7eeda0_Params, field_1c6, 0x1c6);
PKMN_OFFSET_ASSERT(Unk_7eeda0_Params, field_1e4, 0x1e4);
PKMN_OFFSET_ASSERT(Unk_7eeda0_Params, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_7eeda0_Params, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_7eeda0_Params, field_238, 0x238);
struct Unk_7eebd0_Self {
    u8 _0[0x60];
    u8 field_60[0x240];
    struct {
        u8 field_0[0x14];
    } field_2a0;
    struct {
        u8 field_0[0x7];
    } field_2b4;
    u8 _2bb[0xd];
    struct {
        u8 field_0[0x70];
    } field_2c8;
    u16 field_338;
    u16 field_33a;
    u8 field_33c;
    u8 field_33d;
    u8 field_33e;
    u8 field_33f;
    u8 field_340;
    u8 field_341;
    u8 _342[0x2];
    u16 field_344;
    u16 field_346;
    u16 field_348;
    u8 field_34a;
    u8 _34b[0x1];
    u32 field_34c;
    u32 field_350;
    u32 field_354;
    u32 field_358;
    u32 field_35c;
    u8 _360[0x1];
    struct {
        u8 field_0[0x6];
    } field_361;
    u8 _367[0x1];
    struct {
        u8 field_0[0x10];
    } field_368;
    struct {
        u8 field_0[0xd8];
    } field_378;
    struct {
        u8 field_0[0x3];
    } field_450;
    u8 field_453;
    u8 field_454;
    u8 _455[0x1];
    u16 field_456;
    u32 field_458;
    u8 field_45c;
};
PKMN_OFFSET_ASSERT(Unk_7eebd0_Self, field_45c, 0x45c);
PKMN_OFFSET_ASSERT(Unk_7eebd0_Self, field_368, 0x368);
// 0x71007eebd0
void Unk_7eebd0(Unk_7ee6b0* a0, const Unk_7ee6b0* a1) {
    Unk_7eebd0_Self* to = reinterpret_cast<Unk_7eebd0_Self*>(a0);
    const Unk_7eebd0_Self* from = reinterpret_cast<const Unk_7eebd0_Self*>(a1);
    to->field_2a0 = from->field_2a0;
    to->field_2b4 = from->field_2b4;
    to->field_338 = from->field_338;
    to->field_33a = from->field_33a;
    to->field_33c = from->field_33c;
    to->field_33d = from->field_33d;
    to->field_33e = from->field_33e;
    to->field_33f = from->field_33f;
    to->field_340 = from->field_340;
    to->field_341 = from->field_341;
    to->field_344 = from->field_344;
    to->field_346 = from->field_346;
    to->field_348 = from->field_348;
    to->field_34a = from->field_34a;
    to->field_34c = from->field_34c;
    to->field_350 = from->field_350;
    to->field_354 = from->field_354;
    to->field_453 = from->field_453;
    to->field_454 = from->field_454;
    to->field_456 = from->field_456;
    to->field_458 = from->field_458;
    to->field_45c = from->field_45c;
    to->field_2c8 = from->field_2c8;
    to->field_358 = from->field_358;
    to->field_35c = from->field_35c;
    to->field_361 = from->field_361;
    to->field_368 = from->field_368;
    to->field_378 = from->field_378;
    to->field_450 = from->field_450;
    Unk_7eeda0(Unk_7eeda0_Tag(), to->field_60, const_cast<u8*>(from->field_60));
}

// 0x71007eeda0
void Unk_7eeda0(Unk_7eeda0_Tag, void* a1, void* a2) {
    Unk_7eeda0_Params* to = static_cast<Unk_7eeda0_Params*>(a1);
    const Unk_7eeda0_Params* from = static_cast<const Unk_7eeda0_Params*>(a2);
    Unk_76f6c0(to->field_0, *reinterpret_cast<Unk_23a7aa8*>(from->field_0));
    to->field_c = from->field_c;
    to->field_10 = from->field_10;
    to->field_12 = from->field_12;
    to->field_14 = from->field_14;
    to->field_16 = from->field_16;
    to->field_18 = from->field_18;
    to->field_1a = from->field_1a;
    to->field_1c = from->field_1c;
    to->field_1d = from->field_1d;
    to->field_1e = from->field_1e;
    to->field_1f = from->field_1f;
    to->field_27.field_0 = from->field_27.field_0;
    to->field_27.field_5 = from->field_27.field_5;
    to->field_27.field_6 = from->field_27.field_6;
    to->field_27.field_7 = from->field_27.field_7;
    to->field_210 = from->field_210;
    to->field_211 = from->field_211;
    to->field_212 = from->field_212;
    to->field_1c5 = from->field_1c5;
    to->field_1e4 = from->field_1e4;
    to->field_1e6 = from->field_1e6;
    memcpy(&to->field_30, &from->field_30, sizeof(to->field_30));
    to->field_198 = from->field_198;
    memcpy(&to->field_1c6, &from->field_1c6, sizeof(to->field_1c6));
    to->field_238 = from->field_238;
    Unk_7ed7d0_set(reinterpret_cast<Unk_7ed7d0*>(to->field_1f0),
                   reinterpret_cast<const Unk_7ed7d0_arg1*>(from->field_1f0));
    to->field_213 = from->field_213;
    Unk_7f3610(to->field_218, from->field_218);
}
