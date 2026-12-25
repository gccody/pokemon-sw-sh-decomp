// Scope: common
//
// Gives an icon of the rental teams' view what it shows, and takes its panes, by names made at run
// time (Unk_12b1550.h). Placeholder names: rename once the class is known.
#include <nn/os.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_12b1550.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_14aaec0_Parts;
struct Unk_14aad40_Result;
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void* Unk_8f3180(void*, void*);

struct Unk_13396b0_View {
    Unk_14aad40_Result* Unk_Find(u64 key) { return Unk_14aad40(field_1b0, key); }
    // No pane for no name.
    void* Unk_FindPicture(u64 key) {
        if (key == 0 || key == 0xcbf29ce484222645)
            return nullptr;
        return Unk_TakePicture(field_1b0, key);
    }
    static void* Unk_TakePicture(Unk_14aaec0_Parts* parts, u64 key) {
        return Unk_8f3180(parts, &key);
    }

    u8 _0[0x1b0];
    Unk_14aaec0_Parts* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_13396b0_View, field_1b0, 0x1b0);

struct Unk_13396b0_Arg {
    u64 field_0;
    Unk_12b1550_Parts field_8;
    Unk_239a418_Ref<Unk_239a418> field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_13396b0_Arg, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13396b0_Arg, field_70, 0x70);

struct Unk_13396b0_Icon {
    u64 _0[2];
    Unk_13396b0_View* field_10;
    Unk_13396b0_Arg field_18;
    void* field_98;
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_13396b0_Icon, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13396b0_Icon, field_98, 0x98);

// 0x71013396b0
void Unk_13396b0(void* a0, void* a1) {
    Unk_13396b0_Icon* self = static_cast<Unk_13396b0_Icon*>(a0);
    self->field_18 = *static_cast<const Unk_13396b0_Arg*>(a1);
    Unk_13396b0_View* view = self->field_10;
    self->field_98 = view->Unk_Find(self->field_18.field_8.Pane());
    if (!self->field_98)
        nn::diag::detail::AbortImpl("", "", "", 0);
    self->field_a0 = view->Unk_FindPicture(self->field_18.field_8.Pane("P_iconType_00"));
    if (!self->field_a0)
        nn::diag::detail::AbortImpl("", "", "", 0);
}
