// Scope: common
// Slot 15 of the applications' views (classes on Unk_23f4660): the files of the
// view's layout and of its UI kit (some have none), and what the view asks for with them.
// Unk_23f4660's header declares the slot without its argument, so they're
// written as free functions over the view (as in Unk_f67230.h). Placeholder
// names: rename and move once the applications' classes are known.
#include <types.h>

#include <nn/os.h>

#include "unsorted/Unk_f67230.h"

namespace {

// What slot 15 fills in.
struct Unk_79f1e0_Layout {
    Unk_23f4660_Name field_0;
    Unk_23f4660_Name field_30;
    bool field_60;
    s32 field_64;
    s32 field_68;
    bool field_6c;
    bool field_6d;
    bool field_6e;
    s32 field_70;
    s32 field_74;
    bool field_78;
    bool field_79;
};
PKMN_OFFSET_ASSERT(Unk_79f1e0_Layout, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_79f1e0_Layout, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_79f1e0_Layout, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_79f1e0_Layout, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_79f1e0_Layout, field_70, 0x70);

}  // namespace

// Its layout's file (a global pointer).
extern const char* Unk_23f6ee0;

// 0x710079f1e0
void Unk_79f1e0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0, Unk_c46830("bin/appli/bag/bin/bag_top_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30, Unk_c46830("bin/appli/bag/bin/uikit_bag_top.bin"));
    layout->field_64 = 6;
    layout->field_70 = 0x10;
}

// 0x71008ede90
void Unk_8ede90(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/battle/bin/battle_genm_00_lyt.bin"));
    layout->field_6d = true;
    layout->field_60 = false;
}

// 0x71008f4bf0
void Unk_8f4bf0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/battle/bin/battle_kansen_00_lyt.bin"));
    layout->field_64 = 0xc;
    layout->field_6d = true;
    layout->field_60 = false;
}

// 0x7100901590
void Unk_901590(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0, Unk_c46830("bin/appli/battle/bin/battle_top_00_lyt.bin"));
    layout->field_64 = 4;
    layout->field_6d = true;
    layout->field_60 = false;
}

// 0x7100917ae0
void Unk_917ae0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/battle/bin/battle_skillSelect_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/battle/bin/uikit_battle_skillSelect.bin"));
    layout->field_6c = true;
    layout->field_60 = false;
}

// 0x710091eb20
void Unk_91eb20(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/battle/bin/battle_ballselect_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/battle/bin/uikit_battle_ballselect.bin"));
    layout->field_60 = false;
    layout->field_70 = 1;
}

// 0x71009200c0
void Unk_9200c0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/battle/bin/battle_result_boss_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/battle/bin/uikit_battle_result_boss_00.bin"));
    layout->field_70 = 8;
    layout->field_60 = false;
}

// 0x7100924d50
void Unk_924d50(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/battle/bin/battle_commandSelect_01_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/battle/bin/uikit_battle_commandSelect_01.bin"));
    layout->field_70 = 1;
    layout->field_60 = false;
}

// 0x7100927930
void Unk_927930(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/battle/bin/battle_opponent_info_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/battle/bin/uikit_battle_opponent_info.bin"));
    layout->field_60 = false;
    layout->field_64 = 0x24;
    layout->field_6e = true;
    layout->field_70 = 0x24;
    layout->field_6d = true;
}

// 0x710092caa0
void Unk_92caa0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/battle/bin/battle_target_select_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/battle/bin/uikit_battle_target_select.bin"));
    layout->field_64 = 6;
    layout->field_60 = false;
}

// 0x7100932fd0
void Unk_932fd0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/battle/bin/battle_info_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/battle/bin/uikit_battle_info.bin"));
    layout->field_60 = false;
    layout->field_6c = true;
    layout->field_64 = 1;
    layout->field_6d = true;
}

// 0x7100a8bac0
void Unk_a8bac0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/pokebox/bin/pokebox_search_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/pokebox/bin/uikit_pokebox_search.bin"));
    layout->field_60 = false;
    layout->field_64 = 0xd;
}

