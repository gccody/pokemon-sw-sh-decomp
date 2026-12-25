// Scope: common
// Sets a material's colours from an animation's values. Placeholder names.
#include <types.h>

struct Unk_17b4000_Color {
    f32 field_0[4];
};
struct Unk_17b4000_Material {
    u8 _0[8];
    Unk_17b4000_Color* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17b4000_Material, field_8, 0x8);

// Which values a target has: a kind for each.
struct Unk_17b4000_Target {
    s32 field_0;
    s32 count;
    const u8* kinds;
};
PKMN_SIZE_ASSERT(Unk_17b4000_Target, 0x10);
struct Unk_17b4000_Resource {
    u8 _0[0x28];
    const Unk_17b4000_Target* field_28;
};
PKMN_OFFSET_ASSERT(Unk_17b4000_Resource, field_28, 0x28);

struct Unk_17b4000_Values {
    s32 field_0;
    s32 count;
    const f32* values;
};
PKMN_SIZE_ASSERT(Unk_17b4000_Values, 0x10);
struct Unk_17b4000_Animation {
    u8 _0[0x18];
    const Unk_17b4000_Values* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17b4000_Animation, field_18, 0x18);

// Sets a colour of 8 bits by its kind (up to 0x1c).
void Unk_1797780(void* material, s32 kind, s32 value);

static inline f32 Unk_17b4000_Clamp(f32 x) {
    x = x < 0.0f ? 0.0f : x;
    return x > 255.0f ? 255.0f : x;
}

static inline void Unk_17b4000_Set(Unk_17b4000_Material* material, s32 at, f32 value) {
    const u32 row = at / 4;
    if (row > 1)
        return;
    switch (at & 3) {
        case 0:
            material->field_8[row].field_0[0] = value;
            break;
        case 1:
            material->field_8[row].field_0[1] = value;
            break;
        case 2:
            material->field_8[row].field_0[2] = value;
            break;
        case 3:
            material->field_8[row].field_0[3] = value;
            break;
    }
}

// 0x71017b4000
void Unk_17b4000(void*,
                 Unk_17b4000_Material* material,
                 const Unk_17b4000_Resource* resource,
                 const Unk_17b4000_Animation* animation,
                 s32 index) {
    const Unk_17b4000_Target& target = resource->field_28[index];
    const s32 count = target.count;
    for (s32 i = 0; i < count; ++i) {
        const Unk_17b4000_Target& to = resource->field_28[index];
        const Unk_17b4000_Values& from = animation->field_18[index];
        const u8* kinds = to.kinds;
        const f32* values = from.values;
        const s32 kind = kinds[i];
        const f32 value = values[i];
        const s32 at = kind - 0x1c;
        if (kind <= 0x1c)
            Unk_1797780(material, kind, static_cast<s32>(Unk_17b4000_Clamp(value + 0.5f)));
        else
            Unk_17b4000_Set(material, at, value);
    }
}
