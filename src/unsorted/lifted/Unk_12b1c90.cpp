// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_12b1c90_Local98 {
    u8 field_0;
    u8 field_1[0x7];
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
PKMN_OFFSET_ASSERT(Unk_12b1c90_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12b1c90_Local98, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_12b1c90_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12b1c90_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12b1c90_Local98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12b1c90_Local98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_12b1c90_Local98, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_12b1c90_Local98, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_12b1c90_Local98, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_12b1c90_Local98, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_12b1c90_Local98, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12b1c90_Local98, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_12b1c90_Local98, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_12b1c90_Local98, field_60, 0x60);
struct Unk_12b1c90_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12b1c90_Self, field_100, 0x100);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_e83930(Unk_23f4760*, const u64&, f32);

// 0x71012b1c90
void Unk_12b1c90(void* a0) {
    Unk_12b1c90_Self* self = static_cast<Unk_12b1c90_Self*>(a0);
    Unk_12b1c90_Local98 l0;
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
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "text");
    u8 v0 = l0.field_0;
    u64 v5;
    if (v0 != 0) {
        u8* p0 = l0.field_1;
        u64 v1 = 0xcbf29ce484222645;
        u32 v2 = v0;
        do {
            u64 v3 = (v1 ^ static_cast<u8>(static_cast<u64>(v2))) * 0x100000001b3;
            u8 v4 = *p0;
            p0 = p0 + 1;
            v1 = v3;
            v2 = v4;
        } while (v2 != 0);
        v5 = v1;
    } else {
        v5 = 0xcbf29ce484222645;
    }
    void* p1 = self->field_100;
    *reinterpret_cast<u64*>(&l0) = v5;
    Unk_e83930(static_cast<Unk_23f4760*>(p1), *reinterpret_cast<u64*>(&l0), 0.0f);
}
