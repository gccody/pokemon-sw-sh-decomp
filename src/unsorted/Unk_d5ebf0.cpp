// Scope: common
// Whether what an object's gflib3 object goes to is ahead of it. Placeholder names: rename once
// the classes are known.
#include "gflib3/Unk_5cbe20.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_VectorMath.h"

struct Unk_d5ebf0_Object {
    u8 _0[0x80];
    float32x4_t field_80;  // its rotation
};
PKMN_OFFSET_ASSERT(Unk_d5ebf0_Object, field_80, 0x80);

// gflib3's class, as far as it's used here.
class Unk_23991b0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x90 - 0x60];
    u32 field_90;
    u8 _94[0xf0 - 0x94];
    float32x4_t field_f0;
    u8 _100[0x160 - 0x100];
    Unk_d5ebf0_Object* field_160;
};
PKMN_OFFSET_ASSERT(Unk_23991b0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23991b0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23991b0, field_160, 0x160);

struct Unk_d5ebf0_Self_350 {
    u8 _0[0x80];
    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
};
PKMN_OFFSET_ASSERT(Unk_d5ebf0_Self_350, field_80, 0x80);

struct Unk_d5ebf0_Self {
    u8 _0[0x350];
    Unk_d5ebf0_Self_350* field_350;
    u8 _358[0x504 - 0x358];
    u32 field_504;
};
PKMN_OFFSET_ASSERT(Unk_d5ebf0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_d5ebf0_Self, field_504, 0x504);

bool Unk_c94300(void* self);
extern f32 Unk_27dcef8;
extern f32 Unk_27dcefc;

// NON_MATCHING: the original tests the object's reference again where it has no object to go to (a
// null one included), before it lets go of it; here the null one goes straight to the return.
// 0x7100d5ebf0
bool Unk_d5ebf0(Unk_d5ebf0_Self* self) {
    if (!Unk_c94300(self))
        return false;
    if (self->field_350 == nullptr || self->field_350->field_80.m_ptr == nullptr)
        return true;
    Unk_239a418_Ref<Unk_23991b0> object = Unk_Lock<Unk_23991b0>(
        Unk_239a418_Ref<Unk_239a418_Handle>(self->field_350->field_80.m_ptr).m_ptr);
    if (object.m_ptr == nullptr || object.m_ptr->field_160 == nullptr)
        return true;
    if (object.m_ptr->field_90 != 2)
        return true;
    Unk_Rows rows = Unk_RowsOf(object.m_ptr->field_160->field_80);
    float32x4_t zero = vdupq_n_f32(0.0f);
    float32x4_t front = vaddq_f32(vfmaq_f32(rows.x * zero, zero, rows.y), rows.z);
    float32x4_t way = zero - object.m_ptr->field_f0;
    return Unk_Sum(way * front) >= (self->field_504 - 1 < 3 ? Unk_27dcef8 : Unk_27dcefc);
}
