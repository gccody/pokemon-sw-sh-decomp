// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_117bf10;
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
struct Unk_241c948 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_241c948();
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_241c948, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_241c948, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_241c948, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_241c948, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_241c948, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_241c948, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_241c948, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_241c948, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_241c948, field_a0, 0xa0);
struct Unk_117bfb0_Self {
    u8 _0[0xa0];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_117bfb0_Self, field_a0, 0xa0);
struct Unk_241c9f8 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_241c9f8();
    u64 field_60;
    u64 field_68;
    u8 _70[0x8];
    u64 field_78;
    u64 field_80;
    u8 _88[0x8];
    u64 field_90;
    u64 field_98;
    u8 _a0[0x8];
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_241c9f8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_241c9f8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_241c9f8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_241c9f8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_241c9f8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_241c9f8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_241c9f8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_241c9f8, field_b0, 0xb0);
void Unk_117bd10(void*);

// 0x710117bcb0
Unk_241c948::Unk_241c948() : Unk_239a418() {
    field_a0 = 0;
    field_90 = 0;
    field_98 = 0;
    field_80 = 0;
    field_88 = 0;
    field_70 = 0;
    field_78 = 0;
    field_60 = 0;
    field_68 = 0;
    Unk_117bd10(this);
}

// 0x710117bfa0
u64 Unk_117bfa0(u64, u32 a1) {
    return static_cast<s64>(static_cast<s32>(a1)) + 1;
}

// 0x710117bfb0
u32 Unk_117bfb0(const Unk_117bf10* a0, u64 a1) {
    Unk_117bfb0_Self* self = reinterpret_cast<Unk_117bfb0_Self*>(const_cast<Unk_117bf10*>(a0));
    if (self->field_a0 <= a1) {
        return 7;
    }
    u64 v0 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x60)[a1];
    return v0 - 1 > 6 ? 7 : static_cast<u32>(v0) - 1;
}

// 0x710117c2c0
Unk_241c9f8::Unk_241c9f8() : Unk_239a418() {
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x6d) = 0;
    field_60 = 0;
    field_68 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x85) = 0;
    field_78 = 0;
    field_80 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x9d) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xb5) = 0;
    field_90 = 0;
    field_98 = 0;
    field_a8 = 0;
    field_b0 = 0;
}
