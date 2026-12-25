// Scope: common
// What a battle spot state does with the object a request gave it (0x7100b27b80 makes the
// callable): the app's object keeps it, and the state goes on to its next step. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_10eb5b0.h"
#include "contents/btl_spot/source/state/Unk_23a2b20.h"
#include "contents/btl_spot/source/state/Unk_b21dc0.h"
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"

struct Unk_abb8f0;
void Unk_abb7e0(Unk_abb8f0* self, const Unk_23ce230_Optional<Unk_23a2b20>& value);

struct Unk_b28bd0_Object : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType() { return Unk_afa5a0(); }
};

class Unk_b28bd0_State : public Unk_23f43c8 {
public:
    u8 _78[0x88 - sizeof(Unk_23f43c8)];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_b28bd0_State, field_88, 0x88);

// What the callable stores: the state, its next step and its handle.
struct Unk_b28bd0_Capture {
    Unk_b28bd0_State* m_state;
    u32 m_next;
    Unk_239a418_Ref2<Unk_239a418_Handle> m_handle;
};

// The object is taken by value: it's copied before the handle's references are looked at.
// 0x7100b28bd0
void Unk_b28bd0(void* a0, void* a1) {
    const Unk_b28bd0_Capture* capture = static_cast<const Unk_b28bd0_Capture*>(a0);
    if (capture->m_handle.Get() == nullptr)
        return;
    Unk_23a2b20 value(*static_cast<const Unk_23a2b20*>(a1));
    Unk_b28bd0_State* state = capture->m_state;
    if (capture->m_handle.Get()->field_54.load() == 0)
        return;
    Unk_abb7e0(reinterpret_cast<Unk_abb8f0*>(
                   Unk_b2a070_As<Unk_b28bd0_Object>(Unk_b2a070_App(state)->Unk_afb8c0().Get())),
               Unk_23ce230_Optional<Unk_23a2b20>(value));
    state->field_88 = capture->m_next;
}
