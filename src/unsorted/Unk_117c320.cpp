// Scope: common
//
// The camp's four places, and who's at each (0x710117c320). Placeholder names: rename once the
// classes are known.
#include <algorithm>

#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_115a6e0;
struct Unk_115b9f0;
u8 Unk_115a6f0(const Unk_115a6e0* self);
u64 Unk_115a6e0_getField308(const Unk_115a6e0* self);
Unk_239a418_Ref2<Unk_239a418>* Unk_115b9f0_getField328Ptr(Unk_115b9f0* self);

struct Unk_117c320_Place {
    u64 field_0;  // who, or 0
    Unk_239a418_Ref2<Unk_239a418> field_8;
    u32 field_10;
    bool field_14;  // whether it changed
};
PKMN_SIZE_ASSERT(Unk_117c320_Place, 0x18);

struct Unk_117c320_Self {
    Unk_117c320_Place& Unk_At(u64 index) { return field_60[index]; }

    u8 _0[0x60];
    Unk_117c320_Place field_60[4];
};
PKMN_OFFSET_ASSERT(Unk_117c320_Self, field_60, 0x60);

// Someone at the place it has goes there when it's free; with no place (0xfd), it leaves the one
// it was at.
// 0x710117c320
void Unk_117c320(void* a0, void* who) {
    Unk_117c320_Self* self = static_cast<Unk_117c320_Self*>(a0);
    const Unk_115a6e0* player = static_cast<const Unk_115a6e0*>(who);
    const u8 index = Unk_115a6f0(player);
    Unk_117c320_Place* const places = self->field_60;
    if (index == 0xfd) {
        const auto found = std::find_if(places, places + 4, [player](Unk_117c320_Place place) {
            return Unk_115a6e0_getField308(player) == place.field_0;
        });
        if (found == places + 4)
            return;
        const u64 at = found - places;
        if (self->Unk_At(at).field_10 != 1 && self->Unk_At(at).field_0 != 0) {
            self->Unk_At(at).field_10 = 1;
            self->Unk_At(at).field_0 = 0;
            self->Unk_At(at).field_14 = true;
        }
    } else if (self->Unk_At(index).field_0 == 0) {
        self->Unk_At(index).field_0 = Unk_115a6e0_getField308(player);
        self->Unk_At(index).field_10 = 0;
        self->Unk_At(index).field_8 = *Unk_115b9f0_getField328Ptr(static_cast<Unk_115b9f0*>(who));
        self->Unk_At(index).field_14 = true;
    }
}
