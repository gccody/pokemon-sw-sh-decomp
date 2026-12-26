// Scope: common
// The Pokemon at a place of a team or of the boxes. Placeholder names: rename once the class is
// known.
#include "contents/pokebox/Unk_aac6c0.h"

// The one at a place.
// 0x7100aac6c0
void* Unk_aac6c0(void* a0, u32 kind, u32 box, u32 index) {
    Unk_aac6c0_Self* self = static_cast<Unk_aac6c0_Self*>(a0);
    if (kind == 0) {
        if (box >= 32 || index >= 30)
            return nullptr;
        Unk_134f3a0(self->field_68, Unk_aac6c0_Own(self->field_78), box, index);
    } else if (kind == 1) {
        if (box == 0)
            return Unk_aac6c0_InTeam(self, index);
        const u32 team = box - 1;
        if (!Unk_1353b50(Unk_aac6c0_Teams(self), team, index))
            return nullptr;
        const u32 inBox = Unk_1353ad0(Unk_aac6c0_Teams(self), team, index);
        const u32 inIndex =
            Unk_1353b00(reinterpret_cast<Unk_239a418*>(Unk_aac6c0_Teams(self)), team, index);
        Unk_134f3a0(self->field_68, Unk_aac6c0_Own(self->field_78), inBox, inIndex);
    } else {
        return nullptr;
    }
    return Unk_aac6c0_Empty(self->field_78.Get()) ? nullptr : self->field_78.Get();
}
