// Scope: common
// Sets a property of a node: the parameters that follow it are told of the
// change first. Written from the executable. Placeholder names.
#include "Unk_237c170.h"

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

// A property's value: the node's own, or `other`.
static inline f32 Unk_384780_Get(Unk_2382098* self, u8 prop, f32 other) {
    Unk_PropValue def;
    def.f = other;
    return self->field_90.GetProp(prop, def).f;
}

static inline void Unk_384780_Set(Unk_2382098* self, u8 prop, f32 value) {
    Unk_PropValue* p = self->field_90.FindOrAddProp(prop);
    if (p != nullptr)
        p->f = value;
}

void Unk_306990_set(bool a0);
void Unk_37e1c0(void* self, u32 prop, f32 value, f32 low, f32 high);

// 0x7100384780
void Unk_384780(void* a0, u32 id, f32 value) {
    Unk_2382098* self = static_cast<Unk_2382098*>(a0);
    u8 prop = static_cast<u8>(id);
    if (id <= 5 || (id >= 19 && id <= 26)) {
        f32 delta = value - Unk_384780_Get(self, prop, 0.0f);
        if (delta != 0.0f) {
            self->vf24(delta, Unk_1b1d654[id], Unk_384780_Key(), nullptr);
            Unk_384780_Set(self, prop, value);
        }
    } else if (id >= 12 && id <= 13) {
        f32 delta = value - Unk_384780_Get(self, prop, 0.0f);
        if (delta != 0.0f) {
            self->vf63(delta, Unk_1b1d654[id], nullptr, nullptr);
            Unk_384780_Set(self, prop, value);
        }
    } else if (id == 14) {
        f32 delta = value - Unk_384780_Get(self, prop, 0.0f);
        if (delta != 0.0f) {
            self->vf63(value, 24, nullptr, nullptr);
            Unk_384780_Set(self, prop, value);
        }
    } else if (self->GetProp(id).f != value) {
        Unk_384780_Set(self, prop, value);
        self->vf48(false);
    }
}

// 0x7100384c70: a property that is a whole number
void Unk_384c70(void* a0, u32 prop, s32 value) {
    Unk_2382098* self = static_cast<Unk_2382098*>(a0);
    if (self->GetProp(prop).i == value)
        return;
    Unk_PropValue* p = self->field_90.FindOrAddProp(prop);
    if (p != nullptr)
        p->i = value;
    self->vf48(false);
}

// 0x7100353820: the same for a bus (Unk_237ff98.h)
void Unk_353820(void* a0, u32 id, f32 value) {
    Unk_2382098* self = static_cast<Unk_2382098*>(a0);
    if (id <= 5) {
        f32 delta = value - Unk_384780_Get(self, id, 0.0f);
        if (delta != 0.0f) {
            self->vf24(delta, Unk_1b1d654[id], Unk_384780_Key(), nullptr);
            Unk_384780_Set(self, id, value);
        }
    } else if (id >= 12 && id <= 14) {
        f32 delta = value - Unk_384780_Get(self, id, 0.0f);
        if (delta != 0.0f) {
            self->vf63(value, Unk_1b1d654[id], nullptr, nullptr);
            Unk_384780_Set(self, id, value);
        }
    } else {
        Unk_384780(self, id, value);
    }
}

// 0x710030a520: the same with the bounds of a random part
void Unk_30a520(void* a0, u32 prop, f32 value, f32 low, f32 high) {
    Unk_2382098* self = static_cast<Unk_2382098*>(a0);
    if (prop == 0x36) {
        f32 delta = value - Unk_384780_Get(self, 0x36, 0.0f);
        if (delta != 0.0f) {
            Unk_384780_Set(self, 0x36, value);
            Unk_306990_set(false);
        }
    }
    Unk_37e1c0(self, prop, value, low, high);
}
