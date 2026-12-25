// Scope: common
// A node's priority and its offset, taken from the node its settings come
// from. Written from the executable. Placeholder names.
#include "wwise/src/Unk_237c170.h"

struct Unk_384650_Vector2 {
    f32 field_0;
    f32 field_4;
};

static inline bool Unk_384650_IsFinite(f32 x) {
    u32 bits = reinterpret_cast<const u32&>(x);
    return (~bits & 0x7f800000) != 0;
}

// Any instance of a node.
struct Unk_384780_Key : Unk_NodeKey {
    Unk_384780_Key() {
        field_0 = nullptr;
        field_8 = 0;
        field_10 = 0;
        field_18 = 0xff;
        field_20 = 0xff;
        field_28 = nullptr;
    }
};

// 0x7100384650
Unk_384650_Vector2 Unk_384650(void* a0, u64 a1) {
    Unk_2382098* self = static_cast<Unk_2382098*>(a0);
    if (self->field_78 != nullptr && !self->field_98_0)
        return Unk_384650(self->field_78, a1);
    f32 priority = 0.0f;
    {
        Unk_384780_Key key;
        key.field_0 = reinterpret_cast<void*>(a1);
        self->Unk_352bd0(&priority, 7, &key);
    }
    Unk_384650_Vector2 result;
    result.field_0 = Unk_384650_IsFinite(priority) ? priority : 50.0f;
    result.field_4 = 0.0f;
    if (self->field_9c_13 & 4) {
        f32 offset = self->GetProp(8).f;
        result.field_4 = Unk_384650_IsFinite(offset) ? offset : 0.0f;
    }
    return result;
}
