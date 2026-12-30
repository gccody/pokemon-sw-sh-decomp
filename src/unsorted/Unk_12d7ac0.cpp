// Scope: common
//
// Changes what a view of a Pokemon shows of its stats: the values or how good they were to begin
// with (0x71012d7ac0). Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_14aad40.h"

void* Unk_12d2130(void* list);          // the chosen Pokemon
u32 Unk_764c30(u64 pokemon, u32 stat);  // a stat's effort

struct Unk_12d7ac0_Self {
    // Shows a pane while the values are shown.
    void Unk_ShowValue(const u64& pane) {
        Unk_14aad40_Part* part = Unk_14aad40(field_2b0, pane);
        part->field_58_0 = field_649;
    }

    u8 _0[0x2b0];
    const Unk_14aaec0_Parts* field_2b0;
    u8 _2b8[0x5d8 - 0x2b8];
    void* field_5d8;
    u8 _5e0[0x649 - 0x5e0];
    bool field_649;
};
PKMN_OFFSET_ASSERT(Unk_12d7ac0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12d7ac0_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_12d7ac0_Self, field_649, 0x649);
PKMN_SIZE_ASSERT(Unk_12d7ac0_Self, 0x650);

// The panes of the stats, by name.
struct Unk_12d7ac0_Name {
    u64 field_0;
    const char* field_8;
};
PKMN_SIZE_ASSERT(Unk_12d7ac0_Name, 0x10);
extern const Unk_12d7ac0_Name Unk_242d498[6];

// 0x71012d7ac0
void Unk_12d7ac0(void* a0) {
    Unk_12d7ac0_Self* self = static_cast<Unk_12d7ac0_Self*>(a0);
    self->field_649 = !self->field_649;
    self->Unk_ShowValue(0xfc34389820c2b135);
    self->Unk_ShowValue(0xeb80c259335bd619);
    self->Unk_ShowValue(0xfc34379820c2af82);
    self->Unk_ShowValue(0x0142cc48bd369d29);
    self->Unk_ShowValue(0x1cc6a54e82feeb49);
    self->Unk_ShowValue(0x84ddc0f016f80214);
    self->Unk_ShowValue(0x0721ac0bb16cb246);
    self->Unk_ShowValue(0x1ec9bc54349d48e0);
    const u64 pokemon = reinterpret_cast<u64>(Unk_12d2130(self->field_5d8));
    const u32 efforts[6] = {
        Unk_764c30(pokemon, 0), Unk_764c30(pokemon, 1), Unk_764c30(pokemon, 2),
        Unk_764c30(pokemon, 5), Unk_764c30(pokemon, 4), Unk_764c30(pokemon, 3),
    };
    for (u32 i = 0; i < 6; ++i) {
        Unk_14aad40_Part* part = Unk_14aad40(self->field_2b0, Unk_242d498[i].field_0);
        part->field_58_0 = efforts[i] >= 252 && !self->field_649;
    }
}
