// Scope: common
//
// Two setters of the system the global 0x71027d92e8 holds: each stores a
// reference in it. comp_organize's state hands Unk_1049bd0 an empty one when
// it ends (src/contents/comp_organize/source/state/Unk_bb1690.cpp), and
// Unk_2408380's destructor does the same with Unk_1049c20
// (src/gflib3/Unk_108d500.cpp). Placeholder names: rename once the system is
// known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The system, as far as these need it.
struct Unk_1049bd0_System {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418> field_58;
    u8 _60[0x8];
    Unk_239a418_Ref<Unk_239a418> field_68;
};
PKMN_OFFSET_ASSERT(Unk_1049bd0_System, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1049bd0_System, field_68, 0x68);

// What it does when its reference at +0x58 changes (0x71010495b0).
void Unk_10495b0(void* system);

// 0x7101049bd0
void Unk_1049bd0(void* system, const Unk_239a418_Ref<Unk_239a418>& ref) {
    static_cast<Unk_1049bd0_System*>(system)->field_58 = ref;
    Unk_10495b0(system);
}

// 0x7101049c20. The reference by value: 0x710101a8b0 passes a copy of one
// it keeps.
void Unk_1049c20(void* system, Unk_239a418_Ref<Unk_239a418> ref) {
    static_cast<Unk_1049bd0_System*>(system)->field_68 = ref;
}
