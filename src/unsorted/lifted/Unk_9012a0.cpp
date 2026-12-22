// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_9012a0_Return {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_9012a0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9012a0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9012a0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9012a0_Return, field_18, 0x18);
struct Unk_5cfad0_Literal {
    Unk_9012a0_Return Unk_5cfad0() const;
};
extern Unk_5cfad0_Literal Unk_23bda20 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23bda38 __attribute__((visibility("hidden")));

// 0x71009012a0
Unk_9012a0_Return Unk_9012a0(u32 a0) {
    Unk_9012a0_Return result;
    switch (a0) {
        case 5:
        case 6:
        case 7:
            result.field_0 = 0xed4e0576b33b3d8;
            result.field_8 = "Play_UI_common_slide";
            result.field_10 = 0x14;
            result.field_18 = 0;
            return result;
        case 0:
            result.field_0 = 0x39d986cada59e577;
            result.field_8 = "Play_UI_battlemenu_dymax_decide";
            result.field_10 = 0x1f;
            result.field_18 = 0;
            return result;
        case 1:
            result.field_0 = 0xba89147e51ca5259;
            result.field_8 = "Play_UI_battlemenu_dymax_cancel";
            result.field_10 = 0x1f;
            result.field_18 = 0;
            return result;
        case 2:
            result.field_0 = 0x174033aa75a37a9;
            result.field_8 = "Play_UI_common_menu_open";
            result.field_10 = 0x18;
            result.field_18 = 0;
            return result;
        case 3:
            result.field_0 = 0xef936715fa47c783;
            result.field_8 = "Play_UI_common_menu_close";
            result.field_10 = 0x19;
            result.field_18 = 0;
            return result;
        case 4:
            result.field_0 = 0xf45719fb86dfc06e;
            result.field_8 = "Play_UI_common_tab";
            result.field_10 = 0x12;
            result.field_18 = 0;
            return result;
        case 8:
            result.field_0 = 0x6b7846ecfe449f9a;
            result.field_8 = "Set_State_InNetBattle";
            result.field_10 = 0x15;
            result.field_18 = 0;
            return result;
        case 9:
            result.field_0 = 0xb6e5f83eab9252e4;
            result.field_8 = "Set_State_NetBattleOff";
            result.field_10 = 0x16;
            result.field_18 = 0;
            return result;
        case 0xa:
            return (&Unk_23bda20)->Unk_5cfad0();
        case 0xb:
            return (&Unk_23bda38)->Unk_5cfad0();
        default:
            result.field_0 = 0xcbf29ce484222645;
            result.field_8 = "";
            result.field_10 = 0;
            result.field_18 = 0;
            return result;
    }
}
