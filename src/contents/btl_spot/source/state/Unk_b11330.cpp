// Scope: common
// How a battle spot state checks the text it keeps (+0x98): 0x7100e7a030 checks it for the app's
// owner, and 0x7100abfc40 looks it up, as UTF-8. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/net_request/Unk_10a5510.h"

// What the app's third reference leads to: its handle for the check (+0x70).
struct Unk_abc650 {
    u8 _0[0x70];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_abc650, field_70, 0x70);
Unk_abc650* Unk_ac4880(void* ref);

// The handle that isn't one.
u64 Unk_e76a20();

// The check's result: 0, or an error, and a value.
struct Unk_e7a030_Result {
    u32 field_0;
    u32 field_4;
};
Unk_e7a030_Result Unk_e7a030(u64 handle, Unk_239a418_Ref<Unk_239a418> text);

// The text: its characters and how many there are.
struct Unk_23a0e68;
struct Unk_67bdc0;
u64 Unk_67bdb0_getField58(const Unk_23a0e68* self);
u32 Unk_67bdc0_getField7a(const Unk_67bdc0* self);
u64 Unk_67c7e0(char* out, u64 size, const u16* text, u64 length);

// What the lookup gives: whether there's a value, and the value.
struct Unk_abfc40_Result {
    Unk_abfc40_Result() : field_0(0) {}

    u8 field_0;
    u32 field_4;
};
Unk_abfc40_Result Unk_abfc40(void* text);

class Unk_b11330_State : public Unk_23f43c8 {
public:
    u8 _78[0x98 - sizeof(Unk_23f43c8)];
    Unk_239a418_Ref<Unk_239a418> field_98;
};
PKMN_OFFSET_ASSERT(Unk_b11330_State, field_98, 0x98);

struct Unk_b11330_Result {
    Unk_abfc40_Result field_0;
    Unk_e7a030_Result field_8;
};

static inline Unk_abc650* Unk_b11330_OwnerOf(Unk_23f43c8* state) {
    Unk_239a418_Ref<Unk_239a418_Handle> ref = Unk_b2a070_App(state)->Unk_afb6e0();
    return Unk_ac4880(&ref);
}

// 0x7100b11330
Unk_b11330_Result Unk_b11330(void* a0) {
    Unk_b11330_State* self = static_cast<Unk_b11330_State*>(a0);
    Unk_abc650* owner = Unk_b11330_OwnerOf(self);
    if (owner == nullptr)
        return {Unk_abfc40_Result(), {0x80000001, 0}};
    u64 handle = owner->field_70;
    if (handle == Unk_e76a20())
        return {Unk_abfc40_Result(), {0x80000001, 0}};
    if (self->field_98.Get() == nullptr)
        return {Unk_abfc40_Result(), {0x80000001, 0}};
    Unk_e7a030_Result checked =
        Unk_e7a030(handle, Unk_239a418_Ref<Unk_239a418>(self->field_98.Get()));
    if (checked.field_0 != 0)
        return {Unk_abfc40_Result(), checked};
    char text[0x20] = {};
    u64 characters =
        Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(self->field_98.Get()));
    Unk_67c7e0(text, sizeof(text), reinterpret_cast<const u16*>(characters),
               Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(self->field_98.Get())));
    nn::nex::String string(text);
    return {Unk_abfc40(&string), checked};
}
