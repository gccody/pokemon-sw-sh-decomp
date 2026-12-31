// Scope: common
// The constants of the player's field object (src/unsorted/Unk_d3d600.cpp): the local network's
// addresses, the files that stay loaded, two boxes and the names of its motions' parameters,
// constructed by the TU's static initialiser. The names of the constants aren't in the binary.
// Placeholder names: rename once the class is known.
#include <arm_neon.h>
#include <types.h>

#include "unsorted/Unk_b0f170_Tags.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/Unk_ldn_Constants.h"

// A name with its hash (64-bit FNV-1a). The original registers 0x7100611220 as its destructor,
// which has a name of its own here (Unk_611220_call): the reference passes check.py as one to an
// unknown symbol.
struct Unk_d3cac0_Name {
    Unk_d3cac0_Name(u64 hash, const char* text, u64 length)
        : field_0(hash), field_8(text), field_10(length) {}
    // The string it keeps, released as a member of its own class would be.
    ~Unk_d3cac0_Name() { reinterpret_cast<Unk_5cfaf0_String&>(field_18).~Unk_5cfaf0_String(); }

    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18 = nullptr;  // a Unk_5cfaf0_String
};
PKMN_SIZE_ASSERT(Unk_d3cac0_Name, 0x20);

// The two ends of a box.
struct Unk_d3cac0_Box {
    float32x4_t field_0;
    float32x4_t field_10;
};

inline float32x4_t Unk_Vector(f32 x, f32 y, f32 z) {
    return vcombine_f32(float32x2_t{x, y}, float32x2_t{z, 0.0f});
}

extern const Unk_d3cac0_Box Unk_27dc370;
extern const Unk_d3cac0_Box Unk_27dc390;
extern const Unk_d3cac0_Name Unk_27dc3b0;
extern const Unk_d3cac0_Name Unk_27dc3d0;
extern const Unk_d3cac0_Name Unk_27dc3f0;
extern const Unk_d3cac0_Name Unk_27dc410;
extern const Unk_d3cac0_Name Unk_27dc430;
extern const Unk_d3cac0_Name Unk_27dc450;
extern const Unk_d3cac0_Name Unk_27dc470;
extern const Unk_d3cac0_Name Unk_27dc490;
extern const Unk_d3cac0_Name Unk_27dc4b0;
extern const Unk_d3cac0_Name Unk_27dc4d0;
extern const Unk_d3cac0_Name Unk_27dc4f0;
extern const Unk_d3cac0_Name Unk_27dc510;
extern const Unk_d3cac0_Name Unk_27dc530;
extern const Unk_d3cac0_Name Unk_27dc550;
extern const Unk_d3cac0_Name Unk_27dc570;
extern const Unk_d3cac0_Name Unk_27dc590;
extern const Unk_d3cac0_Name Unk_27dc5b0;
extern const Unk_d3cac0_Name Unk_27dc5d0;
extern const Unk_d3cac0_Name Unk_27dc5f0;
extern const Unk_d3cac0_Name Unk_27dc610;
extern const Unk_d3cac0_Name Unk_27dc630;
extern const Unk_d3cac0_Name Unk_27dc650;
extern const Unk_d3cac0_Name Unk_27dc670;
extern const Unk_d3cac0_Name Unk_27dc690;
extern const Unk_d3cac0_Name Unk_27dc6b0;
extern const Unk_d3cac0_Name Unk_27dc6d0;
extern const Unk_d3cac0_Name Unk_27dc6f0;
extern const Unk_d3cac0_Name Unk_27dc710;
extern const Unk_d3cac0_Name Unk_27dc730;
extern const Unk_d3cac0_Name Unk_27dc750;
extern const Unk_d3cac0_Name Unk_27dc770;
extern const Unk_d3cac0_Name Unk_27dc790;
extern const Unk_d3cac0_Name Unk_27dc7b0;
extern const Unk_d3cac0_Name Unk_27dc7d0;
extern const Unk_d3cac0_Name Unk_27dc7f0;
extern const Unk_d3cac0_Name Unk_27dc810;
extern const Unk_d3cac0_Name Unk_27dc830;
extern const Unk_d3cac0_Name Unk_27dc850;

// 0x7100d3cac0: _GLOBAL__sub_I_Unk_d3cac0.cpp
// 0x7100d3c950: the array's destructor
static const Unk_d3cac0_Name Unk_27dc8a8[12] = {
    {0xfd67dd1c92f2acc5, "bin/archive/field/resident/skybox.gfpak", 39},
    {0x8e7c2d7d3d5200b3, "bin/field/model/buildmodel/skybox_01/", 37},
    {0xa59fad1cba51fa67, "skybox_01", 9},
    {0x72608583c0b2a1fb, "bin/archive/field/model/unit_obj_door_pc_01.gfpak", 49},
    {0x92e4e49d56f6b4bd, "bin/field/model/unit_obj/unit_obj_door_pc_01/", 45},
    {0x16efccb44ccb1e24, "unit_obj_door_pc_01", 19},
    {0xebee1432c2d9065c, "bin/archive/field/model/unit_obj_itemred01.gfpak", 48},
    {0xed1d0d151995eac4, "bin/field/model/unit_obj/unit_obj_itemred01/", 44},
    {0x664123dd0391a54f, "unit_obj_itemred01", 18},
    {0xf035e7b1b108d70d, "bin/archive/field/model/unit_obj_itemyel01.gfpak", 48},
    {0x569cd2804fa1ce0b, "bin/field/model/unit_obj/unit_obj_itemyel01/", 44},
    {0xd62ee1bfd5ca2bb2, "unit_obj_itemyel01", 18},
};
const Unk_d3cac0_Box Unk_27dc370 = {Unk_Vector(-37.5f, 0.0f, -37.5f),
                                    Unk_Vector(37.5f, 155.0f, 37.5f)};
