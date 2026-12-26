// Scope: common
//
// The list (src/unsorted/unk_14b14a0/Unk_24454f0.h) gets the buttons: which way it's to go.
// Placeholder names: rename once the classes are known.
#include "unsorted/unk_14b14a0/Unk_2444570_Input.h"
#include "unsorted/unk_14b14a0/Unk_24454f0.h"

bool Unk_14f5930(const Unk_14f5fb0* self, const Unk_14f5fb0_Pair* way);
bool Unk_14f5a60(const Unk_14f5fb0* self, const Unk_14f5fb0_Pair* way);
bool Unk_14f5f30(const Unk_14f5fb0* self, const Unk_14f5fb0_Pair* way);
bool Unk_14f5ff0(const Unk_14f5fb0* self, const Unk_14f5fb0_Pair* way);

namespace {

// A button, and the way it goes.
struct Unk_14ef1f0_Step {
    u64 field_0;
    Unk_14f5fb0_Pair field_8;
};

struct Unk_14ef1f0_Gate {
    Unk_2444570_Gate* field_0;
};

// The list goes that way, if its gate lets it.
inline bool Unk_Go(Unk_24454f0_List* self, const Unk_14f5fb0_Pair& way, u32 how) {
    if (!static_cast<Unk_14ef1f0_Gate*>(self->field_770)->field_0->vf7())
        return false;
    self->field_6fc = way;
    self->field_6f8 = how;
    return true;
}

}  // namespace

// 0x71014ef570
bool Unk_14ef570(void* a0, void* a1, u32 kind) {
    Unk_24454f0_List* self = static_cast<Unk_24454f0_List*>(a0);
    const Unk_14f5fb0_Pair& way = *static_cast<const Unk_14f5fb0_Pair*>(a1);
    self->field_704 = kind;
    if (Unk_14f5ff0(self->field_750, &way) && kind == 1)
        return Unk_Go(self, way, 3);
    if (Unk_14f5f30(self->field_750, &way) && (kind == 1 || kind == 2))
        return Unk_Go(self, way, 4);
    if (Unk_14f5a60(self->field_750, &way) && (kind == 1 || kind == 2))
        return Unk_Go(self, way, 2);
    if (Unk_14f5930(self->field_750, &way) && (kind == 1 || kind == 2))
        return Unk_Go(self, way, 1);
    return false;
}

// 0x71014ef1f0
bool Unk_14ef1f0(Unk_24454f0_List* self, const Unk_2444570_Input& input) {
    if (!self->field_7a0 || self->vf28() < 2 || !self->field_82 || !self->field_83 ||
        self->field_7e0 != 0)
        return true;
    Unk_14ef1f0_Step steps[] = {{0x10000000, {0, -1}},
                                {0x40000000, {0, 1}},
                                {self->field_7a8, {-1, 0}},
                                {self->field_7b0, {1, 0}}};
    for (const Unk_14ef1f0_Step& step : steps) {
        if (input.Held(step.field_0)) {
            self->field_708 = step.field_8;
            self->field_710 = true;
            break;
        }
    }
    for (Unk_14ef1f0_Step& step : steps) {
        if (input.Pressed(step.field_0) && Unk_14ef570(self, &step.field_8, 1))
            return false;
    }
    for (Unk_14ef1f0_Step& step : steps) {
        if (input.Repeated(step.field_0) && Unk_14ef570(self, &step.field_8, 2))
            return false;
    }
    for (Unk_14ef1f0_Step& step : steps) {
        if (input.Released(step.field_0))
            Unk_14ef570(self, &step.field_8, 3);
    }
    return true;
}
