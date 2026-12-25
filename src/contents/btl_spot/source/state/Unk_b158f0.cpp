// Scope: common
// How the state that asks for a player's statistics sends them: the season's two pairs its object
// keeps, with the count the server gave, and a callable for each way the request can end.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_10eb5b0.h"
#include "contents/btl_spot/source/state/Unk_b1ca10.h"
#include "unsorted/net_request/Unk_6ce3d0.h"

struct Unk_11009c0;
void Unk_11009c0_clearField78(Unk_11009c0* self);

// What 0x7100e71830 finds from the handle its own object keeps.
struct Unk_b158f0_Found {
    u8 _0[0x80];
    Unk_11009c0* field_80;
};
PKMN_OFFSET_ASSERT(Unk_b158f0_Found, field_80, 0x80);
Unk_b158f0_Found* Unk_e71830(const Unk_239a418_Ref<Unk_239a418_Handle>& handle);

// The state (the class with the vtable at 0x71023cdf58).
struct Unk_b158f0_State : Unk_23f43c8 {
    u8 _78[0x88 - sizeof(Unk_23f43c8)];
    u32 field_88;
    u8 _8c[0x14];
    Unk_23ce230_Optional<Unk_b077d0_Result> field_a0;
    u8 _8f8[0x990 - 0x8f8];
    Unk_23ce230_998 field_990;
};
PKMN_OFFSET_ASSERT(Unk_b158f0_State, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b158f0_State, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b158f0_State, field_990, 0x990);

struct Unk_b16750;
struct Unk_b16790;
struct Unk_b16790_arg1;
struct Unk_b167c0;
struct Unk_b167c0_arg1;
struct Unk_b16820;
struct Unk_b16860;
struct Unk_b16860_arg1;
struct Unk_b16890;
struct Unk_b16890_arg1;
#pragma GCC visibility push(hidden)
void Unk_b166d0(void*);
void Unk_b16750_call(Unk_b16750*);
void Unk_b16790_call(const Unk_b16790*, Unk_b16790_arg1*);
void Unk_b167c0_call(const Unk_b167c0*, Unk_b167c0_arg1*);
void Unk_b167f0(void*);
void Unk_b16820_call(Unk_b16820*);
void Unk_b16860_call(const Unk_b16860*, Unk_b16860_arg1*);
void Unk_b16890_call(const Unk_b16890*, Unk_b16890_arg1*);
#pragma GCC visibility pop

// What the callable for a request that went well stores: the object too.
struct Unk_b158f0_Done {
    Unk_b158f0_State* m_state;
    u32 m_value;
    const Unk_abb7d0* m_object;
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};

class Unk_b158f0_Object : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_afa5a0(); }
};

static inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_b158f0_Hold(
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    Unk_239a418_Ref<Unk_239a418_Handle> copy(handle);
    return Unk_239a418_Ref<Unk_239a418_Handle>(
        static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(copy));
}

// 0x7100b158f0
void Unk_b158f0(void* a0, u32 next, u32 value, u32 failed) {
    Unk_b158f0_State* self = static_cast<Unk_b158f0_State*>(a0);
    const Unk_abb7d0* object = reinterpret_cast<const Unk_abb7d0*>(
        Unk_b2a070_As<Unk_b158f0_Object>(Unk_b2a070_App(self)->Unk_afb8c0().Get()));
    if (object == nullptr) {
        self->field_88 = failed;
        return;
    }
    Unk_23ce230_Optional<Unk_23ce230_998> current = Unk_abb780(object);
    if (!current.m_engaged) {
        self->field_88 = failed;
        return;
    }
    if (!self->field_a0.m_engaged) {
        self->field_88 = failed;
        return;
    }
    self->field_990 = current.m_value;
    self->field_990.field_8 = 1;
    self->field_990.field_c = self->field_a0.m_value.field_0;
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
    Unk_b158f0_Done done = {self, value, object, handle};
    Unk_10eb5b0_Capture<Unk_b158f0_State> not_done = {self, failed, handle};
    Unk_10eb5b0_Data data = {0, &self->field_990, sizeof(Unk_23ce230_998)};
    bool sent = Unk_10eb5b0(1, data,
                            Unk_b16c90_Callable<void()>(done, Unk_b166d0, Unk_b16750_call,
                                                        Unk_b16790_call, Unk_b167c0_call),
                            Unk_b16c90_Callable<void()>(not_done, Unk_b167f0, Unk_b16820_call,
                                                        Unk_b16860_call, Unk_b16890_call));
    Unk_11009c0_clearField78(
        Unk_e71830(Unk_b158f0_Hold(Unk_24ba668->field_b8->field_58))->field_80);
    self->field_88 = sent ? next : failed;
}
