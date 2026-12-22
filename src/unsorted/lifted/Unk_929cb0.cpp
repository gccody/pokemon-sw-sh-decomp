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
struct Unk_929cb0_Localf0 {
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
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0, field_60, 0x60);
struct Unk_929cb0_Localf0_ {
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
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_, field_60, 0x60);
struct Unk_929cb0_Localf0__ {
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
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0__, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0__, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0__, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0__, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0__, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0__, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0__, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0__, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0__, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0__, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0__, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0__, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0__, field_60, 0x60);
struct Unk_929cb0_Localf0___ {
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
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0___, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0___, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0___, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0___, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0___, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0___, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0___, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0___, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0___, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0___, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0___, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0___, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0___, field_60, 0x60);
struct Unk_929cb0_Localf0____ {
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
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0____, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0____, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0____, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0____, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0____, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0____, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0____, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0____, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0____, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0____, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0____, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0____, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0____, field_60, 0x60);
struct Unk_929cb0_Localf0_____ {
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
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_____, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_____, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_____, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_____, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_____, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_____, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_____, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_____, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_____, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_____, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_____, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_____, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_929cb0_Localf0_____, field_60, 0x60);
extern "C" int snprintf(char*, unsigned long, const char*, ...);

// 0x7100929cb0
u64 Unk_929cb0(u32 a0) {
    switch (a0) {
        case 0: {
            char l0[100] = {};
            strcpy(l0, "L_netbtl_standby_team_00");
            Unk_929cb0_Localf0 l1;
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
            snprintf(reinterpret_cast<char*>(&l1), 0x64, "pane_%s_%s",
                     reinterpret_cast<const char*>(&l0), "T_btlteam_00");
            u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l1));
            return v0;
        }
        default:
            return 0;
        case 1: {
            char l2[100] = {};
            strcpy(l2, "L_netbtl_standby_team_01");
            Unk_929cb0_Localf0_ l3;
            l3.field_60 = 0;
            l3.field_50 = 0;
            l3.field_58 = 0;
            l3.field_40 = 0;
            l3.field_48 = 0;
            l3.field_30 = 0;
            l3.field_38 = 0;
            l3.field_20 = 0;
            l3.field_28 = 0;
            l3.field_10 = 0;
            l3.field_18 = 0;
            l3.field_0 = 0;
            l3.field_8 = 0;
            snprintf(reinterpret_cast<char*>(&l3), 0x64, "pane_%s_%s",
                     reinterpret_cast<const char*>(&l2), "T_btlteam_00");
            u64 v1 = Unk_Hash(reinterpret_cast<const char*>(&l3));
            return v1;
        }
        case 2: {
            char l4[100] = {};
            strcpy(l4, "L_netbtl_standby_team_02");
            Unk_929cb0_Localf0__ l5;
            l5.field_60 = 0;
            l5.field_50 = 0;
            l5.field_58 = 0;
            l5.field_40 = 0;
            l5.field_48 = 0;
            l5.field_30 = 0;
            l5.field_38 = 0;
            l5.field_20 = 0;
            l5.field_28 = 0;
            l5.field_10 = 0;
            l5.field_18 = 0;
            l5.field_0 = 0;
            l5.field_8 = 0;
            snprintf(reinterpret_cast<char*>(&l5), 0x64, "pane_%s_%s",
                     reinterpret_cast<const char*>(&l4), "T_btlteam_00");
            u64 v2 = Unk_Hash(reinterpret_cast<const char*>(&l5));
            return v2;
        }
        case 3: {
            char l6[100] = {};
            strcpy(l6, "L_netbtl_standby_team_03");
            Unk_929cb0_Localf0___ l7;
            l7.field_60 = 0;
            l7.field_50 = 0;
            l7.field_58 = 0;
            l7.field_40 = 0;
            l7.field_48 = 0;
            l7.field_30 = 0;
            l7.field_38 = 0;
            l7.field_20 = 0;
            l7.field_28 = 0;
            l7.field_10 = 0;
            l7.field_18 = 0;
            l7.field_0 = 0;
            l7.field_8 = 0;
            snprintf(reinterpret_cast<char*>(&l7), 0x64, "pane_%s_%s",
                     reinterpret_cast<const char*>(&l6), "T_btlteam_00");
            u64 v3 = Unk_Hash(reinterpret_cast<const char*>(&l7));
            return v3;
        }
        case 4: {
            char l8[100] = {};
            strcpy(l8, "L_netbtl_standby_team_04");
            Unk_929cb0_Localf0____ l9;
            l9.field_60 = 0;
            l9.field_50 = 0;
            l9.field_58 = 0;
            l9.field_40 = 0;
            l9.field_48 = 0;
            l9.field_30 = 0;
            l9.field_38 = 0;
            l9.field_20 = 0;
            l9.field_28 = 0;
            l9.field_10 = 0;
            l9.field_18 = 0;
            l9.field_0 = 0;
            l9.field_8 = 0;
            snprintf(reinterpret_cast<char*>(&l9), 0x64, "pane_%s_%s",
                     reinterpret_cast<const char*>(&l8), "T_btlteam_00");
            u64 v4 = Unk_Hash(reinterpret_cast<const char*>(&l9));
            return v4;
        }
        case 5: {
            char l10[100] = {};
            strcpy(l10, "L_netbtl_standby_team_05");
            Unk_929cb0_Localf0_____ l11;
            l11.field_60 = 0;
            l11.field_50 = 0;
            l11.field_58 = 0;
            l11.field_40 = 0;
            l11.field_48 = 0;
            l11.field_30 = 0;
            l11.field_38 = 0;
            l11.field_20 = 0;
            l11.field_28 = 0;
            l11.field_10 = 0;
            l11.field_18 = 0;
            l11.field_0 = 0;
            l11.field_8 = 0;
            snprintf(reinterpret_cast<char*>(&l11), 0x64, "pane_%s_%s",
                     reinterpret_cast<const char*>(&l10), "T_btlteam_00");
            u64 v5 = Unk_Hash(reinterpret_cast<const char*>(&l11));
            return v5;
        }
    }
}
