// Scope: common
//
// Two setters of the system the global 0x71027d92e8 holds: each stores a
// reference in it. comp_organize's state hands Unk_1049bd0 an empty one when
// it ends (src/contents/comp_organize/source/state/Unk_bb1690.cpp), and
// Unk_2408380's destructor does the same with Unk_1049c20
// (src/gflib3/Unk_108d500.cpp). Placeholder names: rename once the system is
// known.
#include "unsorted/net_request/Unk_240b028.h"

// 0x7101049bd0
void Unk_1049bd0(void* system, const Unk_239a418_Ref<Unk_239a418>& ref) {
    static_cast<Unk_240b028*>(system)->field_58 = ref;
    static_cast<Unk_240b028*>(system)->Unk_10495b0();
}

// 0x7101049c20. The reference by value: 0x710101a8b0 passes a copy of one
// it keeps.
void Unk_1049c20(void* system, Unk_239a418_Ref<Unk_239a418> ref) {
    reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(static_cast<Unk_240b028*>(system)->field_68) =
        ref;
}
