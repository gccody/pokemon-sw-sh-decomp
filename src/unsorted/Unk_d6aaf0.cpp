// Scope: common
// Moves the object a field object goes on, and the one that object keeps a weak reference to, to
// a place of its own: x and z, the heights stay. Placeholder names: rename once the class is
// known.
#include <types.h>

#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_23dcdd0.h"

struct Unk_d6aaf0_Target {
    u8 _0[0xb0];
    float32x4_t field_b0;
    u8 field_c0;
    u8 _c1[0x4b7];
    Unk_239a418_Ref<Unk_239a418_Handle> field_578;
};
PKMN_OFFSET_ASSERT(Unk_d6aaf0_Target, field_578, 0x578);
struct Unk_d6aaf0_Self {
    u8 _0[0x70];
    Unk_23dcdd0* field_70;
    u8 _78[0x38];
    Unk_23c1a68_Vec field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d6aaf0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d6aaf0_Self, field_b0, 0xb0);

template <class T>
inline T* Unk_As(Unk_239a498* object) {
    if (object == nullptr)
        return nullptr;
    if (Unk_IsKind<T>(object->vf_type()))
        return static_cast<T*>(object);
    return nullptr;
}
// A copy, none for none: the object is read from it either way.
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_Copy(const Unk_239a418_Ref<Unk_239a418_Handle>& r) {
    if (r.m_ptr == nullptr)
        return Unk_239a418_Ref<Unk_239a418_Handle>();
    return r;
}
static Unk_23dcdd0* Unk_Held(const Unk_239a418_Ref<Unk_239a418_Handle>& r) {
    Unk_239a418_Ref<Unk_239a418_Handle> h = Unk_Copy(r);
    return Unk_As<Unk_23dcdd0>(reinterpret_cast<Unk_239a498*>(h.m_ptr->field_60));
}
inline Unk_23c1a68_Vec Unk_At(const Unk_23c1a68_Vec& place, const Unk_23c1a68_Vec& height) {
    f32 y = height.field_0[1];
    return {vcombine_f32(float32x2_t{place.field_0[0], y}, float32x2_t{place.field_0[2], 0.0f})};
}

// 0x7100d6aaf0
void Unk_d6aaf0(Unk_d6aaf0_Self* self) {
    self->field_70->Unk_SetPosition(Unk_At(self->field_b0, self->field_70->field_b0));
    Unk_23dcdd0* held = Unk_Held(reinterpret_cast<Unk_d6aaf0_Target*>(self->field_70)->field_578);
    held->Unk_SetPosition(Unk_At(self->field_b0, held->field_b0));
}
