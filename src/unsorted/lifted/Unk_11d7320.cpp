// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_17c1ba0_T;
struct Unk_68da30;
struct Unk_11d7320_Self_208_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11d7320_Self_208;
struct Unk_11d7320_Self {
    u8 _0[0x208];
    Unk_11d7320_Self_208* field_208;
};
PKMN_OFFSET_ASSERT(Unk_11d7320_Self, field_208, 0x208);
struct Unk_11d7320_Self_208 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11d7320_Self_208, field_48, 0x48);
struct Unk_11da750_Self {
    u8 _0[0x80];
    void* field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_11da750_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11da750_Self, field_88, 0x88);
struct Unk_17c1ba0_Result {
    u8 _0[0x3];
    bool field_3;
};
PKMN_OFFSET_ASSERT(Unk_17c1ba0_Result, field_3, 0x3);
struct Unk_68da30_Result {
    u8 _0[0x17c];
    s32 field_17c;
};
PKMN_OFFSET_ASSERT(Unk_68da30_Result, field_17c, 0x17c);
struct Unk_11db510_S0;
struct Unk_11db510_S2;
struct Unk_11db510_S1 {
    u8 _0[0x58];
    Unk_11db510_S0* field_58;
    u8 _60[0x8];
    Unk_11db510_S2* field_68;
    u8 _70[0x70];
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11db510_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11db510_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11db510_S1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_11db510_S1, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_11db510_S1, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_11db510_S1, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_11db510_S1, field_100, 0x100);
struct Unk_11db510_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11db510_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11db510_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11db510_S2, field_48, 0x48);
struct Unk_11db510_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11db510_S0, field_48, 0x48);
struct Unk_24214e0_0 {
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
    u8 _8[0x40];
};
struct Unk_24214e0_48 {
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
struct Unk_24214e0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24214e0 : Unk_24214e0_0, Unk_24214e0_48, Unk_24214e0_50 {
    void vf0();
    Unk_24214e0() {}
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
struct Unk_11db730_S0;
struct Unk_11db730_S2;
struct Unk_11db730_S1 {
    u8 _0[0x58];
    Unk_11db730_S0* field_58;
    u8 _60[0x8];
    Unk_11db730_S2* field_68;
    u8 _70[0x70];
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11db730_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11db730_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11db730_S1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_11db730_S1, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_11db730_S1, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_11db730_S1, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_11db730_S1, field_100, 0x100);
struct Unk_11db730_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11db730_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11db730_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11db730_S2, field_48, 0x48);
struct Unk_11db730_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11db730_S0, field_48, 0x48);
struct Unk_11db7f0_S0;
struct Unk_11db7f0_S2;
struct Unk_11db7f0_S1 {
    u8 _0[0x58];
    Unk_11db7f0_S0* field_58;
    u8 _60[0x8];
    Unk_11db7f0_S2* field_68;
    u8 _70[0x70];
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11db7f0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11db7f0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11db7f0_S1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_11db7f0_S1, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_11db7f0_S1, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_11db7f0_S1, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_11db7f0_S1, field_100, 0x100);
struct Unk_11db7f0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11db7f0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11db7f0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11db7f0_S2, field_48, 0x48);
struct Unk_11db7f0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11db7f0_S0, field_48, 0x48);
struct Unk_11e06c0_Self_58;
struct Unk_11e06c0_Self_68;
struct Unk_11e06c0_Self {
    u8 _0[0x58];
    Unk_11e06c0_Self_58* field_58;
    u8 _60[0x8];
    Unk_11e06c0_Self_68* field_68;
    u8 _70[0x10];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11e06c0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e06c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e06c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11e06c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11e06c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11e06c0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11e06c0_Self, field_a0, 0xa0);
struct Unk_11e06c0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e06c0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e06c0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e06c0_Self_68, field_48, 0x48);
struct Unk_11e06c0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e06c0_Self_58, field_48, 0x48);
struct Unk_24217e8_0 {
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
struct Unk_24217e8_48 {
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
struct Unk_24217e8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24217e8 : Unk_24217e8_0, Unk_24217e8_48, Unk_24217e8_50 {
    void vf0();
    Unk_24217e8() {}
};
struct Unk_11e0780_Self_58;
struct Unk_11e0780_Self_68;
struct Unk_11e0780_Self {
    u8 _0[0x58];
    Unk_11e0780_Self_58* field_58;
    u8 _60[0x8];
    Unk_11e0780_Self_68* field_68;
    u8 _70[0x10];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11e0780_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e0780_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e0780_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11e0780_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11e0780_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11e0780_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11e0780_Self, field_a0, 0xa0);
struct Unk_11e0780_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e0780_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e0780_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e0780_Self_68, field_48, 0x48);
struct Unk_11e0780_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e0780_Self_58, field_48, 0x48);
struct Unk_11e0940_S0;
struct Unk_11e0940_S2;
struct Unk_11e0940_S1 {
    u8 _0[0x58];
    Unk_11e0940_S0* field_58;
    u8 _60[0x8];
    Unk_11e0940_S2* field_68;
    u8 _70[0x10];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11e0940_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e0940_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e0940_S1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11e0940_S1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11e0940_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11e0940_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11e0940_S1, field_a0, 0xa0);
