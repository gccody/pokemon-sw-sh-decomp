// Scope: common
//
// Shows a row of a map view's tips: its title, and whether it's new. The names of its panes start
// with one of a table's prefixes (Unk_12b1550.h). Placeholder names: rename once the class is
// known.
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_12b1550.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_14aaec0_Parts;
struct Unk_14aad40_Result {
    u8 _0[0x58];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1;
            u8 : 7;
        };
    };
};
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_8f19b0(void*, const u64&, Unk_239a418_Ref<Unk_239a418>, const u64&, u32);

// The prefixes.
extern const char* const Unk_243b900[] __attribute__((visibility("hidden")));

struct Unk_143c350_Entry {
    u64 field_0;
    bool field_8;
    u8 _9[7];
};
static_assert(sizeof(Unk_143c350_Entry) == 0x10, "Unk_143c350_Entry");

struct Unk_143c350_Index {
    u32 field_0;
    u32 _4;
};

struct Unk_143c350_List {
    u8 _0[0xe0];
    Unk_143c350_Index* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_143c350_List, field_e0, 0xe0);

struct Unk_143c350_View {
    u8 _0[0x100];
    u8 field_100[0x1b0];
    const Unk_14aaec0_Parts* field_2b0;
    u8 _2b8[0x5d8 - 0x2b8];
    Unk_143c350_Entry** field_5d8;
    Unk_239a418_Ref<Unk_239a418> field_5e0;
    u8 _5e8[0x10];
    Unk_143c350_List* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_143c350_View, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_143c350_View, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_143c350_View, field_5f8, 0x5f8);

// 0x710143c350
void Unk_143c350(void* a0, u32 a1, u64, u32 a3) {
    Unk_143c350_View* self = static_cast<Unk_143c350_View*>(a0);
    const Unk_12b1550_Parts parts = {Unk_12b1550_Name(Unk_243b900[a3])};
    void* view = self->field_100;
    u64 pane = parts.Pane("T_value_tips_title_01");
    u32 index = self->field_5f8->field_e0[a1].field_0;
    const Unk_143c350_Entry& entry = (*self->field_5d8)[index];
    Unk_8f19b0(view, pane, self->field_5e0, entry.field_0, 10);
    pane = parts.Pane("L_common_icon_new_00");
    Unk_14aad40_Result* icon = Unk_14aad40(self->field_2b0, pane);
    if (icon)
        icon->field_58_0 = entry.field_8;
}
