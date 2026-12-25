// Scope: common
// How a battle spot state asks for its result to be sent (0x71010d4570): the two callables hold the
// state weakly and set its next step. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b21dc0.h"
#include "contents/btl_spot/source/state/Unk_b22330_Data.h"
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"
#include "unsorted/net_request/Unk_b1c660_Callable.h"

struct Unk_abb7d0;
struct Unk_10d4570_Arg;
Unk_abb7d0* Unk_af7320(Unk_23f43c8* state);
u32 Unk_abb7d0_getField190c(const Unk_abb7d0* self);
bool Unk_10d4570(u32 id,
                 u32 value,
                 Unk_10d4570_Arg* arg,
                 const Unk_b1c660_Callable<void(const void*, u64, u32)>& received,
                 const Unk_b1c660_Callable<void(u32)>& finished);

// What the callables store.
struct Unk_b20730_Received {
    Unk_23ce230* m_state;
    u32 m_id;
    u32 m_done;
    u32 m_failed;
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
struct Unk_b20730_Finished {
    Unk_23ce230* m_state;
    u32 m_done;
    u32 m_failed;
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};

// Their functions.
struct Unk_b22d60;
struct Unk_b22da0;
struct Unk_b22da0_arg1;
struct Unk_b22dd0;
struct Unk_b22dd0_arg1;
struct Unk_b22f10;
struct Unk_b22f50;
struct Unk_b22f50_arg1;
struct Unk_b22f80;
struct Unk_b22f80_arg1;
#pragma GCC visibility push(hidden)
void Unk_b22ca0(void*, void*, void*, void*);
void Unk_b22d60_call(Unk_b22d60*);
void Unk_b22da0_call(const Unk_b22da0*, Unk_b22da0_arg1*);
void Unk_b22dd0_call(const Unk_b22dd0*, Unk_b22dd0_arg1*);
void Unk_b22e00(void*, const u32*);
void Unk_b22f10_call(Unk_b22f10*);
void Unk_b22f50_call(const Unk_b22f50*, Unk_b22f50_arg1*);
void Unk_b22f80_call(const Unk_b22f80*, Unk_b22f80_arg1*);
#pragma GCC visibility pop

// The saved results of the object's kind: the value they have for `id`, or 0.
static inline u32 Unk_b20730_ValueOf(Unk_23f43c8* self, u32 id) {
    Unk_abb7d0* session = Unk_af7320(self);
    if (session == nullptr)
        return 0;
    u32 kind = Unk_abb7d0_getField190c(session);
    if (kind == 0)
        return 0;
    Unk_b22330_Data data;
    if (kind == 1)
        Unk_1386b00(reinterpret_cast<Unk_1388b10_T*>(&data));
    else
        Unk_1386d20(reinterpret_cast<Unk_1388b10_T*>(&data));
    return data.field_858.field_4 == id ? data.field_858.field_0 : 0;
}

// 0x7100b20730
void Unk_b20730(Unk_23ce230* self, u32 next, u32 done, u32 failed) {
    if (!self->field_a8.m_engaged) {
        self->field_88 = failed;
        return;
    }
    u32 id = self->field_a8.m_value.field_8;
    u32 value = Unk_b20730_ValueOf(self, id);
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
    const Unk_b20730_Received received = {self, id, done, failed,
                                          Unk_239a418_Ref<Unk_239a418_Handle>(handle)};
    const Unk_b20730_Finished finished = {self, done, failed,
                                          Unk_239a418_Ref<Unk_239a418_Handle>(handle)};
    bool ok =
        Unk_10d4570(id, value, reinterpret_cast<Unk_10d4570_Arg*>(self->field_8),
                    Unk_b1c660_Callable<void(const void*, u64, u32)>(
                        received, Unk_b22ca0, Unk_b22d60_call, Unk_b22da0_call, Unk_b22dd0_call),
                    Unk_b1c660_Callable<void(u32)>(finished, Unk_b22e00, Unk_b22f10_call,
                                                   Unk_b22f50_call, Unk_b22f80_call));
    self->field_88 = ok ? next : failed;
}
