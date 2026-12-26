// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_e807f0;
struct Unk_1249d80_Self {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1249d80_Self, field_100, 0x100);
struct Unk_1249dd0_Self {
    u8 _0[0x5d0];
    u8 field_5d0[0x3d0];
    u8 field_9a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1249dd0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_1249dd0_Self, field_9a0, 0x9a0);
struct Unk_1249e00_Self {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1249e00_Self, field_100, 0x100);
struct Unk_1249e30_Self_5e8 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_1249e30_Self_5e8, field_58, 0x58);
struct Unk_1249e30_Self {
    u8 _0[0x5d0];
    u8 field_5d0[0x18];
    Unk_1249e30_Self_5e8* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_1249e30_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_1249e30_Self, field_5e8, 0x5e8);
struct Unk_1249e70_Self_9b8 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_1249e70_Self_9b8, field_58, 0x58);
struct Unk_1249e70_Self {
    u8 _0[0x9a0];
    u8 field_9a0[0x18];
    Unk_1249e70_Self_9b8* field_9b8;
};
PKMN_OFFSET_ASSERT(Unk_1249e70_Self, field_9a0, 0x9a0);
PKMN_OFFSET_ASSERT(Unk_1249e70_Self, field_9b8, 0x9b8);
struct Unk_23f4660 {
    ~Unk_23f4660();
    u8 _0[0x5d0];
    u8 field_5d0[0x3d0];
    u8 field_9a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_9a0, 0x9a0);
struct Unk_24269d8_0 {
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
    u8 _8[0x40];
};
struct Unk_24269d8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24269d8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24269d8 : Unk_24269d8_0, Unk_24269d8_48, Unk_24269d8_50 {
    void vf0();
    Unk_24269d8() {}
};
struct Unk_124a3b0_Self {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_124a3b0_Self, field_100, 0x100);
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_124a730_Self {
    u8 _0[0x2b0];
    void* field_2b0;
    u8 _2b8[0x2948];
    u8 field_2c00[0x8];
};
PKMN_OFFSET_ASSERT(Unk_124a730_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_124a730_Self, field_2c00, 0x2c00);
struct Unk_124a7a0_Self {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_124a7a0_Self, field_100, 0x100);
struct Unk_124a7e0_Self {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_124a7e0_Self, field_100, 0x100);
struct Unk_2426bc8_Data_0 {
    u8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2426bc8_Data_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2426bc8_Data_0, field_1, 0x1);
struct Unk_124a7f0_Self {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_124a7f0_Self, field_2b0, 0x2b0);
struct Unk_124a870_Self {
    u8 _0[0x5e0];
    u8 field_5e0[0x3d0];
    u8 field_9b0[0x3d0];
    u8 field_d80[0x3d0];
    u8 field_1150[0x3d0];
    u8 field_1520[0x3d0];
    u8 field_18f0[0x3d0];
    u8 field_1cc0[0x3d0];
    u8 field_2090[0x3d0];
    u8 field_2460[0x3d0];
    u8 field_2830[0x3d0];
    u8 field_2c00[0x8];
};
PKMN_OFFSET_ASSERT(Unk_124a870_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_124a870_Self, field_9b0, 0x9b0);
PKMN_OFFSET_ASSERT(Unk_124a870_Self, field_d80, 0xd80);
PKMN_OFFSET_ASSERT(Unk_124a870_Self, field_1150, 0x1150);
PKMN_OFFSET_ASSERT(Unk_124a870_Self, field_1520, 0x1520);
PKMN_OFFSET_ASSERT(Unk_124a870_Self, field_18f0, 0x18f0);
PKMN_OFFSET_ASSERT(Unk_124a870_Self, field_1cc0, 0x1cc0);
PKMN_OFFSET_ASSERT(Unk_124a870_Self, field_2090, 0x2090);
PKMN_OFFSET_ASSERT(Unk_124a870_Self, field_2460, 0x2460);
PKMN_OFFSET_ASSERT(Unk_124a870_Self, field_2830, 0x2830);
PKMN_OFFSET_ASSERT(Unk_124a870_Self, field_2c00, 0x2c00);
struct Unk_2426bd0_Data_0 {
    u8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2426bd0_Data_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2426bd0_Data_0, field_1, 0x1);
