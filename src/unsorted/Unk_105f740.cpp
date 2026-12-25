// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"

void Unk_105f830(void*);

// Five references and a value.
struct Unk_105f740_Entry {
    Unk_239a418_Ref<Unk_239a418> field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_239a418_Ref<Unk_239a418> field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
    Unk_239a418_Ref<Unk_239a418> field_20;
    u64 field_28;
};
PKMN_SIZE_ASSERT(Unk_105f740_Entry, 0x30);

struct Unk_105f740_Self {
    u8 _0[0x70];
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_105f740_Entry field_78[8];
    u64 field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_105f740_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_105f740_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_105f740_Self, field_1f8, 0x1f8);

// Lets go of everything it holds.
// 0x710105f740
void Unk_105f740(void* a0) {
    Unk_105f740_Self* self = static_cast<Unk_105f740_Self*>(a0);
    self->field_1f8 = 0;
    if (self->field_70.m_ptr != nullptr) {
        Unk_105f830(self->field_70.m_ptr);
        self->field_70.Reset();
    }
    for (Unk_105f740_Entry& entry : self->field_78) {
        entry.field_0 = Unk_239a418_Ref<Unk_239a418>();
        entry.field_8 = Unk_239a418_Ref<Unk_239a418>();
        entry.field_10 = Unk_239a418_Ref<Unk_239a418>();
        entry.field_18 = Unk_239a418_Ref<Unk_239a418>();
        entry.field_20 = Unk_239a418_Ref<Unk_239a418>();
        entry.field_28 = 0;
    }
}
