// Scope: common
// What a battle spot state does with the entries a request gave it (0x7100b11ef0 makes the
// callable): the results it can use go to the app's object, and it goes on to its next step.
// Placeholder names: rename once the classes are known.
#include <vector>

#include <types.h>

#include "contents/btl_spot/source/state/Unk_10eb5b0.h"
#include "contents/btl_spot/source/state/Unk_b1ca10.h"
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"
#include "unsorted/Unk_2771620.h"

struct Unk_b13590_Object : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType() { return Unk_afa5a0(); }
};

using Unk_b13590_Results = std::vector<Unk_b077d0_Result, Unk_2771620_Allocator<Unk_b077d0_Result>>;

// 0x7100ac0c90: whether the result's bytes can be used.
bool Unk_ac0c90(void* result, void* allocator);
void Unk_abbcb0(Unk_b13590_Object* object, const Unk_b13590_Results& results);

// What the request gives: 0x98-byte entries.
struct Unk_b13590_Entry {
    u8 _0[0x98];
};
struct Unk_b13590_Entries {
    const Unk_b13590_Entry* begin() const { return m_begin; }
    const Unk_b13590_Entry* end() const { return m_end; }

    const Unk_b13590_Entry* m_begin;
    const Unk_b13590_Entry* m_end;
};

class Unk_b13590_State : public Unk_23f43c8 {
public:
    u8 _78[0x88 - sizeof(Unk_23f43c8)];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_b13590_State, field_88, 0x88);

// What the callable stores: the state, its steps with results, without any and after a failure, and
// its handle.
struct Unk_b13590_Capture {
    bool Alive() const { return m_handle.Get() != nullptr && m_handle.Get()->field_54.load() != 0; }

    Unk_b13590_State* m_state;
    u32 m_done;
    u32 m_empty;
    u32 m_failed;
    Unk_239a418_Ref2<Unk_239a418_Handle> m_handle;
};

// 0x7100b13590
void Unk_b13590(void* a0, void* a1) {
    const Unk_b13590_Capture* capture = static_cast<const Unk_b13590_Capture*>(a0);
    Unk_b13590_State* state = capture->m_state;
    if (!capture->Alive())
        return;
    const Unk_b13590_Entries& entries = *static_cast<const Unk_b13590_Entries*>(a1);
    Unk_b13590_Object* object =
        Unk_b2a070_As<Unk_b13590_Object>(Unk_b2a070_App(state)->Unk_afb8c0().Get());
    if (object == nullptr) {
        state->field_88 = capture->m_failed;
        return;
    }
    Unk_b13590_Results results{Unk_2771620_Allocator<Unk_b077d0_Result>(state->field_8)};
    for (const Unk_b13590_Entry& entry : entries) {
        Unk_b077d0_Result result = Unk_b077d0(&entry);
        if (result.field_0 != 0 && result.field_848 == 0x644 && Unk_ac0c90(&result, state->field_8))
            results.push_back(result);
    }
    Unk_abbcb0(object, results);
    state->field_88 = results.empty() ? capture->m_empty : capture->m_done;
}