struct Unk_124ac00_Self {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_124ac00_Self, field_2b0, 0x2b0);
struct Unk_124b910_Result;
struct Unk_124b910_Self_68_60_48;
struct Unk_124b910_Self_68_60 {
    virtual Unk_124b910_Result* vf0();
    u8 _8[0x40];
    Unk_124b910_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_124b910_Self_68_60, field_48, 0x48);
struct Unk_124b910_Self_68;
struct Unk_124b910_Self_98;
struct Unk_124b910_Self {
    u8 _0[0x68];
    Unk_124b910_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x1c];
    Unk_124b910_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_124b910_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_124b910_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_124b910_Self, field_98, 0x98);
struct Unk_124b910_Self_98 {
    u8 _0[0x688];
    void* field_688;
    void* field_690;
};
PKMN_OFFSET_ASSERT(Unk_124b910_Self_98, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_124b910_Self_98, field_690, 0x690);
struct Unk_124b910_Self_68 {
    u8 _0[0x60];
    Unk_124b910_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_124b910_Self_68, field_60, 0x60);
struct Unk_124b910_Self_68_60_48 {
    u8 _0[0x80];
    u64 field_80;
    u8 _88[0x18];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_124b910_Self_68_60_48, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_124b910_Self_68_60_48, field_a0, 0xa0);
struct Unk_124b910_Result {
    Unk_124b910_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_124b910_Result, field_0, 0x0);
struct Unk_2426780 {
    static Unk_124b910_Result* Unk_GetType();
};
struct Unk_124bf80_Self_98;
struct Unk_124bf80_Self {
    u8 _0[0x78];
    u32 field_78;
    u8 _7c[0x1c];
    Unk_124bf80_Self_98* field_98;
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_124bf80_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_124bf80_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_124bf80_Self, field_a0, 0xa0);
struct Unk_124bf80_Self_98 {
    u8 _0[0x688];
    void* field_688;
    void* field_690;
};
PKMN_OFFSET_ASSERT(Unk_124bf80_Self_98, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_124bf80_Self_98, field_690, 0x690);
struct Unk_124d6a0_Self {
    u8 _0[0x90];
    u64 field_90;
    u8 _98[0xb8];
    u64 field_150;
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u8 field_170[0x8];
};
PKMN_OFFSET_ASSERT(Unk_124d6a0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_124d6a0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_124d6a0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_124d6a0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_124d6a0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_124d6a0_Self, field_170, 0x170);
struct Unk_124d700_Self {
    u8 _0[0x90];
    u64 field_90;
    u8 _98[0x138];
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    u64 field_1e8;
    u8 field_1f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_124d700_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_124d700_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_124d700_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_124d700_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_124d700_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_124d700_Self, field_1f0, 0x1f0);
struct Unk_1252050_Self_0 {
    u8 _0[0x90];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1252050_Self_0, field_90, 0x90);
struct Unk_12522a0_Self_0 {
    u8 _0[0x90];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_12522a0_Self_0, field_90, 0x90);
struct Unk_12528e0_Self_0 {
    u8 _0[0x90];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_12528e0_Self_0, field_90, 0x90);
struct Unk_1252e40_Self_0_78;
struct Unk_1252e40_Self_0 {
    u8 _0[0x78];
    Unk_1252e40_Self_0_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1252e40_Self_0, field_78, 0x78);
