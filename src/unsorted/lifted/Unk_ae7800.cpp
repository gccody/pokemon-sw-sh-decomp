// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_acf300;
struct Unk_ae7800_Self_630;
struct Unk_23c9470 {
    void vf8();
    u8 _0[0x100];
    u8 field_100[0x530];
    Unk_ae7800_Self_630* field_630;
    u8 _638[0x210];
    u64 field_848;
    u64 field_850;
    u64 field_858;
    u64 field_860;
    u64 field_868;
};
PKMN_OFFSET_ASSERT(Unk_23c9470, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_848, 0x848);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_850, 0x850);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_858, 0x858);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_860, 0x860);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_868, 0x868);
struct Unk_ae7800_Self_630 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ae7800_Self_630, field_58, 0x58);
u64 Unk_acdfb0(Unk_23c9470*, const char*);
void Unk_acf300_set(const Unk_acf300*, bool);
void* Unk_e840a0(Unk_23f4760*, const char*);
struct Unk_14e1b40_Self;
void Unk_14e1b40(Unk_14e1b40_Self*);

// 0x7100ae7800
void Unk_ae7800(void* a0) {
    static_cast<Unk_23c9470*>(a0)->vf8();
    u64 r0 = Unk_acdfb0(static_cast<Unk_23c9470*>(a0), "pane_L_btlcup_icon_00");
    static_cast<Unk_23c9470*>(a0)->field_848 = r0;
    u64 r1 = Unk_acdfb0(static_cast<Unk_23c9470*>(a0), "pane_L_menu_btlcup_button_00");
    static_cast<Unk_23c9470*>(a0)->field_850 = r1;
    u64 r2 = Unk_acdfb0(static_cast<Unk_23c9470*>(a0), "pane_L_menu_btlcup_button_01");
    static_cast<Unk_23c9470*>(a0)->field_858 = r2;
    u64 r3 = Unk_acdfb0(static_cast<Unk_23c9470*>(a0), "pane_L_menu_btlcup_button_02");
    static_cast<Unk_23c9470*>(a0)->field_860 = r3;
    u64 r4 = Unk_acdfb0(static_cast<Unk_23c9470*>(a0), "pane_L_menu_btlcup_button_03");
    Unk_ae7800_Self_630* p0 = static_cast<Unk_23c9470*>(a0)->field_630;
    static_cast<Unk_23c9470*>(a0)->field_868 = r4;
    u8 v0 = p0->field_58;
    p0->field_58 = v0 & 0xfe;
    Unk_acf300_set(static_cast<const Unk_acf300*>(a0), false);
    void* r5 = Unk_e840a0(reinterpret_cast<Unk_23f4760*>(static_cast<Unk_23c9470*>(a0)->field_100),
                          "grid_Menu4");
    Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(r5));
    Unk_acf300_set(static_cast<const Unk_acf300*>(a0), false);
    void* r6 = Unk_e840a0(reinterpret_cast<Unk_23f4760*>(static_cast<Unk_23c9470*>(a0)->field_100),
                          "grid_Menu4");
    Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(r6));
    Unk_acf300_set(static_cast<const Unk_acf300*>(a0), false);
    void* r7 = Unk_e840a0(reinterpret_cast<Unk_23f4760*>(static_cast<Unk_23c9470*>(a0)->field_100),
                          "grid_Menu3");
    Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(r7));
    Unk_acf300_set(static_cast<const Unk_acf300*>(a0), false);
    void* r8 = Unk_e840a0(reinterpret_cast<Unk_23f4760*>(static_cast<Unk_23c9470*>(a0)->field_100),
                          "grid_Menu3");
    Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(r8));
    Unk_acf300_set(static_cast<const Unk_acf300*>(a0), false);
    void* r9 = Unk_e840a0(reinterpret_cast<Unk_23f4760*>(static_cast<Unk_23c9470*>(a0)->field_100),
                          "grid_Menu3");
    Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(r9));
    Unk_acf300_set(static_cast<const Unk_acf300*>(a0), false);
    void* r10 = Unk_e840a0(reinterpret_cast<Unk_23f4760*>(static_cast<Unk_23c9470*>(a0)->field_100),
                           "grid_Menu3");
    Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(r10));
    Unk_acf300_set(static_cast<const Unk_acf300*>(a0), false);
    void* r11 = Unk_e840a0(reinterpret_cast<Unk_23f4760*>(static_cast<Unk_23c9470*>(a0)->field_100),
                           "grid_Menu2");
    Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(r11));
    Unk_acf300_set(static_cast<const Unk_acf300*>(a0), false);
    void* r12 = Unk_e840a0(reinterpret_cast<Unk_23f4760*>(static_cast<Unk_23c9470*>(a0)->field_100),
                           "grid_Menu2");
    Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(r12));
}
