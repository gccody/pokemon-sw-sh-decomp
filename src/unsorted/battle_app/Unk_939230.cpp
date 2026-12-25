// Scope: common
//
// Whether the view of the battle app's mode (+0x20) is up and neither of two
// of its animations plays.
#include <types.h>

#include <nn/os.h>

bool Unk_eb6630(void* view, u32 animation);

struct Unk_939230_View {
    u8 _0[0x5cc];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_939230_View, field_5cc, 0x5cc);

struct Unk_939230_Self {
    u8 _0[0x20];
    u32 field_20;
    Unk_939230_View* field_28;
    Unk_939230_View* field_30;
};
PKMN_OFFSET_ASSERT(Unk_939230_Self, field_28, 0x28);

// 0x7100939230
bool Unk_939230(Unk_939230_Self* self) {
    Unk_939230_View** slot;
    switch (self->field_20) {
        case 0:
            slot = &self->field_28;
            break;
        case 1:
            slot = &self->field_30;
            break;
        case 2:
            slot = &self->field_30;
            break;
        case 3:
            slot = &self->field_30;
            break;
        default:
            nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_939230_View* view = *slot;
    bool idle = view->field_5cc == 1;
    idle &= !Unk_eb6630(view, 2);
    idle &= !Unk_eb6630(view, 3);
    return idle;
}
