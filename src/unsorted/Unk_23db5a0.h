#pragma once
// The screen fades' classes (vtables 0x71023db5a0, 0x71023dbb10, 0x71023dbde0): objects on
// Unk_239a4c0 that play the animations of a fade's layout (fade_common_00, fade_logo_*,
// fade_rotom_00). Each keeps the panes the layout can show and the animations, with the pane each
// belongs to. Their destructors are in Unk_c44d90.cpp and lifted/Unk_c4aea0.cpp, with classes of
// their own. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5e2bc0.h"
#include "unsorted/Unk_23db5a0_Base.h"
#include "unsorted/Unk_23f2df0.h"

// A callable (Unk_23d4470.h's) that nothing but its holder's {} clears.
class Unk_23db5a0_Callable {
public:
    ~Unk_23db5a0_Callable() {
        if (void (*manager)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            manager(field_20);
        }
    }

    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_23db5a0_Callable, 0x80);

// Two callables and an object that knows it (Unk_236d3d8.h has it for who only destroys it).
class Unk_236d4d8 {
public:
    virtual void vf0();
    virtual void vf1();

    ~Unk_236d4d8() {
        if (field_8)
            Unk_5e2bc0(field_8, this);
        Unk_239a418* object = field_8;
        field_8 = nullptr;
        if (object)
            static_cast<Unk_239a458*>(object)->vf5();
    }

    Unk_239a418* field_8;
    Unk_23db5a0_Callable field_10;
    Unk_23db5a0_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_236d4d8, 0x110);

// The same with its own vtable (0x710236d4b8, Unk_236d4d8's slots).
class Unk_236d4b8 : public Unk_236d4d8 {};

// An animation, and which pane it's for.
struct Unk_23db5a0_Anim {
    const char* field_0;
    u32 field_8;
};
PKMN_SIZE_ASSERT(Unk_23db5a0_Anim, 0x10);

// Something, and its number (none: -1).
struct Unk_23db5a0_Slot {
    void* field_0 = nullptr;
    s32 field_8 = -1;
};
PKMN_SIZE_ASSERT(Unk_23db5a0_Slot, 0x10);

class Unk_23db5a0 : public Unk_23db5a0_Base {
public:
    Unk_23db5a0();
    ~Unk_23db5a0() override;

    const char* field_60[17] = {
        "N_fade_cross_00", "P_fade_prg_00",   "N_fade_00",        "N_fade_wipe_00", "N_slide_L_00",
        "N_slide_R_00",    "N_slide_U_00",    "N_slide_D_00",     "N_power_off_00", "N_blink_00",
        "N_fade_wipe_02",  "N_fade_birth_00", "N_poke_center_00", "N_boutique_00",  "N_btl_00",
        "N_pot_00",        "N_trainer_btl_00"};
    // By fade: the animations that hide, hold and show the screen (none: -1).
    s32 field_e8[16][3] = {{0, -1, 1},   {2, -1, 3},   {4, -1, 5},   {6, -1, 7},
                           {8, -1, 9},   {10, -1, 11}, {12, -1, -1}, {13, -1, 14},
                           {15, -1, 16}, {-1, -1, 17}, {18, -1, 19}, {20, -1, 21},
                           {22, 23, 24}, {25, -1, 26}, {27, 28, 29}, {30, 31, 32}};
    Unk_23db5a0_Anim field_1a8[33] = {
        {"fade_common_00_fade_out.bflan", 2},          {"fade_common_00_fade_in.bflan", 2},
        {"fade_common_00_spot_out.bflan", 3},          {"fade_common_00_spot_in.bflan", 3},
        {"fade_common_00_slite_L_out.bflan", 4},       {"fade_common_00_slide_L_in.bflan", 4},
        {"fade_common_00_slite_R_out.bflan", 5},       {"fade_common_00_slide_R_in.bflan", 5},
        {"fade_common_00_slite_U_out.bflan", 6},       {"fade_common_00_slide_U_in.bflan", 6},
        {"fade_common_00_slite_D_out.bflan", 7},       {"fade_common_00_slide_D_in.bflan", 7},
        {"fade_common_00_power_off.bflan", 8},         {"fade_common_00_blink_out.bflan", 9},
        {"fade_common_00_blink_in.bflan", 9},          {"fade_common_00_sphere_out.bflan", 10},
        {"fade_common_00_sphere_in.bflan", 10},        {"fade_common_00_birth_in_00.bflan", 11},
        {"fade_common_00_poke_center_out.bflan", 12},  {"fade_common_00_poke_center_in.bflan", 12},
        {"fade_common_00_boutique_out.bflan", 13},     {"fade_common_00_boutique_in.bflan", 13},
        {"fade_common_00_btl_out.bflan", 14},          {"fade_common_00_btl_keep.bflan", 14},
        {"fade_common_00_btl_in.bflan", 14},           {"fade_common_00_pot_out.bflan", 15},
        {"fade_common_00_pot_in.bflan", 15},           {"fade_common_00_trainer_btl_out.bflan", 16},
        {"fade_common_00_trainer_btl_keep.bflan", 16}, {"fade_common_00_trainer_btl_in.bflan", 16},
        {"fade_common_00_btl_exc_out.bflan", 14},      {"fade_common_00_btl_exc_keep.bflan", 14},
        {"fade_common_00_btl_exc_in.bflan", 14}};
    u64 field_3b8 = 0;
    Unk_239a418_Ref<Unk_239a418> field_3c0;
    alignas(16) Unk_23f2df0_1e0 field_3d0;
    Unk_236d4b8 field_4b0{};
    Unk_239a418_Ref<Unk_239a418> field_5c0;
    Unk_239a418_Ref<Unk_239a418> field_5c8;
    u32 field_5d0 = 0;
    u32 field_5d4 = 0;
    s32 field_5d8 = -1;
    s32 field_5dc = -1;
    Unk_23db5a0_Slot field_5e0;
    Unk_23db5a0_Slot field_5f0;
    f32 field_600[4] = {};
    alignas(16) f32 field_610[3][4];
    u8 _640[0x10];
    bool field_650[5] = {};
    s32 field_658 = -1;
    Unk_239a418_Ref<Unk_239a418> field_660;
    u8 _668[0x28];
    bool field_690 = false;
};

