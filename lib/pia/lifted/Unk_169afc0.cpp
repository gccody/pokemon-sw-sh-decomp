// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { namespace common { template <u32> struct FixedString; } } }
struct Unk_169afc0_Return;
struct Unk_169afc0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual Unk_169afc0_Return vf6(u64, u64, void*, bool);
    u8 _8[0x58];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_169afc0_Self, field_60, 0x60);
struct Unk_169afc0_Return {
    Unk_169afc0_Return() {}
    Unk_169afc0_Return(const Unk_169afc0_Return&);
};
struct Unk_16a1f80_Return;
struct Unk_16a1f80_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual Unk_16a1f80_Return vf7(u64);
};
struct Unk_16a1f80_Return {
    Unk_16a1f80_Return() {}
    Unk_16a1f80_Return(const Unk_16a1f80_Return&);
};
struct Unk_16a4d70_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u32 field_78;
    u8 _7c[0x4];
    u64 field_80;
    u32 field_88;
    u8 _8c[0x4];
    u64 field_90;
    u32 field_98;
    u8 _9c[0x4];
    u64 field_a0;
    u32 field_a8;
    u8 field_ac;
    u8 _ad[0x3];
    u64 field_b0;
    u32 field_b8;
    u8 _bc[0x5];
    bool field_c1;
    u8 _c2[0xa];
    u32 field_cc;
    u64 field_d0;
    u64 field_d8;
    u32 field_e0;
    u8 _e4[0x4];
    u8 field_e8[0x30];
    u32 field_118;
    u8 _11c[0x4];
    u64 field_120;
    u64 field_128;
    u16 field_130;
    bool field_132;
    u8 _133[0x5];
    u8 field_138[0x70];
    u8 field_1a8;
    u8 _1a9[0x7];
    u64 field_1b0;
    u64 field_1b8;
    u8 field_1c0[0x70];
    u8 field_230;
    u8 _231[0x7];
    u64 field_238;
    u64 field_240;
    u8 field_248[0x70];
    u8 field_2b8;
    u8 _2b9[0x7];
    u64 field_2c0;
    u64 field_2c8;
    u8 field_2d0[0x70];
    u8 field_340;
    u8 _341[0x7];
    u64 field_348;
    u64 field_350;
    u8 _358[0x8];
    u64 field_360;
    u64 field_368;
    u64 field_370;
    u64 field_378;
};
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_c1, 0xc1);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_132, 0x132);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_16a4d70_Self, field_378, 0x378);
struct Unk_1655080 {
    Unk_1655080();
};
template <> struct nn::pia::common::FixedString<20u> {
    FixedString();
    void vf3();
};

// 0x710169afc0
Unk_169afc0_Return Unk_169afc0(void* a0, u64 a1, u64 a2, void* a3, bool a4, u32 a5) {
    Unk_169afc0_Self* self = static_cast<Unk_169afc0_Self*>(a0);
    self->field_60 = a5;
    return self->vf6(a1, a2, a3, a4);
}

// 0x71016a1f80
Unk_16a1f80_Return Unk_16a1f80(void* a0, u64 a1) {
    Unk_16a1f80_Self* self = static_cast<Unk_16a1f80_Self*>(a0);
    return self->vf7(a1);
}

// 0x71016a4d70
void Unk_16a4d70(void* a0) {
    Unk_16a4d70_Self* self = static_cast<Unk_16a4d70_Self*>(a0);
    self->field_a8 = 0xfd010000;
    self->field_0 = 0;
    self->field_8 = 0;
    self->field_10 = 0;
    self->field_18 = 0;
    self->field_20 = 0;
    self->field_28 = 0;
    self->field_30 = 0;
    self->field_38 = 0;
    self->field_40 = 0;
    self->field_48 = 0;
    self->field_50 = 0;
    self->field_58 = 0;
    self->field_60 = 0;
    self->field_68 = 0;
    self->field_70 = 0;
    self->field_ac = -3;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xbd) = 0x100;
    self->field_78 = 0;
    self->field_cc = static_cast<u32>(-1);
    self->field_80 = 0;
    self->field_88 = 0;
    self->field_90 = 0;
    self->field_98 = 0;
    self->field_a0 = 0;
    self->field_b0 = 0;
    self->field_b8 = 0;
    self->field_c1 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xc4) = 0;
    self->field_e0 = 0x1000000;
    Unk_1655080* p0 = reinterpret_cast<Unk_1655080*>(self->field_e8);
    self->field_d0 = 0;
    self->field_d8 = 0;
    new (p0) Unk_1655080();
    self->field_118 = 0;
    self->field_130 = 0;
    self->field_120 = 0;
    self->field_128 = 0xffffffff01010000;
    self->field_132 = false;
    new (reinterpret_cast<nn::pia::common::FixedString<20u>*>(self->field_138)) nn::pia::common::FixedString<20u>();
    reinterpret_cast<nn::pia::common::FixedString<20u>*>(self->field_138)->nn::pia::common::FixedString<20u>::vf3();
    self->field_1a8 = -1;
    self->field_1b0 = 0;
    self->field_1b8 = 0;
    new (reinterpret_cast<nn::pia::common::FixedString<20u>*>(self->field_1c0)) nn::pia::common::FixedString<20u>();
    reinterpret_cast<nn::pia::common::FixedString<20u>*>(self->field_1c0)->nn::pia::common::FixedString<20u>::vf3();
    self->field_230 = -1;
    self->field_238 = 0;
    self->field_240 = 0;
    new (reinterpret_cast<nn::pia::common::FixedString<20u>*>(self->field_248)) nn::pia::common::FixedString<20u>();
    reinterpret_cast<nn::pia::common::FixedString<20u>*>(self->field_248)->nn::pia::common::FixedString<20u>::vf3();
    self->field_2b8 = -1;
    self->field_2c0 = 0;
    self->field_2c8 = 0;
    new (reinterpret_cast<nn::pia::common::FixedString<20u>*>(self->field_2d0)) nn::pia::common::FixedString<20u>();
    reinterpret_cast<nn::pia::common::FixedString<20u>*>(self->field_2d0)->nn::pia::common::FixedString<20u>::vf3();
    self->field_340 = -1;
    self->field_348 = 0;
    self->field_350 = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x35a) = 0;
    self->field_360 = 0;
    self->field_368 = 0;
    self->field_370 = 0;
    self->field_378 = 0;
}
