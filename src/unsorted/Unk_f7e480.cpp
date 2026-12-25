// Scope: common
// Asks the locked target for something and keeps the function to call after
// it. Placeholder names: rename and move once the owning class is known.
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_1266a80.h"

class Unk_23ff1c0 : public Unk_239a418 {};
template <>
Unk_239a418_Ref<Unk_23ff1c0> Unk_Lock<Unk_23ff1c0>(Unk_239a418_Handle* handle);
void Unk_f657c0(void* target, u32 a1);

struct Unk_f7e480_Self {
    bool field_0;
    u32 field_4;
    u32 field_8;
    Unk_239a418_Handle* field_10;
    u8 _18[0x30 - 0x18];
    Unk_1266a80_Callable field_30;
};
PKMN_OFFSET_ASSERT(Unk_f7e480_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_f7e480_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f7e480_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f7e480_Self, field_30, 0x30);

// 0x7100f7e480
void Unk_f7e480(void* a0, u32 a1, void* done) {
    Unk_f7e480_Self* self = static_cast<Unk_f7e480_Self*>(a0);
    {
        Unk_239a418_Ref<Unk_23ff1c0> target = self->field_10 != nullptr
                                                  ? Unk_Lock<Unk_23ff1c0>(self->field_10)
                                                  : Unk_239a418_Ref<Unk_23ff1c0>();
        Unk_f657c0(target.m_ptr, 4);
    }
    self->field_8 = a1;
    self->field_30 = *static_cast<const Unk_1266a80_Callable*>(done);
    self->field_4 = 0;
    self->field_0 = true;
}
