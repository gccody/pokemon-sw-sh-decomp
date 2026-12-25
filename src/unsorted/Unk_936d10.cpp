// Scope: common
#include <string.h>

#include <types.h>

#include "unsorted/Unk_c6e010_Callable.h"

struct Unk_239a418;
struct Unk_23f4760;
struct Unk_9372b0;
struct Unk_9372d0;
struct Unk_9372d0_arg1;
struct Unk_9372e0;
struct Unk_9372e0_arg1;
struct Unk_936d10_Self_18;
struct Unk_936d10_Self {
    u64 _0[0x2];
    void* field_10;
    Unk_936d10_Self_18* field_18;
    Unk_936d10_Self_18* field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_936d10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_936d10_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_936d10_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_936d10_Self, field_28, 0x28);
struct Unk_936d10_Self_18 {
    u64 _0[0x16];
    Unk_c6e010_Callable field_b0;
};
PKMN_OFFSET_ASSERT(Unk_936d10_Self_18, field_b0, 0xb0);
Unk_936d10_Self_18* Unk_e84190(Unk_23f4760*, const u64&);
u64 Unk_e84310(Unk_23f4760*, const u64&);
void Unk_9372b0_call(const Unk_9372b0*) __attribute__((visibility("hidden")));
void Unk_9372c0_update() __attribute__((visibility("hidden")));
void Unk_9372d0_set(const Unk_9372d0*, Unk_9372d0_arg1*) __attribute__((visibility("hidden")));
void Unk_9372e0_set(const Unk_9372e0*, Unk_9372e0_arg1*) __attribute__((visibility("hidden")));
void Unk_9372f0(Unk_239a418*, bool);
void Unk_937420(Unk_239a418*, bool);
extern u8 Unk_1f1b620 __attribute__((visibility("hidden")));
extern u8 Unk_1f1b628 __attribute__((visibility("hidden")));
extern u8 Unk_1f1b630 __attribute__((visibility("hidden")));

// 0x7100936d10
void Unk_936d10(void* a0) {
    Unk_936d10_Self* self = static_cast<Unk_936d10_Self*>(a0);
    void* p0 = self->field_10;
    self->field_18 =
        Unk_e84190(static_cast<Unk_23f4760*>(p0), *reinterpret_cast<u64*>(&Unk_1f1b620));
    self->field_20 =
        Unk_e84190(static_cast<Unk_23f4760*>(p0), *reinterpret_cast<u64*>(&Unk_1f1b628));
    u64 r0 = Unk_e84310(static_cast<Unk_23f4760*>(p0), *reinterpret_cast<u64*>(&Unk_1f1b630));
    self->field_28 = r0;
    Unk_936d10_Self_18* p1 = self->field_20;
    p1->field_b0.Unk_Hold(
        Unk_c6e010_Words(&Unk_9372b0_call, &Unk_9372c0_update, &Unk_9372d0_set, &Unk_9372e0_set),
        self);
    Unk_9372f0(reinterpret_cast<Unk_239a418*>(self->field_18), false);
    Unk_937420(reinterpret_cast<Unk_239a418*>(self->field_20), false);
}
