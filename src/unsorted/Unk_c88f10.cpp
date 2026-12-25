// Scope: common
//
// Two steps of a camera (src/unsorted/Unk_ce7e10_View.h has what it shows its picture with): where
// the sound is heard from, and the view turned and moved as its angles and its distance say.
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_ce7e10_View.h"
#include "unsorted/unk_133d350/Unk_13bd600.h"

class Unk_c90820_Camera : public Unk_23dc940 {
public:
    void Unk_Turn(const float32x4_t& rotation) {
        reinterpret_cast<float32x4_t&>(field_a0) = rotation;
        field_c0 = 1;
    }
    void Unk_Move(const float32x4_t& place) {
        reinterpret_cast<float32x4_t&>(field_b0) = place;
        field_c0 = 1;
    }

    Unk_239a418_Ref<Unk_ce7e10_View> field_390;
    u64 field_398;
    float32x4_t field_3a0;
    float32x4_t field_3b0;
    f32 field_3c0;
    f32 field_3c4;
    f32 field_3c8;
    f32 field_3cc;
    f32 field_3d0;
};
PKMN_OFFSET_ASSERT(Unk_c90820_Camera, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_c90820_Camera, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_c90820_Camera, field_3c0, 0x3c0);

struct Unk_24ba4f0_World;
extern Unk_24ba4f0_World* Unk_24ba4f0;
void Unk_791d50(u64, void*, u64, u64);
float32x4_t Unk_972c70(f32 x, f32 y, f32 z);
Unk_13bd600_Vector Unk_ce8ca0(void*);

// 0x7100c88f10
void Unk_c88f10(void* a0) {
    Unk_c90820_Camera* self = static_cast<Unk_c90820_Camera*>(a0);
    Unk_ce7e10_View* view = self->field_390.m_ptr;
    const float32x4_t rotation = reinterpret_cast<const float32x4_t&>(view->field_110);
    const float32x4_t front = Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, rotation);
    const float32x4_t up = Unk_Rotate(float32x4_t{0.0f, 1.0f, 0.0f, 0.0f}, rotation);
    Unk_791d50(reinterpret_cast<u64>(Unk_24ba4f0), &view->field_f0, reinterpret_cast<u64>(&front),
               reinterpret_cast<u64>(&up));
}

// 0x7100c90820
void Unk_c90820(void* a0) {
    Unk_c90820_Camera* self = static_cast<Unk_c90820_Camera*>(a0);
    const float32x4_t rotation = Unk_972c70(self->field_3c0, self->field_3c4, self->field_3c8);
    self->Unk_Turn(rotation);
    {
        Unk_ce7e10_ViewRef view(self->field_390);
        reinterpret_cast<float32x4_t&>(view.m_ptr->field_110) = rotation;
    }
    const float32x4_t to = Unk_ce8ca0(self).v;
    const float32x4_t place =
        self->field_3b0 + to +
        Unk_Rotate(self->field_3a0, reinterpret_cast<const float32x4_t&>(self->field_a0));
    self->Unk_Move(place);
    {
        Unk_ce7e10_ViewRef view(self->field_390);
        reinterpret_cast<float32x4_t&>(view.m_ptr->field_f0) = place;
    }
    self->field_390.m_ptr->field_a0->field_d0 = self->field_3cc;
    self->field_390.m_ptr->field_a0->field_d4 = self->field_3d0;
}
