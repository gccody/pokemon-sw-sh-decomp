// Scope: common
// HaxeSymbolPokemonObject's constructor, its binding to the Pokemon it wraps, and the
// transform, visibility and species functions, the first of the object's functions in
// its TU.
#include <arm_neon.h>

#include <cstdio>

#include <types.h>

#include <nn/util.h>

#include "field/content/HaxeSymbolPokemonObject.h"
#include "field/content/HaxeVector3.h"
#include "field/content/Unk_deb970_Owner.h"
#include "unsorted/Unk_d0c0.h"

// The Pokemon's species and form getters, by the placeholder types their names were
// given with (src/unsorted/leaf/Unk_d4fb90.cpp).
struct Unk_d4fb90;
struct Unk_d4fba0;
u32 Unk_d4fb90_getField5bc(const Unk_d4fb90* self);
u16 Unk_d4fba0_getField5c0(const Unk_d4fba0* self);

// 0x7100972c70: a rotation from three angles, in radians.
float32x4_t Unk_972c70(f32 x, f32 y, f32 z);
// 0x7100971950: a rotation's angles, in radians.
float32x4_t Unk_971950(const Unk_e36820_Rotation& rotation);

// 0x7100d0b4a0: the Pokemon's script name.
Unk_5cfaf0_Name Unk_d0b4a0(const Unk_deb970_Owner* self);
// 0x7100d09910: sets the Pokemon's scale.
void Unk_d09910(const Unk_deb970_Owner* self, const float32x4_t& scale);
// 0x7100d0b0f0: the Pokemon's scale.
float32x4_t Unk_d0b0f0(const Unk_deb970_Owner* self);

namespace field {
namespace content {

static Unk_deb970_Owner* Owner(const HaxeSymbolPokemonObject* object) {
    return static_cast<Unk_deb970_Owner*>(object->field_0);
}

// 0x7100deb970
HaxeSymbolPokemonObject::HaxeSymbolPokemonObject()
    : field_0(), field_8(), field_49(), field_8a(), field_cb() {}

}  // namespace content
}  // namespace field

// 0x7100deb990: binds the object to the Pokemon (unless it already is) and keeps the
// Pokemon's unique hash, script name, special leave and move type.
void Unk_deb990(field::content::HaxeSymbolPokemonObject* self, Unk_deb970_Owner* owner) {
    if (self->field_0 == nullptr)
        self->field_0 = owner;
    std::snprintf(self->field_8, sizeof(self->field_8), "%lu",
                  field::content::Owner(self)->field_1a0);
    std::snprintf(self->field_49, sizeof(self->field_49), "%s",
                  Unk_d0b4a0(field::content::Owner(self)).field_8);
    std::snprintf(self->field_8a, sizeof(self->field_8a), "%s",
                  field::content::Owner(self)->Unk_GetParams().field_c0);
    std::snprintf(self->field_cb, sizeof(self->field_cb), "%s",
                  field::content::Owner(self)->Unk_GetParams().field_100);
}

namespace field {
namespace content {

// 0x7100debaa0
HaxeVector3 HaxeSymbolPokemonObject::GetPosition() const {
    float32x4_t pos = Owner(this)->field_b0;
    return HaxeVector3(vgetq_lane_f32(pos, 0), vgetq_lane_f32(pos, 1), vgetq_lane_f32(pos, 2));
}

// 0x7100debae0
void HaxeSymbolPokemonObject::SetPosition(HaxeVector3 pos) {
    Owner(this)->Unk_SetPosition(float32x4_t{pos.X, pos.Y, pos.Z, 0.0f});
}

// NON_MATCHING: the rotation's copy loads its two halves into x8/x9 the other way
// round (as in HaxeFieldFunc::GetPlayerRot).
// 0x7100debb10
HaxeVector3 HaxeSymbolPokemonObject::GetRotation() const {
    Unk_e36820_Rotation rotation = Owner(this)->field_a0;
    float32x4_t rot = Unk_971950(rotation);
    float scale = nn::util::detail::FloatDegree180 / nn::util::detail::FloatPi;
    return HaxeVector3(scale * vgetq_lane_f32(rot, 0), scale * vgetq_lane_f32(rot, 1),
                       scale * vgetq_lane_f32(rot, 2));
}

// 0x7100debb80
void HaxeSymbolPokemonObject::SetRotation(HaxeVector3 rot) {
    float scale = nn::util::detail::FloatPi / nn::util::detail::FloatDegree180;
    float x = rot.X * scale;
    float y = rot.Y * scale;
    float z = rot.Z * scale;
    float32x4_t rotation = Unk_972c70(y, x, z);
    Owner(this)->Unk_SetRotation(rotation);
}

// 0x7100debbe0
void HaxeSymbolPokemonObject::SetScale(HaxeVector3 scale) const {
    float32x4_t value = {scale.X, scale.Y, scale.Z, 0.0f};
    Unk_d09910(Owner(this), value);
}

// 0x7100debc20
HaxeVector3 HaxeSymbolPokemonObject::GetScale() const {
    float32x4_t scale = Unk_d0b0f0(Owner(this));
    return HaxeVector3(vgetq_lane_f32(scale, 0), vgetq_lane_f32(scale, 1),
                       vgetq_lane_f32(scale, 2));
}

// 0x7100debc60
void HaxeSymbolPokemonObject::SetVisible(bool visible) {
    Owner(this)->Unk_SetVisible(visible);
}

// 0x7100debc70
bool HaxeSymbolPokemonObject::IsVisible() const {
    return Owner(this)->field_238;
}

// 0x7100debc80
const char* HaxeSymbolPokemonObject::GetUniqueHash() const {
    return field_8;
}

// 0x7100debc90
bool HaxeSymbolPokemonObject::IsRecovery() const {
    return Owner(this)->field_b21;
}

// 0x7100debca0
void HaxeSymbolPokemonObject::RequestDelete() {
    Owner(this)->field_b22 = true;
}

// 0x7100debcb0
int HaxeSymbolPokemonObject::GetMonsNo() const {
    return Unk_d4fb90_getField5bc(static_cast<const Unk_d4fb90*>(field_0));
}

// 0x7100debcc0
int HaxeSymbolPokemonObject::GetFormNo() const {
    return Unk_d4fba0_getField5c0(static_cast<const Unk_d4fba0*>(field_0));
}

}  // namespace content
}  // namespace field
