#pragma once
// What a motion's values are blended into before the model gets them: one class per kind of value
// on Unk_2398480 (vtable 0x7102398490). Placeholder names: rename once the classes are known.
#include <vector>

#include <types.h>

#include "gflib3/Unk_5ab480.h"
#include "gflib3/Unk_5b4370.h"
#include "gflib3/Unk_65ccf0.h"
#include "unsorted/Unk_2771620.h"

// Values of one kind, and whether a motion has any of them.
template <class T>
struct Unk_2398480_Values {
    Unk_2398480_Values() : field_0(false) {}

    // The entry at `index`, checked.
    T& At(u32 index) { return field_8.at(index); }
    u32 Size() const { return static_cast<u32>(field_8.size()); }

    bool field_0;
    Unk_2771620_Array<T> field_8;
};
PKMN_SIZE_ASSERT(Unk_2398480_Values<Unk_5ab480>, 0x38);
PKMN_OFFSET_ASSERT(Unk_2398480_Values<Unk_5ab480>, field_8, 0x8);

struct Unk_59f2f0;
struct Unk_596e80;
struct Unk_2398808_Owner;

// The base: its constructor is out of line, its destructor empty.
class Unk_2398480 {
public:
    Unk_2398480();
    virtual ~Unk_2398480() {}
    // Clears the values: `mask` has the names of those that are blended.
    virtual void vf2(Unk_2398808_Owner* model, void* mask) = 0;
    // Adds a motion's values.
    virtual void vf3(Unk_2398808_Owner* model, const Unk_59f2f0* motion, f32 weight) = 0;
    // Adds the model's own ones, for what's missing of the weight.
    virtual void vf4(Unk_2398808_Owner* model, f32 t) = 0;
    // Gives the model the result.
    virtual void vf5(Unk_2398808_Owner* model, Unk_596e80* mask) = 0;
};
