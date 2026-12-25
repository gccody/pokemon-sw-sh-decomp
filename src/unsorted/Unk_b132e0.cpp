// Scope: common
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"

const Unk_239a418_Type* Unk_afa5a0();
struct Unk_ab97c0;
bool Unk_ab9440(Unk_ab97c0*, const void*, u64);

struct Unk_b132e0_T : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType() { return Unk_afa5a0(); }
};

struct Unk_b132e0_State : Unk_239a418 {
    u64 _60;
    Unk_239a418_Ref<Unk_239a418> field_68;
    u8 _70[0x18];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_b132e0_State, field_88, 0x88);

// A callable's captures: the state, what it goes to next (by the answer), and its handle.
struct Unk_b132e0_Capture {
    bool Alive() const {
        return m_handle.Get() != nullptr &&
               m_handle.Get()->field_54.load(std::memory_order_acquire) != 0;
    }

    Unk_b132e0_State* m_state;
    u32 field_8;
    u32 field_c;
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};

// 0x7100b132e0
void Unk_b132e0(void* a0, void* a1, void* a2) {
    const auto* self = static_cast<const Unk_b132e0_Capture*>(a0);
    const void* data = *static_cast<void**>(a1);
    u64 size = *static_cast<u64*>(a2);
    Unk_b132e0_State* state = self->m_state;
    if (!self->Alive())
        return;
    Unk_23cd4a8* app =
        Unk_b2a070_As<Unk_23cd4a8>(reinterpret_cast<Unk_239a418_Handle*>(state->field_68.Get()));
    if (Unk_ab9440(
            reinterpret_cast<Unk_ab97c0*>(Unk_b2a070_As<Unk_b132e0_T>(app->Unk_afb8c0().m_ptr)),
            data, size))
        state->field_88 = self->field_8;
    else
        state->field_88 = self->field_c;
}