struct Unk_1252e40_Self_0_78 {
    u8 _0[0x640];
    s32 field_640;
};
PKMN_OFFSET_ASSERT(Unk_1252e40_Self_0_78, field_640, 0x640);
struct Unk_1252ee0_Self_0 {
    u8 _0[0x90];
    u64 field_90;
    u8 _98[0xb8];
    u64 field_150;
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u8 field_170[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1252ee0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1252ee0_Self_0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_1252ee0_Self_0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_1252ee0_Self_0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_1252ee0_Self_0, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_1252ee0_Self_0, field_170, 0x170);
struct Unk_1252f70_Self_0 {
    u8 _0[0x90];
    u64 field_90;
    u8 _98[0x138];
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    u64 field_1e8;
    u8 field_1f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1252f70_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1252f70_Self_0, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_1252f70_Self_0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_1252f70_Self_0, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_1252f70_Self_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_1252f70_Self_0, field_1f0, 0x1f0);
struct Unk_1253040_Self_0 {
    u8 _0[0x250];
    u64 field_250;
    u8 _258[0x18];
    u8 field_270[0x60];
    u64 field_2d0;
    u64 field_2d8;
    u64 field_2e0;
    u64 field_2e8;
    u8 field_2f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1253040_Self_0, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_1253040_Self_0, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_1253040_Self_0, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_1253040_Self_0, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_1253040_Self_0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_1253040_Self_0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_1253040_Self_0, field_2f0, 0x2f0);
struct Unk_12530e0_Self_0_80;
struct Unk_12530e0_Self_0 {
    u8 _0[0x80];
    Unk_12530e0_Self_0_80* field_80;
    u8 _88[0x8];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_12530e0_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12530e0_Self_0, field_90, 0x90);
struct Unk_12530e0_Self_0_80 {
    u8 _0[0x630];
    u32 field_630;
};
PKMN_OFFSET_ASSERT(Unk_12530e0_Self_0_80, field_630, 0x630);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e833a0(Unk_23f4760*, const char*);
struct Unk_14ba820_Icon;
void Unk_14bacd0(Unk_14ba820_Icon*);
void Unk_1268b10(void*, u32);
void Unk_1268750(void*, u32);
void Unk_1268710(void*);
void Unk_1268ad0(void*);
void Unk_e836a0(void*, void*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
extern Unk_2426bc8_Data_0* Unk_2426bc8;
extern Unk_2426bd0_Data_0* Unk_2426bd0;
void Unk_14e1a00(void*, bool);
void Unk_7a2140(void*, bool);
void Unk_79eb80(void*, u32);
bool Unk_eb8e80(u64);
void Unk_7a2010(void*, u32);
void Unk_7a0060(void*, bool);
void Unk_7a0ff0(void*);
void Unk_e80580(u64, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
bool Unk_eb8c60(u64);
void Unk_eb8a30(void*, u32);
void Unk_124dd20(void*);
void Unk_124de50(void*);
struct Unk_124e0e0_Self;
void Unk_124e0e0(void*);
void Unk_7aab50(void*);
Unk_12530e0_Self_0_80* Unk_124f370(void*);
void Unk_7a9f80(void*, u32);
void Unk_124cd60(void*);
Unk_12530e0_Self_0_80* Unk_124f4a0(void*);
void Unk_1250440(void*, f64);
void Unk_12505e0(void*);
void Unk_124f0c0(void*);

// 0x7101249d80
void Unk_1249d80(void* a0) {
    Unk_1249d80_Self* self = static_cast<Unk_1249d80_Self*>(a0);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), true, true);
    Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "anime_in");
}

// 0x7101249dd0
void Unk_1249dd0(void* a0) {
    Unk_1249dd0_Self* self = static_cast<Unk_1249dd0_Self*>(a0);
    Unk_14bacd0(reinterpret_cast<Unk_14ba820_Icon*>(self->field_5d0));
    Unk_14bacd0(reinterpret_cast<Unk_14ba820_Icon*>(self->field_9a0));
}