// 0x7100a92cd0
void Unk_a92cd0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0, Unk_c46830("bin/appli/pokebox/bin/pokebox_top_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/pokebox/bin/uikit_pokebox_top.bin"));
    layout->field_60 = false;
    layout->field_6c = true;
    layout->field_6d = true;
    layout->field_6e = true;
    layout->field_64 = 0xc0;
    layout->field_70 = 0x63;
    layout->field_74 = 1;
}

// 0x7100ad6cc0
void Unk_ad6cc0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/btl_spot/bin/btlspot_top_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/btl_spot/bin/uikit_btlspot_top_00_lyt.bin"));
}

// 0x7100ad8d60
void Unk_ad8d60(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/btl_spot/bin/btlspot_menu_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/btl_spot/bin/uikit_btlspot_menu_00_lyt.bin"));
}

// 0x7100adc4e0
void Unk_adc4e0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/btl_spot/bin/btlspot_license_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/btl_spot/bin/uikit_btlspot_license_00_lyt.bin"));
    layout->field_64 = 6;
    layout->field_70 = 6;
}

// 0x7100ae84b0
void Unk_ae84b0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/btl_spot/bin/btlspot_menu_btlcup_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/btl_spot/bin/uikit_btlspot_menu_btlcup_00_lyt.bin"));
}

// 0x7100aea870
void Unk_aea870(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(
        layout->field_0,
        Unk_c46830("bin/appli/btl_spot/bin/btlspot_detail_btlcup_friend_00_lyt.bin"));
    Unk_27e15e0_MoveName(
        layout->field_30,
        Unk_c46830("bin/appli/btl_spot/bin/uikit_btlspot_detail_btlcup_friend_00_lyt.bin"));
    layout->field_68 = 1;
}

// 0x7100aecbd0
void Unk_aecbd0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/btl_spot/bin/btlspot_detail_btlcup_00_lyt.bin"));
    Unk_27e15e0_MoveName(
        layout->field_30,
        Unk_c46830("bin/appli/btl_spot/bin/uikit_btlspot_detail_btlcup_00_lyt.bin"));
    layout->field_68 = 1;
}

// 0x7100aef3d0
void Unk_aef3d0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/btl_spot/bin/btlspot_menu_rankmatch_00_lyt.bin"));
    Unk_27e15e0_MoveName(
        layout->field_30,
        Unk_c46830("bin/appli/btl_spot/bin/uikit_btlspot_menu_rankmatch_00_lyt.bin"));
}

// 0x7100af1510
void Unk_af1510(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(
        layout->field_0,
        Unk_c46830("bin/appli/btl_spot/bin/btlspot_detail_btlcup_official_00_lyt.bin"));
    Unk_27e15e0_MoveName(
        layout->field_30,
        Unk_c46830("bin/appli/btl_spot/bin/uikit_btlspot_detail_btlcup_official_00_lyt.bin"));
}

// 0x7100e76160
void Unk_e76160(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    if (layout == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/gameover/bin/gameover_black_00_lyt.bin"));
    layout->field_60 = false;
}

// 0x7100ebb8b0
void Unk_ebb8b0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    if (layout == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_27e15e0_MoveName(layout->field_0, Unk_c46830("bin/appli/info/bin/info_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30, Unk_c46830("bin/appli/info/bin/info_00_uikit.bin"));
    layout->field_60 = false;
}

// 0x7100ebfd60
void Unk_ebfd60(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0, Unk_c46830("bin/appli/battle/bin/battle_msg_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/msg_sys/bin/uikit_msg_sys_00.bin"));
}

// 0x7100ec2040
void Unk_ec2040(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0, Unk_c46830("bin/appli/wazainfo/bin/wazainfo_00_lyt.bin"));
    layout->field_60 = false;
    layout->field_6c = true;
}

// 0x7100ec69d0
void Unk_ec69d0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    const char* path = Unk_23f6ee0;
    Unk_27e15e0_MoveName(layout->field_0, Unk_c46830(path));
}

