// Scope: common
//
// Sends the data of the battle spot's state Unk_23cd878, as Unk_b21dc0.cpp does.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_10eb5b0.h"
#include "contents/btl_spot/source/state/Unk_acced0.h"

// The callables' functions (src/unsorted). In the original they are this TU's
// own (its lambdas), so their addresses aren't loaded through the GOT: hidden.
void Unk_b0a680(void*) __attribute__((visibility("hidden")));
struct Unk_b0a7a0;
void Unk_b0a7a0_call(Unk_b0a7a0*) __attribute__((visibility("hidden")));
struct Unk_b0a7e0;
struct Unk_b0a7e0_arg1;
void Unk_b0a7e0_call(const Unk_b0a7e0*, Unk_b0a7e0_arg1*) __attribute__((visibility("hidden")));
struct Unk_b0a810;
struct Unk_b0a810_arg1;
void Unk_b0a810_call(const Unk_b0a810*, Unk_b0a810_arg1*) __attribute__((visibility("hidden")));
void Unk_b0a840(void*) __attribute__((visibility("hidden")));
struct Unk_b0a870;
void Unk_b0a870_call(Unk_b0a870*) __attribute__((visibility("hidden")));
struct Unk_b0a8b0;
struct Unk_b0a8b0_arg1;
void Unk_b0a8b0_call(const Unk_b0a8b0*, Unk_b0a8b0_arg1*) __attribute__((visibility("hidden")));
struct Unk_b0a8e0;
struct Unk_b0a8e0_arg1;
void Unk_b0a8e0_call(const Unk_b0a8e0*, Unk_b0a8e0_arg1*) __attribute__((visibility("hidden")));

// Sends the state's +0x8f8 (the object's values, with true and the
// result's first value put in the slot the object's kind names): the state
// goes to `next` when it's sent, to `failed` when it can't be; the callables
// set `value` or `failed` when it's done.
// 0x7100b09a60
void Unk_b09a60(Unk_23cd878* self, u32 next, u32 value, u32 failed) {
    Unk_23ce230_Optional<Unk_23ce230_998> current =
        Unk_abb780(Unk_10eb5b0_AsObject(Unk_10eb5b0_ObjectRef(self).m_ptr));
    if (!current.m_engaged) {
        self->field_88 = failed;
        return;
    }
    if (!self->field_a0.m_engaged) {
        self->field_88 = failed;
        return;
    }
    self->field_8f8 = current.m_value;
    u32 kind = Unk_abb7d0_getField190c(Unk_10eb5b0_AsObject(Unk_10eb5b0_ObjectRef(self).m_ptr));
    // The kind's pair is set, then the result's first value.
    u32* slot;
    switch (kind) {
        case 1:
            self->field_8f8.m_value.field_0 = true;
            slot = &self->field_8f8.m_value.field_4;
            break;
        case 2:
            self->field_8f8.m_value.field_8 = true;
            slot = &self->field_8f8.m_value.field_c;
            break;
        default:
            self->field_88 = failed;
            return;
    }
    *slot = self->field_a0.m_value.field_0;
    Unk_10eb5b0_Data data = {0, &self->field_8f8.m_value, sizeof(Unk_23ce230_998)};
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
    Unk_10eb5b0_Capture<Unk_23cd878> done = {self, value, handle};
    Unk_10eb5b0_Capture<Unk_23cd878> not_done = {self, failed, handle};
    bool ok = Unk_10eb5b0(1, data,
                          Unk_b16c90_Callable<void()>(done, Unk_b0a680, Unk_b0a7a0_call,
                                                      Unk_b0a7e0_call, Unk_b0a810_call),
                          Unk_b16c90_Callable<void()>(not_done, Unk_b0a840, Unk_b0a870_call,
                                                      Unk_b0a8b0_call, Unk_b0a8e0_call));
    self->field_88 = ok ? next : failed;
}
