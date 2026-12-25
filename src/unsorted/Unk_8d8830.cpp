// Scope: common
// The battle's list of the teams' Pokemon: its 36 icons, their panes, and the
// node that closes it. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_91ed00.h"

class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);
void Unk_14ab040(u64 layout, const u64& pane, bool shown);
void Unk_14e1a00(void* list, bool active);
void Unk_7a3f10(void* self);

// What the node calls: with the view.
struct Unk_8da650;
struct Unk_8da670;
struct Unk_8da670_arg1;
struct Unk_8da680;
struct Unk_8da680_arg1;
void Unk_8da650_set(const Unk_8da650* self) __attribute__((visibility("hidden")));
void Unk_8da660_update() __attribute__((visibility("hidden")));
void Unk_8da670_set(const Unk_8da670* self, Unk_8da670_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_8da680_set(const Unk_8da680* self, Unk_8da680_arg1* value)
    __attribute__((visibility("hidden")));

// An icon's loader.
class Unk_23a8d08 {
public:
    explicit Unk_23a8d08(void* view);
    ~Unk_23a8d08() { Unk_7a3f10(this); }

    u64 field_0[0x43];
};
PKMN_SIZE_ASSERT(Unk_23a8d08, 0x218);

// The panes of the icons, of their items and of their marks.
extern const u64 Unk_1f15aa0[36] __attribute__((visibility("hidden")));
extern const u64 Unk_1f15bc0[36] __attribute__((visibility("hidden")));
extern const u64 Unk_1f15ce0[36] __attribute__((visibility("hidden")));

struct Unk_8d8830_Files {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_8d8830_Files, field_b0, 0xb0);

struct Unk_8d8830_Icon {
    u8 _0[0x3e0];
};
struct Unk_8d8830_Item {
    u8 _0[0x3d0];
};

struct Unk_8d8830_Self {
    u8 _0[8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x50];
    Unk_8d8830_Files* field_60;
    u8 _68[0x98];
    u8 field_100[0x1b0];
    Unk_239a418_Ref<Unk_239a418> field_2b0;
    u8 _2b8[0x208];
    Unk_24450e8_Panes* field_4c0;
    Unk_8d8830_Icon* field_4c8;
    u8 _4d0[0x18];
    Unk_8d8830_Item* field_4e8;
    u8 _4f0[0xe0];
    std::unique_ptr<Unk_23a8d08, Unk_23f4660_Deleter> field_5d0[36];
    u8 _a50[0x10];
    Unk_239a418_Ref2<Unk_24450e8> field_a60;
};
PKMN_OFFSET_ASSERT(Unk_8d8830_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_8d8830_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_8d8830_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_8d8830_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_8d8830_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_8d8830_Self, field_a60, 0xa60);

inline void Unk_Hide(Unk_239a418_Ref<Unk_239a418> layout, const u64& pane) {
    Unk_14ab040(reinterpret_cast<u64>(layout.m_ptr), pane, false);
}

inline void Unk_SetName(Unk_24450e8* node, const Unk_5cfaf0_Name& name) {
    node->field_2b0 = name;
}

static const Unk_5cfad0_Literal Unk_23bbf68("Play_UI_common_cancel");

// NON_MATCHING: the icons' loop has its addresses from another base (and the thread's stack slot
// loaded before it), and the callable's functions are stored before the node's are loaded.
// 0x71008d8830
void Unk_8d8830(Unk_8d8830_Self* self) {
    for (u32 i = 0; i < 36; i++)
        self->field_5d0[i] = Unk_2771620_MakeUnique<Unk_23a8d08>(self->field_8, self);
    for (int i = 0; i < 6; i++) {
        Unk_12b1550_Parts team{Unk_12b1550_Name("L_netbtl_standby_team_%02d", i)};
        Unk_8f19b0(self->field_100, team.Pane("T_btlteam_icon_00"),
                   Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60, 0x624e9779c17051ef, 10);
        for (int j = 0; j < 6; j++) {
            Unk_12b1550_Name name("L_btlteam_pokelist_%02d", j);
            Unk_12b1550_Parts entry = team.Sub2(name);
            Unk_Hide(self->field_2b0, entry.Pane("P_team_pokelist_icon_03"));
        }
    }
    Unk_8d8830_Icon* icons = self->field_4c8;
    Unk_8d8830_Item* items = self->field_4e8;
    for (int i = 0; i < 36; i++) {
        u64 icon = Unk_8f3180(self->field_2b0.m_ptr, const_cast<u64*>(&Unk_1f15aa0[i]));
        Unk_14ba7b0(&icons[i], reinterpret_cast<u64>(self->field_8), icon, 0);
        u64 item = Unk_8f3180(self->field_2b0.m_ptr, const_cast<u64*>(&Unk_1f15bc0[i]));
        Unk_14ba7b0(&items[i], reinterpret_cast<u64>(self->field_8), item, 0);
        Unk_Hide(self->field_2b0, Unk_1f15bc0[i]);
        Unk_Hide(self->field_2b0, Unk_1f15ce0[i]);
    }
    {
        Unk_239a418_Ref<Unk_2444570> root = self->field_4c0->field_58;
        Unk_24450e8* node = Unk_91ed00_Append(root.m_ptr, self->field_8, 0x8acfc3c593b55866);
        self->field_a60 = reinterpret_cast<const Unk_239a418_Ref2<Unk_24450e8>&>(node);
    }
    self->field_a60.m_ptr->field_a8 = 0x2000400000000;
    Unk_e84250_Callable close(self, Unk_8da650_set, Unk_8da660_update, Unk_8da670_set,
                              Unk_8da680_set);
    reinterpret_cast<Unk_e84250_Callable&>(self->field_a60.m_ptr->field_130) = close;
    Unk_SetName(self->field_a60.m_ptr, Unk_23bbf68.Unk_5cfad0());
    Unk_14e1a00(self->field_a60.m_ptr, true);
}