struct Unk_11e0940_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e0940_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e0940_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e0940_S2, field_48, 0x48);
struct Unk_11e0940_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e0940_S0, field_48, 0x48);
struct Unk_11e0a00_S0;
struct Unk_11e0a00_S2;
struct Unk_11e0a00_S1 {
    u8 _0[0x58];
    Unk_11e0a00_S0* field_58;
    u8 _60[0x8];
    Unk_11e0a00_S2* field_68;
    u8 _70[0x10];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11e0a00_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e0a00_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e0a00_S1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11e0a00_S1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11e0a00_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11e0a00_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11e0a00_S1, field_a0, 0xa0);
struct Unk_11e0a00_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e0a00_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e0a00_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e0a00_S2, field_48, 0x48);
struct Unk_11e0a00_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e0a00_S0, field_48, 0x48);
struct Unk_11e0c30_S0;
struct Unk_11e0c30_S2;
struct Unk_11e0c30_S1 {
    u8 _0[0x58];
    Unk_11e0c30_S0* field_58;
    u8 _60[0x8];
    Unk_11e0c30_S2* field_68;
    u8 _70[0x10];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11e0c30_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e0c30_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e0c30_S1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11e0c30_S1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11e0c30_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11e0c30_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11e0c30_S1, field_a0, 0xa0);
struct Unk_11e0c30_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e0c30_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e0c30_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e0c30_S2, field_48, 0x48);
struct Unk_11e0c30_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e0c30_S0, field_48, 0x48);
struct Unk_11e0cf0_S0;
struct Unk_11e0cf0_S2;
struct Unk_11e0cf0_S1 {
    u8 _0[0x58];
    Unk_11e0cf0_S0* field_58;
    u8 _60[0x8];
    Unk_11e0cf0_S2* field_68;
    u8 _70[0x10];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11e0cf0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11e0cf0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11e0cf0_S1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11e0cf0_S1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11e0cf0_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11e0cf0_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11e0cf0_S1, field_a0, 0xa0);
struct Unk_11e0cf0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11e0cf0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11e0cf0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e0cf0_S2, field_48, 0x48);
struct Unk_11e0cf0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11e0cf0_S0, field_48, 0x48);
Unk_11d7320_Self_208* Unk_11cb730(void*, void*);
void Unk_68d630(void*, void*);
void Unk_68d950(void*, bool);
Unk_68da30_Result* Unk_68da30_call(const Unk_68da30*);
Unk_17c1ba0_Result* Unk_17c1ba0(Unk_17c1ba0_T*, u32);
void Unk_112e3e0(void*, bool);

// 0x71011d7320
void Unk_11d7320(void* a0, void* a1, void* a2) {
    Unk_11d7320_Self* self = static_cast<Unk_11d7320_Self*>(a0);
    Unk_11d7320_Self_208* r0 = Unk_11cb730(self, a2);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_11d7320_Self_208_48*>(&r0->field_48)->vf2();
    }
    Unk_11d7320_Self_208* p0 = self->field_208;
    self->field_208 = r0;
    Unk_11d7320_Self_208* p2;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11d7320_Self_208_48*>(&p0->field_48)->vf3();
        Unk_11d7320_Self_208* p1 = self->field_208;
        p2 = p1;
    } else {
        p2 = r0;
    }
    Unk_68d630(p2, a1);
}

// 0x71011da750
void Unk_11da750(void* a0) {
    Unk_11da750_Self* self = static_cast<Unk_11da750_Self*>(a0);
    void* p0 = self->field_80;
    if (p0 != nullptr) {
        Unk_68d950(p0, 1);
        self->field_88 = 0;
        if (Unk_68da30_call(static_cast<const Unk_68da30*>(self->field_80))->field_17c < 1) {
            return;
        }
        s32 v0 = 0;
        do {
            Unk_17c1ba0(reinterpret_cast<Unk_17c1ba0_T*>(
                            Unk_68da30_call(static_cast<const Unk_68da30*>(self->field_80))),
                        v0)
                ->field_3 = false;
            s32 v1 = v0 + 1;
            v0 = v1;
        } while (v0 < Unk_68da30_call(static_cast<const Unk_68da30*>(self->field_80))->field_17c);
        return;
    }
    Unk_112e3e0(self, false);
}

// 0x71011db510
Unk_11db510_S0* Unk_11db510(void* a0) {
    Unk_11db510_S1* self = reinterpret_cast<Unk_11db510_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_24214e0;
    u64 v0 = self->field_e8;
    if (v0 != 0) {
        self->field_f0 = 0;
        self->field_f8 = 0;
        self->field_e0 = 0;
        self->field_e8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_100);
    }
    Unk_11db510_S2* p0 = self->field_68;
    new (self) Unk_2399bf0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11db510_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_11db510_S0* p1 = self->field_58;
    new (self) Unk_23c1b18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11db510_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11db510_S0*>(r0);
    }
    return p1;
}

