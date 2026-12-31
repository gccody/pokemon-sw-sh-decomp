// Scope: common
//
// Sets up the battle app's view of a team battle's stand-by: its six teams, the icons of their
// Pokemon, what shows their condition, and the node that's told of a choice.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_12b1550.h"
#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_91ed00.h"
#include "unsorted/Unk_ada660.h"
#include "unsorted/Unk_e84250_Callable.h"

struct Unk_92a7d0;
struct Unk_92a7d0_arg1;
struct Unk_92a7e0;
struct Unk_92a7e0_arg1;
struct Unk_92a7f0;
struct Unk_92a810;
struct Unk_92a810_arg1;
struct Unk_92a820;
struct Unk_92a820_arg1;

void Unk_7ff8c0_call(void* self);
void Unk_7ffa70(void* self);
void Unk_8f3750(void* icon, void* setup);
std::unique_ptr<Unk_23bf428[], Unk_23c9470_ArrayDeleter> Unk_928ed0(void* self);
class Unk_23bd490;
std::unique_ptr<Unk_23bd490[], Unk_23c9470_ArrayDeleter> Unk_9292f0(void* self);
void Unk_ec3340(Unk_23bf428* self, Unk_ec3340_Name name, u8 arg2, u8 arg3);

// What the callables call, and what destroys, copies and moves what they hold.
[[gnu::visibility("hidden")]] bool Unk_92a6c0(void* self, void* arg1, void* arg2);
[[gnu::visibility("hidden")]] void Unk_92a7c0_update();
[[gnu::visibility("hidden")]] void Unk_92a7d0_set(const Unk_92a7d0* self, Unk_92a7d0_arg1* value);
[[gnu::visibility("hidden")]] void Unk_92a7e0_set(const Unk_92a7e0* self, Unk_92a7e0_arg1* value);
[[gnu::visibility("hidden")]] void Unk_92a7f0_set(const Unk_92a7f0* self);
[[gnu::visibility("hidden")]] void Unk_92a800_update();
[[gnu::visibility("hidden")]] void Unk_92a810_set(const Unk_92a810* self, Unk_92a810_arg1* value);
[[gnu::visibility("hidden")]] void Unk_92a820_set(const Unk_92a820* self, Unk_92a820_arg1* value);

// An icon.
class Unk_23bd490 final {
public:
    virtual ~Unk_23bd490() {}
    virtual void vf2();

    u8 _8[0xc8];
};
PKMN_SIZE_ASSERT(Unk_23bd490, 0xd0);

// A Pokemon in a battle.
class Unk_23ac808 : public Unk_239a4c0 {
public:
    Unk_23ac808(Unk_239a418_Allocator* allocator, void* arg);
    ~Unk_23ac808() override;

    alignas(16) u8 _60[0x410];
};
PKMN_SIZE_ASSERT(Unk_23ac808, 0x470);

// What one is made from.
struct Unk_7ff8c0 {
    Unk_7ff8c0() { Unk_7ff8c0_call(this); }
    ~Unk_7ff8c0() { Unk_7ffa70(this); }

    u8 field_0[0x1c0];
};

// What an icon is set up with: where it is, and which picture it has (none yet).
struct Unk_8f3750_Setup {
    Unk_12b1550_Parts field_0;
    s32 field_64;
};
PKMN_SIZE_ASSERT(Unk_8f3750_Setup, 0x68);

// A part of a layout.
struct Unk_927b20_Part {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};

// What shows a Pokemon's condition.
struct Unk_927b20_Sick {
    Unk_927b20_Part* field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_927b20_Sick, 0x10);

// Unk_23f4660's member at +0x100, as this reads it: the layout's parts.
struct Unk_927b20_Layout {
    u8 _0[0x1b0];
    Unk_14aaec0_Parts* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_927b20_Layout, field_1b0, 0x1b0);

class Unk_23bf310 : public Unk_23f4660 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf8() override;

    Unk_14aaec0_Parts* Unk_Parts() {
        return reinterpret_cast<Unk_927b20_Layout*>(&field_100)->field_1b0;
    }
    Unk_24450e8_Panes* Unk_Panes() { return reinterpret_cast<Unk_24450e8_State*>(this)->field_4c0; }

    u32 field_5cc;
    u32 field_5d0;
    u32 field_5d4;                                                       // set by a choice
    std::unique_ptr<Unk_23bf428[], Unk_23c9470_ArrayDeleter> field_5d8;  // the teams
    std::unique_ptr<Unk_23bd490[], Unk_23c9470_ArrayDeleter> field_5f8;  // their icons
    Unk_239a4c0_Ref<Unk_23ac808> field_618[6];
    Unk_927b20_Sick field_648[36];
};
PKMN_OFFSET_ASSERT(Unk_23bf310, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_23bf310, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23bf310, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23bf310, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23bf310, field_648, 0x648);

