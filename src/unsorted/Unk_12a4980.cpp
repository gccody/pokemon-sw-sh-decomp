// Scope: common
// Gives the settings of the Poke Job app their first values. Placeholder names: rename once the
// classes are known.
#include "contents/common/framework.h"
#include "unsorted/Unk_a74910.h"

namespace {

struct Unk_12a4980_Shared {
    u8 _0[0x8];
    Unk_a74910_Settings* field_8;
};
PKMN_OFFSET_ASSERT(Unk_12a4980_Shared, field_8, 0x8);

// What the app's frame has at the end.
struct Unk_12a4980_Frame {
    u8 _0[0x700];
    Unk_12a4980_Shared* field_700;
};
PKMN_OFFSET_ASSERT(Unk_12a4980_Frame, field_700, 0x700);

inline Unk_a74910_Settings& Unk_12a4980_Get(Unk_23f43c8* state) {
    Unk_23f41d0* frame = Unk_DynamicCast<Unk_23f41d0>(Unk_HandleObject(state->field_60));
    return *reinterpret_cast<Unk_12a4980_Frame*>(frame)->field_700->field_8;
}

}  // namespace

// 0x71012a4980 (Shield 0x71012a49b0)
void Unk_12a4980(void* state) {
    Unk_12a4980_Get(static_cast<Unk_23f43c8*>(state)) = Unk_a74910_Settings::Unk_One();
}
