// Scope: common
// Works out a number from the state Unk_dcaa80 finds, marks an object of the player's and gives a
// name to the player's Unk_23dcdd0. Placeholder names: rename and move once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_LockHandle.h"
#include "unsorted/Unk_d4d590.h"

class Unk_23dcdd0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23f05a8 : public Unk_27effd0 {};

struct Unk_ddb0c0_Entry {
    u8 _0[0x28];
    u32 field_28;
    u8 _2c[0x20];
    f32 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_ddb0c0_Entry, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ddb0c0_Entry, field_4c, 0x4c);
struct Unk_ddb0c0_State {
    u8 _0[0x4f8];
    f32 field_4f8;
    f32 field_4fc;
    f32 field_500;
    Unk_ddb0c0_Entry* field_508;
    u8 _510[0x18];
    u32 field_528;
    u8 _52c[0x224];
    f32 field_750;
    u8 _754[0x1];
    bool field_755;
    u8 _756[0x2];
    u32 field_758;
};
PKMN_OFFSET_ASSERT(Unk_ddb0c0_State, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_ddb0c0_State, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_ddb0c0_State, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_ddb0c0_State, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_ddb0c0_State, field_755, 0x755);
PKMN_OFFSET_ASSERT(Unk_ddb0c0_State, field_758, 0x758);
class Unk_ddb2e0_Local28_0 : public Unk_239a418 {
public:
    u64 field_60;
    Unk_ddb0c0_State* field_68;
};
PKMN_OFFSET_ASSERT(Unk_ddb2e0_Local28_0, field_68, 0x68);
Unk_239a418_Ref<Unk_ddb2e0_Local28_0> Unk_dcaa80();

struct Unk_c9f940_Result {
    u8 _0[0x208];
    Unk_27effd0** field_208;
    Unk_27effd0** field_210;
    u8 _218[0x360];
    Unk_239a418_Ref<Unk_239a418_Handle> field_578;
};
PKMN_OFFSET_ASSERT(Unk_c9f940_Result, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_c9f940_Result, field_578, 0x578);
struct Unk_c9f940_Manager;
struct Unk_c9f940_Tag {};
Unk_c9f940_Result* Unk_c9f940(Unk_c9f940_Manager* manager, const Unk_c9f940_Tag& tag);
extern Unk_c9f940_Manager* Unk_27d6158;

void Unk_c6ceb0(Unk_23dcdd0* self, const u64& name);

// 0x7100ddb0c0
void Unk_ddb0c0() {
    Unk_ddb2e0_Local28_0* object;
    {
        Unk_239a418_Ref<Unk_ddb2e0_Local28_0> found = Unk_dcaa80();
        object = found.Get();
    }
    Unk_ddb0c0_State* state = object->field_68;
    state->field_755 = false;
    f32 value = state->field_750;
    if (state->field_528 != state->field_508->field_28)
        value = 0.0f;
    state->field_758 = (state->field_508->field_4c * state->field_4f8 + state->field_4fc) *
                       (value * state->field_500);
    Unk_c9f940_Result* player = Unk_c9f940(Unk_27d6158, Unk_c9f940_Tag());
    for (Unk_27effd0 **it = player->field_208, **end = player->field_210; it != end; ++it) {
        Unk_239a498& part = **it;
        if (Unk_61a530<Unk_23f05a8>(&part)) {
            reinterpret_cast<Unk_23f05a8*>(reinterpret_cast<u64>(&part) - 0x50)->field_69 = true;
            break;
        }
    }
    Unk_239a418_Ref<Unk_239a418_Handle> handle = player->field_578;
    Unk_239a418_Ref<Unk_23dcdd0> target = Unk_LockHandle<Unk_23dcdd0>(handle.Get());
    Unk_c6ceb0(target.Get(), 0x234c36021969e22c);
}
