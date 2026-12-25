// Scope: common
// Unk_239b5e8's slot 9: like Unk_239b2b0's (Unk_5faec0.cpp), with another class.
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_5faec0.h"

struct Unk_239b6b0 : public Unk_239b460 {
    Unk_239b6b0() : field_78(0) {}
    void vf5(void* context) override;

    u64 field_78;
};
PKMN_SIZE_ASSERT(Unk_239b6b0, 0x80);
using Unk_239b6b0_Ref = Unk_5faec0_Ref<Unk_239b6b0>;

struct Unk_239b5e8_Self : public Unk_239b398_Self {
    Unk_239b6b0_Ref field_198;
};
PKMN_OFFSET_ASSERT(Unk_239b5e8_Self, field_198, 0x198);

// 0x71005fdee0 = _ZN7Unk_New6CreateI11Unk_239b6b0JEEEPT_P21Unk_239a418_AllocatorDpOT0_
// 0x71005fd660
Unk_239b460_Ref Unk_5fd660(Unk_239b5e8_Self* self) {
    Unk_239a418_Allocator* allocator =
        self->field_178 ? reinterpret_cast<Unk_239a418_Allocator*>(self->field_178) : self->field_8;
    self->field_198 = Unk_239b6b0_Ref(Unk_New().Create<Unk_239b6b0>(allocator));
    return self->field_198;
}
