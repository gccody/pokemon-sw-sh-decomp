// Scope: diverged
// What the other players are told of the player: a name, two flags, the game's version, two of the
// save's numbers and how the player looks. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "pkmn/version.h"
#include "unsorted/Unk_136af10.h"

struct Unk_136b580;
struct Unk_136b590;
struct Unk_136b770;
struct Unk_136b780;

// The player's looks, unpacked (src/unsorted/Unk_10707c0.cpp).
class Unk_10707c0 {
public:
    Unk_10707c0() {}
    explicit Unk_10707c0(const void* looks);

    u16 field_0[16] = {};
    u16 field_20 = 0;
    u8 field_22 = 0;
};

struct Unk_106fa30_Return {
    u16 field_0[13];
    u32 field_1c;
    u32 field_20;
    u8 field_24;
    u8 field_25;
    Unk_10707c0 field_26;
};
PKMN_OFFSET_ASSERT(Unk_106fa30_Return, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_106fa30_Return, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_106fa30_Return, field_26, 0x26);

struct Unk_24ba4e0_Type {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_2432540> field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1e8, 0x1e8);

u8 Unk_136b580_getField105(const Unk_136b580*);
u8 Unk_136b590_getField107(const Unk_136b590*);
u8 Unk_136b770_getField12c(const Unk_136b770*);
void* Unk_136b780_getField60Ptr(Unk_136b780*);

inline Unk_239a418_Ref2<Unk_2432540> Unk_106fa30_Player() {
    return Unk_239a418_Ref2<Unk_2432540>(Unk_24ba4e0->field_1e8.m_ptr);
}

// 0x710106fa30, 0x710106fa60 in Shield
Unk_106fa30_Return Unk_106fa30() {
    Unk_106fa30_Return result;
    const Unk_24ba4e0_Type* data = Unk_24ba4e0;
    Unk_239a418_Ref2<Unk_2432540>(data->field_1e8.m_ptr).m_ptr->Unk_136b530(result.field_0);
    result.field_1c = Unk_136b580_getField105(
                          reinterpret_cast<const Unk_136b580*>(Unk_106fa30_Player().m_ptr)) != 0;
    result.field_20 = PKMN_SW_SH(0, 1);
    result.field_24 = Unk_136b590_getField107(reinterpret_cast<const Unk_136b590*>(
        Unk_239a418_Ref2<Unk_2432540>(data->field_1e8.m_ptr).m_ptr));
    result.field_25 = Unk_136b770_getField12c(reinterpret_cast<const Unk_136b770*>(
        Unk_239a418_Ref2<Unk_2432540>(data->field_1e8.m_ptr).m_ptr));
    const void* looks = Unk_136b780_getField60Ptr(
        reinterpret_cast<Unk_136b780*>(Unk_239a418_Ref2<Unk_2432540>(data->field_1e8.m_ptr).m_ptr));
    if (looks != nullptr)
        result.field_26 = Unk_10707c0(looks);
    else
        result.field_26 = Unk_10707c0();
    return result;
}
