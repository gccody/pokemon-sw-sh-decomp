// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_e807f0;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_f663d0_Self {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0x4];
    u32 field_68;
    u8 _6c[0x4];
    void* field_70;
    u32 field_78;
    u8 _7c[0x4];
    void* field_80;
    u32 field_88;
    u8 _8c[0x4];
    void* field_90;
    u32 field_98;
    u8 _9c[0x4];
    void* field_a0;
    u32 field_a8;
    u8 _ac[0x4];
    void* field_b0;
    u32 field_b8;
    u8 _bc[0x4];
    void* field_c0;
    u32 field_c8;
    u8 _cc[0x4];
    void* field_d0;
    u32 field_d8;
    u8 _dc[0x4];
    void* field_e0;
    u32 field_e8;
    u8 _ec[0x4];
    void* field_f0;
    u32 field_f8;
    u8 _fc[0x4];
    void* field_100;
};
PKMN_OFFSET_ASSERT(Unk_f663d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f663d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f663d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f663d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f663d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f663d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f663d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f663d0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f663d0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f663d0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_f663d0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_f663d0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_f663d0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_f663d0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_f663d0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_f663d0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_f663d0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_f663d0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_f663d0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_f663d0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_f663d0_Self, field_100, 0x100);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23ff690 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23ff690, field_48, 0x48);
struct Unk_f67d40_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_23ff690* vf3();
};
struct Unk_f67d40_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x70];
    Unk_23ff690* field_80;
};
PKMN_OFFSET_ASSERT(Unk_f67d40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f67d40_Self, field_80, 0x80);
struct Unk_f68f00_Self_60;
struct Unk_f68f00_Self_80;
struct Unk_f68f00_Self_88;
struct Unk_f68f00_Self_a0;
struct Unk_f68f00_Self_a8;
struct Unk_f68f00_Self_c0;
struct Unk_f68f00_Self_c8;
struct Unk_f68f00_Self {
    u64 _0[0xc];
    Unk_f68f00_Self_60* field_60;
    u8 _68[0x18];
    Unk_f68f00_Self_80* field_80;
    Unk_f68f00_Self_88* field_88;
    u64 field_90;
    u64 field_98;
    Unk_f68f00_Self_a0* field_a0;
    Unk_f68f00_Self_a8* field_a8;
    u64 field_b0;
    u64 field_b8;
    Unk_f68f00_Self_c0* field_c0;
    Unk_f68f00_Self_c8* field_c8;
    u64 field_d0;
    u64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_f68f00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f68f00_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f68f00_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f68f00_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f68f00_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f68f00_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f68f00_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_f68f00_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_f68f00_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_f68f00_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_f68f00_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_f68f00_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_f68f00_Self, field_d8, 0xd8);
struct Unk_f68f00_Self_80_0_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f68f00_Self_80_0;
struct Unk_f68f00_Self_80_18;
struct Unk_f68f00_Self_80 {
    Unk_f68f00_Self_80_0* field_0;
    Unk_f68f00_Self_80_0* field_8;
    u64 field_10;
    Unk_f68f00_Self_80_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f68f00_Self_80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f68f00_Self_80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f68f00_Self_80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f68f00_Self_80, field_18, 0x18);
struct Unk_f68f00_Self_80_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f68f00_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f68f00_Self_a0_0_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f68f00_Self_a0_0;
struct Unk_f68f00_Self_a0_18;
struct Unk_f68f00_Self_a0 {
    Unk_f68f00_Self_a0_0* field_0;
    Unk_f68f00_Self_a0_0* field_8;
    u64 field_10;
    Unk_f68f00_Self_a0_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f68f00_Self_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f68f00_Self_a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f68f00_Self_a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f68f00_Self_a0, field_18, 0x18);
