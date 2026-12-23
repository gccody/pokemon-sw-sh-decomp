// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_14cc6f0_Local88 {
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
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88, field_60, 0x60);
struct Unk_14cc6f0_Self {
    u64 _0[0xf];
    u64 field_78;
    u8 field_80;
    u8 _81[0x4cf];
    u32 field_550;
    u8 _554[0x1270];
    u8 field_17c4;
};
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Self, field_17c4, 0x17c4);
struct Unk_14cc6f0_Local88_ {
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
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88_, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88_, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88_, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88_, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88_, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88_, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88_, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88_, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88_, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14cc6f0_Local88_, field_60, 0x60);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_14ab0c0(u64, u64);
extern u64 Unk_24436f0;
extern u64 Unk_24436e8;

// 0x71014cc6f0
u32 Unk_14cc6f0(void* a0) {
    Unk_14cc6f0_Self* self = static_cast<Unk_14cc6f0_Self*>(a0);
    u8 v0 = self->field_17c4;
    u32 v1 = self->field_550;
    if (v0 != 0) {
        return v1;
    }
    if (v1 != 0) {
        Unk_14cc6f0_Local88_ l0;
        {
            u64 v2 = Unk_24436f0;
            l0.field_58 = 0;
            l0.field_60 = 0;
            l0.field_48 = 0;
            l0.field_50 = 0;
            l0.field_40 = 0;
            l0.field_30 = 0;
            l0.field_38 = 0;
            l0.field_20 = 0;
            l0.field_28 = 0;
            l0.field_10 = 0;
            l0.field_18 = 0;
            l0.field_0 = 0;
            l0.field_8 = 0;
            void* p0 = &self->field_80;
            if (self->field_80 != 0) {
                snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s",
                         static_cast<const char*>(p0), reinterpret_cast<const char*>(v2));
            } else {
                snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s",
                         reinterpret_cast<const char*>(v2));
            }
            u64 v3 = Unk_Hash(reinterpret_cast<const char*>(&l0));
            l0.field_0 = v3;
            Unk_14ab0c0(self->field_78, reinterpret_cast<u64>(&l0));
        }
        self->field_550 = 0;
        return 0;
    }
    Unk_14cc6f0_Local88 l1;
    l1.field_60 = 0;
    u64 v4 = Unk_24436e8;
    l1.field_50 = 0;
    l1.field_58 = 0;
    l1.field_40 = 0;
    l1.field_30 = 0;
    l1.field_38 = 0;
    l1.field_48 = 0;
    l1.field_20 = 0;
    l1.field_28 = 0;
    l1.field_10 = 0;
    l1.field_18 = 0;
    l1.field_0 = 0;
    l1.field_8 = 0;
    void* p1 = &self->field_80;
    if (self->field_80 != 0) {
        snprintf(reinterpret_cast<char*>(&l1), 0x64, "anime_%s_%s", static_cast<const char*>(p1),
                 reinterpret_cast<const char*>(v4));
    } else {
        snprintf(reinterpret_cast<char*>(&l1), 0x64, "anime_%s", reinterpret_cast<const char*>(v4));
    }
    u64 v5 = Unk_Hash(reinterpret_cast<const char*>(&l1));
    l1.field_0 = v5;
    Unk_14ab0c0(self->field_78, reinterpret_cast<u64>(&l1));
    self->field_550 = 1;
    return 1;
}
