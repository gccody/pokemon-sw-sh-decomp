// Scope: common
//
// A script command that asks the player's field what is at a place.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/unk_133d350/Unk_13bd600.h"

struct Unk_ca48a0_Self;
u64 Unk_ca48a0(Unk_ca48a0_Self* self, f32 x, f32 z);

struct Unk_13c7260_Field {
    u8 _0[0x668];
    Unk_239a418_Ref<Unk_239a418> field_668;
};
PKMN_OFFSET_ASSERT(Unk_13c7260_Field, field_668, 0x668);
class Unk_13c7260_Player : public Unk_239a418 {
public:
    Unk_13c7260_Field* field_60;
};
struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_13c7260_Player> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

inline Unk_13c7260_Field* Unk_13c7260_GetField() {
    Unk_239a418_Ref<Unk_13c7260_Player> player(Unk_24ba5a8->field_90.m_ptr);
    return player.m_ptr->field_60;
}

inline s64 Unk_13c7260_Find(Unk_13c7260_Field* field, f32 x, f32 z) {
    Unk_239a418_Ref<Unk_239a418> map(field->field_668.m_ptr);
    return Unk_ca48a0(reinterpret_cast<Unk_ca48a0_Self*>(map.m_ptr), x, z);
}

// 0x71013c7260 (Shield 0x71013c7290)
s64 Unk_13c7260_call(Unk_13bd600_Script*, const Unk_13bd600_Arg* args) {
    f64 x = args[1].f;
    f64 z = args[2].f;
    return Unk_13c7260_Find(Unk_13c7260_GetField(), x, z);
}