class Unk_23dbb10 : public Unk_23db5a0_Base {
public:
    Unk_23dbb10();
    ~Unk_23dbb10() override;

    const char* field_60[4] = {"N_logo_00", "N_league_00", "N_champion_00", "N_company_00"};
    Unk_23db5a0_Anim field_80[12] = {{"fade_logo_g_00_logo_g_out.bflan", 0},
                                     {"fade_logo_g_00_logo_g_keep.bflan", 0},
                                     {"fade_logo_g_00_logo_g_in.bflan", 0},
                                     {"fade_logo_league_00_league_out.bflan", 1},
                                     {"fade_logo_league_00_league_keep.bflan", 1},
                                     {"fade_logo_league_00_league_in.bflan", 1},
                                     {"fade_logo_champion_00_champion_out.bflan", 2},
                                     {"fade_logo_champion_00_champion_keep.bflan", 2},
                                     {"fade_logo_champion_00_champion_in.bflan", 2},
                                     {"fade_logo_company_00_company_out.bflan", 3},
                                     {"fade_logo_company_00_company_keep.bflan", 3},
                                     {"fade_logo_company_00_company_in.bflan", 3}};
    u32 field_140 = 0;
    u64 field_148 = 0;
    Unk_239a418_Ref<Unk_239a418> field_150;
    u32 field_158 = 0;
    alignas(16) Unk_23f2df0_1e0 field_160;
    Unk_236d4b8 field_240{};
    Unk_239a418_Ref<Unk_239a418> field_350;
    Unk_239a418_Ref<Unk_239a418> field_358;
    u32 field_360 = 0;
    u32 field_364 = 0;
    s32 field_368 = -1;
    s32 field_36c = -1;
    Unk_23db5a0_Slot field_370;
    Unk_23db5a0_Slot field_380;
    u32 field_390[5] = {};
    alignas(16) f32 field_3b0[3][4];
};

class Unk_23dbde0 : public Unk_23db5a0_Base {
public:
    Unk_23dbde0();
    ~Unk_23dbde0() override;

    const char* field_60 = "N_out_00";
    u32 field_68 = 0;
    s32 field_6c = -1;
    u32 field_70 = 1;
    Unk_23db5a0_Anim field_78[2] = {{"fade_rotom_00_fade_in.bflan", 0},
                                    {"fade_rotom_00_fade_out.bflan", 0}};
    u64 field_98 = 0;
    Unk_239a418_Ref<Unk_239a418> field_a0;
    alignas(16) Unk_23f2df0_1e0 field_b0;
    Unk_236d4b8 field_190{};
    Unk_239a418_Ref<Unk_239a418> field_2a0;
    Unk_239a418_Ref<Unk_239a418> field_2a8;
    u32 field_2b0 = 0;
    u32 field_2b4 = 0;
    s32 field_2b8 = -1;
    s32 field_2bc = -1;
    Unk_23db5a0_Slot field_2c0;
    Unk_23db5a0_Slot field_2d0;
    alignas(16) f32 field_2e0[4][4];
};

PKMN_SIZE_ASSERT(Unk_23dbde0, 0x320);
PKMN_SIZE_ASSERT(Unk_23dbb10, 0x3e0);
PKMN_SIZE_ASSERT(Unk_23db5a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_23dbde0, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23dbb10, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23db5a0, field_5c0, 0x5c0);
