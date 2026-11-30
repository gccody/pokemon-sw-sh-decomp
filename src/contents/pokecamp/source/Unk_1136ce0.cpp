// Scope: common
// More functions of Unk_1139f10_Self (src/contents/pokecamp/source/
// Unk_1139f10.h): the owners of the objects it keeps (+0x4f0, +0x4f8), and
// handing it to an owner. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include <utility>

#include "contents/pokecamp/source/Unk_11364d0.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

// The owner's child of a type (src/contents/pokecamp/source/Unk_119e200.cpp).
struct Unk_1127360_Arg {
    u64 field_0;
};
Unk_239a418* Unk_1127360(Unk_27771c8* self, Unk_1127360_Arg* arg);

void Unk_116c060(void* self, u32 arg);
void Unk_115ade0(Unk_239a418* self, Unk_239a418_Ref<Unk_27771c8> owner);
// An object's weak reference at +0x60, locked as an Unk_27771c8.
Unk_239a418_Ref<Unk_27771c8> Unk_115f700(Unk_239a418* object);
bool Unk_1144730(Unk_239a418_Ref<Unk_239a418> object);
void Unk_1134e80(void* self);

// The owner an object has, if it's alive.
static inline Unk_239a418_Ref<Unk_27771c8> Unk_1136ce0_Owner(
    const Unk_239a418_Ref<Unk_239a418>& object) {
    if (object.m_ptr != nullptr && Unk_115f6b0(object.m_ptr))
        return Unk_115f700(object.m_ptr);
    return Unk_239a418_Ref<Unk_27771c8>();
}

// 0x7101136f20
Unk_239a418_Ref<Unk_27771c8> Unk_1136f20(const Unk_1139f10_Self* self) {
    return Unk_1136ce0_Owner(self->field_4f0);
}

// 0x7101136f70
void Unk_1136f70(Unk_1139f10_Self* self, const Unk_239a418_Ref<Unk_239a418>& object) {
    self->field_4f0 = object;
    Unk_1134e80(self);
}

// 0x7101136fc0
Unk_239a418_Ref<Unk_27771c8> Unk_1136fc0(const Unk_1139f10_Self* self) {
    return Unk_1136ce0_Owner(self->field_4f8);
}

// 0x7101137010
void Unk_1137010(Unk_1139f10_Self* self, const Unk_239a418_Ref<Unk_239a418>& object) {
    self->field_4f8 = object;
}

// 0x7101137120
void Unk_1137120(Unk_1139f10_Self* self, Unk_239a418_Ref<Unk_27771c8> owner) {
    Unk_116c060(self->field_370, 2);
    {
        Unk_1127360_Arg arg;
        Unk_239a418* child = Unk_1127360(owner.m_ptr, &arg);
        Unk_115ade0(child, Unk_1139f10_Lock<Unk_27771c8>(self->field_68));
    }
    self->SetState(3);
    Unk_241c218_Pair id;
    id.field_0 = 0x69ae793b87aefa81;
    id.field_8 = 0;
    Unk_1160e20(self, id, 2);
    Unk_1144730(Unk_239a418_Ref<Unk_239a418>(self));
}

// 0x7101137090
void Unk_1137090(Unk_1139f10_Self* self, const Unk_239a418_Ref<Unk_27771c8>& owner) {
    self->field_504 = 1;
    Unk_1137120(self, owner);
}

// 0x7101137360
void Unk_1137360(Unk_1139f10_Self* self, const Unk_239a418_Ref<Unk_27771c8>& owner) {
    self->field_504 = 2;
    Unk_1137120(self, owner);
}

// NON_MATCHING: the target's two words are copied high one first, each load
// after the other's store (as in 0x7101136c50). The rest matches.
// 0x7101136ce0: also whether the target is ahead of the object (+0x780).
void Unk_1136ce0(Unk_11364d0_Self* self,
                 const Unk_241c218_Vec& target,
                 Unk_241c218_Callable callable) {
    self->field_760 = target;
    self->field_770 = Unk_11364d0_Position(self);
    self->field_790 = std::move(callable);
    self->field_784 = 1;
    const Unk_241c218_Vec& position = Unk_11364d0_Position(self);
    float32x4_t direction =
        Unk_11364d0_Normalize(Unk_11364d0_Load(self->field_760) - Unk_11364d0_Load(position));
    const float32x4_t forward = {0.0f, 0.0f, 1.0f, 0.0f};
    float32x4_t facing = Unk_11364d0_Rotate(forward, Unk_112e830(Unk_11364d0_Transform(self)));
    self->field_780 = Unk_11364d0_Sum(direction * facing) > 0.0f;
}