// 0x7101249e00
void Unk_1249e00(void* a0, u32 a1) {
    Unk_1249e00_Self* self = static_cast<Unk_1249e00_Self*>(a0);
    if (a1 == 3) {
        Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "anime_to_kinomi_single");
        return;
    }
    Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "anime_to_food");
}

// 0x7101249e30
void Unk_1249e30(void* a0, u32 a1) {
    Unk_1249e30_Self* self = static_cast<Unk_1249e30_Self*>(a0);
    Unk_1268b10(self->field_5d0, a1);
    Unk_1249e30_Self_5e8* p0 = self->field_5e8;
    p0->field_58 |= 1;
}

// 0x7101249e70
void Unk_1249e70(void* a0, u32 a1) {
    Unk_1249e70_Self* self = static_cast<Unk_1249e70_Self*>(a0);
    Unk_1268750(self->field_9a0, a1);
    Unk_1249e70_Self_9b8* p0 = self->field_9b8;
    p0->field_58 |= 1;
}

// 0x7101249ef0
void Unk_1249ef0(void* a0) {
    new (a0) Unk_24269d8;
    Unk_1268710(static_cast<Unk_23f4660*>(a0)->field_9a0);
    Unk_1268ad0(static_cast<Unk_23f4660*>(a0)->field_5d0);
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}

// 0x7101249f40
void Unk_1249f40(void* a0) {
    new (a0) Unk_24269d8;
    Unk_1268710(static_cast<Unk_23f4660*>(a0)->field_9a0);
    Unk_1268ad0(static_cast<Unk_23f4660*>(a0)->field_5d0);
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}

// 0x7101249fa0
void Unk_1249fa0(void* a0) {
    Unk_23f4660* self = reinterpret_cast<Unk_23f4660*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_24269d8;
    Unk_1268710(self->field_9a0);
    Unk_1268ad0(self->field_5d0);
    self->~Unk_23f4660();
}

// 0x7101249ff0
void Unk_1249ff0(void* a0) {
    Unk_23f4660* self = reinterpret_cast<Unk_23f4660*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_24269d8;
    Unk_1268710(self->field_9a0);
    Unk_1268ad0(self->field_5d0);
    self->~Unk_23f4660();
}

// 0x710124a060
void Unk_124a060(void* a0) {
    Unk_23f4660* self = reinterpret_cast<Unk_23f4660*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_24269d8;
    Unk_1268710(self->field_9a0);
    Unk_1268ad0(self->field_5d0);
    self->~Unk_23f4660();
}

// 0x710124a0b0
void Unk_124a0b0(void* a0) {
    Unk_23f4660* self = reinterpret_cast<Unk_23f4660*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_24269d8;
    Unk_1268710(self->field_9a0);
    Unk_1268ad0(self->field_5d0);
    self->~Unk_23f4660();
}

// 0x710124a3b0
void Unk_124a3b0(void* a0, u32 a1) {
    Unk_124a3b0_Self* self = static_cast<Unk_124a3b0_Self*>(a0);
    if (a1 != 0) {
        Unk_e836a0(self->field_100, const_cast<char*>("anime_to_food"));
        return;
    }
    Unk_e836a0(self->field_100, const_cast<char*>("anime_to_kinomi"));
}

// 0x710124a730
void Unk_124a730(void* a0, u32 a1) {
    Unk_124a730_Self* self = static_cast<Unk_124a730_Self*>(a0);
    u64 l0;
    l0 = 0x55007dcba30e167e;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r0->field_58 |= 1;
    Unk_1268750(self->field_2c00, a1);
}

// 0x710124a7a0
void Unk_124a7a0(void* a0) {
    Unk_124a7a0_Self* self = static_cast<Unk_124a7a0_Self*>(a0);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), true, true);
    Unk_e836a0(self->field_100, const_cast<char*>("anime_in"));
}

