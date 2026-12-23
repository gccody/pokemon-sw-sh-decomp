// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_acf300;
struct Unk_aee030_Self_630;
struct Unk_23c9470 {
    void vf8();
    u8 _0[0x100];
    u8 field_100[0x530];
    Unk_aee030_Self_630* field_630;
    u8 _638[0x218];
    u64 field_850;
};
PKMN_OFFSET_ASSERT(Unk_23c9470, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23c9470, field_850, 0x850);
struct Unk_aee030_Self_630 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_aee030_Self_630, field_58, 0x58);
void Unk_acf300_set(const Unk_acf300*, bool);
void* Unk_e840a0(Unk_23f4760*, const char*);
struct Unk_14e1b40_Self;
void Unk_14e1b40(Unk_14e1b40_Self*);
u64 Unk_acdfb0(Unk_23c9470*, const char*);

// 0x7100aee030
void Unk_aee030(void* a0) {
    static_cast<Unk_23c9470*>(a0)->vf8();
    Unk_aee030_Self_630* p0 = static_cast<Unk_23c9470*>(a0)->field_630;
    p0->field_58 &= 0xfe;
    Unk_acf300_set(static_cast<const Unk_acf300*>(a0), false);
    Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(Unk_e840a0(
        reinterpret_cast<Unk_23f4760*>(static_cast<Unk_23c9470*>(a0)->field_100), "grid_Menu")));
    static_cast<Unk_23c9470*>(a0)->field_850 =
        Unk_acdfb0(static_cast<Unk_23c9470*>(a0), "pane_N_menu_rankmatch_detail");
}
