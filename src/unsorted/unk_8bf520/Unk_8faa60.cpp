// Scope: common
// Shows or hides the spectator view's panel of one of the four Pokemon
// (Unk_8fa9a0_call calls it for one or all). Placeholder names.
#include "battle/battle_logic/source/netwatch/Unk_8a9b50.h"
#include "nn/os.h"
#include "unsorted/unk_8bf520/Unk_8e9e00.h"
bool Unk_7ef2b0_call(void* self);
struct Unk_8faa60_Pane {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_8faa60_Pane, field_58, 0x58);
struct Unk_8faa60_Item {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x7c - 8];
    bool field_7c;
    bool field_7d;
    Unk_8faa60_Pane* field_80;
    u8 _88[0x2e8 - 0x88];
};
PKMN_SIZE_ASSERT(Unk_8faa60_Item, 0x2e8);
struct Unk_8faa60_Self {
    u8 _0[0x698];
    Unk_8faa60_Item* field_698;
};
PKMN_OFFSET_ASSERT(Unk_8faa60_Self, field_698, 0x698);
extern const u64 Unk_1b16420[] __attribute__((visibility("hidden")));
// Where a Pokemon's panel is in the view's array: 0, 2, 1, 3.
// Unless flags[1] forces it, a Pokemon the battle hides stays hidden.
// 0x71008faa60
void Unk_8faa60(void* self_, void* battle_, u32 id, void* flags_) {
    Unk_8faa60_Self* self = static_cast<Unk_8faa60_Self*>(self_);
    const Unk_8faa60_Flags* flags = static_cast<const Unk_8faa60_Flags*>(flags_);
    if (id >= 4)
        nn::diag::detail::AbortImpl("", "", "", 0);
    const u64 place = Unk_1b16420[static_cast<s32>(id)];
    bool wanted = flags->field_0;
    u32 shown;
    if (!flags->field_1 && static_cast<Unk_23b9048*>(battle_) != nullptr) {
        if (wanted) {
            Unk_7ee6b0* poke = static_cast<Unk_23b9048*>(battle_)->vf253(id);
            shown = poke == nullptr || !Unk_7ef2b0_call(poke);
        } else {
            shown = 0;
        }
    } else {
        shown = wanted;
    }
    Unk_8faa60_Item* items = self->field_698;
    Unk_8faa60_Item* item = &items[place];
    const bool ready = item->field_7c;
    if (shown) {
        if (ready && !items[place].field_7d) {
            items[place].field_7d = true;
            items[place].field_80->field_58 |= 1;
            item->vf3();
        }
    } else {
        if (ready && items[place].field_7d) {
            items[place].field_7d = false;
            item->vf4();
        }
    }
}
