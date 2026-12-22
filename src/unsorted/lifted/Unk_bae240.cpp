// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_bae240_Local98 {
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
PKMN_OFFSET_ASSERT(Unk_bae240_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bae240_Local98, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_bae240_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bae240_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bae240_Local98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bae240_Local98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_bae240_Local98, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_bae240_Local98, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_bae240_Local98, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_bae240_Local98, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_bae240_Local98, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bae240_Local98, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_bae240_Local98, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_bae240_Local98, field_60, 0x60);
struct Unk_23d3130 {
    void Unk_ba7840(u64, u64*);
};
extern "C" int snprintf(char*, unsigned long, const char*, ...);

// 0x7100bae240
void Unk_bae240(void* a0) {
    u64 l1;
    Unk_bae240_Local98 l0;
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
    snprintf(reinterpret_cast<char*>(&l0), 0x64, "pane_%s", "T_co_date_title_00");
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
    *reinterpret_cast<u64*>(&l0) = v5;
    l1 = 0x55892239e75e3e85;
    static_cast<Unk_23d3130*>(a0)->Unk_ba7840(reinterpret_cast<u64>(&l0), &l1);
}
