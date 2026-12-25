// Scope: common
// A selection of boxes carried on to another cell. Placeholder names.
#include <cstdlib>

#include <types.h>

void Unk_aa41d0(void*);

// The cells selected along one axis: where it began, its lowest cell and how
// many there are.
struct Unk_a99690_Span {
    void Unk_Extend(s32 to) {
        if (field_0 > to) {
            field_1 = to;
            field_3 = std::abs(field_0 - field_1) + 1;
        } else {
            field_1 = field_0;
            field_3 = std::abs(field_0 - to) + 1;
        }
    }

    s32 field_0 : 12;
    s32 field_1 : 12;
    u32 field_3 : 8;
};
PKMN_SIZE_ASSERT(Unk_a99690_Span, 0x4);

struct Unk_a99690_Self {
    u8 _0[0x628];
    Unk_a99690_Span field_628[2];
    bool field_630;  // whether cells are being selected
};
PKMN_OFFSET_ASSERT(Unk_a99690_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_a99690_Self, field_630, 0x630);

// 0x7100a99690
void Unk_a99690(void* a0, const s32* a1) {
    Unk_a99690_Self* self = static_cast<Unk_a99690_Self*>(a0);
    if (!self->field_630)
        return;
    self->field_628[0].Unk_Extend(a1[0]);
    self->field_628[1].Unk_Extend(a1[1]);
    Unk_aa41d0(self);
}
