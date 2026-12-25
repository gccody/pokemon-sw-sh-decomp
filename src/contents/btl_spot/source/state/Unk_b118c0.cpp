// Scope: common
// What the battle spot's states show on their view (the app's first reference, 0x7100afb660): the
// cards 0x7100abfcf0, 0x7100ac0200 and 0x7100ac03b0 make from a result and who it belongs to.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_10eb5b0.h"
#include "contents/btl_spot/source/state/Unk_b1ca10.h"
#include "contents/btl_spot/source/state/Unk_b21dc0.h"
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"
#include "gflib3/Unk_239a418.h"

using Unk_b118c0_Ref = Unk_239a418_Ref<Unk_239a418>;
using Unk_b118c0_CardRef = Unk_239a418_Ref2<Unk_239a418>;

struct Unk_ab95a0;
Unk_b118c0_Ref Unk_ab95a0_get(const Unk_ab95a0* self);
s32 Unk_8dfba0(u64 owner, u32 key);

// 0x7100abfdc0 fills one from the result's first bytes (src/unsorted/Unk_abfdc0.cpp).
struct Unk_abfdc0_Self;
struct Unk_abfdc0_Card {
    u8 _0[0x308];
};
bool Unk_abfcf0(Unk_abfdc0_Self* self, const Unk_b118c0_CardRef& owner, Unk_abfdc0_Card* out);
bool Unk_ac0200(Unk_abfdc0_Self* self, const Unk_b118c0_CardRef& owner, Unk_abfdc0_Card* out);
bool Unk_ac03b0(Unk_abfdc0_Self* self, const Unk_b118c0_CardRef& owner, Unk_abfdc0_Card* out);

// The view: a flag and three cards.
struct Unk_b118c0_View {
    u8 _0[0x3a9];
    bool field_3a9;
    u8 _3aa[0x560 - 0x3aa];
    Unk_abfdc0_Card field_560;
    Unk_abfdc0_Card field_868;
    u8 _b70[0x10f0 - 0xb70];
    Unk_abfdc0_Card field_10f0;
};
PKMN_OFFSET_ASSERT(Unk_b118c0_View, field_3a9, 0x3a9);
PKMN_OFFSET_ASSERT(Unk_b118c0_View, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_b118c0_View, field_868, 0x868);
PKMN_OFFSET_ASSERT(Unk_b118c0_View, field_10f0, 0x10f0);

static inline Unk_b118c0_View* Unk_b118c0_AsView(const Unk_b118c0_Ref& view) {
    return reinterpret_cast<Unk_b118c0_View*>(view.Get());
}
static inline Unk_abfdc0_Self* Unk_b118c0_AsSelf(Unk_b077d0_Result& result) {
    return reinterpret_cast<Unk_abfdc0_Self*>(&result);
}

// The app's object (0x7100afb8c0).
struct Unk_b118c0_Object : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType() { return Unk_afa5a0(); }
};
static inline Unk_ab97c0* Unk_b118c0_ObjectOf(Unk_23f43c8* state) {
    return reinterpret_cast<Unk_ab97c0*>(
        Unk_b2a070_As<Unk_b118c0_Object>(Unk_b2a070_App(state)->Unk_afb8c0().Get()));
}

// 0x7100b118c0
bool Unk_b118c0(void* a0) {
    Unk_23f43c8* self = static_cast<Unk_23f43c8*>(a0);
    Unk_ab97c0* object = Unk_b118c0_ObjectOf(self);
    if (object == nullptr)
        return false;
    Unk_b118c0_Ref owner = Unk_ab95a0_get(reinterpret_cast<const Unk_ab95a0*>(object));
    if (owner.Get() == nullptr)
        return false;
    Unk_b077d0_Result result = Unk_ab97d0_get(object);
    if (result.field_0 == 0 || result.field_848 != 0x644)
        return false;
    Unk_b118c0_Ref view = Unk_b2a070_App(self)->Unk_afb660();
    if (view.Get() == nullptr)
        return false;
    Unk_b118c0_AsView(view)->field_3a9 =
        static_cast<u32>(Unk_8dfba0(reinterpret_cast<u64>(owner.Get()), 10)) >= 10;
    return Unk_abfcf0(Unk_b118c0_AsSelf(result), Unk_b118c0_CardRef(owner.Get()),
                      &Unk_b118c0_AsView(view)->field_560);
}

