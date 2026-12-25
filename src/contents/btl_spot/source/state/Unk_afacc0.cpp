// Scope: common
// A callable a battle spot state makes: it takes the season from the first value of a list, and
// gives that value to the object the state is for, as those of Unk_b22560.cpp do. Placeholder
// names: rename once the classes are known.
#include <vector>

#include <types.h>

#include "contents/btl_spot/source/state/Unk_b21dc0.h"
#include "contents/btl_spot/source/state/Unk_b22560.h"
#include "unsorted/Unk_23f43c8.h"

struct Unk_abb7d0;
Unk_abb7d0* Unk_af7320(Unk_23f43c8* state);
// Sets the object's optional value (+0x1990) to the given one.
void Unk_abb7f0(void* self, void* value);
u16 Unk_ac0e70(void*);

// The state: a step and the flag that says it's set, and a value with one.
struct Unk_afacc0_State : Unk_23f43c8 {
    u8 _78[0x8c - sizeof(Unk_23f43c8)];
    bool field_8c;
    u32 field_90;
    u8 _94[4];
    bool field_98;
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_afacc0_State, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_afacc0_State, field_9c, 0x9c);

// The state, its steps for a list with something in it and for an empty one, and its handle.
struct Unk_afacc0_Self {
    Unk_afacc0_State* field_0;
    u32 field_8;
    u32 field_c;
    Unk_239a418_Handle* field_10;
};
PKMN_OFFSET_ASSERT(Unk_afacc0_Self, field_10, 0x10);

// 0x7100afacc0
void Unk_afacc0(void* a0, void* a1) {
    const Unk_afacc0_Self* self = static_cast<const Unk_afacc0_Self*>(a0);
    const std::vector<Unk_23a2b20>* list = static_cast<const std::vector<Unk_23a2b20>*>(a1);
    Unk_afacc0_State* state = self->field_0;
    if (self->field_10 == nullptr || self->field_10->field_54.load() == 0)
        return;
    if (!list->empty()) {
        state->field_9c = Unk_ac0e70(const_cast<Unk_23a2b20*>(&list->front()));
        state->field_98 = true;
        {
            Unk_abb7d0* object = Unk_af7320(state);
            const Unk_23a2b20& first = list->at(0);
            Unk_23ce230_Optional<Unk_23a2b20> value;
            value = first;
            Unk_abb7f0(object, &value);
        }
        state->field_90 = self->field_8;
        state->field_8c = true;
    } else {
        state->field_90 = self->field_c;
        state->field_8c = true;
    }
}
