// Scope: common
#include <types.h>

#include <utility>

#include "contents/pokecamp/source/Unk_11364d0.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

// The owner's child of a type (src/contents/pokecamp/source/Unk_119e200.cpp).
class Unk_27e9f48;
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);

void Unk_116c060(void* self, u32 arg);
void Unk_115ade0(Unk_239a418* self, Unk_239a418_Ref<Unk_27771c8> owner);
bool Unk_1144730(Unk_239a418_Ref<Unk_239a418> object);

bool Unk_1137490(Unk_1139f10_Self* self, u32 index, bool flag, f32 speed);
void Unk_11378f0(Unk_1139f10_Self* self, Unk_239a418_Ref<Unk_27771c8> owner);

// 0x71011373f0
void Unk_11373f0(void* a0, void* a1) {
    Unk_1139f10_Self* self = static_cast<Unk_1139f10_Self*>(a0);
    const Unk_239a418_Ref<Unk_27771c8>& owner =
        *static_cast<const Unk_239a418_Ref<Unk_27771c8>*>(a1);
    self->field_508 = 1;
    Unk_1137490(self, 5, false, 0.0f);
    Unk_11378f0(self, owner);
}

// 0x7101137b30
void Unk_1137b30(void* a0, void* a1) {
    Unk_1139f10_Self* self = static_cast<Unk_1139f10_Self*>(a0);
    const Unk_239a418_Ref<Unk_27771c8>& owner =
        *static_cast<const Unk_239a418_Ref<Unk_27771c8>*>(a1);
    self->field_508 = 2;
    Unk_1137490(self, 5, false, 0.0f);
    Unk_11378f0(self, owner);
}

// 0x71011378f0
void Unk_11378f0(Unk_1139f10_Self* self, Unk_239a418_Ref<Unk_27771c8> owner) {
    Unk_116c060(self->field_370, 2);
    {
        Unk_239a418* child =
            reinterpret_cast<Unk_239a418*>(Unk_59bee0(owner.m_ptr, Unk_59bee0_Tag<Unk_27e9f48>()));
        Unk_115ade0(child, Unk_1139f10_Lock<Unk_27771c8>(self->field_68));
    }
    self->SetState(4);
    Unk_241c218_Pair id;
    id.field_0 = 0xe5067464f442e5b0;
    id.field_8 = 0;
    Unk_1160e20(self, id, 2);
    Unk_1144730(Unk_239a418_Ref<Unk_239a418>(self));
}