struct Unk_23bf270_Team {
    u32 field_0;
    const char* field_8;
};
static const Unk_23bf270_Team Unk_23bf270[6] = {
    {0, "L_netbtl_standby_team_00"}, {1, "L_netbtl_standby_team_01"},
    {2, "L_netbtl_standby_team_02"}, {3, "L_netbtl_standby_team_03"},
    {4, "L_netbtl_standby_team_04"}, {5, "L_netbtl_standby_team_05"},
};
static const char* const Unk_23bf2d0[6] = {
    "L_btlteam_pokelist_00", "L_btlteam_pokelist_01", "L_btlteam_pokelist_02",
    "L_btlteam_pokelist_03", "L_btlteam_pokelist_04", "L_btlteam_pokelist_05",
};

// 0x7100927b20
void Unk_23bf310::vf8() {
    Unk_239a418_Allocator* allocator = field_8;
    field_5d8 = Unk_928ed0(this);
    field_5f8 = Unk_9292f0(this);
    for (u32 i = 0; i < 6; ++i) {
        Unk_23bf428& team = field_5d8[i];
        Unk_ec3340(&team, Unk_ec3340_Name(Unk_23bf270[i].field_8), i * 6, i * 6);
        reinterpret_cast<Unk_e84250_Callable&>(team.field_20) =
            Unk_e84250_Callable(reinterpret_cast<u64>(this), &Unk_92a6c0, &Unk_92a7c0_update,
                                &Unk_92a7d0_set, &Unk_92a7e0_set);
    }
    for (u32 i = 0; i < 6; ++i) {
        const Unk_12b1550_Parts team = Unk_12b1550_Parts{Unk_12b1550_Name(Unk_23bf270[i].field_8)};
        for (u32 j = 0; j < 6; ++j) {
            Unk_8f3750_Setup setup{};
            setup.field_64 = -1;
            setup.field_0 = team.Sub2(Unk_12b1550_Name(Unk_23bf2d0[j]))
                                .Sub2(Unk_12b1550_Name::Literal("L_team_pokelist_icon_01"));
            Unk_8f3750(&field_5f8[i * 6 + j], &setup);
        }
    }
    {
        const char* const numbers[6] = {"00", "01", "02", "03", "04", "05"};
        const Unk_12b1550_Parts sick = Unk_12b1550_Parts{Unk_12b1550_Name::Literal("L_sick")};
        size_t index = 0;
        for (size_t i = 0; i < 6; ++i) {
            const Unk_12b1550_Parts team = sick.Sub2(Unk_12b1550_Name(numbers[i]));
            for (size_t j = 0; j < 6; ++j) {
                const Unk_12b1550_Parts place = team.Sub2(Unk_12b1550_Name(numbers[j]));
                {
                    u64 key = place.Pane();
                    field_648[index].field_0 =
                        static_cast<Unk_927b20_Part*>(Unk_14aad40(Unk_Parts(), key));
                }
                {
                    u64 key = place.Pane("P_sick_00");
                    field_648[index].field_8 = Unk_8f3180(Unk_Parts(), &key);
                }
                field_648[index].field_0->field_58_0 = false;
                ++index;
            }
        }
    }
    {
        Unk_7ff8c0 setup;
        for (Unk_239a4c0_Ref<Unk_23ac808>& poke : field_618)
            poke = Unk_239a4c0_Ref<Unk_23ac808>(
                Unk_New().Create<Unk_23ac808>(allocator, allocator, &setup));
    }
    Unk_239a418_Ref<Unk_2444570> root = Unk_Panes()->field_58;
    Unk_24450e8* node = Unk_91ed00_Append(root.m_ptr, allocator, 0xd18f2edd95ba265b);
    node->field_a8 = 0x2008000000000;
    reinterpret_cast<Unk_e84250_Callable&>(node->field_130) =
        Unk_e84250_Callable(reinterpret_cast<u64>(this), &Unk_92a7f0_set, &Unk_92a800_update,
                            &Unk_92a810_set, &Unk_92a820_set);
}
