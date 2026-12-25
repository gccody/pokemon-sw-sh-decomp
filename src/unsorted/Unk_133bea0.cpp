// Scope: common
#include <string.h>

#include <types.h>

#include "unsorted/Unk_c6e010_Callable.h"

struct Unk_133d080;
struct Unk_133d0a0;
struct Unk_133d0a0_arg1;
struct Unk_133d0b0;
struct Unk_133d0b0_arg1;
struct Unk_133bea0_Self_600 {
    u64 _0[0x1f];
    u64 field_f8;
    u8 _100[0x50];
    Unk_c6e010_Callable field_150;
};
PKMN_OFFSET_ASSERT(Unk_133bea0_Self_600, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_133bea0_Self_600, field_150, 0x150);
struct Unk_133bea0_Self {
    u64 _0[0xc0];
    Unk_133bea0_Self_600* field_600;
};
PKMN_OFFSET_ASSERT(Unk_133bea0_Self, field_600, 0x600);
void Unk_133d080_set(const Unk_133d080*) __attribute__((visibility("hidden")));
void Unk_133d090_update() __attribute__((visibility("hidden")));
void Unk_133d0a0_set(const Unk_133d0a0*, Unk_133d0a0_arg1*) __attribute__((visibility("hidden")));
void Unk_133d0b0_set(const Unk_133d0b0*, Unk_133d0b0_arg1*) __attribute__((visibility("hidden")));

// 0x710133bea0
void Unk_133bea0(void* a0, u64 a1) {
    Unk_133bea0_Self* self = static_cast<Unk_133bea0_Self*>(a0);
    Unk_133bea0_Self_600* p0 = self->field_600;
    p0->field_150.Unk_Hold(
        Unk_c6e010_Words(&Unk_133d080_set, &Unk_133d090_update, &Unk_133d0a0_set, &Unk_133d0b0_set),
        self);
    self->field_600->field_f8 = a1;
}
