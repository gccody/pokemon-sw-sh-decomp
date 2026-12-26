// Scope: common
// Making the constants of a set of shaders (Unk_239c658, src/gflib3/Unk_239c738.h): one object
// for all of them, each added with its number. Placeholder names: rename once the classes are
// known.
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_239c738.h"
#include "gflib3/Unk_New.h"

void Unk_612020(void* self, u64 heap, u32 count);

// What is drawn with more than one shader.
struct Unk_60e130_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0xa0];
    std::vector<Unk_239a4c0_Ref<Unk_239c738>, Unk_2771620_Allocator<Unk_239a4c0_Ref<Unk_239c738>>>
        field_b0;
    Unk_239a4c0_Ref<Unk_239c658> field_e0;
};
PKMN_OFFSET_ASSERT(Unk_60e130_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_60e130_Self, field_e0, 0xe0);

// What is drawn with one (src/gflib3/Unk_239e4b0.h).
struct Unk_640c00_Item;
struct Unk_63af60_Self {
    u8 _0[0x5e0];
    Unk_239a4c0_Ref<Unk_239c738> field_5e0;
    Unk_239a4c0_Ref<Unk_239c658> field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_63af60_Self, field_5e0, 0x5e0);

// 0x710060e130
void Unk_60e130(void* a0, void* a1) {
    Unk_60e130_Self* self = static_cast<Unk_60e130_Self*>(a0);
    self->field_e0 = Unk_239a4c0_Ref<Unk_239c658>(
        Unk_New().Create<Unk_239c658>(self->field_8, self->field_b0.size()));
    u32 index = 0;
    for (const Unk_239a4c0_Ref<Unk_239c738>& shader : self->field_b0) {
        self->field_e0.Get()->Unk_60eda0(index, shader);
        ++index;
    }
    self->field_e0.Get()->Unk_60f110(static_cast<Unk_60f110_Source*>(a1));
}

// 0x710063af60
void Unk_63af60(Unk_640c00_Item* item, Unk_239a418_Allocator* allocator) {
    Unk_63af60_Self* self = reinterpret_cast<Unk_63af60_Self*>(item);
    self->field_5e8 = Unk_239a4c0_Ref<Unk_239c658>(Unk_New().Create<Unk_239c658>(allocator, 1));
    self->field_5e8.Get()->Unk_60eda0(0, self->field_5e0);
    u64 source[4];
    Unk_612020(source, reinterpret_cast<u64>(allocator), 1);
    self->field_5e8.Get()->Unk_60f110(reinterpret_cast<Unk_60f110_Source*>(source));
}
