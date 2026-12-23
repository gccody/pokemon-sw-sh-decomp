// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_8f3750_Locala8 {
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
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_8f3750_Locala8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8f3750_Locala8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8f3750_Locala8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8f3750_Locala8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8f3750_Locala8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8f3750_Locala8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_8f3750_Locala8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_8f3750_Locala8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_8f3750_Locala8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_8f3750_Locala8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8f3750_Locala8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_8f3750_Locala8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_8f3750_Locala8, field_60, 0x60);
struct Unk_8f3750_Self_10;
struct Unk_8f3750_Self {
    u64 _0[0x2];
    Unk_8f3750_Self_10* field_10;
    u8 _18[0x68];
    u64 field_80;
    void* field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_8f3750_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8f3750_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_8f3750_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_8f3750_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_8f3750_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_8f3750_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_8f3750_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_8f3750_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_8f3750_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_8f3750_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_8f3750_Self, field_c8, 0xc8);
struct Unk_8f3750_Arg1 {
    u8 field_0;
    u8 _1[0x63];
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_8f3750_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8f3750_Arg1, field_64, 0x64);
struct Unk_8f3750_Self_10 {
    u64 _0[0x36];
    void* field_1b0;
    u8 _1b8[0x210];
    void* field_3c8;
};
PKMN_OFFSET_ASSERT(Unk_8f3750_Self_10, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_8f3750_Self_10, field_3c8, 0x3c8);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
u64 Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
u64 Unk_8f3180(void*, void*);
void Unk_14ba7b0(void*, u64, u64, u32);
u64 Unk_e7f7f0(void*);

// 0x71008f3750
void Unk_8f3750(void* a0, void* a1) {
    Unk_8f3750_Self* self = static_cast<Unk_8f3750_Self*>(a0);
    Unk_8f3750_Arg1* p1_ = static_cast<Unk_8f3750_Arg1*>(a1);
    Unk_8f3750_Self_10* p0 = self->field_10;
    Unk_8f3750_Locala8 l0;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    u64 v1;
    if (p1_->field_0 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", reinterpret_cast<const char*>(p1_));
        u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
        v1 = v0;
    } else {
        v1 = 0xcbf29ce484222645;
    }
    l0.field_0 = v1;
    self->field_80 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_1b0),
                                 *reinterpret_cast<u64*>(&l0));
    if (p1_->field_64 != static_cast<u32>(-1)) {
        l0.field_60 = 0;
        l0.field_50 = 0;
        l0.field_58 = 0;
        l0.field_40 = 0;
        l0.field_48 = 0;
        l0.field_30 = 0;
        l0.field_38 = 0;
        l0.field_20 = 0;
        l0.field_28 = 0;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        if (p1_->field_0 != 0) {
            snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s_%s",
                     reinterpret_cast<const char*>(p1_), "P_pokeIcon_00");
        } else {
            snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", "P_pokeIcon_00");
        }
        u64 v2 = Unk_Hash(reinterpret_cast<const char*>(&l0));
        l0.field_0 = v2;
        u64 r0 = Unk_8f3180(p0->field_1b0, &l0);
        void* p1 = static_cast<Unk_Stride<0x3e0>*>(p0->field_3c8) + p1_->field_64;
        self->field_88 = p1;
        Unk_14ba7b0(p1, Unk_e7f7f0(self), r0, 0);
    }
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    if (p1_->field_0 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s",
                 reinterpret_cast<const char*>(p1_), "HP_max");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "HP_max");
    }
    u64 v3 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_90 = v3;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    if (p1_->field_0 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s",
                 reinterpret_cast<const char*>(p1_), "HP_half");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "HP_half");
    }
    u64 v4 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_98 = v4;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    if (p1_->field_0 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s",
                 reinterpret_cast<const char*>(p1_), "HP_low");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "HP_low");
    }
    u64 v5 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_a0 = v5;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    if (p1_->field_0 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s",
                 reinterpret_cast<const char*>(p1_), "HP_zero");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "HP_zero");
    }
    u64 v6 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_a8 = v6;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    if (p1_->field_0 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s",
                 reinterpret_cast<const char*>(p1_), "HP_sick");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "HP_sick");
    }
    u64 v7 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_b0 = v7;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    if (p1_->field_0 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s",
                 reinterpret_cast<const char*>(p1_), "color_normal");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "color_normal");
    }
    u64 v8 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_b8 = v8;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    if (p1_->field_0 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s",
                 reinterpret_cast<const char*>(p1_), "color_inactive");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "color_inactive");
    }
    u64 v9 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_c0 = v9;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    if (p1_->field_0 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s",
                 reinterpret_cast<const char*>(p1_), "color_g");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "color_g");
    }
    u64 v10 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    self->field_c8 = v10;
}