// 0x7100eef180
void Unk_eef180(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    if (layout == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_27e15e0_MoveName(layout->field_0, Unk_c46830("bin/appli/fire/bin/fire_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30, Unk_c46830("bin/appli/fire/bin/fire_00_uikit.bin"));
    layout->field_60 = false;
}

// 0x7100f29420
void Unk_f29420(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/live_comm/bin/live_comm_app_top_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/live_comm/bin/uikit_live_comm_app_top_00.bin"));
    layout->field_60 = true;
    layout->field_64 = 5;
    layout->field_68 = 5;
}

// 0x7100f36680
void Unk_f36680(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/live_comm/bin/live_comm_app_icon_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/live_comm/bin/uikit_live_comm_app_icon_00.bin"));
    layout->field_60 = true;
    layout->field_68 = 0x28;
}

// 0x7100f4ded0
void Unk_f4ded0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(
        layout->field_0,
        Unk_c46830("bin/appli/live_tournament/bin/live_tournament_matchmake_00_lyt.bin"));
    layout->field_60 = false;
    layout->field_64 = 6;
    layout->field_70 = 6;
}

// 0x7100fb69b0
void Unk_fb69b0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0, Unk_c46830("bin/appli/traces/bin/traces_top_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/traces/bin/uikit_setting_traces_top_00.bin"));
    layout->field_64 = 5;
    layout->field_68 = 4;
    layout->field_6c = true;
}

// 0x7100fceee0
void Unk_fceee0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/net_btl/bin/netbtl_top_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/net_btl/bin/uikit_netbtl_top_00_lyt.bin"));
    layout->field_68 = 0xa;
}

// 0x7100fd2bb0
void Unk_fd2bb0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/net_btl/bin/netbtl_select_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/net_btl/bin/uikit_netbtl_select_00_lyt.bin"));
}

// 0x71012bc7d0
void Unk_12bc7d0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/pokelist/bin/pokelist_top_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/pokelist/bin/uikit_setting_pokelist_top_00.bin"));
    layout->field_60 = true;
    layout->field_6d = true;
    layout->field_64 = 7;
    layout->field_70 = 7;
}

// 0x71012c0680
void Unk_12c0680(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/pokelist/bin/pokelist_btl_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/pokelist/bin/uikit_setting_pokelist_btl_00.bin"));
    layout->field_60 = true;
    layout->field_6c = true;
    layout->field_64 = 6;
    layout->field_6d = true;
    layout->field_70 = 6;
}

// 0x71012d1b30
void Unk_12d1b30(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0, Unk_c46830("bin/appli/status/bin/status_bg_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/status/bin/uikit_setting_status_bg_00.bin"));
    layout->field_60 = true;
    layout->field_6d = true;
    layout->field_6e = true;
    layout->field_70 = 1;
}

// 0x71012d98a0
void Unk_12d98a0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/status/bin/status_poke_info_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/status/bin/uikit_setting_status_poke_info_00.bin"));
    layout->field_60 = true;
    layout->field_6c = true;
    layout->field_70 = 1;
}

// 0x71012ea650
void Unk_12ea650(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/status/bin/status_poke_skill_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/status/bin/uikit_setting_status_skill_00.bin"));
    layout->field_60 = true;
    layout->field_6c = true;
}

// 0x710132b490
void Unk_132b490(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    if (layout == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/rental_team/bin/rentalteam_menu_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/rental_team/bin/rentalteam_menu_00_uikit.bin"));
    layout->field_60 = false;
}

// 0x710133c5b0
void Unk_133c5b0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    if (layout == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/rental_team/bin/rentalteam_share_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/rental_team/bin/rentalteam_share_00_uikit.bin"));
    layout->field_60 = false;
    layout->field_68 = 1;
    layout->field_6c = true;
    layout->field_70 = 6;
    layout->field_64 = 6;
}

// 0x7101343d30
void Unk_1343d30(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0, Unk_c46830("bin/appli/report/bin/report_top_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/report/bin/uikit_setting_report_top_00.bin"));
    layout->field_64 = 6;
}

