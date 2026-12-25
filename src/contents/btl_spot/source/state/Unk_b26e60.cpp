// Scope: common
// What the battle spot's "StateBtlSpotCompEntry" and "StateBtlSpotCompPrepareMatching" do when they
// start: the name, the result the app's object has, for the second whether that one's kind is 1,
// and the app's second reference.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_10eb5b0.h"
#include "contents/btl_spot/source/state/Unk_acced0.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_b26e60_Object : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType() { return Unk_afa5a0(); }
};

// 0x7100b08d10
void Unk_23cd878::vf7() {
    field_70 = Unk_d0c0_String("StateBtlSpotCompEntry");
    field_88 = 0;
    field_8f8.Reset();
    field_a0 = Unk_ab97d0_get(reinterpret_cast<const Unk_ab97c0*>(
        Unk_b2a070_As<Unk_b26e60_Object>(Unk_b2a070_App(this)->Unk_afb8c0().Get())));
    field_98 = Unk_b2a070_App(this)->Unk_afb760();
}

// 0x7100b26e60
void Unk_23ce4a0::vf7() {
    field_70 = Unk_d0c0_String("StateBtlSpotCompPrepareMatching");
    field_88 = 0;
    field_a8 = Unk_ab97d0_get(reinterpret_cast<const Unk_ab97c0*>(
        Unk_b2a070_As<Unk_b26e60_Object>(Unk_b2a070_App(this)->Unk_afb8c0().Get())));
    field_a0 = field_a8.m_engaged && field_a8.m_value.field_2c == 1;
    field_98 = Unk_b2a070_App(this)->Unk_afb760();
}
