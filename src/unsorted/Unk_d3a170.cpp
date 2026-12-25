// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_d3aae0.h"
#include "unsorted/Unk_d9fa10.h"

class Unk_23de150 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x340];
    Unk_ce9be0_Value field_3a0;
};
PKMN_OFFSET_ASSERT(Unk_23de150, field_3a0, 0x3a0);
extern template Unk_239a418_Ref<Unk_23de150> Unk_Lock<Unk_23de150>(Unk_239a418_Handle* handle);

struct Unk_d3a170_Self {
    u8 _0[0x58];
    Unk_239a418_Handle* field_58;
    u8 _60[0x40];
    Unk_d39c60_Target field_a0;
    f32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_d3a170_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d3a170_Self, field_e0, 0xe0);

inline void Unk_Set(Unk_ce9be0_Value& to, const Unk_ce9be0_Value& from) {
    reinterpret_cast<Unk_Vector&>(to.field_0) = reinterpret_cast<const Unk_Vector&>(from.field_0);
    reinterpret_cast<Unk_Vector&>(to.field_10) = reinterpret_cast<const Unk_Vector&>(from.field_10);
    to.field_20[0] = from.field_20[0];
    to.field_20[1] = from.field_20[1];
    to.field_20[2] = from.field_20[2];
    to.field_2c = from.field_2c;
    to.field_30 = from.field_30;
}

// 0x7100d3a170
void Unk_d3a170(void* a0, const Unk_ce9be0_Value& value) {
    Unk_d3a170_Self* self = static_cast<Unk_d3a170_Self*>(a0);
    Unk_Set(self->field_a0, value);
    self->field_a0.field_38 = -1;
    self->field_e0 = 0.0f;
    if (self->field_58 != nullptr &&
        self->field_58->field_54.load(std::memory_order_acquire) != 0) {
        Unk_239a418_Ref<Unk_23de150> object = self->field_58 != nullptr
                                                  ? Unk_Lock<Unk_23de150>(self->field_58)
                                                  : Unk_239a418_Ref<Unk_23de150>();
        object.m_ptr->field_3a0 = value;
    }
}
