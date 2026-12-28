// Scope: common
// The dressing room's app (its start: src/unsorted/Unk_c23050.cpp): the state that comes next, by
// the hash of the name that the one before ended with. Placeholder names: rename once the classes
// are known.
#include "contents/common/framework.h"
#include "contents/common/next_state.h"
#include "unsorted/Unk_d0c0.h"

// The empty string's hash.
extern const u64 Unk_1b14200;

// The states.
class Unk_23da1c8;
class Unk_23da2b0;
class Unk_23da398;
class Unk_23da498;
class Unk_23da568;
class Unk_23da838;

// The state before, as far as it's used here.
struct Unk_c238a0_State {
    u64 Unk_Result() const { return *(field_70.m_ptr ? &field_70.m_ptr->field_58 : &Unk_1b14200); }

    u8 _0[0x70];
    Unk_d0c0_String field_70;
    u8 _78[0x8c - 0x78];
    u32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_c238a0_State, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c238a0_State, field_8c, 0x8c);

// 0x7100c238a0
Unk_239a418_Ref<Unk_239a418> Unk_c238a0(Unk_NextState_App* app, const Unk_c238a0_State* state) {
    if (state == nullptr)
        return Unk_Next<Unk_23da2b0>(app);
    switch (static_cast<s64>(state->Unk_Result())) {
        case static_cast<s64>(0xe6f9b6dfc6e7f439):
            return Unk_Next<Unk_23da398>(app);
        case static_cast<s64>(0x3503a55fbcb6a608):
            return Unk_Next<Unk_23da398>(app);
        case static_cast<s64>(0xe5e0f02423f2b7b8):
            return Unk_Next<Unk_23da498>(app);
        case static_cast<s64>(0xf4f91b4ad6468426):
            if (state->field_8c == 2)
                return Unk_Next<Unk_23da568>(app);
            return Unk_Next<Unk_23da1c8>(app);
        case static_cast<s64>(0xfe46840d3d00359e):
            return Unk_Next<Unk_23da838>(app);
        case static_cast<s64>(0xccff102cd85484a7):
            return Unk_239a418_Ref<Unk_239a418>();
        default:
            return Unk_239a418_Ref<Unk_239a418>();
    }
}
