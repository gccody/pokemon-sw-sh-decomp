// Scope: common
// Placeholder names: rename once the class is known.
#include <types.h>

#include "battle/battle_scene/Unk_23c4ef0_Turn.h"
#include "gflib3/Unk_239a418.h"

struct Unk_Rotation {
    float32x4_t v;
};
PKMN_SIZE_ASSERT(Unk_Rotation, 0x10);
Unk_Rotation Unk_972c70(f32 y, f32 x, f32 z);
float32x4_t Unk_970390(void* self);
struct Unk_972c60_Angles {
    float32x4_t v;
};
PKMN_SIZE_ASSERT(Unk_972c60_Angles, 0x10);
Unk_972c60_Angles Unk_972c60(void* self);
class Unk_970170_Self;
void Unk_970170(Unk_970170_Self* self);
void Unk_972af0(void* self, u32 kind, void* position);
void Unk_979ef0(void* self);
void Unk_97a010(void* self);

// Where the battle is, and the angles it's turned by.
struct Unk_27d6a00_Data {
    float32x4_t field_0;
    float32x4_t field_10;
};
PKMN_OFFSET_ASSERT(Unk_27d6a00_Data, field_10, 0x10);
extern Unk_27d6a00_Data Unk_27d6a00 __attribute__((visibility("hidden")));

struct Unk_979b50_Rotation {
    u64 field_0[2];
};
PKMN_SIZE_ASSERT(Unk_979b50_Rotation, 0x10);

// What has a place.
class Unk_979b50_Placed : public Unk_239a418 {
public:
    void Unk_SetRotation(const Unk_979b50_Rotation& rotation) {
        field_a0 = rotation;
        field_c0 = true;
    }
    void Unk_SetPosition(float32x4_t position) {
        field_b0 = position;
        field_c0 = true;
    }
    void Unk_SetScale(float32x4_t scale) {
        field_d0 = scale;
        field_c0 = true;
    }

    u8 _60[0xa0 - 0x60];
    Unk_979b50_Rotation field_a0;
    float32x4_t field_b0;
    bool field_c0;
    float32x4_t field_d0;
};
PKMN_OFFSET_ASSERT(Unk_979b50_Placed, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_979b50_Placed, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_979b50_Placed, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_979b50_Placed, field_d0, 0xd0);

class Unk_979b50_Self {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual u8 vf67();

    void Unk_SetRotation(const Unk_Rotation& rotation) {
        reinterpret_cast<Unk_Rotation&>(field_a0) = rotation;
        field_c0 = true;
    }

    void Unk_SetScale(float32x4_t scale) {
        field_d0 = scale;
        field_c0 = true;
    }
    u8 _8[0xa0 - 0x8];
    Unk_979b50_Rotation field_a0;
    float32x4_t field_b0;
    bool field_c0;
    float32x4_t field_d0;
    u8 _e0[0x3c0 - 0xe0];
    float32x4_t field_3c0;
    float32x4_t field_3d0;
    float32x4_t field_3e0;
    float32x4_t field_3f0;
    u8 _400[0x440 - 0x400];
    float32x4_t field_440;
    u8 _450[0x4a9 - 0x450];
    bool field_4a9;
    u8 _4aa[0x4b0 - 0x4aa];
    bool field_4b0;
    Unk_239a418_Ref<Unk_979b50_Placed> field_4b8;
    u32 field_4c0;
    u8 _4c4[0x548 - 0x4c4];
    Unk_979b50_Self* field_548;
    u8 _550[0x570 - 0x550];
    float32x4_t field_570;
    Unk_239a418_Ref<Unk_979b50_Placed> field_580;
};
PKMN_OFFSET_ASSERT(Unk_979b50_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_979b50_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_979b50_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_979b50_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_979b50_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_979b50_Self, field_4a9, 0x4a9);
PKMN_OFFSET_ASSERT(Unk_979b50_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_979b50_Self, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_979b50_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_979b50_Self, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_979b50_Self, field_580, 0x580);

