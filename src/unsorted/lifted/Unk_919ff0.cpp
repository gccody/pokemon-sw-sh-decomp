// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_919ff0_Locala8 {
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
PKMN_OFFSET_ASSERT(Unk_919ff0_Locala8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_919ff0_Locala8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_919ff0_Locala8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_919ff0_Locala8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_919ff0_Locala8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_919ff0_Locala8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_919ff0_Locala8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_919ff0_Locala8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_919ff0_Locala8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_919ff0_Locala8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_919ff0_Locala8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_919ff0_Locala8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_919ff0_Locala8, field_60, 0x60);
struct Unk_919ff0_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_919ff0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_919ff0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_919ff0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_919ff0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_919ff0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_919ff0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_919ff0_Arg1, field_30, 0x30);
struct Unk_919ff0_Arg2 {
    u8 field_0;
    u8 _1[0x67];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_919ff0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_919ff0_Arg2, field_68, 0x68);
struct Unk_919ff0_Self_0 {
    u64 _0[0x36];
    void* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_919ff0_Self_0, field_1b0, 0x1b0);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
u64 Unk_e83e60(Unk_23f4760*, const u64&);
u64 Unk_8f3180(void*, void*);
extern u8 Unk_1aaa4cf __attribute__((visibility("hidden")));

// 0x7100919ff0
void Unk_919ff0(void* a0, void* a1, void* a2) {
    Unk_919ff0_Self_0** self = static_cast<Unk_919ff0_Self_0**>(a0);
    Unk_919ff0_Arg1* p1_ = static_cast<Unk_919ff0_Arg1*>(a1);
    Unk_919ff0_Arg2* p2_ = static_cast<Unk_919ff0_Arg2*>(a2);
    Unk_919ff0_Locala8 l0;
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
    if (p2_->field_0 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(p2_), "T_name_00");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", "T_name_00");
    }
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    p1_->field_0 = v0;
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
    if (p2_->field_0 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(p2_), "T_pp_00");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", "T_pp_00");
    }
    u64 v1 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    p1_->field_8 = v1;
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
    if (p2_->field_0 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s",
                 reinterpret_cast<const char*>(p2_), "pattern_effect");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "pattern_effect");
    }
    u64 v2 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    p1_->field_10 = v2;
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
    if (p2_->field_0 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s",
                 reinterpret_cast<const char*>(p2_), "pattern_type");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "pattern_type");
    }
    u64 v3 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    p1_->field_18 = v3;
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
    if (p2_->field_0 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s",
                 reinterpret_cast<const char*>(p2_), reinterpret_cast<const char*>(&Unk_1aaa4cf));
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s",
                 reinterpret_cast<const char*>(&Unk_1aaa4cf));
    }
    u64 v4 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    p1_->field_20 = v4;
    p1_->field_28 =
        Unk_e83e60(reinterpret_cast<Unk_23f4760*>(*self), *reinterpret_cast<u64*>(p2_->field_68));
    Unk_919ff0_Self_0* p0 = *self;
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
    if (p2_->field_0 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(p2_), "P_iconType_00");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", "P_iconType_00");
    }
    u64 v5 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    l0.field_0 = v5;
    p1_->field_30 = Unk_8f3180(p0->field_1b0, &l0);
}
