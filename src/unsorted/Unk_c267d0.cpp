// Scope: common
//
// Starts an action on both models of an object: the trigger and the number of its animation are
// set. Placeholder names.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Random128.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_b4c060;
using Unk_Handle = Unk_239a418_Ref<Unk_239a418_Handle>;

Unk_239a418_Ref<Unk_239a418> Unk_b4c060_call(const Unk_b4c060* self);
void Unk_b963f0(void* system, void* model, u64 name);
void Unk_b959d0(void* system, void* model, u64 name, u32 value);

inline void Unk_SetTrigger(Unk_239a418_Ref<Unk_239a418> system,
                           Unk_Handle model,
                           const Unk_5cfaf0_Name& name) {
    Unk_b963f0(&system, &model, reinterpret_cast<u64>(&name));
}
inline void Unk_SetNumber(Unk_239a418_Ref<Unk_239a418> system,
                          Unk_Handle model,
                          const Unk_5cfaf0_Name& name,
                          u32 value) {
    Unk_b959d0(&system, &model, reinterpret_cast<u64>(&name), value);
}

struct Unk_c267d0_Self {
    u8 _0[0xf0];
    Unk_239a418_Ref<Unk_239a418> field_f0;
    Unk_239a418_Ref<Unk_239a418> field_f8;
};
PKMN_OFFSET_ASSERT(Unk_c267d0_Self, field_f0, 0xf0);

// 0x7100c267d0
void Unk_c267d0(void* a0) {
    Unk_c267d0_Self* self = static_cast<Unk_c267d0_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    const Unk_5cfad0_Literal trigger("fi_action_trigger");
    Unk_SetTrigger(
        system,
        static_cast<Unk_Handle&&>(Unk_239a418_Ref<Unk_239a418>(self->field_f0.m_ptr).m_ptr->vf2()),
        trigger.Unk_5cfad0());
    Unk_SetTrigger(
        system,
        static_cast<Unk_Handle&&>(Unk_239a418_Ref<Unk_239a418>(self->field_f8.m_ptr).m_ptr->vf2()),
        trigger.Unk_5cfad0());
    const Unk_5cfad0_Literal number("fi_action_number");
    Unk_SetNumber(
        system,
        static_cast<Unk_Handle&&>(Unk_239a418_Ref<Unk_239a418>(self->field_f0.m_ptr).m_ptr->vf2()),
        number.Unk_5cfad0(), 1);
    Unk_SetNumber(
        system,
        static_cast<Unk_Handle&&>(Unk_239a418_Ref<Unk_239a418>(self->field_f8.m_ptr).m_ptr->vf2()),
        number.Unk_5cfad0(), 1);
}