struct Unk_f68f00_Self_a0_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f68f00_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f68f00_Self_c0_18;
struct Unk_f68f00_Self_c0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_f68f00_Self_c0_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f68f00_Self_c0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f68f00_Self_c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f68f00_Self_c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f68f00_Self_c0, field_18, 0x18);
struct Unk_f68f00_Self_c0_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_f68f00_Self_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f68f00_Self_80_0;
struct Unk_f68f00_Self_a0_0;
struct Unk_f68f00_Self_80_0_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f68f00_Self_80_0_m8, field_48, 0x48);
struct Unk_f68f00_Self_a0_0_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f68f00_Self_a0_0_m8, field_48, 0x48);
struct Unk_f68f00_Self_60 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_f68f00_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f68f00_Self_60, field_8, 0x8);
struct Unk_f6cbb0_Self_0_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_f6cbb0_Self_0;
struct Unk_f6cbb0_Self {
    Unk_f6cbb0_Self_0* field_0;
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
    struct {
        u64 field_10;
        u64 field_18;
        u64 field_20;
        u64 field_28;
    };
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f6cbb0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f6cbb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f6cbb0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_f6cbb0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f6cbb0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f6cbb0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f6cbb0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f6cbb0_Self, field_30, 0x30);
struct Unk_f6cbb0_Arg2 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f6cbb0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f6cbb0_Arg2, field_20, 0x20);
struct Unk_f6cbb0_Self_0_5d0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_f6cbb0_Self_0_5d0, field_60, 0x60);
struct Unk_f6cbb0_Self_0 {
    u64 _0[0xba];
    Unk_f6cbb0_Self_0_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_f6cbb0_Self_0, field_5d0, 0x5d0);
struct Unk_f72e10_Self {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
    u8 field_9;
    u8 field_a;
    u8 field_b;
    u8 field_c;
    u8 field_d;
    u8 field_e;
    u8 field_f;
    u8 field_10;
    u8 field_11;
    u8 field_12;
    u8 field_13;
    u8 field_14;
    u8 field_15;
    u8 field_16;
    u8 field_17;
    u8 field_18;
    u8 field_19;
    u8 field_1a;
    u8 field_1b;
    u8 field_1c;
    u8 field_1d;
    u8 field_1e;
    u8 field_1f;
    u8 field_20;
    u8 field_21;
    u8 field_22;
    u8 field_23;
    u8 field_24;
    u8 field_25;
    u8 field_26;
    u8 field_27;
    u8 field_28;
    u8 field_29;
    u8 field_2a;
    u8 field_2b;
    u8 field_2c;
    u8 field_2d;
    u8 field_2e;
    u8 field_2f;
};
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_b, 0xb);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_f, 0xf);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_13, 0x13);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_15, 0x15);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_17, 0x17);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_19, 0x19);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_1b, 0x1b);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_1d, 0x1d);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_1f, 0x1f);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_22, 0x22);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_23, 0x23);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_25, 0x25);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_27, 0x27);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_29, 0x29);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_2a, 0x2a);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_2b, 0x2b);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_2d, 0x2d);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_2e, 0x2e);
PKMN_OFFSET_ASSERT(Unk_f72e10_Self, field_2f, 0x2f);
struct Unk_f762e0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_f762e0_Self_8, field_54, 0x54);
struct Unk_f762e0_Self_0 {
    u32 _0[0x21];
    u32 field_84;
    u8 _88[0x18];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f762e0_Self_0, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_f762e0_Self_0, field_a0, 0xa0);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_7b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_7b0_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f762e0_Self {
    Unk_f762e0_Self_0* field_0;
    Unk_f762e0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f762e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f762e0_Self, field_8, 0x8);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_7b0;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x760];
    Unk_24ba5a8_Data_0_90_7b0* field_7b0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_7b0, 0x7b0);
struct Unk_24ba5a8_Data_0_90_7b0_80;
struct Unk_24ba5a8_Data_0_90_7b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x30];
    Unk_24ba5a8_Data_0_90_7b0_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_7b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_7b0, field_80, 0x80);
struct Unk_f762e0_Arg1_0;
struct Unk_f762e0_Arg1_20;
struct Unk_f762e0_Arg1 {
    Unk_f762e0_Arg1_0* field_0;
    u8 _8[0x18];
    Unk_f762e0_Arg1_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_f762e0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f762e0_Arg1, field_20, 0x20);
