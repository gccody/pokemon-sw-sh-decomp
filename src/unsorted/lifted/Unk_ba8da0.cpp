// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e6d50;
struct Unk_ba8da0_Local18 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_ba8da0_Local18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ba8da0_Local18, field_4, 0x4);
struct Unk_ba8da0_Self {
    u8 _0[0x5e0];
    u64 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_ba8da0_Self, field_5e0, 0x5e0);
struct Unk_ba8de0_Self {
    u8 _0[0x5e0];
    void* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_ba8de0_Self, field_5e0, 0x5e0);
struct Unk_bad4b0_Self_0 {
    u8 _0[0x6f0];
    u64 field_6f0;
    u8 _6f8[0x18];
    u8 field_710[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bad4b0_Self_0, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_bad4b0_Self_0, field_710, 0x710);
struct Unk_bb5540_Self_0 {
    u8 _0[0x1b0];
    u32 field_1b0;
    u8 _1b4[0xc];
    u64 field_1c0;
    u8 field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_bb5540_Self_0, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_bb5540_Self_0, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_bb5540_Self_0, field_1c8, 0x1c8);
struct Unk_bb5540_Locala0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_bb5540_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bb5540_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bb5540_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bb5540_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bb5540_Locala0, field_20, 0x20);
struct Unk_bb71a0_Self_80;
struct Unk_bb71a0_Self {
    u8 _0[0x62];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 _70[0x8];
    u64 field_78;
    Unk_bb71a0_Self_80* field_80;
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bb71a0_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_bb71a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bb71a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_bb71a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_bb71a0_Self, field_88, 0x88);
struct Unk_bb71a0_Self_80 {
    virtual Unk_bb71a0_Self_80* vf0(void*, u32, u64, u16, u64);
};
struct Unk_bb71d0_Self {
    u8 _0[0x60];
    u16 field_60;
    u8 _62[0x16];
    u64 field_78;
    u8 _80[0x8];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bb71d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bb71d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_bb71d0_Self, field_88, 0x88);
u64 Unk_14e6550(u64, void*, bool, bool);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
u64 Unk_1061810(u64);
void Unk_104bf60(u64);
extern u64 Unk_27d1048;
extern u64 Unk_24ba150;
void Unk_e80580(u64, bool, bool);
struct Unk_bba890_Self;
void Unk_bba890(Unk_bba890_Self*, u64, u32, void*, bool, bool, bool);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x7100ba8da0
u64 Unk_ba8da0(void* a0, u32 a1) {
    Unk_ba8da0_Self* self = static_cast<Unk_ba8da0_Self*>(a0);
    u64 v0 = self->field_5e0;
    if (v0 != 0) {
        Unk_ba8da0_Local18 l0;
        l0.field_0 = 0;
        l0.field_4 = a1;
        u64 r0 = Unk_14e6550(v0, &l0, 1, 0);
        return r0;
    }
    return v0;
}

// 0x7100ba8de0
void* Unk_ba8de0(void* a0) {
    Unk_ba8de0_Self* self = static_cast<Unk_ba8de0_Self*>(a0);
    void* p0 = self->field_5e0;
    if (p0 != nullptr) {
        return reinterpret_cast<void*>(Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(p0)) >>
                                       0x20);
    }
    return p0;
}

// 0x7100bad4b0
void Unk_bad4b0(void* a0) {
    Unk_bad4b0_Self_0** self = static_cast<Unk_bad4b0_Self_0**>(a0);
    Unk_bad4b0_Self_0* p0 = *self;
    u64 v0 = p0->field_6f0;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(p0->field_710);
}

// 0x7100bb4470
void Unk_bb4470(void* a0, u32 a1, u64 a2) {
    if (a1 != 1) {
        return;
    }
    if (Unk_1061810(Unk_27d1048) == a2) {
        return;
    }
    u64 v0 = Unk_24ba150;
    if (v0 == 0) {
        return;
    }
    Unk_104bf60(v0);
}

// 0x7100bb44c0
void Unk_bb44c0(void* a0, u32 a1, u64 a2) {
    if (a1 != 1) {
        return;
    }
    if (Unk_1061810(Unk_27d1048) == a2) {
        return;
    }
    u64 v0 = Unk_24ba150;
    if (v0 == 0) {
        return;
    }
    Unk_104bf60(v0);
}

// 0x7100bb5540
void Unk_bb5540(void* a0) {
    Unk_bb5540_Self_0** self = static_cast<Unk_bb5540_Self_0**>(a0);
    Unk_bb5540_Self_0* p0 = *self;
    u32 v0 = p0->field_1b0;
    if (v0 != 2) {
        return;
    }
    u8 v1 = p0->field_1c8;
    u64 v2 = p0->field_1c0;
    p0->field_1c8 = v1 ^ 1;
    Unk_e80580(v2, 1, 1);
    u8 v3 = p0->field_1c8;
    Unk_bb5540_Locala0 l0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    Unk_bba890(reinterpret_cast<Unk_bba890_Self*>(p0),
               v3 == 0 ? 0xce898ec959013589 : 0xce898dc9590133d6, 0, &l0, 0, 1, 0);
    u64 v4 = l0.field_8;
    if (v4 == 0) {
        return;
    }
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    reinterpret_cast<void (*)(void*)>(v4)(l0.field_20);
}

// 0x7100bb71a0
Unk_bb71a0_Self_80* Unk_bb71a0(void* a0) {
    Unk_bb71a0_Self* self = static_cast<Unk_bb71a0_Self*>(a0);
    Unk_bb71a0_Self_80* p0 = self->field_80;
    if (p0 != nullptr) {
        return p0->vf0(self->field_88, 0x2944, self->field_78, self->field_62, self->field_68);
    }
    return p0;
}

// 0x7100bb71d0
void Unk_bb71d0(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_bb71d0_Self* self = static_cast<Unk_bb71d0_Self*>(a0);
    if (a2 != 0x2944) {
        return;
    }
    memcpy(self->field_88, static_cast<const void*>(a1), 0x2944);
    self->field_78 = a3;
    self->field_60 = 0x100;
}
