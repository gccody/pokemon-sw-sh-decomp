// Scope: common
// Whether a stamp shown still tells what its player's record does.
#include "unsorted/stamps/Unk_f1a140.h"
#include "unsorted/live_comm/Unk_f324d0.h"
#include "unsorted/stamps/Unk_f2a0d0.h"

// 0x7100f1a140
// NON_MATCHING: only x19 and x20 are swapped (the data and the player's value): the two live as
// long as each other but for one instruction, and the longer one gets x19
bool Unk_f1a140(Unk_24ba708_Data* self, u32 index) {
    const Unk_f2a0d0_Stamp shown = self->field_108.GetShown(index);
    const Unk_1064970_Handle handle =
        Unk_1064970(Unk_24ba5b8, const_cast<Unk_f2a0d0_Id*>(&shown.field_58));
    if (handle.field_0 == nullptr)
        return true;
    const Unk_10783c0_Optional<u32>& state = *reinterpret_cast<const Unk_10783c0_Optional<u32>*>(
        Unk_1078460_getField210Ptr(static_cast<Unk_1078460*>(handle.field_0)));
    if (state.Has() && state.Get() == 0)
        return true;
    Unk_10783c0_Optional<Unk_106e890_Value> found =
        *reinterpret_cast<const Unk_10783c0_Optional<Unk_106e890_Value>*>(
            Unk_1078420_getField90Ptr(static_cast<Unk_1078420*>(handle.field_0)));
    if (!found.Has())
        return true;
    Unk_106e890_Value& player = found.Get();
    if (!Unk_106e9f0_check(Unk_f1a140_As<Unk_106e9f0>(player)))
        return true;
    Unk_106ea00_getField0(Unk_f1a140_As<Unk_106ea00>(player));
    Unk_10783c0_Optional<Unk_106fa30_Return> card =
        *reinterpret_cast<const Unk_10783c0_Optional<Unk_106fa30_Return>*>(
            Unk_1078400_getField190Ptr(static_cast<Unk_1078400*>(handle.field_0)));
    if (!card.Has())
        return true;
    Unk_106fa30_Return& other = card.Get();
    Unk_f2a0d0_Stamp stamp;
    stamp.field_58 = *reinterpret_cast<const Unk_f2a0d0_Id*>(
        Unk_10783f0_getField1e8Ptr(static_cast<Unk_10783f0*>(handle.field_0)));
    stamp.field_10 = Unk_106ead0_getField46(Unk_f1a140_As<Unk_106ead0>(player));
    stamp.field_8 = Unk_106fd40_getField25(Unk_f1a140_As<Unk_106fd40>(other));
    stamp.field_51 = 1;
    stamp.field_4 = Unk_106ea00_getField0(Unk_f1a140_As<Unk_106ea00>(player));
    stamp.field_14 = Unk_106eab0_getField45(Unk_f1a140_As<Unk_106eab0>(player));
    Unk_67be60_call(self->field_11b18, static_cast<const u16*>(Unk_106fcf0(&other)));
    Unk_67bde0_call(reinterpret_cast<Unk_67bde0*>(self->field_11b18),
                    reinterpret_cast<u64>(stamp.field_80), 13);
    Unk_67be60_call(self->field_11b18, reinterpret_cast<const u16*>(Unk_106ea20_getField24Ptr(
                                           Unk_f1a140_As<Unk_106ea20>(player))));
    Unk_67bde0_call(reinterpret_cast<Unk_67bde0*>(self->field_11b18),
                    reinterpret_cast<u64>(stamp.field_16), 13);
    stamp.field_52 = Unk_106fd30_getField24(Unk_f1a140_As<Unk_106fd30>(other));
    stamp.field_53 = Unk_106fd00_getField1c(Unk_f1a140_As<Unk_106fd00>(other));
    stamp.field_30 = Unk_106ea40_getField44(Unk_f1a140_As<Unk_106ea40>(player));
    stamp.field_31 = Unk_106ea30_getField40(Unk_f1a140_As<Unk_106ea30>(player));
    stamp.field_50 = Unk_10784b0(handle.field_0);
    stamp.field_c = Unk_106eaf0_getField48(Unk_f1a140_As<Unk_106eaf0>(player));
    const bool has =
        Unk_f1a140_Look(player).Has() &&
        Unk_1074fe0_check(Unk_f1a140_As<const Unk_1074fe0>(Unk_f1a140_Look(player).Get()));
    if (has) {
        stamp.field_34.field_4 =
            Unk_1075000_getField4(Unk_f1a140_As<const Unk_1075000>(Unk_f1a140_Look(player).Get()));
        stamp.field_34.field_8 =
            Unk_1075010_getField8(Unk_f1a140_As<const Unk_1075010>(Unk_f1a140_Look(player).Get()));
        stamp.field_34.field_c =
            Unk_1075020_getFieldc(Unk_f1a140_As<const Unk_1075020>(Unk_f1a140_Look(player).Get()));
        stamp.field_34.field_d =
            Unk_1075030_getFieldd(Unk_f1a140_As<const Unk_1075030>(Unk_f1a140_Look(player).Get()));
        stamp.field_34.field_0 =
            Unk_1074ff0_getField0(Unk_f1a140_As<const Unk_1074ff0>(Unk_f1a140_Look(player).Get()));
        stamp.field_34.field_14 =
            Unk_1075040_getField10(Unk_f1a140_As<const Unk_1075040>(Unk_f1a140_Look(player).Get()));
    }
    if (shown.field_4 != stamp.field_4 || shown.field_14 != stamp.field_14 ||
        !Unk_67c270(shown.field_80, stamp.field_80) || !Unk_67c270(shown.field_16, stamp.field_16))
        return true;
    if (!has)
        return false;
    return shown.field_34.field_4 != stamp.field_34.field_4 ||
           shown.field_34.field_8 != stamp.field_34.field_8 ||
           shown.field_34.field_c != stamp.field_34.field_c ||
           shown.field_34.field_d != stamp.field_34.field_d ||
           shown.field_34.field_0 != stamp.field_34.field_0;
}
