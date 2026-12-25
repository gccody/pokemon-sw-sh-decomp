// Scope: common
// Two states of the camp that look for an object of a type among those of
// their target's (src/unsorted/Unk_59bee0.h). Placeholder names: rename once
// the owning classes are known.
#include "contents/pokecamp/source/Unk_1172690.h"
#include "unsorted/Unk_59bee0.h"

struct Unk_1130d10;
struct Unk_239ca40;
struct Unk_24205a8;
s32 Unk_1130d10_getField88(const Unk_1130d10* self);
void Unk_11ce8d0(void* self, u32 arg1);

// Their instances are src/unsorted/finds/'s.
template <>
Unk_239ca40* Unk_59bee0<Unk_239ca40>(Unk_27771c8* owner, const Unk_59bee0_Tag<Unk_239ca40>&);
template <>
Unk_24205a8* Unk_59bee0<Unk_24205a8>(Unk_27771c8* owner, const Unk_59bee0_Tag<Unk_24205a8>&);

struct Unk_11328a0_Handle {
    u8 _0[0x60];
    Unk_239a498* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11328a0_Handle, field_60, 0x60);

// The handle's object, if it's an Unk_27771c8 (not locked).
inline Unk_27771c8* Unk_11328a0_Owner(Unk_11328a0_Handle* handle) {
    if (handle == nullptr)
        return nullptr;
    return Unk_DynamicCast<Unk_27771c8>(handle->field_60);
}

struct Unk_11328a0_Item {
    struct Object {
        u8 _0[0x170];
        bool field_170;
    };

    bool Unk_IsReady() const { return field_158 != nullptr && field_158->field_170; }

    u8 _0[0x158];
    Object* field_158;
    u8 _160[0x300 - 0x160];
};
PKMN_OFFSET_ASSERT(Unk_11328a0_Item::Object, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_11328a0_Item, field_158, 0x158);
PKMN_SIZE_ASSERT(Unk_11328a0_Item, 0x300);

struct Unk_11328a0_Self {
    u8 _0[0x68];
    Unk_11328a0_Handle* field_68;
    u8 _70[0xa8 - 0x70];
    Unk_11328a0_Item* field_a8;
    Unk_11328a0_Item* field_b0;
    u8 _b8[0x108 - 0xb8];
    bool field_108;
};
PKMN_OFFSET_ASSERT(Unk_11328a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11328a0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11328a0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11328a0_Self, field_108, 0x108);

// 0x71011328a0: whether every item is there and ready.
bool Unk_11328a0(void* a0) {
    Unk_11328a0_Self* self = static_cast<Unk_11328a0_Self*>(a0);
    if (Unk_1130d10_getField88(reinterpret_cast<const Unk_1130d10*>(self)) == 4)
        return true;
    if (self->field_108 &&
        Unk_59bee0<Unk_239ca40>(Unk_11328a0_Owner(self->field_68), {}) == nullptr)
        return false;
    bool ready = true;
    for (Unk_11328a0_Item* item = self->field_a8; item != self->field_b0; ++item)
        ready &= item->Unk_IsReady();
    return ready;
}

struct Unk_11cd0e0_Self {
    u8 _0[0x68];
    Unk_11328a0_Handle* field_68;
    u8 _70[0xb0 - 0x70];
    f32 field_b0;
    s32 field_b4;
};
PKMN_OFFSET_ASSERT(Unk_11cd0e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11cd0e0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11cd0e0_Self, field_b4, 0xb4);

struct Unk_11cd0e0_Range {
    f32 field_0;
    f32 field_4;
};
extern const Unk_11cd0e0_Range Unk_1f2f118[] __attribute__((visibility("hidden")));

// 0x71011cd0e0: one step less, and the value at four fifths of the step's
// range.
void Unk_11cd0e0(void* a0) {
    Unk_11cd0e0_Self* self = static_cast<Unk_11cd0e0_Self*>(a0);
    --self->field_b4;
    const Unk_11cd0e0_Range& range = Unk_1f2f118[self->field_b4 - 1];
    self->field_b0 = (range.field_0 * (1.0f - 0.8f) + range.field_4 * 0.8f) * 100.0f;
    if (Unk_24205a8* found = Unk_59bee0<Unk_24205a8>(Unk_11328a0_Owner(self->field_68), {}))
        Unk_11ce8d0(found, self->field_b4);
}
