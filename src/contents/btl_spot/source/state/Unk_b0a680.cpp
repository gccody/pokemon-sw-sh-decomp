// Scope: common
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"

template <class T>
struct Unk_23cd6f8_Optional;
struct Unk_23cd6f8_Value;
struct Unk_abb0b0;
void Unk_abb710(Unk_abb0b0* self, const Unk_23cd6f8_Optional<Unk_23cd6f8_Value>& value);
const Unk_239a418_Type* Unk_afa5a0();

struct Unk_b0a680_T : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType() { return Unk_afa5a0(); }
};

// The state that has the callable: the value it sends is at a different place in each one.
template <u64 Size>
struct Unk_b0a680_State : Unk_239a418 {
    u64 _60;
    Unk_239a418_Ref<Unk_239a418> field_68;
    u8 _70[0x1c];
    bool field_8c;
    u32 field_90;
    u8 _94[Size - 0x94];
    u64 m_value;
};
PKMN_OFFSET_ASSERT(Unk_b0a680_State<0x8f8>, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b0a680_State<0x8f8>, m_value, 0x8f8);
// A callable's captures: the state, what it goes to next, and its handle.
template <class State>
struct Unk_b0a680_Capture {
    bool Alive() const {
        return m_handle.Get() != nullptr &&
               m_handle.Get()->field_54.load(std::memory_order_acquire) != 0;
    }

    State* m_state;
    u32 field_8;
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
struct Unk_b23160;

// 0x7100b0a680
void Unk_b0a680(void* a0) {
    const auto* self = static_cast<const Unk_b0a680_Capture<Unk_b0a680_State<0x8f8>>*>(a0);
    Unk_b0a680_State<0x8f8>* state = self->m_state;
    if (!self->Alive())
        return;
    state->field_90 = self->field_8;
    state->field_8c = true;
    Unk_23cd4a8* app =
        Unk_b2a070_As<Unk_23cd4a8>(reinterpret_cast<Unk_239a418_Handle*>(state->field_68.Get()));
    Unk_abb710(reinterpret_cast<Unk_abb0b0*>(Unk_b2a070_As<Unk_b0a680_T>(app->Unk_afb8c0().m_ptr)),
               reinterpret_cast<const Unk_23cd6f8_Optional<Unk_23cd6f8_Value>&>(state->m_value));
}

// 0x7100b23160
void Unk_b23160_call(const Unk_b23160* a0) {
    const auto* self = reinterpret_cast<const Unk_b0a680_Capture<Unk_b0a680_State<0x998>>*>(a0);
    Unk_b0a680_State<0x998>* state = self->m_state;
    if (!self->Alive())
        return;
    state->field_90 = self->field_8;
    state->field_8c = true;
    Unk_23cd4a8* app =
        Unk_b2a070_As<Unk_23cd4a8>(reinterpret_cast<Unk_239a418_Handle*>(state->field_68.Get()));
    Unk_abb710(reinterpret_cast<Unk_abb0b0*>(Unk_b2a070_As<Unk_b0a680_T>(app->Unk_afb8c0().m_ptr)),
               reinterpret_cast<const Unk_23cd6f8_Optional<Unk_23cd6f8_Value>&>(state->m_value));
}

// 0x7100b28f90
void Unk_b28f90(void* a0) {
    const auto* self = static_cast<const Unk_b0a680_Capture<Unk_b0a680_State<0x900>>*>(a0);
    Unk_b0a680_State<0x900>* state = self->m_state;
    if (!self->Alive())
        return;
    state->field_90 = self->field_8;
    state->field_8c = true;
    Unk_23cd4a8* app =
        Unk_b2a070_As<Unk_23cd4a8>(reinterpret_cast<Unk_239a418_Handle*>(state->field_68.Get()));
    Unk_abb710(reinterpret_cast<Unk_abb0b0*>(Unk_b2a070_As<Unk_b0a680_T>(app->Unk_afb8c0().m_ptr)),
               reinterpret_cast<const Unk_23cd6f8_Optional<Unk_23cd6f8_Value>&>(state->m_value));
}