// 0x710124a7e0
void Unk_124a7e0(void* a0) {
    Unk_124a7e0_Self* self = static_cast<Unk_124a7e0_Self*>(a0);
    Unk_e836a0(self->field_100, const_cast<char*>("anime_out"));
}

// 0x710124a7f0
void Unk_124a7f0(void* a0, u32 a1) {
    Unk_124a7f0_Self* self = static_cast<Unk_124a7f0_Self*>(a0);
    Unk_2426bc8_Data_0* p0 = Unk_2426bc8;
    u8 v0 = p0->field_0;
    u64 v5;
    if (v0 != 0) {
        u8* p1 = p0->field_1;
        u64 v1 = 0xcbf29ce484222645;
        u32 v2 = v0;
        do {
            u64 v3 = (v1 ^ static_cast<u8>(static_cast<u64>(v2))) * 0x100000001b3;
            u8 v4 = *p1;
            p1 = p1 + 1;
            v1 = v3;
            v2 = v4;
        } while (v2 != 0);
        v5 = v1;
    } else {
        v5 = 0xcbf29ce484222645;
    }
    u64 l0;
    l0 = v5;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r0->field_58 = r0->field_58 & -2 | a1 & 1;
}

// 0x710124a870
void Unk_124a870(void* a0) {
    Unk_124a870_Self* self = static_cast<Unk_124a870_Self*>(a0);
    Unk_14bacd0(reinterpret_cast<Unk_14ba820_Icon*>(self->field_5e0));
    Unk_14bacd0(reinterpret_cast<Unk_14ba820_Icon*>(self->field_9b0));
    Unk_14bacd0(reinterpret_cast<Unk_14ba820_Icon*>(self->field_d80));
    Unk_14bacd0(reinterpret_cast<Unk_14ba820_Icon*>(self->field_1150));
    Unk_14bacd0(reinterpret_cast<Unk_14ba820_Icon*>(self->field_1520));
    Unk_14bacd0(reinterpret_cast<Unk_14ba820_Icon*>(self->field_18f0));
    Unk_14bacd0(reinterpret_cast<Unk_14ba820_Icon*>(self->field_1cc0));
    Unk_14bacd0(reinterpret_cast<Unk_14ba820_Icon*>(self->field_2090));
    Unk_14bacd0(reinterpret_cast<Unk_14ba820_Icon*>(self->field_2460));
    Unk_14bacd0(reinterpret_cast<Unk_14ba820_Icon*>(self->field_2830));
    Unk_14bacd0(reinterpret_cast<Unk_14ba820_Icon*>(self->field_2c00));
}

// 0x710124ac00
void Unk_124ac00(void* a0, u32 a1) {
    Unk_124ac00_Self* self = static_cast<Unk_124ac00_Self*>(a0);
    Unk_2426bd0_Data_0* p0 = Unk_2426bd0;
    u8 v0 = p0->field_0;
    u64 v5;
    if (v0 != 0) {
        u8* p1 = p0->field_1;
        u64 v1 = 0xcbf29ce484222645;
        u32 v2 = v0;
        do {
            u64 v3 = (v1 ^ static_cast<u8>(static_cast<u64>(v2))) * 0x100000001b3;
            u8 v4 = *p1;
            p1 = p1 + 1;
            v1 = v3;
            v2 = v4;
        } while (v2 != 0);
        v5 = v1;
    } else {
        v5 = 0xcbf29ce484222645;
    }
    u64 l0;
    l0 = v5;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r0->field_58 = r0->field_58 & -2 | a1 & 1;
}

