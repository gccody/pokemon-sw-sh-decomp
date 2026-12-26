// Scope: common
// The camp's ingredients in the pot: how one is made with its colour and hidden (0x71011d2e30),
// and shown (0x71011d4520). Placeholder names: rename once the class is known.
#include <arm_neon.h>

#include <algorithm>
#include <vector>

#include <types.h>

#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5b4370.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_239bd80;
struct Unk_619060_0;
struct Unk_65cd90;
struct Unk_65cd90_arg1;
struct Unk_65cd70;
struct Unk_65cd70_arg1;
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
void* Unk_989700(void* owner, void* allocator, void* name);
void Unk_618ec0(void* object, Unk_239bd80* target, const u64& mask);
void Unk_619060(Unk_619060_0* object, bool enable, const u64& mask);
void Unk_65cd90_set(Unk_65cd90* self, const Unk_65cd90_arg1* value);
void Unk_65cd70_set(Unk_65cd70* self, const Unk_65cd70_arg1* value);
void Unk_112e3e0(void* self, bool on);
float32x4_t Unk_972c70(f32 x, f32 y, f32 z);
float32x4_t Unk_d63430(u32 color);
class Unk_24213a0;

// How each kind is turned.
extern const float32x4_t Unk_1f2f240[] __attribute__((visibility("hidden")));
// The names of the two kinds' models, of what is coloured and what is seen through.
extern const Unk_5cfad0_Literal Unk_2420db0[2] __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_2420de0 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_2420df8 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_2420e10[2] __attribute__((visibility("hidden")));

// A material's part, named by a hash.
struct Unk_11d4520_Part {
    u64 field_0;
    u8 _8[0x18];
};
struct Unk_11d4520_Material {
    u8 _0[0xa8];
    std::vector<Unk_11d4520_Part> field_a8;
    u8 _c0[0x18];
    std::vector<Unk_11d4520_Part> field_d8;
    u8 _f0[0x4c0 - 0xf0];
};
PKMN_SIZE_ASSERT(Unk_11d4520_Material, 0x4c0);
struct Unk_11d4520_Materials {
    u8 _0[0x290];
    Unk_11d4520_Material* field_290;
};
struct Unk_614680_Self {
    u64 field_0;
    Unk_11d4520_Materials* field_8;
};
s32 Unk_614680(Unk_614680_Self* self, const Unk_5b4150_Name& name);
// What a material's parts are set to.
struct Unk_11d4520_Values {
    u8 _0[0x50];
    std::vector<f32> field_50;
    u8 _68[0x18];
    std::vector<float32x4_t> field_80;
    u8 _98[0x30];
};
PKMN_SIZE_ASSERT(Unk_11d4520_Values, 0xc8);

class Unk_239ca40 : public Unk_239a418 {
public:
    u8 _60[0x60];
    u8 field_c0[0x30];
    bool field_f0;
    u8 _f1[0x11f];
    Unk_614680_Self field_210;
    u8 _220[0x100];
    std::vector<Unk_11d4520_Values> field_320;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_320, 0x320);

struct Unk_11d4520_Kind {
    u32 field_0;
    bool field_4;
};
struct Unk_11d4520_Self {
    u64 field_0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0x58];
    Unk_239a418_Handle* field_68;
    u8 _70[0xc];
    s32 field_7c;
    u8 _80[0x16c];
    u32 field_1ec;
    bool field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_11d4520_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11d4520_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_11d4520_Self, field_1ec, 0x1ec);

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
inline s32 Unk_FindPart(const std::vector<Unk_11d4520_Part>& parts, u64 hash) {
    auto it = std::find_if(parts.begin(), parts.end(),
                           [hash](const Unk_11d4520_Part& part) { return part.field_0 == hash; });
    return it == parts.end() ? -1 : static_cast<s32>(std::distance(parts.begin(), it));
}
inline s32 Unk_FindValue(const Unk_239ca40* model, s32 material, const Unk_5cfaf0_Name& name) {
    return Unk_FindPart(model->field_210.field_8->field_290[material].field_a8, name.field_0);
}
inline s32 Unk_FindColor(const Unk_239ca40* model, s32 material, const Unk_5cfaf0_Name& name) {
    return Unk_FindPart(model->field_210.field_8->field_290[material].field_d8, name.field_0);
}
inline Unk_5cfaf0_Name Unk_NameFor(const Unk_5cfad0_Literal (&names)[2], bool second) {
    return (!second ? &names[0] : &names[1])->Unk_5cfad0();
}