// A vector of three numbers.
inline float32x4_t Unk_979b50_Vector(f32 x, f32 y, f32 z) {
    float32x4_t v = vdupq_n_f32(x);
    v = vsetq_lane_f32(y, v, 1);
    v = vsetq_lane_f32(z, v, 2);
    return vsetq_lane_f32(0.0f, v, 3);
}
// The rotation by three angles in degrees.
inline Unk_Rotation Unk_979b50_Rotate(float32x4_t degrees) {
    const f32 scale = nn::util::detail::FloatPi / nn::util::detail::FloatDegree180;
    return Unk_972c70(scale * vgetq_lane_f32(degrees, 1), scale * vgetq_lane_f32(degrees, 0),
                      scale * vgetq_lane_f32(degrees, 2));
}
inline Unk_Rotation Unk_979b50_RotateBy(float32x4_t by) {
    return Unk_979b50_Rotate(Unk_27d6a00.field_10 + by);
}
// A vector turned as the battle is, from where it is.
inline float32x4_t Unk_979b50_Place(float32x4_t v) {
    return Unk_23c4ef0_Turned(v, -vgetq_lane_f32(Unk_27d6a00.field_10, 1)) + Unk_27d6a00.field_0;
}

// 0x7100979b50
// Puts the objects that go with this one where it is.
void Unk_979b50(void* a0) {
    Unk_979b50_Self* self = static_cast<Unk_979b50_Self*>(a0);
    if (!self->vf50())
        return;
    Unk_979ef0(self);
    Unk_97a010(self);
    if (!self->field_4a9 && self->field_548 != nullptr && !self->field_4b0) {
        self->field_3c0 = vsetq_lane_f32(0.0f, self->field_3c0, 1);
        self->field_3d0 = vsetq_lane_f32(0.0f, self->field_3d0, 1);
        self->field_440 = vsetq_lane_f32(vgetq_lane_f32(self->field_440, 1), vdupq_n_f32(0.0f), 1);
    }
    Unk_970170(reinterpret_cast<Unk_970170_Self*>(self));
    if (self->field_4b8.m_ptr != nullptr) {
        const float32x4_t position = Unk_970390(self);
        self->field_4b8.m_ptr->Unk_SetPosition(Unk_979b50_Place(position));
        float32x4_t scale = self->field_3f0;
        switch (self->vf67()) {
            case 1:
                scale = scale * vdupq_n_f32(1.5f);
                break;
            case 2:
                scale = scale * vdupq_n_f32(2.0f);
                break;
        }
        self->field_4b8.m_ptr->Unk_SetScale(scale);
        const float32x4_t turn = Unk_972c60(self).v;
        self->Unk_SetRotation(Unk_979b50_Rotate(Unk_27d6a00.field_10 + turn));
        self->field_4b8.m_ptr->Unk_SetRotation(self->field_a0);
    }
    if (self->field_548 != nullptr) {
        const float32x4_t position = Unk_970390(self);
        self->field_548->field_3c0 = position;
        self->field_548->Unk_SetScale(self->field_3f0);
        const float32x4_t turn = Unk_972c60(self).v;
        self->field_548->field_440 = turn;
    }
    if (self->field_580.m_ptr != nullptr) {
        float32x4_t position = Unk_970390(self);
        if (self->field_4c0 == 2) {
            float32x4_t found = vdupq_n_f32(0.0f);
            Unk_972af0(self, 3, &found);
            position = found;
        }
        const float32x4_t scale = Unk_979b50_Vector(
            vgetq_lane_f32(self->field_3f0, 0) * vgetq_lane_f32(self->field_570, 0), 1.0f,
            vgetq_lane_f32(self->field_3f0, 2) * vgetq_lane_f32(self->field_570, 2));
        const Unk_Rotation rotation = Unk_979b50_Rotate(Unk_27d6a00.field_10);
        position = vsetq_lane_f32(0.0f, position, 1);
        self->field_580.m_ptr->Unk_SetPosition(Unk_979b50_Place(position));
        self->field_580.m_ptr->Unk_SetScale(scale);
        self->field_580.m_ptr->Unk_SetRotation(
            reinterpret_cast<const Unk_979b50_Rotation&>(rotation));
    }
}
