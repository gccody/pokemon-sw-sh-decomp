// Scope: common
//
// Callables of the battle spot's states (the segment 0x7100b191f0-0x7100b1e9f0):
// each holds the state it sets, weakly (the object and the handle that counts
// its references), and acts only while the handle still has references.
// Placeholder names: rename once the classes are known.
#include <new>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"

// What the callables set: a value and the flag that says it's set.
struct Unk_b1e1c0_Target {
    u8 _0[0x9c];
    bool field_9c;
    u8 _9d[0x3];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_b1e1c0_Target, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_b1e1c0_Target, field_a0, 0xa0);

// The state, its value and the state's handle.
struct Unk_b1e220 {
    Unk_b1e1c0_Target* field_0;
    u32 field_8;
    Unk_239a418_Handle* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b1e220, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b1e220, field_10, 0x10);

// The object is read before the handle's count: the count's load is an
// acquire, and the original loads the object above it.
static inline void Unk_b1e220_Set(const Unk_b1e220* self) {
    Unk_b1e1c0_Target* target = self->field_0;
    if (self->field_10 != nullptr && self->field_10->field_54.load() != 0) {
        target->field_a0 = self->field_8;
        target->field_9c = true;
    }
}

// 0x7100b1e220
void Unk_b1e220_call(const Unk_b1e220* self) {
    Unk_b1e220_Set(self);
}

// Stores the argument in an optional-like holder (a flag, then the value).
void Unk_b08430(void* holder, const void* value);

// What the callable at 0x7100b1e2f0 walks: 0x70-byte elements, their id at
// +0x18.
struct Unk_b1e2f0_Element {
    u8 _0[0x18];
    u32 field_18;
    u8 _1c[0x54];
};
static_assert(sizeof(Unk_b1e2f0_Element) == 0x70, "Unk_b1e2f0_Element");

// An id to look for (when it's set) and where the element that has it goes.
struct Unk_b1e2f0_Match {
    bool field_0;
    u32 field_4;
    void* field_8;
};
static_assert(sizeof(Unk_b1e2f0_Match) == 0x10, "Unk_b1e2f0_Match");
PKMN_OFFSET_ASSERT(Unk_b1e2f0_Match, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_b1e2f0_Match, field_8, 0x8);

// The state, two ids to look for, its value and the state's handle (a
// reference: the callable's copy adds one, testing the pointer it stored).
struct Unk_b1e2f0 {
    Unk_b1e1c0_Target* field_0;
    Unk_b1e2f0_Match field_8;
    Unk_b1e2f0_Match field_18;
    u32 field_28;
    Unk_239a418_Ref2<Unk_239a418_Handle> field_30;
};
static_assert(sizeof(Unk_b1e2f0) == 0x38, "Unk_b1e2f0");
PKMN_OFFSET_ASSERT(Unk_b1e2f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b1e2f0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b1e2f0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b1e2f0, field_30, 0x30);

// 0x7100b1e2f0
void Unk_b1e2f0_call(const Unk_b1e2f0* self, const std::vector<Unk_b1e2f0_Element>& elements) {
    Unk_b1e1c0_Target* target = self->field_0;
    Unk_239a418_Handle* handle = self->field_30.m_ptr;
    if (handle != nullptr && handle->field_54.load() != 0) {
        for (const Unk_b1e2f0_Element& element : elements) {
            if (self->field_8.field_0 && element.field_18 == self->field_8.field_4)
                Unk_b08430(self->field_8.field_8, &element);
            if (self->field_18.field_0 && element.field_18 == self->field_18.field_4)
                Unk_b08430(self->field_18.field_8, &element);
        }
        target->field_a0 = self->field_28;
        target->field_9c = true;
    }
}

// 0x7100b1e3e0
void Unk_b1e3e0_clone(const Unk_b1e2f0* self, Unk_b1e2f0* out) {
    ::new (out) Unk_b1e2f0(*self);
}

// 0x7100b1e420
void Unk_b1e420_clone(const Unk_b1e2f0* self, Unk_b1e2f0* out) {
    ::new (out) Unk_b1e2f0(*self);
}

// 0x7100b1e460
void Unk_b1e460_call(const Unk_b1e220* self) {
    Unk_b1e220_Set(self);
}

// Where the callable at 0x7100b1e530 puts its argument: a flag, then the
// value.
struct Unk_b1e530_Out {
    bool field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_b1e530_Out, field_8, 0x8);

// The state, where the argument goes, its value and the state's handle.
struct Unk_b1e530 {
    Unk_b1e1c0_Target* field_0;
    Unk_b1e530_Out* field_8;
    u32 field_10;
    Unk_239a418_Handle* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b1e530, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b1e530, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b1e530, field_18, 0x18);

// 0x7100b1e530
void Unk_b1e530_call(const Unk_b1e530* self, const u64* arg) {
    u64 value = *arg;
    Unk_b1e1c0_Target* target = self->field_0;
    if (self->field_18 != nullptr && self->field_18->field_54.load() != 0) {
        Unk_b1e530_Out* out = self->field_8;
        out->field_8 = value;
        out->field_0 = true;
        target->field_a0 = self->field_10;
        target->field_9c = true;
    }
}