struct Unk_f762e0_Arg1_0_0;
struct Unk_f762e0_Arg1_0 {
    Unk_f762e0_Arg1_0_0* field_0;
    Unk_f762e0_Arg1_0_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f762e0_Arg1_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f762e0_Arg1_0, field_8, 0x8);
struct Unk_f762e0_Arg1_0_0 {
    u64 _0[0x8];
    void* field_40;
    u8 _48[0x18];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_f762e0_Arg1_0_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_f762e0_Arg1_0_0, field_60, 0x60);
struct Unk_f762e0_Arg1_20_0;
struct Unk_f762e0_Arg1_20 {
    Unk_f762e0_Arg1_20_0* field_0;
    Unk_f762e0_Arg1_20_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f762e0_Arg1_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f762e0_Arg1_20, field_8, 0x8);
struct Unk_f762e0_Arg1_20_0 {
    u64 _0[0x8];
    void* field_40;
    u8 _48[0x18];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_f762e0_Arg1_20_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_f762e0_Arg1_20_0, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90_7b0_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_7b0_80, field_48, 0x48);
void Unk_eb6230(Unk_e807f0*, u32);
u32 Unk_f690c0(void*, u32, u64, u64);
void Unk_f696a0(void*, u32);
void Unk_f6cfd0(void*, void*);
void* Unk_f6d770(u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
bool Unk_e3a910(void*, void*, u64);
void Unk_e3ac90(void*);
void Unk_f6cd80(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100f663d0
void Unk_f663d0(void* a0) {
    Unk_f663d0_Self* self = static_cast<Unk_f663d0_Self*>(a0);
    self->field_60 = 0;
    if (self->field_68 == 1) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_70), 1);
    }
    self->field_68 = 0;
    if (self->field_78 == 1) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_80), self->field_60 != 0 ? 3 : 1);
    }
    self->field_78 = 0;
    if (self->field_88 == 1) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_90), self->field_60 != 0 ? 3 : 1);
    }
    self->field_88 = 0;
    if (self->field_98 == 1) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_a0), self->field_60 != 0 ? 3 : 1);
    }
    self->field_98 = 0;
    if (self->field_a8 == 1) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_b0), self->field_60 != 0 ? 3 : 1);
    }
    self->field_a8 = 0;
    if (self->field_b8 == 1) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_c0), self->field_60 != 0 ? 3 : 1);
    }
    self->field_b8 = 0;
    if (self->field_c8 == 1) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_d0), self->field_60 != 0 ? 3 : 1);
    }
    self->field_c8 = 0;
    if (self->field_d8 == 1) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_e0), self->field_60 != 0 ? 3 : 1);
    }
    self->field_d8 = 0;
    if (self->field_e8 == 1) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_f0), self->field_60 != 0 ? 3 : 1);
    }
    self->field_e8 = 0;
    if (self->field_f8 != 1) {
        self->field_f8 = 0;
        return;
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_100), self->field_60 != 0 ? 3 : 1);
    self->field_f8 = 0;
}

// 0x7100f67d40
Unk_23ff690* Unk_f67d40(void* a0) {
    Unk_f67d40_Self* self = static_cast<Unk_f67d40_Self*>(a0);
    Unk_New l0;
    Unk_23ff690* r0 =
        (&l0)->Create<Unk_23ff690>(static_cast<Unk_239a418_Allocator*>(self->field_8));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_f67d40_Self_80_48*>(&r0->field_48)->vf2();
    }
    Unk_23ff690* p0 = self->field_80;
    Unk_23ff690* p1;
    if (p0 != nullptr) {
        Unk_23ff690* r1 = reinterpret_cast<Unk_f67d40_Self_80_48*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
        p1 = r1;
    } else {
        p1 = p0;
    }
    self->field_80 = r0;
    return p1;
}

