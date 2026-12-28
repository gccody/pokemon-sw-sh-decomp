// Scope: common
//
// Sets off an effect where a joint of a battle scene object is, turned as the object is.
// Placeholder names: rename once the classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Joint.h"
#include "battle/battle_scene/Unk_23c4ef0_Turn.h"
#include "gflib3/Unk_VectorMath.h"

class Unk_23a8158;
bool Unk_793ea0(Unk_23a8158* self, const void* arg1, u64 arg2, u64 arg3);
u32 Unk_794040(void* handle, void* arg1);

struct Unk_972c60_Angles {
    float32x4_t v;
};
PKMN_SIZE_ASSERT(Unk_972c60_Angles, 0x10);
Unk_972c60_Angles Unk_972c60(void* self);
struct Unk_Rotation {
    float32x4_t v;
};
PKMN_SIZE_ASSERT(Unk_Rotation, 0x10);
Unk_Rotation Unk_972c70(f32 y, f32 x, f32 z);

struct Unk_981ff0_Part {
    u8 _0[0x78];
    Unk_23a8158* field_78;
};
PKMN_OFFSET_ASSERT(Unk_981ff0_Part, field_78, 0x78);
class Unk_27771c8;
struct Unk_23d19d8 {
    u8 _0[0xc0];
    Unk_981ff0_Part* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_23d19d8, field_c0, 0xc0);
struct Unk_23d1af8;
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>&);
Unk_981ff0_Part* Unk_b857d0(void* self, u64 name);

// Where the battle is, and the angles it's turned by.
struct Unk_27d6a00_Data {
    float32x4_t field_0;
    float32x4_t field_10;
};
PKMN_OFFSET_ASSERT(Unk_27d6a00_Data, field_10, 0x10);
extern Unk_27d6a00_Data Unk_27d6a00 __attribute__((visibility("hidden")));

class Unk_981ff0_Self {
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
    virtual void vf50();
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
    virtual Unk_976120_Result* vf65(u64 name);

    u8 _8[0xb0 - 0x8];
    Unk_23c4ef0_Vec field_b0;
};
PKMN_OFFSET_ASSERT(Unk_981ff0_Self, field_b0, 0xb0);

// The rotation by three angles in degrees.
inline Unk_Rotation Unk_981ff0_Rotate(float32x4_t degrees) {
    const f32 scale = nn::util::detail::FloatPi / nn::util::detail::FloatDegree180;
    const f32 x = scale * vgetq_lane_f32(degrees, 0);
    const f32 y = scale * vgetq_lane_f32(degrees, 1);
    const f32 z = scale * vgetq_lane_f32(degrees, 2);
    return Unk_972c70(y, x, z);
}
// A vector turned as the battle is, from where it is.
inline float32x4_t Unk_981ff0_Place(float32x4_t v) {
    return Unk_23c4ef0_Turned(v, -vgetq_lane_f32(Unk_27d6a00.field_10, 1)) + Unk_27d6a00.field_0;
}
inline void Unk_981ff0_Start(Unk_981ff0_Part* part,
                             const void* at,
                             const float32x4_t& front,
                             const float32x4_t& top,
                             void* what) {
    Unk_793ea0(part->field_78, at, reinterpret_cast<u64>(&front), reinterpret_cast<u64>(&top));
    Unk_794040(part->field_78, what);
}

template <class T>
inline T* Unk_981ff0_Find(void* self) {
    const Unk_59bee0_Tag<T> tag{};
    return Unk_59bee0(static_cast<Unk_27771c8*>(self), tag);
}

// 0x7100981ff0
void Unk_981ff0(void* a0, void* what, u64 name) {
    Unk_981ff0_Self* self = static_cast<Unk_981ff0_Self*>(a0);
    Unk_23c4ef0_Vec at = self->field_b0;
    float32x4_t front = {0.0f, 0.0f, -1.0f, 0.0f};
    float32x4_t top = {0.0f, 1.0f, 0.0f, 0.0f};
    if (Unk_976120_Result* joint = self->vf65(name))
        reinterpret_cast<float32x4_t&>(at) = Unk_981ff0_Place(
            Unk_971650(reinterpret_cast<Unk_970170_Self*>(self), Unk_23c4ef0_JointRow(joint))
                .field_30);
    const float32x4_t turn = Unk_972c60(self).v;
    const Unk_Rotation rotation = Unk_981ff0_Rotate(Unk_27d6a00.field_10 + turn);
    front = Unk_Normalize(Unk_Rotate(front, rotation.v));
    top = Unk_Normalize(top);
    if (Unk_23d19d8* parts = Unk_981ff0_Find<Unk_23d19d8>(self)) {
        if (parts->field_c0 != nullptr)
            Unk_981ff0_Start(parts->field_c0, &at, front, top, what);
    }
    if (Unk_23d1af8* parts = Unk_981ff0_Find<Unk_23d1af8>(self)) {
        if (Unk_981ff0_Part* part = Unk_b857d0(parts, name))
            Unk_981ff0_Start(part, &at, front, top, what);
    }
}
