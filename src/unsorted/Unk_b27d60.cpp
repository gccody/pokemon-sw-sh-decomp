// Scope: common
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"

const Unk_239a418_Type* Unk_afa5a0();
struct Unk_b27d60_Value {
    u8 _0[0x70];
};
struct Unk_b27d60_Optional {
    Unk_b27d60_Optional(Unk_b27d60_Optional&&);
    ~Unk_b27d60_Optional() {
        if (m_engaged)
            m_engaged = false;
    }

    bool m_engaged;
    alignas(8) Unk_b27d60_Value m_value;
};
Unk_b27d60_Optional Unk_abb620(void*);
bool Unk_ac1250(void*, void*, void*);

struct Unk_b27d60_T : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType() { return Unk_afa5a0(); }
};

struct Unk_b27d60_State : Unk_239a418 {
    u64 _60;
    Unk_239a418_Ref<Unk_239a418> field_68;
    u8 _70[0x38];
    bool field_a8;
    alignas(8) u8 field_b0[8];
};
PKMN_OFFSET_ASSERT(Unk_b27d60_State, field_b0, 0xb0);

// 0x7100b27d60
bool Unk_b27d60(void* a0) {
    Unk_b27d60_State* state = static_cast<Unk_b27d60_State*>(a0);
    Unk_23cd4a8* app =
        Unk_b2a070_As<Unk_23cd4a8>(reinterpret_cast<Unk_239a418_Handle*>(state->field_68.Get()));
    Unk_b27d60_Optional value = Unk_abb620(Unk_b2a070_As<Unk_b27d60_T>(app->Unk_afb8c0().m_ptr));
    if (!value.m_engaged)
        return false;
    if (!state->field_a8)
        return false;
    return Unk_ac1250(state->field_b0, &value.m_value, state->field_8);
}