// 0x71011db730
Unk_11db730_S0* Unk_11db730(void* a0) {
    Unk_11db730_S1* self = reinterpret_cast<Unk_11db730_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_24214e0;
    u64 v0 = self->field_e8;
    if (v0 != 0) {
        self->field_f0 = 0;
        self->field_f8 = 0;
        self->field_e0 = 0;
        self->field_e8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_100);
    }
    Unk_11db730_S2* p0 = self->field_68;
    new (self) Unk_2399bf0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11db730_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_11db730_S0* p1 = self->field_58;
    new (self) Unk_23c1b18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11db730_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11db730_S0*>(r0);
    }
    return p1;
}

// 0x71011db7f0
Unk_11db7f0_S0* Unk_11db7f0(void* a0) {
    Unk_11db7f0_S1* self = reinterpret_cast<Unk_11db7f0_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_24214e0;
    u64 v0 = self->field_e8;
    if (v0 != 0) {
        self->field_f0 = 0;
        self->field_f8 = 0;
        self->field_e0 = 0;
        self->field_e8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_100);
    }
    Unk_11db7f0_S2* p0 = self->field_68;
    new (self) Unk_2399bf0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11db7f0_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_11db7f0_S0* p1 = self->field_58;
    new (self) Unk_23c1b18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11db7f0_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11db7f0_S0*>(r0);
    }
    return p1;
}

// 0x71011e06c0
Unk_11e06c0_Self_58* Unk_11e06c0(void* a0) {
    Unk_11e06c0_Self* self = static_cast<Unk_11e06c0_Self*>(a0);
    new (self) Unk_24217e8;
    u64 v0 = self->field_88;
    if (v0 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_a0);
    }
    Unk_11e06c0_Self_68* p0 = self->field_68;
    new (self) Unk_2399bf0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11e06c0_Self_68_48*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_11e06c0_Self_58* p1 = self->field_58;
    new (self) Unk_23c1b18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e06c0_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e06c0_Self_58*>(r0);
    }
    return p1;
}

// 0x71011e0780
Unk_11e0780_Self_58* Unk_11e0780(void* a0) {
    Unk_11e0780_Self* self = static_cast<Unk_11e0780_Self*>(a0);
    new (self) Unk_24217e8;
    u64 v0 = self->field_88;
    if (v0 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_a0);
    }
    Unk_11e0780_Self_68* p0 = self->field_68;
    new (self) Unk_2399bf0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11e0780_Self_68_48*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_11e0780_Self_58* p1 = self->field_58;
    new (self) Unk_23c1b18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e0780_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e0780_Self_58*>(r0);
    }
    return p1;
}

// 0x71011e0940
Unk_11e0940_S0* Unk_11e0940(void* a0) {
    Unk_11e0940_S1* self = reinterpret_cast<Unk_11e0940_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_24217e8;
    u64 v0 = self->field_88;
    if (v0 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_a0);
    }
    Unk_11e0940_S2* p0 = self->field_68;
    new (self) Unk_2399bf0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11e0940_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_11e0940_S0* p1 = self->field_58;
    new (self) Unk_23c1b18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e0940_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e0940_S0*>(r0);
    }
    return p1;
}

// 0x71011e0a00
Unk_11e0a00_S0* Unk_11e0a00(void* a0) {
    Unk_11e0a00_S1* self = reinterpret_cast<Unk_11e0a00_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_24217e8;
    u64 v0 = self->field_88;
    if (v0 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_a0);
    }
    Unk_11e0a00_S2* p0 = self->field_68;
    new (self) Unk_2399bf0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11e0a00_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_11e0a00_S0* p1 = self->field_58;
    new (self) Unk_23c1b18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e0a00_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e0a00_S0*>(r0);
    }
    return p1;
}

// 0x71011e0c30
Unk_11e0c30_S0* Unk_11e0c30(void* a0) {
    Unk_11e0c30_S1* self = reinterpret_cast<Unk_11e0c30_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_24217e8;
    u64 v0 = self->field_88;
    if (v0 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_a0);
    }
    Unk_11e0c30_S2* p0 = self->field_68;
    new (self) Unk_2399bf0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11e0c30_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_11e0c30_S0* p1 = self->field_58;
    new (self) Unk_23c1b18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e0c30_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e0c30_S0*>(r0);
    }
    return p1;
}

// 0x71011e0cf0
Unk_11e0cf0_S0* Unk_11e0cf0(void* a0) {
    Unk_11e0cf0_S1* self = reinterpret_cast<Unk_11e0cf0_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_24217e8;
    u64 v0 = self->field_88;
    if (v0 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_a0);
    }
    Unk_11e0cf0_S2* p0 = self->field_68;
    new (self) Unk_2399bf0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11e0cf0_S3*>(&p0->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_11e0cf0_S0* p1 = self->field_58;
    new (self) Unk_23c1b18;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11e0cf0_S4*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11e0cf0_S0*>(r0);
    }
    return p1;
}
