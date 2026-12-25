// Scope: common
// How the battle spot's "StateBtlSpotRankMatchAnimation" starts: the app's references it keeps, and
// what it shows, when the app's object has it. Placeholder names: rename once the classes are
// known.
#include "contents/btl_spot/source/state/Unk_b23490.h"

#include <nn/os.h>
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b1ca10.h"
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"
#include "unsorted/Unk_d0c0.h"

// The object's two bytes at +0x1a00: whether there's a value, and the value.
struct Unk_abb060;
struct Unk_abb060_Value {
    u8 field_0;
    u8 field_1;
};
Unk_abb060_Value Unk_abb060_getField1a00(const Unk_abb060* self);

// 0x7100b23490
void Unk_23ce300::vf7() {
    field_70 = Unk_d0c0_String("StateBtlSpotRankMatchAnimation");
    field_90 = field_90 = Unk_b2a070_App(this)->Unk_afb660();
    if (field_90.Get() == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    field_88 = Unk_b2a070_App(this)->Unk_afb760();
    field_98 = 0;
    Unk_abb060_Value value =
        Unk_abb060_getField1a00(reinterpret_cast<const Unk_abb060*>(Unk_afc380(this)));
    if (value.field_0)
        field_9c = value.field_1;
    else
        field_98 = 0x22;
}
