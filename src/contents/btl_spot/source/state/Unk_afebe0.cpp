// Scope: common
// A battle spot state counts the season's round in the saved block, and marks the flags of its
// entry that aren't yet, when the session's result is of the season the server gave. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_1386fc0_Data.h"
#include "contents/btl_spot/source/state/Unk_b1ca10.h"
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"

const Unk_239a418_Type* Unk_b00b20();
class Unk_abb0b0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_b00b20(); }
};

// 0x7100abade0: what the server gave for the player.
Unk_23ce160_70 Unk_abade0(void* self);

// 0x7100afebe0
void Unk_afebe0(void* a0) {
    Unk_23f43c8* self = static_cast<Unk_23f43c8*>(a0);
    Unk_abb0b0* object = Unk_b2a070_As<Unk_abb0b0>(Unk_b2a070_App(self)->Unk_afb880().Get());
    if (object == nullptr)
        return;
    Unk_b077d0_Result result = Unk_ab97d0_get(reinterpret_cast<const Unk_ab97c0*>(object));
    Unk_23ce160_70 value = Unk_abade0(object);
    if (result.field_0 == 0 || result.field_0 != value.field_18)
        return;
    Unk_1386a80_Data data;
    Unk_1386a80(&data);
    (result.field_10 == 0 ? data.field_0[0] : data.field_0[1]).field_1++;
    Unk_13868e0(&data);
    Unk_1386fc0_Data flags;
    Unk_1386fc0(reinterpret_cast<Unk_1389190_T*>(&flags));
    if (result.field_2c != 3)
        return;
    u32 index = result.field_14 - 1;
    if (index >= 0x30)
        return;
    Unk_1386fc0_Block& block = result.field_10 == 0 ? flags.field_0[0] : flags.field_0[1];
    if (block.field_34[index] == 0)
        block.field_34[index] = 1;
    if (block.field_64[index] == 0)
        block.field_64[index] = 1;
    if (block.field_94[index] == 0)
        block.field_94[index] = 1;
    if (block.field_c4[index] == 0)
        block.field_c4[index] = 1;
    if (block.field_f4[index] == 0)
        block.field_f4[index] = 1;
    Unk_1387040(reinterpret_cast<Unk_13870a0_T*>(&flags));
}
