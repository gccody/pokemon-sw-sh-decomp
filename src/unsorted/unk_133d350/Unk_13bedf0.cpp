// Scope: common
//
// The script can supply a position or restore the defaults also used by 0x71013c7460.
#include "unsorted/unk_133d350/Unk_13bd600.h"

extern const f32 Unk_1f24a74;
extern const f32 Unk_1f24a78;
extern const f32 Unk_1f24a7c;

struct Unk_13bedf0_State {
    f32 field_0 = Unk_1f24a74;
    f32 field_4 = Unk_1f24a78;
    f32 field_8 = Unk_1f24a7c;
    bool field_c = true;
    f32 field_10 = 0.0f;
    Unk_13bd600_Vector field_20 = Unk_13bd600_Vector();
};
PKMN_SIZE_ASSERT(Unk_13bedf0_State, 0x30);
PKMN_OFFSET_ASSERT(Unk_13bedf0_State, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13bedf0_State, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_13bedf0_State, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13bedf0_State, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_13bedf0_State, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13bedf0_State, field_20, 0x20);

struct Unk_13bedf0_Data {
    u8 _0[0x50];
    Unk_13bedf0_State field_50;
};
PKMN_SIZE_ASSERT(Unk_13bedf0_Data, 0x80);
PKMN_OFFSET_ASSERT(Unk_13bedf0_Data, field_50, 0x50);
extern Unk_13bedf0_Data* Unk_27e0700;

// 0x71013bedf0 (Shield 0x71013bee20)
s64 Unk_13bedf0_call(Unk_13bd600_Script*, const Unk_13bd600_Arg* args) {
    f32 x = args[1].f;
    f32 y = args[2].f;
    f32 z = args[3].f;

    Unk_13bedf0_State state;
    auto* data = Unk_27e0700;
    f32 square = state.field_8 * state.field_8;
    state.field_c = false;
    state.field_20.v = {x, y, z, 0.0f};
    data->field_50 = state;
    data->field_50.field_10 = square;
    return 1;
}

// 0x71013c7460 (Shield 0x71013c7490)
void Unk_13c7460() {
    Unk_13bedf0_State state;
    auto* data = Unk_27e0700;
    f32 square = state.field_8 * state.field_8;
    data->field_50 = state;
    data->field_50.field_10 = square;
}

// 0x71013bee70 (Shield 0x71013beea0)
s64 Unk_13bee70_call(Unk_13bd600_Script*, const Unk_13bd600_Arg*) {
    Unk_13c7460();
    return 1;
}