// 0x710124b910
void Unk_124b910(void* a0) {
    Unk_124b910_Self* self = static_cast<Unk_124b910_Self*>(a0);
    Unk_124b910_Self_98* p0 = self->field_98;
    Unk_14e1a00(p0->field_688, 1);
    Unk_14e1a00(p0->field_690, 1);
    Unk_7a2140(self->field_98, 1);
    Unk_79eb80(self->field_98, 1);
    Unk_124b910_Self_68_60* p1 = self->field_68->field_60;
    Unk_124b910_Result* r0 = p1->vf0();
    Unk_124b910_Result* r1 = Unk_2426780::Unk_GetType();
    Unk_124b910_Result* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_124b910_Result* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_124b910_Self_68_60_48* p4 = p1->field_48;
    reinterpret_cast<void (*)(void*)>(p4->field_80)(p4->field_a0);
    self->field_78 = 1;
}

// 0x710124bf80
void Unk_124bf80(void* a0) {
    Unk_124bf80_Self* self = static_cast<Unk_124bf80_Self*>(a0);
    if (!Unk_eb8e80(self->field_a0)) {
        return;
    }
    self->field_78 = 1;
    Unk_7a2140(self->field_98, 1);
    Unk_7a2010(self->field_98, 0);
    Unk_7a0060(self->field_98, 1);
    Unk_7a0ff0(self->field_98);
    Unk_124bf80_Self_98* p0 = self->field_98;
    Unk_14e1a00(p0->field_688, 1);
    Unk_14e1a00(p0->field_690, 1);
    Unk_e80580(reinterpret_cast<u64>(self->field_98), 1, 1);
    Unk_79eb80(self->field_98, 1);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_98), false);
}

// 0x710124d6a0
void Unk_124d6a0(void* a0) {
    Unk_124d6a0_Self* self = static_cast<Unk_124d6a0_Self*>(a0);
    if (!Unk_eb8c60(self->field_90)) {
        return;
    }
    u64 v0 = self->field_150;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_170);
    u64 v1 = self->field_158;
    if (v1 == 0) {
        return;
    }
    self->field_160 = 0;
    self->field_168 = 0;
    self->field_150 = 0;
    self->field_158 = 0;
    reinterpret_cast<void (*)(void*)>(v1)(self->field_170);
}

// 0x710124d700
void Unk_124d700(void* a0) {
    Unk_124d700_Self* self = static_cast<Unk_124d700_Self*>(a0);
    if (!Unk_eb8e80(self->field_90)) {
        return;
    }
    u64 v0 = self->field_1d0;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_1f0);
    u64 v1 = self->field_1d8;
    if (v1 == 0) {
        return;
    }
    self->field_1e0 = 0;
    self->field_1e8 = 0;
    self->field_1d0 = 0;
    self->field_1d8 = 0;
    reinterpret_cast<void (*)(void*)>(v1)(self->field_1f0);
}

// 0x7101252050
void Unk_1252050(void* a0) {
    Unk_1252050_Self_0** self = static_cast<Unk_1252050_Self_0**>(a0);
    Unk_1252050_Self_0* p0 = *self;
    Unk_eb8a30(p0->field_90, 1);
    Unk_124dd20(p0);
}

// 0x71012522a0
void Unk_12522a0(void* a0) {
    Unk_12522a0_Self_0** self = static_cast<Unk_12522a0_Self_0**>(a0);
    Unk_12522a0_Self_0* p0 = *self;
    Unk_eb8a30(p0->field_90, 1);
    Unk_124dd20(p0);
}

// 0x71012528e0
void Unk_12528e0(void* a0) {
    Unk_12528e0_Self_0** self = static_cast<Unk_12528e0_Self_0**>(a0);
    Unk_12528e0_Self_0* p0 = *self;
    Unk_eb8a30(p0->field_90, 1);
    Unk_124dd20(p0);
}

// 0x7101252e40
void Unk_1252e40(void* a0) {
    Unk_1252e40_Self_0** self = static_cast<Unk_1252e40_Self_0**>(a0);
    Unk_1252e40_Self_0* p0 = *self;
    Unk_1252e40_Self_0_78* p1 = p0->field_78;
    if (reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1) + 0x64c)[p1->field_640] == 3) {
        Unk_124de50(p0);
        return;
    }
    Unk_124e0e0(p0);
}