inline void Unk_SetPlace(Unk_239ca40* model, float32x4_t place) {
    Unk_65cd90_set(reinterpret_cast<Unk_65cd90*>(model->field_c0),
                   reinterpret_cast<const Unk_65cd90_arg1*>(&place));
    model->field_f0 = true;
}
inline void Unk_SetTurn(Unk_239ca40* model, float32x4_t turn) {
    Unk_65cd70_set(reinterpret_cast<Unk_65cd70*>(model->field_c0),
                   reinterpret_cast<const Unk_65cd70_arg1*>(&turn));
    model->field_f0 = true;
}
inline void Unk_Set(void* object, Unk_239bd80* target) {
    Unk_618ec0(object, target, 8);
    Unk_619060(reinterpret_cast<Unk_619060_0*>(object), true, 0);
}

// 0x71011d2e30
void Unk_11d2e30(Unk_11d4520_Self* self,
                 void* name,
                 Unk_239bd80** target,
                 const Unk_11d4520_Kind* kind) {
    Unk_239a418_Ref<Unk_239ca40> model(
        static_cast<Unk_239ca40*>(Unk_989700(Unk_OwnerOf(self->field_68), self->field_8, name)));
    Unk_Set(model.m_ptr, *target);
    Unk_SetPlace(model.m_ptr, float32x4_t{0.0f, 20.0f, 0.0f, 0.0f});
    const float32x4_t angles = Unk_1f2f240[self->field_7c];
    Unk_SetTurn(model.m_ptr, Unk_972c70(angles[0], angles[1], angles[2]));
    const u32 kindColor = kind->field_0;
    self->field_1f0 = kind->field_4;
    self->field_1ec = kindColor;
    const s32 material = Unk_FindMaterial(model.m_ptr, Unk_NameFor(Unk_2420db0, kind->field_4));
    if (material != -1) {
        const s32 color = Unk_FindColor(model.m_ptr, material, Unk_2420de0.Unk_5cfad0());
        if (color != -1) {
            model.m_ptr->field_320.at(material).field_80.at(color) = Unk_d63430(kind->field_0);
            const s32 part = Unk_FindValue(model.m_ptr, material, Unk_2420df8.Unk_5cfad0());
            if (part != -1)
                model.m_ptr->field_320.at(material).field_50.at(part) = 0.25f;
        }
    }
    const s32 other = Unk_FindMaterial(model.m_ptr, Unk_NameFor(Unk_2420e10, kind->field_4));
    if (other != -1) {
        const s32 part = Unk_FindValue(model.m_ptr, other, Unk_2420df8.Unk_5cfad0());
        if (part != -1)
            model.m_ptr->field_320.at(other).field_50.at(part) = 0.25f;
    }
}

// 0x71011d4520
void Unk_11d4520(Unk_11d4520_Self* self) {
    if (Unk_24213a0* part = Unk_59bee0(Unk_OwnerOf(self->field_68), Unk_59bee0_Tag<Unk_24213a0>()))
        Unk_112e3e0(part, true);
    Unk_239ca40* model = Unk_59bee0(Unk_OwnerOf(self->field_68), Unk_59bee0_Tag<Unk_239ca40>());
    if (model == nullptr)
        return;
    const s32 material = self->field_1f0 ? Unk_FindMaterial(model, Unk_2420db0[1].Unk_5cfad0())
                                         : Unk_FindMaterial(model, Unk_2420db0[0].Unk_5cfad0());
    if (material == -1)
        return;
    const s32 part = Unk_FindValue(model, material, Unk_2420df8.Unk_5cfad0());
    if (part == -1)
        return;
    model->field_320.at(material).field_50.at(part) = 1.0f;
    const s32 other = Unk_FindMaterial(model, Unk_NameFor(Unk_2420e10, self->field_1f0));
    if (other == -1)
        return;
    const s32 otherPart = Unk_FindValue(model, other, Unk_2420df8.Unk_5cfad0());
    if (otherPart != -1)
        model->field_320.at(other).field_50.at(otherPart) = 1.0f;
}