// 0x7100f68f00
u32 Unk_f68f00(void* a0, u32 a1, u64 a2, u64 a3) {
    Unk_f68f00_Self* self = static_cast<Unk_f68f00_Self*>(a0);
    u32 r0 = Unk_f690c0(self, a1, a2, a3);
    u32 v2;
    if (r0 == 0) {
        Unk_f696a0(self, a1);
        Unk_f68f00_Self_60* p0 = self->field_60;
        u64 v0 = p0->field_0;
        u64 v1 = p0->field_8;
        v2 = (v1 == v0) << 1;
    } else {
        v2 = r0;
    }
    Unk_f68f00_Self_80* p1 = self->field_80;
    self->field_80 = nullptr;
    if (p1 != nullptr) {
        Unk_f68f00_Self_80_0* p2 = p1->field_0;
        if (p2 != nullptr) {
            Unk_f68f00_Self_80_0* p3 = p1->field_8;
            if (p3 != p2) {
                Unk_f68f00_Self_80_0* p4 = p3;
                Unk_f68f00_Self_80_0* p5 = p3;
                do {
                    Unk_f68f00_Self_80_0_m8* p6 = *reinterpret_cast<Unk_f68f00_Self_80_0_m8**>(
                        reinterpret_cast<u8*>(p5) - 0x8);
                    if (p6 != nullptr) {
                        reinterpret_cast<Unk_f68f00_Self_80_0_m8_48*>(&p6->field_48)->vf3();
                        *reinterpret_cast<Unk_f68f00_Self_80_0_m8**>(reinterpret_cast<u8*>(p4) -
                                                                     0x8) = nullptr;
                    }
                    p4 = reinterpret_cast<Unk_f68f00_Self_80_0*>(reinterpret_cast<u8*>(p5) - 0x8);
                    p5 = reinterpret_cast<Unk_f68f00_Self_80_0*>(reinterpret_cast<u8*>(p5) - 0x8);
                } while (p2 != p5);
            }
            void* p7 = p1->field_0;
            p1->field_8 = p2;
            p1->field_18->vf3(p7, p1->field_10 - reinterpret_cast<u64>(p7), 8);
        }
        self->field_88->vf3(p1, self->field_90, self->field_98);
    }
    Unk_f68f00_Self_a0* p8 = self->field_a0;
    self->field_a0 = nullptr;
    if (p8 != nullptr) {
        Unk_f68f00_Self_a0_0* p9 = p8->field_0;
        if (p9 != nullptr) {
            Unk_f68f00_Self_a0_0* p10 = p8->field_8;
            if (p10 != p9) {
                Unk_f68f00_Self_a0_0* p11 = p10;
                Unk_f68f00_Self_a0_0* p12 = p10;
                do {
                    Unk_f68f00_Self_a0_0_m8* p13 = *reinterpret_cast<Unk_f68f00_Self_a0_0_m8**>(
                        reinterpret_cast<u8*>(p12) - 0x8);
                    if (p13 != nullptr) {
                        reinterpret_cast<Unk_f68f00_Self_a0_0_m8_48*>(&p13->field_48)->vf3();
                        *reinterpret_cast<Unk_f68f00_Self_a0_0_m8**>(reinterpret_cast<u8*>(p11) -
                                                                     0x8) = nullptr;
                    }
                    p11 = reinterpret_cast<Unk_f68f00_Self_a0_0*>(reinterpret_cast<u8*>(p12) - 0x8);
                    p12 = reinterpret_cast<Unk_f68f00_Self_a0_0*>(reinterpret_cast<u8*>(p12) - 0x8);
                } while (p9 != p12);
            }
            void* p14 = p8->field_0;
            p8->field_8 = p9;
            p8->field_18->vf3(p14, p8->field_10 - reinterpret_cast<u64>(p14), 8);
        }
        self->field_a8->vf3(p8, self->field_b0, self->field_b8);
    }
    Unk_f68f00_Self_c0* p15 = self->field_c0;
    self->field_c0 = nullptr;
    if (p15 == nullptr) {
        return v2;
    }
    u64 v3 = p15->field_0;
    if (v3 != 0) {
        p15->field_8 = v3;
        p15->field_18->vf3(v3, p15->field_10 - v3, 2);
    }
    self->field_c8->vf3(p15, self->field_d0, self->field_d8);
    return v2;
}

