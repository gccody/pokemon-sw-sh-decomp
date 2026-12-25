// Scope: common
// The battle spot's values came (a map, as in Unk_b265d0.cpp): the app's object keeps them, and the
// state goes on with the step for that, or with the other one when they didn't come. Placeholder
// names: rename once the classes are known.
#include <map>

#include <types.h>

#include "contents/btl_spot/source/state/Unk_10eb5b0.h"
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"

// The values 0x7100b1d4a0 takes from the map.
struct Unk_b1d4a0_Result {
    u16 field_0[0x1a];
};
static_assert(sizeof(Unk_b1d4a0_Result) == 0x34, "Unk_b1d4a0_Result");
Unk_b1d4a0_Result Unk_b1d4a0(const std::map<u16, u32>& values);
class Unk_23c8928;
void Unk_ab9800(Unk_23c8928* self, const Unk_b1d4a0_Result* values);

struct Unk_afa5a0_Object : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType() { return Unk_afa5a0(); }
};

// The state: a step, and the flag that says it's set.
struct Unk_b28910_State : Unk_23f43c8 {
    u8 _78[0x8c - sizeof(Unk_23f43c8)];
    bool field_8c;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_b28910_State, field_90, 0x90);

// The callable: the state, the two steps and the state's handle.
struct Unk_b28910_Self {
    Unk_b28910_State* field_0;
    u32 field_8;
    u32 field_c;
    Unk_239a418_Handle* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b28910_Self, field_10, 0x10);

// Whether they came, and the values.
struct Unk_b28910_Arg {
    bool field_0;
    std::map<u16, u32> field_8;
};
PKMN_OFFSET_ASSERT(Unk_b28910_Arg, field_8, 0x8);

// 0x7100b28910
void Unk_b28910(void* a0, void* a1) {
    const Unk_b28910_Self* self = static_cast<const Unk_b28910_Self*>(a0);
    const Unk_b28910_Arg* arg = static_cast<const Unk_b28910_Arg*>(a1);
    Unk_b28910_State* state = self->field_0;
    if (self->field_10 == nullptr || self->field_10->field_54.load() == 0)
        return;
    if (arg->field_0) {
        Unk_b1d4a0_Result values = Unk_b1d4a0(arg->field_8);
        Unk_ab9800(reinterpret_cast<Unk_23c8928*>(
                       Unk_b2a070_As<Unk_afa5a0_Object>(Unk_b2a070_App(state)->Unk_afb8c0().Get())),
                   &values);
        state->field_90 = self->field_8;
    } else {
        state->field_90 = self->field_c;
    }
    state->field_8c = true;
}