const Unk_d3cac0_Box Unk_27dc390 = {Unk_Vector(-37.5f, 0.0f, -75.0f),
                                    Unk_Vector(37.5f, 150.0f, 60.0f)};
const Unk_d3cac0_Name Unk_27dc3b0(0xbe135eeb6f69c5a9, "fi_squat", 8);
const Unk_d3cac0_Name Unk_27dc3d0(0x0ccff1edcdaaf7bf, "fi_stepjump01_start", 19);
const Unk_d3cac0_Name Unk_27dc3f0(0xa3fb9ce274a5e0aa, "fi_stepjump01_end", 17);
const Unk_d3cac0_Name Unk_27dc410(0x1c07c714c1b659da, "rl_stepjump01_start", 19);
const Unk_d3cac0_Name Unk_27dc430(0xdd6390654c79224f, "rl_stepjump01_end", 17);
const Unk_d3cac0_Name Unk_27dc450(0x9e407f8dd376e2e7, "fi_fishcast01", 13);
const Unk_d3cac0_Name Unk_27dc470(0xf49895f6ea14a34e, "fi_teaturn_speed", 16);
const Unk_d3cac0_Name Unk_27dc490(0x08e3b1def37bcce8, "fi_brake", 8);
const Unk_d3cac0_Name Unk_27dc4b0(0x959257bd5c174632, "fi_wait01_loop", 14);
const Unk_d3cac0_Name Unk_27dc4d0(0x248cb78e45b7cfed, "rl_wait", 7);
const Unk_d3cac0_Name Unk_27dc4f0(0xfa081f54b3ae6202, "walk_run", 8);
const Unk_d3cac0_Name Unk_27dc510(0x0ade7f9ba76923fc, "rl_walk_run_turbo", 17);
const Unk_d3cac0_Name Unk_27dc530(0xbdf6b1baab854ecc, "fi_squat01_l_loop", 17);
const Unk_d3cac0_Name Unk_27dc550(0x5d1d1bd83d038f3a, "fi_squat01_r_loop", 17);
const Unk_d3cac0_Name Unk_27dc570(0x26db5275515dd8e5, "fi_jump", 7);
const Unk_d3cac0_Name Unk_27dc590(0xc26dec0601663551, "fi_fishing_success", 18);
const Unk_d3cac0_Name Unk_27dc5b0(0x014d0f26105496ac, "fi_fishing_failure", 18);
const Unk_d3cac0_Name Unk_27dc5d0(0x0eeb703e4070d794, "fi_event_trigger", 16);
const Unk_d3cac0_Name Unk_27dc5f0(0xc8340a01db0988a8, "fi1005_dowsingfalling01", 23);
const Unk_d3cac0_Name Unk_27dc610(0x1263a79a3ddc2c04, "fi1006_dowsingreturn01", 22);
const Unk_d3cac0_Name Unk_27dc630(0x081a425bd83d1ead, "fi_ladder_down_start", 20);
const Unk_d3cac0_Name Unk_27dc650(0xa5695ff685ecf6b4, "fi_ladder_down_end", 18);
const Unk_d3cac0_Name Unk_27dc670(0xa2283ed213c94574, "fi_ladder_up_start", 18);
const Unk_d3cac0_Name Unk_27dc690(0x7688cd3c3405702d, "fi_ladder_up_end", 16);
const Unk_d3cac0_Name Unk_27dc6b0(0xf59caea256a76c84, "fi_action_trigger", 17);
const Unk_d3cac0_Name Unk_27dc6d0(0xbf4d900cda18cbc9, "fi_event_number", 15);
const Unk_d3cac0_Name Unk_27dc6f0(0x0a5f7d5afebf3bfd, "fi_wait_type", 12);
const Unk_d3cac0_Name Unk_27dc710(0xaf6e414e69066ca7, "fi_ladder_move", 14);
const Unk_d3cac0_Name Unk_27dc730(0xbec493688c655e39, "fi_action_number", 16);
const Unk_d3cac0_Name Unk_27dc750(0x8e3d01e2ec12112c, "fi_idling", 9);
const Unk_d3cac0_Name Unk_27dc770(0xb49a716fb65dbb9c, "face", 4);
const Unk_d3cac0_Name Unk_27dc790(0x03cf22a9518ac7bc, "mouth", 5);
const Unk_d3cac0_Name Unk_27dc7b0(0x7362ab288b82baf1, "fi_spin", 7);
const Unk_d3cac0_Name Unk_27dc7d0(0x1cd646f9797553d7, "fi_spin_number", 14);
const Unk_d3cac0_Name Unk_27dc7f0(0x96ea28f400597fa0, "Reset", 5);
const Unk_d3cac0_Name Unk_27dc810(0x219f24210cb92458, "FForce", 6);
const Unk_d3cac0_Name Unk_27dc830(0x9e320e78a80f97f9, "ResetFForce", 11);
const Unk_d3cac0_Name Unk_27dc850(0xde132700cb8865b5, "loc_eff_mouth", 13);