// 0x710141bbd0
void Unk_141bbd0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/item_num_select/bin/item_num_select_00_lyt.bin"));
    Unk_27e15e0_MoveName(
        layout->field_30,
        Unk_c46830("bin/appli/item_num_select/bin/uikit_item_num_select_00_lyt.bin"));
}

// 0x710141e730
void Unk_141e730(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0, Unk_c46830("bin/appli/shop/bin/shop_list_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/shop/bin/uikit_shop_list_00_lyt.bin"));
    layout->field_6c = true;
    layout->field_70 = 0xb;
    layout->field_60 = false;
}

// 0x71014277d0
void Unk_14277d0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    layout->field_60 = false;
    Unk_27e15e0_MoveName(layout->field_0, Unk_c46830("bin/appli/end/bin/end_00_lyt.bin"));
}

// 0x71014328a0
void Unk_14328a0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/btlteam_select/bin/btlteam_select_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/btlteam_select/bin/btlteam_select_00_uikit.bin"));
    layout->field_70 = 0x18;
    layout->field_64 = 0x18;
}

// 0x71014424a0
void Unk_14424a0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    if (layout == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/tournament/bin/tournament_top_00_lyt.bin"));
    layout->field_60 = false;
    layout->field_68 = 8;
}

// 0x71014468d0
void Unk_14468d0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/townmap/bin/townmap_top_00_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/townmap/bin/uikit_townmap_top.bin"));
    layout->field_60 = false;
    layout->field_64 = 4;
}

// 0x710146cfa0
void Unk_146cfa0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/trlicense_album/bin/trlicence_top_00_lyt.bin"));
    layout->field_60 = false;
    layout->field_78 = true;
    layout->field_79 = true;
}

// 0x7101509ac0
void Unk_1509ac0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/status/bin/status_poke_wazaomoidashi_00_lyt.bin"));
    Unk_27e15e0_MoveName(
        layout->field_30,
        Unk_c46830("bin/appli/status/bin/uikit_setting_status_wazaomoidashi_00.bin"));
    layout->field_60 = true;
    layout->field_6c = true;
    layout->field_6d = true;
    layout->field_70 = 1;
}

// 0x71015238b0
void Unk_15238b0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/pokedex/bin/pokedex_details_lyt.bin"));
    layout->field_60 = false;
    layout->field_6c = true;
    layout->field_6e = true;
    layout->field_64 = 1;
}

// 0x7101527da0
void Unk_1527da0(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0, Unk_c46830("bin/appli/pokedex/bin/pokedex_top_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/pokedex/bin/uikit_pokedex_top.bin"));
    layout->field_60 = false;
    layout->field_64 = 4;
}

// 0x710152b670
void Unk_152b670(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0, Unk_c46830("bin/appli/pokedex/bin/pokedex_list_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/pokedex/bin/uikit_pokedex_list.bin"));
    layout->field_60 = false;
    layout->field_64 = 9;
}

// 0x710153ff70
void Unk_153ff70(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/pokedex/bin/pokedex_details_lyt.bin"));
    layout->field_60 = false;
    layout->field_6c = true;
    layout->field_6e = true;
    layout->field_64 = 1;
}

// 0x7101542d80
void Unk_1542d80(void*, void* a1) {
    Unk_79f1e0_Layout* layout = static_cast<Unk_79f1e0_Layout*>(a1);
    Unk_27e15e0_MoveName(layout->field_0, Unk_c46830("bin/appli/pokedex/bin/pokedex_top_lyt.bin"));
    Unk_27e15e0_MoveName(layout->field_30,
                         Unk_c46830("bin/appli/pokedex/bin/uikit_pokedex_top.bin"));
    layout->field_60 = false;
    layout->field_64 = 4;
}
