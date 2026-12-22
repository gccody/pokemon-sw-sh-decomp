// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_f7ccf0_Local98 {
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
PKMN_OFFSET_ASSERT(Unk_f7ccf0_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f7ccf0_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f7ccf0_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f7ccf0_Local98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f7ccf0_Local98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f7ccf0_Local98, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f7ccf0_Local98, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_f7ccf0_Local98, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_f7ccf0_Local98, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_f7ccf0_Local98, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f7ccf0_Local98, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f7ccf0_Local98, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_f7ccf0_Local98, field_60, 0x60);
struct Unk_f7ccf0_Self {
    u64 _0[0xbc];
    u64 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_f7ccf0_Self, field_5e0, 0x5e0);
extern "C" int snprintf(char*, unsigned long, const char*, ...);

// 0x7100f7ccf0
void Unk_f7ccf0(void* a0) {
    Unk_f7ccf0_Self* self = static_cast<Unk_f7ccf0_Self*>(a0);
    Unk_f7ccf0_Local98 l1;
    char l0[100] = {};
    strcpy(l0, "L_progressbar_00");
    l1.field_60 = 0;
    l1.field_50 = 0;
    l1.field_58 = 0;
    l1.field_40 = 0;
    l1.field_48 = 0;
    l1.field_30 = 0;
    l1.field_38 = 0;
    l1.field_20 = 0;
    l1.field_28 = 0;
    l1.field_10 = 0;
    l1.field_18 = 0;
    l1.field_0 = 0;
    l1.field_8 = 0;
    snprintf(reinterpret_cast<char*>(&l1), 0x64, "anime_%s_%s", reinterpret_cast<const char*>(&l0),
             "gauge_scale");
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l1));
    self->field_5e0 = v0;
}
