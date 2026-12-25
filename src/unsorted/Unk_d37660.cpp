// Scope: common
#include "unsorted/Unk_d3aae0.h"

// Where something is, and how far around.
struct alignas(16) Unk_d37660_Point {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
struct alignas(16) Unk_d37660_Place {
    Unk_d37660_Place() {}

    Unk_d37660_Point field_0;
    f32 field_10;
};

// The state that a follower goes from one to another by.
struct Unk_d37660_State {
    Unk_ce9be0_Value field_0;
    Unk_ce9be0_Value field_40;
    Unk_d37660_Point field_80;
    Unk_d37660_Point field_90;
    f32 field_a0;
    f32 field_a4;
    f32 field_a8;
    Unk_d37660_Place field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d37660_State, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_d37660_State, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d37660_State, field_b0, 0xb0);

// 0x7100d37660
void Unk_d37660(void* a0, void* a1, void* a2) {
    Unk_d37660_State* self = static_cast<Unk_d37660_State*>(a0);
    const Unk_d37660_Point* place = static_cast<const Unk_d37660_Point*>(a1);
    const Unk_ce9be0_Value* value = static_cast<const Unk_ce9be0_Value*>(a2);
    self->field_0 = *value;
    self->field_40 = *value;
    self->field_80 = *place;
    self->field_90 = *place;
    self->field_a8 = self->field_a0 = self->field_b0.field_0.field_0;
    self->field_a4 = self->field_b0.field_10;
}
