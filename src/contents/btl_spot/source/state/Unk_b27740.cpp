// Scope: common
//
// Sends the data of the battle spot's state Unk_23ce4a0, as Unk_b21dc0.cpp does.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_10eb5b0.h"
#include "contents/btl_spot/source/state/Unk_acced0.h"

// The callables' functions (src/unsorted). In the original they are this TU's
// own (its lambdas), so their addresses aren't loaded through the GOT: hidden.
void Unk_b28f90(void*) __attribute__((visibility("hidden")));
struct Unk_b290b0;
void Unk_b290b0_call(Unk_b290b0*) __attribute__((visibility("hidden")));
struct Unk_b290f0;
struct Unk_b290f0_arg1;
void Unk_b290f0_call(const Unk_b290f0*, Unk_b290f0_arg1*) __attribute__((visibility("hidden")));
struct Unk_b29120;
struct Unk_b29120_arg1;
void Unk_b29120_call(const Unk_b29120*, Unk_b29120_arg1*) __attribute__((visibility("hidden")));
void Unk_b29150(void*) __attribute__((visibility("hidden")));
struct Unk_b29180;
void Unk_b29180_call(Unk_b29180*) __attribute__((visibility("hidden")));
struct Unk_b291c0;
struct Unk_b291c0_arg1;
void Unk_b291c0_call(const Unk_b291c0*, Unk_b291c0_arg1*) __attribute__((visibility("hidden")));
struct Unk_b291f0;
struct Unk_b291f0_arg1;
void Unk_b291f0_call(const Unk_b291f0*, Unk_b291f0_arg1*) __attribute__((visibility("hidden")));

// Sends the state's +0x900 (the object's values, with the flag and the
// result's first value put in the slot the object's kind names): the state
// goes to `next` when it's sent, to `failed` when it can't be; the callables
// set `value` or `failed` when it's done.
// 0x7100b27740
void Unk_b27740(Unk_23ce4a0* self, u32 next, u32 value, u32 failed, u8 flag) {
    Unk_23ce230_Optional<Unk_23ce230_998> current =
        Unk_abb780(Unk_10eb5b0_AsObject(Unk_10eb5b0_ObjectRef(self).m_ptr));
    if (!current.m_engaged) {
        self->field_88 = failed;
        return;
    }
    if (!self->field_a8.m_engaged) {
        self->field_88 = failed;
        return;
    }
    self->field_900 = current.m_value;
    u32 kind = Unk_abb7d0_getField190c(Unk_10eb5b0_AsObject(Unk_10eb5b0_ObjectRef(self).m_ptr));
    // The flag goes in the kind's pair, then the result's first value.
    u32* slot;
    switch (kind) {
        case 1:
            self->field_900.m_value.field_0 = flag;
            slot = &self->field_900.m_value.field_4;
            break;
        case 2:
            self->field_900.m_value.field_8 = flag;
            slot = &self->field_900.m_value.field_c;
            break;
        default:
            self->field_88 = failed;
            return;
    }
    *slot = self->field_a8.m_value.field_0;
    Unk_10eb5b0_Data data = {0, &self->field_900.m_value, sizeof(Unk_23ce230_998)};
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
    Unk_10eb5b0_Capture<Unk_23ce4a0> done = {self, value, handle};
    Unk_10eb5b0_Capture<Unk_23ce4a0> not_done = {self, failed, handle};
    bool ok = Unk_10eb5b0(1, data,
                          Unk_b16c90_Callable<void()>(done, Unk_b28f90, Unk_b290b0_call,
                                                      Unk_b290f0_call, Unk_b29120_call),
                          Unk_b16c90_Callable<void()>(not_done, Unk_b29150, Unk_b29180_call,
                                                      Unk_b291c0_call, Unk_b291f0_call));
    self->field_88 = ok ? next : failed;
}
