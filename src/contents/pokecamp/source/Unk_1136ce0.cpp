// Scope: common
// More functions of Unk_1139f10_Self (src/contents/pokecamp/source/
// Unk_1139f10.h): the owners of the objects it keeps (+0x4f0, +0x4f8), and
// handing it to an owner. Placeholder names: rename once the classes are
// known.
#include <types.h>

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
