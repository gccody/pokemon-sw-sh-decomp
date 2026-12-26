// Scope: common
// Hands the system the names it is given, placed where the global's object is.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_23dcdd0.h"
#include "unsorted/Unk_b334e0.h"
#include "unsorted/Unk_c0caf0_System.h"

void Unk_ea0fd0(u64 from, void* to);

struct Unk_c61360_Global {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
};

// What it is given: whether there is one, and the names.
struct Unk_c61360_Arg {
    Unk_239a418_Allocator* field_0;
    Unk_b334e0_Names field_8;
    u64 field_28;
    bool field_30;
};
PKMN_OFFSET_ASSERT(Unk_c61360_Arg, field_30, 0x30);

inline void Unk_c61360_Place(Unk_b334e0_Pair& place) {
    Unk_239a418_Ref<Unk_239a418> object(
        reinterpret_cast<const Unk_c61360_Global*>(Unk_24ba5a8)->field_60);
    Unk_ea0fd0(reinterpret_cast<u64>(object.m_ptr), &place);
}

// 0x7100c61360
bool Unk_c61360(void* a0, void* a1) {
    Unk_239a418* self = static_cast<Unk_239a418*>(a0);
    const Unk_c61360_Arg* given = static_cast<const Unk_c61360_Arg*>(a1);
    Unk_b334e0_Pair place = {0, 0};
    Unk_c61360_Place(place);
    Unk_239a418_Ref<Unk_b33500> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    if (given->field_30)
        Unk_b334e0_Ask(system.m_ptr, 0,
                       Unk_b334e0_Arg(given->field_0, given->field_8, given->field_28, 1,
                                      Unk_23d8db0_TakeRef(self->vf2()), place, 0));
    return true;
}
