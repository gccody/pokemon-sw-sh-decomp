// Scope: common
// gflib3's conditions (src/unsorted/Unk_5b89b0.h): a condition's constructor,
// its test, and what resets its trigger, over a tree of them. 0x71005b9070
// is in its own file (Unk_5b9070.cpp): the tree's walk calls it out of line.
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_5b89b0.h"

// Compares two values with the table's comparison: <, <=, >, >=, == or !=.
template <class T>
static inline bool Unk_5b8b40_Compare(u32 op, T value, T other) {
    switch (op) {
        case 0:
            return value < other;
        case 1:
            return value <= other;
        case 2:
            return value > other;
        case 3:
            return value >= other;
        case 4:
            return value == other;
        case 5:
            return value != other;
        default:
            return false;
    }
}

// 0x71005b89b0
void Unk_5b89b0(Unk_5b89b0_Node* node) {
    if (node->field_0 != 0) {
        Unk_5b89b0(node->field_28.get());
        Unk_5b89b0(node->field_48.get());
        return;
    }
    Unk_5b9070(node->field_8.get());
}

// 0x71005b89f0
Unk_5b89f0::Unk_5b89f0(Unk_5b9680_Source* source, const Unk_5b9680_Table* table) : field_0(table) {
    field_8 = Unk_5b9680_Name(table->GetPointer<Unk_5b9680_String>(4)->c_str());
    field_28 = source->vf6(field_8);
}

// 0x71005b8b40: the trigger comes first (the order of the jump tables shows
// it).
bool Unk_5b8b40(const Unk_5b89f0* self) {
    switch (self->field_0->Get<u8>(8, 0)) {
        case 4: {
            u32 op = self->field_0->Get<u32>(6, 0);
            bool value = Unk_5b4970(&self->field_28);
            return Unk_5b8b40_Compare<bool>(
                op, value, self->field_0->GetPointer<Unk_5b9680_Table>(10)->Get<u8>(4, 0) != 0);
        }
        case 1: {
            u32 op = self->field_0->Get<u32>(6, 0);
            s32 value = Unk_5b47f0(&self->field_28);
            return Unk_5b8b40_Compare<s32>(
                op, value, self->field_0->GetPointer<Unk_5b9680_Table>(10)->Get<s32>(4, 0));
        }
        case 2: {
            u32 op = self->field_0->Get<u32>(6, 0);
            f32 value = Unk_5b4870(&self->field_28);
            return Unk_5b8b40_Compare<f32>(
                op, value, self->field_0->GetPointer<Unk_5b9680_Table>(10)->Get<f32>(4, 0.0f));
        }
        case 3: {
            u32 op = self->field_0->Get<u32>(6, 0);
            bool value = Unk_5b48f0(&self->field_28);
            return Unk_5b8b40_Compare<bool>(
                op, value, self->field_0->GetPointer<Unk_5b9680_Table>(10)->Get<u8>(4, 0) != 0);
        }
        default:
            return false;
    }
}

// 0x71005b8ff0
bool Unk_5b8ff0(const Unk_5b89f0* self) {
    return Unk_5b89f0_IsTrigger(self);
}

// 0x71005b9030
void Unk_5b9030(Unk_5b89f0* self) {
    if (Unk_5b89f0_IsTrigger(self))
        Unk_5b4780(&self->field_28, false);
}

// A handle to the motions' holder (its constructor, 0x71005b90b0, is out of
// line) and a handle to a motion object (0x71005b9120 likewise), with the
// holder's accessors (src/unsorted/leaf/Unk_596d30.cpp): its motion objects
// at +0x78 and +0x80.
struct Unk_5b90b0 {
    const void* field_0;
};
PKMN_SIZE_ASSERT(Unk_5b90b0, 0x8);

struct Unk_5b9120 {
    u64 field_0;
};
PKMN_SIZE_ASSERT(Unk_5b9120, 0x8);

struct Unk_5b8140;
struct Unk_5b8150;

void Unk_5b9120_setField0(Unk_5b9120* self, u64 value);
u64 Unk_5b8140_getField78(const Unk_5b8140* self);
u64 Unk_5b8150_getField80(const Unk_5b8150* self);

// 0x71005b90c0
Unk_5b9120 Unk_5b90c0(const Unk_5b90b0& holder) {
    Unk_5b9120 motion;
    Unk_5b9120_setField0(&motion,
                         Unk_5b8140_getField78(static_cast<const Unk_5b8140*>(holder.field_0)));
    return motion;
}

// 0x71005b90f0
Unk_5b9120 Unk_5b90f0(const Unk_5b90b0& holder) {
    Unk_5b9120 motion;
    Unk_5b9120_setField0(&motion,
                         Unk_5b8150_getField80(static_cast<const Unk_5b8150*>(holder.field_0)));
    return motion;
}
