// Scope: common
#include <string.h>
#include <types.h>

#include <new>

#include "unsorted/Unk_68ac20.h"

struct Unk_23f4318_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f4318_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    void vf0();
    Unk_23f4318(void*);
    u8 _58[0x8];
};
struct Unk_241cb78 : Unk_23f4318 {
    void vf0();
    Unk_241cb78(u64);
    u64 field_60;
    u64 field_68;
    u8 field_70[0x1c];
    bool field_8c;
    u8 _8d[0x3];
    u64 field_90;
    u32 field_98;
    u8 _9c[0x4];
    u64 field_a0;
    u32 field_a8;
    u8 _ac[0x4];
    u64 field_b0;
    u32 field_b8;
    u8 _bc[0x4];
    u64 field_c0;
    u32 field_c8;
    u8 _cc[0x4];
    u64 field_d0;
    u32 field_d8;
    u8 _dc[0x4];
    u64 field_e0;
    u32 field_e8;
    u8 _ec[0x4];
    u64 field_f0;
    u32 field_f8;
    u8 _fc[0x4];
    u64 field_100;
    u32 field_108;
    u8 _10c[0x4];
    u8 field_110[0xc4];
    u32 field_1d4;
    u32 field_1d8;
    u8 field_1dc[0x14];
    u32 field_1f0;
    bool field_1f4;
    u8 _1f5[0x3];
    u32 field_1f8;
    bool field_1fc;
    u8 _1fd[0x3];
    u32 field_200;
    bool field_204;
    u8 _205[0xb];
    u32 field_210;
    u8 _214[0xc];
    u8 field_220[0x20];
    u8 field_240[0x20];
    u8 field_260[0x20];
    u8 field_280[0x20];
    u8 field_2a0[0x20];
    u8 field_2c0[0x20];
    u8 field_2e0[0x20];
    u8 field_300[0x20];
    u8 field_320[0x20];
    u8 field_340[0xd0];
    bool field_410;
    u8 _411[0xf];
    u8 field_420[0x80];
    u8 field_4a0[0x80];
    u8 field_520[0x80];
    u8 field_5a0[0x80];
    u64 field_620;
    u8 field_628[0x18];
    u64 field_640;
    bool field_648;
    u8 _649[0x7];
    alignas(Unk_ed32d0_Settings) u8 field_650[sizeof(Unk_ed32d0_Settings)];
};
PKMN_SIZE_ASSERT(Unk_241cb78, 0x910);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_650, 0x650);

// 0x710117e0a0
Unk_241cb78::Unk_241cb78(u64 a0) : Unk_23f4318(reinterpret_cast<void*>(a0)) {
    field_90 = 0;
    field_60 = 0;
    field_68 = a0;
    memset(field_70, 0, 0x14);
    field_a0 = 0;
    field_b0 = 0;
    field_c0 = 0;
    field_d0 = 0;
    field_e0 = 0;
    field_f0 = 0;
    field_100 = 0;
    memset(field_110, 0, 0xc4);
    field_98 = static_cast<u32>(-1);
    field_a8 = static_cast<u32>(-1);
    field_b8 = static_cast<u32>(-1);
    field_c8 = static_cast<u32>(-1);
    field_d8 = static_cast<u32>(-1);
    field_e8 = static_cast<u32>(-1);
    field_f8 = static_cast<u32>(-1);
    field_108 = static_cast<u32>(-1);
    field_1d4 = 2;
    field_1d8 = 1;
    field_1f0 = 0;
    field_1f4 = false;
    field_1f8 = 0;
    field_1fc = false;
    field_200 = 0;
    field_204 = false;
    field_210 = 0;
    memset(field_220, 0, 0x14);
    memset(field_240, 0, 0x14);
    memset(field_260, 0, 0x14);
    memset(field_280, 0, 0x14);
    memset(field_2a0, 0, 0x14);
    memset(field_2c0, 0, 0x14);
    memset(field_2e0, 0, 0x14);
    memset(field_300, 0, 0x14);
    memset(field_1dc, 0, 0x11);
    memset(field_320, 0, 0x14);
    memset(field_420, 0, 0x20);
    memset(field_4a0, 0, 0x20);
    memset(field_520, 0, 0x20);
    memset(field_5a0, 0, 0x20);
    field_620 = 0;
    field_640 = 0;
    field_648 = false;
    memset(field_340, 0, 0xd0);
    new (field_650) Unk_ed32d0_Settings;
    field_410 = false;
    memset(field_628, 0, 0x18);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x84) = 0x200000002;
    field_8c = false;
}
