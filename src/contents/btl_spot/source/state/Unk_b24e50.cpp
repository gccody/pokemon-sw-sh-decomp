// Scope: common
//
// The callables the battle spot state Unk_23ce300 (src/contents/btl_spot/
// source/state/Unk_b24b50.h) makes: each holds the state weakly (the object
// and the handle that counts its references) and acts only while the handle
// still has references. Their copies and destructors are in
// src/unsorted/leaf/Unk_b24f30.cpp. Placeholder names: rename once the
// classes are known.
#include "contents/btl_spot/source/state/Unk_b24b50.h"

// What the state's app keeps (the placeholder struct of
// src/unsorted/unk_ab9140/Unk_ab95a0.cpp) and its setter, which takes the
// element (a copy): the placeholder type its name gives is the same 0x70
// bytes.
struct Unk_abb0b0;
struct Unk_15afe30_arg1;
void Unk_abb0b0_set(Unk_abb0b0* self, const Unk_15afe30_arg1* arg1);

// Stores the argument in an optional-like holder (a flag, then the value).
void Unk_b08430(void* holder, const void* value);

// The state, its value and the state's handle.
struct Unk_b24fd0 {
    Unk_23ce300* field_0;
    u32 field_8;
    Unk_239a418_Handle* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b24fd0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b24fd0, field_10, 0x10);

// The object is read before the handle's count: the count's load is an
// acquire, and the original loads the object above it.
static inline void Unk_b24fd0_Set(const Unk_b24fd0* self) {
    Unk_23ce300* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        target->field_b4 = self->field_8;
        target->field_b0 = true;
    }
}

// 0x7100b24ef0
void Unk_b24ef0_call(const Unk_b24fd0* self, const u64* arg) {
    u64 value = *arg;  // read first, like the state
    Unk_23ce300* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        target->field_c0 = value;
        target->field_b8 = true;
        target->field_b4 = self->field_8;
        target->field_b0 = true;
    }
}

// 0x7100b24fd0
void Unk_b24fd0_call(const Unk_b24fd0* self) {
    Unk_b24fd0_Set(self);
}

// 0x7100b250a0
void Unk_b250a0_call(const Unk_b24fd0* self, const Unk_23a2b20* arg) {
    Unk_23ce300* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        Unk_ab97c0* object = Unk_afc380(target);
        Unk_23a2b20 element = *arg;
        Unk_abb0b0_set(reinterpret_cast<Unk_abb0b0*>(object),
                       reinterpret_cast<const Unk_15afe30_arg1*>(&element));
        Unk_b08430(&target->field_c8, arg);
        target->field_b4 = self->field_8;
        target->field_b0 = true;
    }
}

// 0x7100b25280
void Unk_b25280_call(const Unk_b24fd0* self) {
    Unk_b24fd0_Set(self);
}
