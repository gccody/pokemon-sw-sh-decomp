// Scope: common
// Eleven objects of one class. Placeholder names: rename once the classes are
// known.
#include <types.h>
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_5faec0.h"
class Unk_23a7be8 : public Unk_239a4c0 {
public:
    explicit Unk_23a7be8(Unk_239a418_Allocator* allocator);
    u8 _54[0x3c];
};
struct Unk_7c4df0_Self {
    u8 _0[0x60];
    Unk_239a418_Allocator* field_60;
    u8 _68[0x80];
    Unk_5faec0_Ref<Unk_23a7be8> field_e8[5];
    Unk_5faec0_Ref<Unk_23a7be8> field_110[5];
    Unk_5faec0_Ref<Unk_23a7be8> field_138;
};
PKMN_OFFSET_ASSERT(Unk_7c4df0_Self, field_138, 0x138);
// 0x71007c4df0
void Unk_7c4df0(void* a0) {
    Unk_7c4df0_Self* self = static_cast<Unk_7c4df0_Self*>(a0);
    for (s32 i = 0; i < 5; ++i) {
        self->field_e8[i] = Unk_5faec0_Ref<Unk_23a7be8>(
            Unk_New().Create<Unk_23a7be8>(self->field_60, self->field_60));
        self->field_110[i] = Unk_5faec0_Ref<Unk_23a7be8>(
            Unk_New().Create<Unk_23a7be8>(self->field_60, self->field_60));
    }
    self->field_138 =
        Unk_5faec0_Ref<Unk_23a7be8>(Unk_New().Create<Unk_23a7be8>(self->field_60, self->field_60));
}
