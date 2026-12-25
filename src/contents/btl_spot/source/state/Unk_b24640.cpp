// Scope: common
// What a battle spot state gives for a higher rank than the saved block's: ten for each step up and
// twenty for each that's a new class. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b1ca10.h"

struct Unk_ac1b10_Table;
u32 Unk_ac1b10(const Unk_ac1b10_Table* table, u32 value);
u32 Unk_ac1ce0(const Unk_ac1b10_Table* table, u32 value);
// The table of the object's kind.
const Unk_ac1b10_Table* Unk_abaeb0(void* self);

// A number, if there is one.
struct Unk_b24640_Result {
    u8 field_0;
    u16 field_2;
};

// The state, as far as it's used here: what the server gave for the player.
struct Unk_b24640_State : Unk_23f43c8 {
    u8 _78[0xc8 - sizeof(Unk_23f43c8)];
    Unk_23ce160_Optional<Unk_23ce160_70> field_c8;
};
PKMN_OFFSET_ASSERT(Unk_b24640_State, field_c8, 0xc8);

// 0x7100b24640
Unk_b24640_Result Unk_b24640(void* a0) {
    Unk_b24640_State* self = static_cast<Unk_b24640_State*>(a0);
    Unk_ab97c0* object = Unk_afc380(self);
    if (object == nullptr)
        return {0, 0};
    if (!self->field_c8.m_engaged)
        return {0, 0};
    Unk_1386a80_Data data;
    Unk_1386a80(&data);
    Unk_b077d0_Result result = Unk_ab97d0_get(object);
    if (result.field_0 != self->field_c8.m_value.field_18)
        return {0, 0};
    const Unk_ac1b10_Table* table = Unk_abaeb0(object);
    if (table == nullptr)
        return {0, 0};
    const Unk_1386a80_Slot& slot = result.field_10 == 0 ? data.field_0[0] : data.field_0[1];
    u32 old_step = Unk_ac1b10(table, slot.field_4);
    u32 step = Unk_ac1b10(table, self->field_c8.m_value.field_68);
    u32 old_class = Unk_ac1ce0(table, slot.field_4);
    u32 new_class = Unk_ac1ce0(table, self->field_c8.m_value.field_68);
    if (step <= old_step)
        return {0, 0};
    if (new_class < old_class)
        return {0, 0};
    u32 classes = new_class - old_class;
    u32 steps = step - old_step;
    if (steps == 0)
        return {0, 0};
    u32 value;
    if (classes != 0)
        value = (steps - classes) * 10 + classes * 20;
    else
        value = steps * 10;
    return {1, static_cast<u16>(value)};
}
