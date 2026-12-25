// Scope: common
//
// What four of the battle spot's states do when they start (their vf7): take
// their name, take the app's second reference, and pick their first step by
// the result the app's object kept (+0x60, cleared once read) from a table.
// Three of them then have the match's data (0x7100af7320 and its copies, one
// per state) reset. Placeholder names: rename once the classes are known.
#include "contents/btl_spot/source/state/Unk_acd660.h"
#include "contents/btl_spot/source/state/Unk_b06cf0_23cd558.h"
#include "contents/btl_spot/source/state/Unk_b182f0.h"
#include "contents/btl_spot/source/state/Unk_b2a070.h"
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_abc650 {
    u8 _0[0x60];
    s32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_abc650, field_60, 0x60);
Unk_abc650* Unk_ac4880(void* ref);

// The match's data of each state.
class Unk_23c8928;
struct Unk_abb7d0;
struct Unk_ab97c0;
Unk_abb7d0* Unk_af7320(Unk_23f43c8* state);
Unk_ab97c0* Unk_afc380(Unk_23f43c8* state);
Unk_23c8928* Unk_b16b50(Unk_23ce028* state);
void Unk_aba100(void* self);

// A result's first step, one table per state.
extern const u32 Unk_1f22550[] __attribute__((visibility("hidden")));
extern const u32 Unk_1f22660[] __attribute__((visibility("hidden")));
extern const u32 Unk_1f22c50[] __attribute__((visibility("hidden")));
extern const u32 Unk_1f23008[] __attribute__((visibility("hidden")));

// What the app's third reference leads to.
static inline Unk_abc650* Unk_af7180_Owner(Unk_23f43c8* state) {
    Unk_239a418_Ref<Unk_239a418_Handle> ref = Unk_b2a070_App(state)->Unk_afb6e0();
    return Unk_ac4880(&ref);
}

// 0x7100af7180
void Unk_23cd398::vf7() {
    field_70 = Unk_d0c0_String("StateBtlSpotCompBattle");
    field_c8 = Unk_b2a070_App(this)->Unk_afb760();
    if (Unk_abc650* owner = Unk_af7180_Owner(this)) {
        s32 result = owner->field_60;
        field_88 = static_cast<u32>(result) <= 5 ? Unk_1f22550[result] : 0x16;
        owner->field_60 = 0;
    } else {
        field_88 = 0x16;
    }
    if (Unk_abb7d0* data = Unk_af7320(this))
        Unk_aba100(data);
}

// 0x7100afc1e0
void Unk_23cd558::vf7() {
    field_70 = Unk_d0c0_String("StateBtlSpotRankMatchBattle");
    field_90 = 0;
    field_88 = Unk_b2a070_App(this)->Unk_afb760();
    if (Unk_abc650* owner = Unk_af7180_Owner(this)) {
        s32 result = owner->field_60;
        field_90 = static_cast<u32>(result) <= 6 ? Unk_1f22660[result] : 0x22;
        owner->field_60 = 0;
    } else {
        field_90 = 0x22;
    }
    if (Unk_ab97c0* data = Unk_afc380(this))
        Unk_aba100(data);
}

// 0x7100b169a0
void Unk_23ce028::vf7() {
    field_70 = Unk_d0c0_String("StateBtlSpotCasualMatchBattle");
    field_a0 = Unk_b2a070_App(this)->Unk_afb760();
    field_b0 = 0;
    field_a8 = false;
    if (Unk_abc650* owner = Unk_af7180_Owner(this)) {
        s32 result = owner->field_60;
        field_90 = static_cast<u32>(result) <= 5 ? Unk_1f22c50[result] : 0x11;
        owner->field_60 = 0;
    } else {
        field_90 = 0x11;
    }
    if (Unk_23c8928* data = Unk_b16b50(this))
        Unk_aba100(data);
}

// 0x7100b29ed0
void Unk_23ce640::vf7() {
    field_70 = Unk_d0c0_String("StateBtlSpotCasualMatchPrepareMatching");
    field_88.field_0 = 0;
    reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(field_98) = Unk_b2a070_App(this)->Unk_afb760();
    if (Unk_abc650* owner = Unk_af7180_Owner(this)) {
        s32 result = owner->field_60;
        field_a0 = static_cast<u32>(result) <= 2 ? Unk_1f23008[result] : 0xd;
        owner->field_60 = 0;
    } else {
        field_a0 = 0xd;
    }
}