// 0x7100f6cbb0
void Unk_f6cbb0(void* a0, u32 a1, void* a2) {
    Unk_f6cbb0_Self* self = static_cast<Unk_f6cbb0_Self*>(a0);
    Unk_f6cbb0_Arg2* p2_ = static_cast<Unk_f6cbb0_Arg2*>(a2);
    reinterpret_cast<Unk_f6cbb0_Self_0_5d0_60*>(&self->field_0->field_5d0->field_60)->vf1(0);
    Unk_f6cbb0_Self_0* p0 = self->field_0;
    Unk_f6cfd0(p0, Unk_f6d770(a1));
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_0), false);
    u64 v0 = self->field_18;
    if (v0 != 0) {
        void* p1 = self->field_30;
        self->field_20 = 0;
        self->field_28 = 0;
        self->field_10 = 0;
        self->field_18 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p1);
    }
    u64 v1 = p2_->field_10;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p2_->field_20, self->field_30);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_10) =
            *reinterpret_cast<Unk_Block<0x20>*>(p2_);
    }
    self->field_c = 0;
    self->field_8 = 1;
}

// 0x7100f72e10
u32 Unk_f72e10(void* a0) {
    Unk_f72e10_Self* self = static_cast<Unk_f72e10_Self*>(a0);
    u8 v0 = self->field_0;
    bool v1;
    if (v0 != 4 && v0 != 2) {
        v1 = false;
    } else {
        v1 = true;
    }
    u8 v2 = self->field_1;
    u32 v3;
    if (v2 != 4 && v2 != 2) {
        v3 = v1;
    } else {
        v3 = v1 + 1;
    }
    u8 v4 = self->field_2;
    u32 v5;
    if (v4 != 4 && v4 != 2) {
        v5 = v3;
    } else {
        v5 = v3 + 1;
    }
    u8 v6 = self->field_3;
    u32 v7;
    if (v6 != 4 && v6 != 2) {
        v7 = v5;
    } else {
        v7 = v5 + 1;
    }
    u8 v8 = self->field_4;
    u32 v9;
    if (v8 != 4 && v8 != 2) {
        v9 = v7;
    } else {
        v9 = v7 + 1;
    }
    u8 v10 = self->field_5;
    u32 v11;
    if (v10 != 4 && v10 != 2) {
        v11 = v9;
    } else {
        v11 = v9 + 1;
    }
    u8 v12 = self->field_6;
    u32 v13;
    if (v12 != 4 && v12 != 2) {
        v13 = v11;
    } else {
        v13 = v11 + 1;
    }
    u8 v14 = self->field_7;
    u32 v15;
    if (v14 != 4 && v14 != 2) {
        v15 = v13;
    } else {
        v15 = v13 + 1;
    }
    u8 v16 = self->field_8;
    u32 v17;
    if (v16 != 4 && v16 != 2) {
        v17 = v15;
    } else {
        v17 = v15 + 1;
    }
    u8 v18 = self->field_9;
    u32 v19;
    if (v18 != 4 && v18 != 2) {
        v19 = v17;
    } else {
        v19 = v17 + 1;
    }
    u8 v20 = self->field_a;
    u32 v21;
    if (v20 != 4 && v20 != 2) {
        v21 = v19;
    } else {
        v21 = v19 + 1;
    }
    u8 v22 = self->field_b;
    u32 v23;
    if (v22 != 4 && v22 != 2) {
        v23 = v21;
    } else {
        v23 = v21 + 1;
    }
    u8 v24 = self->field_c;
    u32 v25;
    if (v24 != 4 && v24 != 2) {
        v25 = v23;
    } else {
        v25 = v23 + 1;
    }
    u8 v26 = self->field_d;
    u32 v27;
    if (v26 != 4 && v26 != 2) {
        v27 = v25;
    } else {
        v27 = v25 + 1;
    }
    u8 v28 = self->field_e;
    u32 v29;
    if (v28 != 4 && v28 != 2) {
        v29 = v27;
    } else {
        v29 = v27 + 1;
    }
    u8 v30 = self->field_f;
    u32 v31;
    if (v30 != 4 && v30 != 2) {
        v31 = v29;
    } else {
        v31 = v29 + 1;
    }
    u8 v32 = self->field_10;
    u32 v33;
    if (v32 != 4 && v32 != 2) {
        v33 = v31;
    } else {
        v33 = v31 + 1;
    }
    u8 v34 = self->field_11;
    u32 v35;
    if (v34 != 4 && v34 != 2) {
        v35 = v33;
    } else {
        v35 = v33 + 1;
    }
    u8 v36 = self->field_12;
    u32 v37;
    if (v36 != 4 && v36 != 2) {
        v37 = v35;
    } else {
        v37 = v35 + 1;
    }
    u8 v38 = self->field_13;
    u32 v39;
    if (v38 != 4 && v38 != 2) {
        v39 = v37;
    } else {
        v39 = v37 + 1;
    }
    u8 v40 = self->field_14;
    u32 v41;
    if (v40 != 4 && v40 != 2) {
        v41 = v39;
    } else {
        v41 = v39 + 1;
    }
    u8 v42 = self->field_15;
    u32 v43;
    if (v42 != 4 && v42 != 2) {
        v43 = v41;
    } else {
        v43 = v41 + 1;
    }
    u8 v44 = self->field_16;
    u32 v45;
    if (v44 != 4 && v44 != 2) {
        v45 = v43;
    } else {
        v45 = v43 + 1;
    }
    u8 v46 = self->field_17;
    u32 v47;
    if (v46 != 4 && v46 != 2) {
        v47 = v45;
    } else {
        v47 = v45 + 1;
    }
    u8 v48 = self->field_18;
    u32 v49;
    if (v48 != 4 && v48 != 2) {
        v49 = v47;
    } else {
        v49 = v47 + 1;
    }
    u8 v50 = self->field_19;
    u32 v51;
    if (v50 != 4 && v50 != 2) {
        v51 = v49;
    } else {
        v51 = v49 + 1;
    }
    u8 v52 = self->field_1a;
    u32 v53;
    if (v52 != 4 && v52 != 2) {
        v53 = v51;
    } else {
        v53 = v51 + 1;
    }
    u8 v54 = self->field_1b;
    u32 v55;
    if (v54 != 4 && v54 != 2) {
        v55 = v53;
    } else {
        v55 = v53 + 1;
    }
    u8 v56 = self->field_1c;
    u32 v57;
    if (v56 != 4 && v56 != 2) {
        v57 = v55;
    } else {
        v57 = v55 + 1;
    }
    u8 v58 = self->field_1d;
    u32 v59;
    if (v58 != 4 && v58 != 2) {
        v59 = v57;
    } else {
        v59 = v57 + 1;
    }
    u8 v60 = self->field_1e;
    u32 v61;
    if (v60 != 4 && v60 != 2) {
        v61 = v59;
    } else {
        v61 = v59 + 1;
    }
    u8 v62 = self->field_1f;
    u32 v63;
    if (v62 != 4 && v62 != 2) {
        v63 = v61;
    } else {
        v63 = v61 + 1;
    }
    u8 v64 = self->field_20;
    u32 v65;
    if (v64 != 4 && v64 != 2) {
        v65 = v63;
    } else {
        v65 = v63 + 1;
    }
    u8 v66 = self->field_21;
    u32 v67;
    if (v66 != 4 && v66 != 2) {
        v67 = v65;
    } else {
        v67 = v65 + 1;
    }
    u8 v68 = self->field_22;
    u32 v69;
    if (v68 != 4 && v68 != 2) {
        v69 = v67;
    } else {
        v69 = v67 + 1;
    }
    u8 v70 = self->field_23;
    u32 v71;
    if (v70 != 4 && v70 != 2) {
        v71 = v69;
    } else {
        v71 = v69 + 1;
    }
    u8 v72 = self->field_24;
    u32 v73;
    if (v72 != 4 && v72 != 2) {
        v73 = v71;
    } else {
        v73 = v71 + 1;
    }
    u8 v74 = self->field_25;
    u32 v75;
    if (v74 != 4 && v74 != 2) {
        v75 = v73;
    } else {
        v75 = v73 + 1;
    }
    u8 v76 = self->field_26;
    u32 v77;
    if (v76 != 4 && v76 != 2) {
        v77 = v75;
    } else {
        v77 = v75 + 1;
    }
    u8 v78 = self->field_27;
    u32 v79;
    if (v78 != 4 && v78 != 2) {
        v79 = v77;
    } else {
        v79 = v77 + 1;
    }
    u8 v80 = self->field_28;
    u32 v81;
    if (v80 != 4 && v80 != 2) {
        v81 = v79;
    } else {
        v81 = v79 + 1;
    }
    u8 v82 = self->field_29;
    u32 v83;
    if (v82 != 4 && v82 != 2) {
        v83 = v81;
    } else {
        v83 = v81 + 1;
    }
    u8 v84 = self->field_2a;
    u32 v85;
    if (v84 != 4 && v84 != 2) {
        v85 = v83;
    } else {
        v85 = v83 + 1;
    }
    u8 v86 = self->field_2b;
    u32 v87;
    if (v86 != 4 && v86 != 2) {
        v87 = v85;
    } else {
        v87 = v85 + 1;
    }
    u8 v88 = self->field_2c;
    u32 v89;
    if (v88 != 4 && v88 != 2) {
        v89 = v87;
    } else {
        v89 = v87 + 1;
    }
    u8 v90 = self->field_2d;
    u32 v91;
    if (v90 != 4 && v90 != 2) {
        v91 = v89;
    } else {
        v91 = v89 + 1;
    }
    u8 v92 = self->field_2e;
    u32 v93;
    if (v92 != 4 && v92 != 2) {
        v93 = v91;
    } else {
        v93 = v91 + 1;
    }
    u8 v94 = self->field_2f;
    if (v94 != 4) {
        if (v94 != 2) {
            return v93;
        }
        return v93 + 1;
    }
    return v93 + 1;
}

