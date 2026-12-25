// Scope: common
// Hands the tournament view (+0x80; src/unsorted/Unk_f4a0f0.cpp) the two
// objects its owner has for it (src/unsorted/Unk_f56a70.cpp), each with its
// kind. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_f55660_Self {
    u8 _0[0x80];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_f55660_Self, field_80, 0x80);

Unk_239a418_Ref<Unk_239a418> Unk_f56a70(void* self, u8 index, void* kind);
void Unk_f4a490(void* self, Unk_239a418_Ref<Unk_239a418> value, u8 kind);
void Unk_f4a5a0(void* self, Unk_239a418_Ref<Unk_239a418> value, u8 kind);

// 0x7100f55660
void Unk_f55660(void* a0) {
    Unk_f55660_Self* self = static_cast<Unk_f55660_Self*>(a0);
    if (self->field_80 == nullptr)
        return;
    u32 kind = 0;
    Unk_f4a490(self->field_80, Unk_f56a70(self, 0, &kind), kind);
    Unk_f4a5a0(self->field_80, Unk_f56a70(self, 1, &kind), kind);
}
