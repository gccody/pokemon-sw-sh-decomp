// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_14c9390_Self {
    u64 _0[0xb];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14c9390_Self, field_58, 0x58);
struct Unk_14ce0d0_S0 {
    u64 _0[0x2e8];
    u8 field_1740;
};
PKMN_OFFSET_ASSERT(Unk_14ce0d0_S0, field_1740, 0x1740);
struct Unk_14ce0d0_Local88 {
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
PKMN_OFFSET_ASSERT(Unk_14ce0d0_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14ce0d0_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14ce0d0_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14ce0d0_Local88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14ce0d0_Local88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14ce0d0_Local88, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_14ce0d0_Local88, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14ce0d0_Local88, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14ce0d0_Local88, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14ce0d0_Local88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14ce0d0_Local88, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14ce0d0_Local88, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14ce0d0_Local88, field_60, 0x60);
struct Unk_14ce0d0_Self_0 {
    u64 _0[0xf];
    u64 field_78;
    u8 field_80;
};
PKMN_OFFSET_ASSERT(Unk_14ce0d0_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14ce0d0_Self_0, field_80, 0x80);
struct Unk_14ce0d0_Self {
    Unk_14ce0d0_Self_0* field_0;
    s32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14ce0d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14ce0d0_Self, field_8, 0x8);
bool Unk_14ba810_get(u64);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_14ab0c0(u64, u64);

// 0x71014c9390
bool Unk_14c9390(void* a0) {
    Unk_14c9390_Self* self = static_cast<Unk_14c9390_Self*>(a0);
    u64 v0 = self->field_58;
    bool r0 = Unk_14ba810_get(v0 + 0x90);
    s32 v1 = r0 & Unk_14ba810_get(v0 + 0x460);
    return (v1 & Unk_14ba810_get(v0 + 0x830)) != 0;
}

// 0x71014ce0d0
void Unk_14ce0d0(void* a0) {
    Unk_14ce0d0_Self* self = static_cast<Unk_14ce0d0_Self*>(a0);
    Unk_14ce0d0_Self_0* p0 = self->field_0;
    reinterpret_cast<Unk_14ce0d0_S0*>(reinterpret_cast<u8*>(p0) + self->field_8)->field_1740 = 1;
    u64 v0 = p0->field_78;
    Unk_14ce0d0_Local88 l0;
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
    void* p1 = &p0->field_80;
    if (p0->field_80 != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s", static_cast<const char*>(p1),
                 "keep");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "keep");
    }
    u64 v1 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    l0.field_0 = v1;
    Unk_14ab0c0(v0, reinterpret_cast<u64>(&l0));
}