// 0x7100b11b20
bool Unk_b11b20(void* a0) {
    Unk_23f43c8* self = static_cast<Unk_23f43c8*>(a0);
    Unk_ab97c0* object = Unk_b118c0_ObjectOf(self);
    if (object == nullptr)
        return false;
    Unk_b118c0_Ref owner = Unk_ab95a0_get(reinterpret_cast<const Unk_ab95a0*>(object));
    if (owner.Get() == nullptr)
        return false;
    Unk_b077d0_Result result = Unk_ab97d0_get(object);
    if (result.field_0 == 0 || result.field_848 != 0x644)
        return false;
    Unk_b118c0_Ref view = Unk_b2a070_App(self)->Unk_afb660();
    if (view.Get() == nullptr)
        return false;
    return Unk_ac0200(Unk_b118c0_AsSelf(result), Unk_b118c0_CardRef(owner.Get()),
                      &Unk_b118c0_AsView(view)->field_868);
}

// What 0x7100abbbd0 gives, if there is one: who it belongs to, and values that may be there.
struct Unk_abbbd0_Bytes {
    u16 field_0[4];
};
struct Unk_abbbd0_Value {
    Unk_b118c0_Ref field_0;
    u32 field_8;
    Unk_b2a070_Optional<Unk_abbbd0_Bytes> field_c;
    Unk_b2a070_Optional<Unk_abbbd0_Bytes> field_16;
    Unk_b2a070_Optional<Unk_abbbd0_Bytes> field_20;
    u32 field_2c;
    u32 field_30;
    u16 field_34;
};
PKMN_OFFSET_ASSERT(Unk_abbbd0_Value, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_abbbd0_Value, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_abbbd0_Value, field_2c, 0x2c);
Unk_23ce230_Optional<Unk_abbbd0_Value> Unk_abbbd0(void* object);

// The state 0x7100b15c60 is a method of, as far as it uses it: a result, if there is one.
class Unk_b15c60_State : public Unk_23f43c8 {
public:
    u8 _78[0xa0 - sizeof(Unk_23f43c8)];
    Unk_23ce230_Optional<Unk_b077d0_Result> field_a0;
};
PKMN_OFFSET_ASSERT(Unk_b15c60_State, field_a0, 0xa0);

// 0x7100b15c60
bool Unk_b15c60(void* a0) {
    Unk_b15c60_State* self = static_cast<Unk_b15c60_State*>(a0);
    Unk_ab97c0* object = Unk_b118c0_ObjectOf(self);
    if (object == nullptr)
        return false;
    Unk_23ce230_Optional<Unk_abbbd0_Value> value = Unk_abbbd0(object);
    if (!value.m_engaged)
        return false;
    Unk_b118c0_Ref owner(value.m_value.field_0.Get());
    if (owner.Get() == nullptr)
        return false;
    if (!self->field_a0.m_engaged)
        return false;
    Unk_b118c0_Ref view = Unk_b2a070_App(self)->Unk_afb660();
    if (view.Get() == nullptr)
        return false;
    return Unk_ac03b0(Unk_b118c0_AsSelf(self->field_a0.m_value), Unk_b118c0_CardRef(owner.Get()),
                      &Unk_b118c0_AsView(view)->field_10f0);
}

// 0x7100b21060
bool Unk_b21060(void* a0) {
    Unk_23ce230* self = static_cast<Unk_23ce230*>(a0);
    Unk_ab97c0* object = Unk_b118c0_ObjectOf(self);
    if (object == nullptr)
        return false;
    Unk_b118c0_Ref owner = Unk_ab95a0_get(reinterpret_cast<const Unk_ab95a0*>(object));
    if (owner.Get() == nullptr)
        return false;
    if (!self->field_a8.m_engaged)
        return false;
    Unk_b118c0_Ref view = Unk_b2a070_App(self)->Unk_afb660();
    if (view.Get() == nullptr)
        return false;
    Unk_b118c0_AsView(view)->field_3a9 =
        static_cast<u32>(Unk_8dfba0(reinterpret_cast<u64>(owner.Get()), 10)) >= 10;
    return Unk_abfcf0(Unk_b118c0_AsSelf(self->field_a8.m_value), Unk_b118c0_CardRef(owner),
                      &Unk_b118c0_AsView(view)->field_560);
}

// 0x7100b212a0
bool Unk_b212a0(void* a0) {
    Unk_23ce230* self = static_cast<Unk_23ce230*>(a0);
    Unk_ab97c0* object = Unk_b118c0_ObjectOf(self);
    if (object == nullptr)
        return false;
    Unk_b118c0_Ref owner = Unk_ab95a0_get(reinterpret_cast<const Unk_ab95a0*>(object));
    if (owner.Get() == nullptr)
        return false;
    if (!self->field_a8.m_engaged)
        return false;
    Unk_b118c0_Ref view = Unk_b2a070_App(self)->Unk_afb660();
    if (view.Get() == nullptr)
        return false;
    return Unk_ac0200(Unk_b118c0_AsSelf(self->field_a8.m_value), Unk_b118c0_CardRef(owner),
                      &Unk_b118c0_AsView(view)->field_868);
}