// 0x7101252ee0
void Unk_1252ee0(void* a0) {
    Unk_1252ee0_Self_0** self = static_cast<Unk_1252ee0_Self_0**>(a0);
    Unk_1252ee0_Self_0* p0 = *self;
    if (!Unk_eb8c60(p0->field_90)) {
        return;
    }
    u64 v0 = p0->field_150;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(p0->field_170);
    u64 v1 = p0->field_158;
    if (v1 == 0) {
        return;
    }
    p0->field_160 = 0;
    p0->field_168 = 0;
    p0->field_150 = 0;
    p0->field_158 = 0;
    reinterpret_cast<void (*)(void*)>(v1)(p0->field_170);
}

// 0x7101252f70
void Unk_1252f70(void* a0) {
    Unk_1252f70_Self_0** self = static_cast<Unk_1252f70_Self_0**>(a0);
    Unk_1252f70_Self_0* p0 = *self;
    if (!Unk_eb8e80(p0->field_90)) {
        return;
    }
    u64 v0 = p0->field_1d0;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(p0->field_1f0);
    u64 v1 = p0->field_1d8;
    if (v1 == 0) {
        return;
    }
    p0->field_1e0 = 0;
    p0->field_1e8 = 0;
    p0->field_1d0 = 0;
    p0->field_1d8 = 0;
    reinterpret_cast<void (*)(void*)>(v1)(p0->field_1f0);
}

// 0x7101253040
void Unk_1253040(void* a0) {
    Unk_1253040_Self_0** self = static_cast<Unk_1253040_Self_0**>(a0);
    Unk_1253040_Self_0* p0 = *self;
    u64 v0 = p0->field_250;
    if (v0 == 0) {
        return;
    }
    if (!reinterpret_cast<bool (*)(void*)>(v0)(p0->field_270)) {
        return;
    }
    u64 v1 = p0->field_2d0;
    if (v1 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v1)(p0->field_2f0);
    u64 v2 = p0->field_2d8;
    if (v2 == 0) {
        return;
    }
    p0->field_2e0 = 0;
    p0->field_2e8 = 0;
    p0->field_2d0 = 0;
    p0->field_2d8 = 0;
    reinterpret_cast<void (*)(void*)>(v2)(p0->field_2f0);
}

// 0x71012530e0
Unk_12530e0_Self_0_80* Unk_12530e0(void* a0) {
    Unk_12530e0_Self_0** self = static_cast<Unk_12530e0_Self_0**>(a0);
    Unk_12530e0_Self_0* p0 = *self;
    Unk_12530e0_Self_0_80* p1 = p0->field_80;
    u32 v0 = p1->field_630;
    if (v0 != 2) {
        Unk_12530e0_Self_0_80* p2;
        if (v0 != 1) {
            if (v0 == 0) {
                Unk_7aab50(p1);
                Unk_12530e0_Self_0_80* r0 = Unk_124f370(p0);
                p2 = r0;
            } else {
                p2 = p1;
            }
        } else {
            Unk_7a9f80(p1, 0);
            Unk_eb8a30(p0->field_90, 1);
            Unk_124cd60(p0);
            Unk_12530e0_Self_0_80* r1 = Unk_124f4a0(p0);
            p2 = r1;
        }
        p0->field_80->field_630 = 2;
        return p2;
    }
    return p1;
}

// 0x7101253380
void Unk_1253380(void* a0, f64 a1) {
    void** self = static_cast<void**>(a0);
    void* p0 = *self;
    Unk_1250440(p0, a1);
    Unk_12505e0(p0);
    Unk_124f0c0(p0);
}

// 0x7101253400
void Unk_1253400(void* a0, f64 a1) {
    void** self = static_cast<void**>(a0);
    void* p0 = *self;
    Unk_1250440(p0, a1);
    Unk_12505e0(p0);
    Unk_124f0c0(p0);
}
