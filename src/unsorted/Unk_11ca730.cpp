// Scope: common
//
// How bright the camp's fire glows (0x71011ca730): it goes to what it was fanned to, then dims.
// Placeholder names: rename once the class is known.
#include <arm_neon.h>

#include <algorithm>
#include <vector>

#include <types.h>

#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5b4370.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_112eaf0;
template <typename T>
struct Unk_59bee0_Tag {};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
class Unk_27771c8 : public Unk_239a418 {
public:
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
template <typename T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);
f32 Unk_112eaf0_getField78(const Unk_112eaf0* self);
// Easing functions, by kind.
extern f32 (*const Unk_23c1e98[])(f32 t);
// The names of the fire's material and of the part that glows.
extern const Unk_5cfad0_Literal Unk_24202b0 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_24202c8 __attribute__((visibility("hidden")));

// A material's part, named by a hash.
struct Unk_11ca730_Part {
    u64 field_0;
    u8 _8[0x18];
};
struct Unk_11ca730_Material {
    u8 _0[0xa8];
    std::vector<Unk_11ca730_Part> field_a8;
    u8 _c0[0x18];
    std::vector<Unk_11ca730_Part> field_d8;
    u8 _f0[0x4c0 - 0xf0];
};
PKMN_SIZE_ASSERT(Unk_11ca730_Material, 0x4c0);
struct Unk_11ca730_Materials {
    u8 _0[0x290];
    Unk_11ca730_Material* field_290;
};
struct Unk_614680_Self {
    u64 field_0;
    Unk_11ca730_Materials* field_8;
};
s32 Unk_614680(Unk_614680_Self* self, const Unk_5b4150_Name& name);
// What a material's parts are set to.
struct Unk_11ca730_Values {
    u8 _0[0x50];
    std::vector<f32> field_50;
    u8 _68[0x18];
    std::vector<float32x4_t> field_80;
    u8 _98[0x30];
};
PKMN_SIZE_ASSERT(Unk_11ca730_Values, 0xc8);

class Unk_239ca40 : public Unk_239a418 {
public:
    u8 _60[0x60];
    u8 field_c0[0x30];
    bool field_f0;
    u8 _f1[0x11f];
    Unk_614680_Self field_210;
    u8 _220[0x100];
    std::vector<Unk_11ca730_Values> field_320;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_320, 0x320);

// The object's owner, if it's of the kind.
inline Unk_27771c8* Unk_OwnerOf(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return nullptr;
    return Unk_DynamicCast<Unk_27771c8>(reinterpret_cast<Unk_239a498*>(handle->field_60));
}
inline const Unk_5b4150_Name& Unk_NameOf(const Unk_5cfaf0_Name& name) {
    return reinterpret_cast<const Unk_5b4150_Name&>(name);
}
inline s32 Unk_FindMaterial(Unk_239ca40* model, const Unk_5cfaf0_Name& name) {
    return Unk_614680(&model->field_210, Unk_NameOf(name));
}
// The index of the material's part with the name, -1 when there's none.
inline s32 Unk_FindPart(const std::vector<Unk_11ca730_Part>& parts, u64 hash) {
    auto it = std::find_if(parts.begin(), parts.end(),
                           [hash](const Unk_11ca730_Part& part) { return part.field_0 == hash; });
    return it == parts.end() ? -1 : static_cast<s32>(std::distance(parts.begin(), it));
}
inline s32 Unk_FindValue(const Unk_239ca40* model, s32 material, const Unk_5cfaf0_Name& name) {
    return Unk_FindPart(model->field_210.field_8->field_290[material].field_a8, name.field_0);
}
inline f32 Unk_Lerp(f32 from, f32 to, f32 rate) {
    return from + (to - from) * rate;
}
inline void Unk_Copy(f32& to, const f32& from) {
    to = from;
}
inline f32 Unk_Elapsed(const void* self) {
    return Unk_112eaf0_getField78(static_cast<const Unk_112eaf0*>(self));
}

struct Unk_11ca730_Self {
    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
    u8 _70[0xc];
    f32 field_7c;  // how bright it is
    f32 field_80;  // what it goes from
    f32 field_84;  // and to
    f32 field_88;  // what it's been fanned to
    f32 field_8c;  // how long that takes
    f32 field_90;  // and has taken
    f32 field_94;  // what's added to it
};
PKMN_OFFSET_ASSERT(Unk_11ca730_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11ca730_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_11ca730_Self, field_94, 0x94);

// 0x71011ca730
void Unk_11ca730(void* a0) {
    Unk_11ca730_Self* self = static_cast<Unk_11ca730_Self*>(a0);
    if (self->field_84 < self->field_88) {
        Unk_Copy(self->field_84, self->field_88);
        Unk_Copy(self->field_80, self->field_7c);
        self->field_8c = (self->field_88 - self->field_7c) * 0.1f;
        self->field_90 = 0.0f;
        self->field_88 = 0.0f;
        self->field_94 += self->field_84 * 0.015f;
        if (self->field_94 > 0.2f)
            Unk_Copy(self->field_94, 0.2f);
    }
    if (self->field_90 < self->field_8c) {
        self->field_90 = Unk_Elapsed(self) + self->field_90;
        if (self->field_90 > self->field_8c)
            Unk_Copy(self->field_90, self->field_8c);
        const f32 rate = self->field_90 / self->field_8c;
        self->field_7c = Unk_Lerp(self->field_80, self->field_84, Unk_23c1e98[17](rate));
    } else if (self->field_7c > 0.0f) {
        self->field_7c += Unk_Elapsed(self) * -0.8f;
        self->field_84 = self->field_7c;
        if (self->field_7c < 0.0f)
            self->field_7c = 0.0f;
    }
    if (self->field_94 > 0.0f) {
        self->field_94 += Unk_Elapsed(self) * -0.015f;
        if (self->field_94 < 0.0f)
            self->field_94 = 0.0f;
    }
    Unk_239ca40* model = Unk_59bee0(Unk_OwnerOf(self->field_68), Unk_59bee0_Tag<Unk_239ca40>());
    if (model == nullptr)
        return;
    const s32 material = Unk_FindMaterial(model, Unk_24202b0.Unk_5cfad0());
    if (material == -1)
        return;
    const s32 part = Unk_FindValue(model, material, Unk_24202c8.Unk_5cfad0());
    if (part != -1)
        model->field_320.at(material).field_50.at(part) = self->field_7c + self->field_94;
}
