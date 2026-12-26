// Scope: common
// Gives a property of a node its value and the bounds of what is added to it.
// Written from the executable. Placeholder names.
#include "Unk_237c170.h"

void Unk_384780(void* a0, u32 id, f32 value);
void Unk_384c70(void* a0, u32 prop, s32 value);

// Whether the node has bounds for the property.
static inline bool Unk_37e1c0_HasRange(Unk_2381d78* self, u32 prop) {
    u8 id = static_cast<u8>(prop);
    return self->field_a0.FindProp(id) != nullptr;
}

// 0x710037e1c0: when both bounds are 0 only bounds the node already has change
void Unk_37e1c0(void* a0, u32 prop, f32 value, f32 low, f32 high) {
    Unk_384780(a0, prop, value);
    Unk_2381d78* self = static_cast<Unk_2381d78*>(a0);
    bool set = low != 0 || high != 0;
    if (!set)
        set = Unk_37e1c0_HasRange(self, prop);
    if (set) {
        Unk_PropRange* range = self->field_a0.FindOrAddProp(prop);
        if (range != nullptr) {
            range->f.low = low;
            range->f.high = high;
        }
    }
}

// 0x710037e350: the same for whole numbers
void Unk_37e350(void* a0, u32 prop, s32 value, s32 low, s32 high) {
    Unk_384c70(a0, prop, value);
    Unk_2381d78* self = static_cast<Unk_2381d78*>(a0);
    bool set = low != 0 || high != 0;
    if (!set)
        set = Unk_37e1c0_HasRange(self, prop);
    if (set) {
        Unk_PropRange* range = self->field_a0.FindOrAddProp(prop);
        if (range != nullptr) {
            range->i.low = low;
            range->i.high = high;
        }
    }
}
