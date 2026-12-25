// Scope: common
// Three functions of the battle spot's states: one gives the item for a finished run and clears
// the saved block's flag of it, one says whether the app's object has a value of a kind, and one is
// what the first state does when it starts. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b1ca10.h"
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

const Unk_239a418_Type* Unk_b00b20();
struct Unk_b00b20_Object : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType() { return Unk_b00b20(); }
};

static inline bool Unk_affc50_IsKind(const Unk_239a418_Type* type, const Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return true;
    return false;
}

// The object the handle counts, as a T, or null when it isn't one.
template <class T>
static inline T* Unk_affc50_As(const Unk_239a418_Ref<Unk_239a418_Handle>& ref) {
    Unk_239a418_Handle* handle = ref.Get();
    if (handle == nullptr || handle->field_60 == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    if (!Unk_affc50_IsKind(object->vf_type(), T::Unk_GetType()))
        return nullptr;
    return static_cast<T*>(object);
}

// The player's items: adds some of one.
class Unk_2432458 : public Unk_239a418 {};
bool Unk_1367100(Unk_2432458* items, u16 item, u16 count, bool arg3);
struct Unk_24ba4e0_Type {
    u8 _0[0x1d8];
    Unk_239a418_Ref<Unk_2432458> field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1d8, 0x1d8);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

// The object's second result.
Unk_23ce160_70 Unk_abade0(void* self);

// The state: the item, and whether the block was written.
struct Unk_afeed0_State : Unk_23f43c8 {
    u8 _78[0xc0 - sizeof(Unk_23f43c8)];
    u32 field_c0;
    u8 _c4[0x24];
    bool field_e8;
};
PKMN_OFFSET_ASSERT(Unk_afeed0_State, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_afeed0_State, field_e8, 0xe8);

// 0x7100afeed0
void Unk_afeed0(void* a0) {
    Unk_afeed0_State* self = static_cast<Unk_afeed0_State*>(a0);
    Unk_b00b20_Object* object =
        Unk_affc50_As<Unk_b00b20_Object>(Unk_b2a070_App(self)->Unk_afb880());
    if (object == nullptr)
        return;
    Unk_b077d0_Result result = Unk_ab97d0_get(reinterpret_cast<const Unk_ab97c0*>(object));
    Unk_23ce160_70 value = Unk_abade0(object);
    if (value.field_10 == 0)
        return;
    if (result.field_0 == 0 || result.field_0 != value.field_18)
        return;
    Unk_1386a80_Data data;
    Unk_1386a80(&data);
    Unk_1386a80_Slot& slot = result.field_10 == 0 ? data.field_0[0] : data.field_0[1];
    if (slot.field_1 < 3)
        return;
    slot.field_1 = 0;
    Unk_239a418_Ref<Unk_2432458> items(Unk_24ba4e0->field_1d8.Get());
    Unk_1367100(items.Get(), self->field_c0, 1, true);
    self->field_e8 = Unk_13868e0(&data);
}

// What the object keeps at +0x1778, if it has it: 0x118 bytes.
struct Unk_ab9f80_Result {
    ~Unk_ab9f80_Result() {
        if (field_0)
            field_0 = false;
    }

    bool field_0;
    alignas(8) u8 field_8[0x110];
    u8 field_118;
    u8 _119[7];
};
PKMN_OFFSET_ASSERT(Unk_ab9f80_Result, field_118, 0x118);
Unk_ab9f80_Result Unk_ab9f80(void* self);

// Whether the object has them, with a flag among them set.
// 0x7100affc50
bool Unk_affc50(void* a0) {
    Unk_23f43c8* self = static_cast<Unk_23f43c8*>(a0);
    Unk_b00b20_Object* object =
        Unk_affc50_As<Unk_b00b20_Object>(Unk_b2a070_App(self)->Unk_afb880());
    if (object == nullptr)
        return false;
    Unk_ab9f80_Result result = Unk_ab9f80(object);
    return result.field_0 && result.field_118 != 0;
}
// "StateBtlSpotTop": its name, the app back to its default, and the app's second reference.
struct Unk_afb5b0;
void Unk_afb5b0_call(Unk_afb5b0* self);
struct Unk_b01a50_State : Unk_23f43c8 {
    u8 _78[0x88 - sizeof(Unk_23f43c8)];
    u32 field_88;
    u8 _8c[0xc];
    Unk_239a418_Ref<Unk_239a418> field_98;
};
PKMN_OFFSET_ASSERT(Unk_b01a50_State, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b01a50_State, field_98, 0x98);
// 0x7100b01a50
void Unk_b01a50(void* a0) {
    Unk_b01a50_State* self = static_cast<Unk_b01a50_State*>(a0);
    self->field_70 = Unk_d0c0_String("StateBtlSpotTop");
    Unk_afb5b0_call(reinterpret_cast<Unk_afb5b0*>(Unk_b2a070_App(self)));
    self->field_98 = Unk_b2a070_App(self)->Unk_afb760();
    self->field_88 = 0;
}