// 0x7100f762e0
void Unk_f762e0(void* a0, void* a1) {
    Unk_f762e0_Self* self = static_cast<Unk_f762e0_Self*>(a0);
    Unk_f762e0_Arg1* p1_ = static_cast<Unk_f762e0_Arg1*>(a1);
    Unk_f762e0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_f762e0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_84 = 2;
    Unk_24ba5a8_Data_0_90* p2 = Unk_24ba5a8->field_90;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_7b0* p3 = p2->field_7b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_7b0_48*>(&p3->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_7b0_80* p4 = p3->field_80;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_7b0_80_48*>(&p4->field_48)->vf2();
    }
    Unk_f762e0_Arg1_0* p5 = p1_->field_0;
    if (p5 != nullptr) {
        Unk_f762e0_Arg1_0_0* p6 = p5->field_0;
        Unk_f762e0_Arg1_0_0* p7 = p5->field_8;
        if (p6 != p7) {
            Unk_f762e0_Arg1_0_0* p8 = p6;
            do {
                if (Unk_e3a910(p4, p8->field_40, p8->field_60)) {
                    p1->field_84 = 0;
                }
                p8 = p8 + 1;
            } while (p7 != p8);
        }
    }
    Unk_f762e0_Arg1_20* p9 = p1_->field_20;
    if (p9 != nullptr) {
        Unk_f762e0_Arg1_20_0* p10 = p9->field_0;
        Unk_f762e0_Arg1_20_0* p11 = p9->field_8;
        if (p10 != p11) {
            Unk_f762e0_Arg1_20_0* p12 = p10;
            do {
                if (Unk_e3a910(p4, p12->field_40, p12->field_60)) {
                    p1->field_84 = 0;
                }
                p12 = p12 + 1;
            } while (p11 != p12);
        }
    }
    if (p1->field_84 == 0) {
        Unk_e3ac90(p4);
    }
    Unk_f6cd80(p1->field_a0);
    if (p4 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_7b0_80_48*>(&p4->field_48)->vf3();
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_7b0_48*>(&p3->field_48)->vf3();
    }
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf3();
}
