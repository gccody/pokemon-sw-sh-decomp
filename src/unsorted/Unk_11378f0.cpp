// Scope: common
#include <types.h>

#include <utility>

#include "contents/pokecamp/source/Unk_11364d0.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_d0c0.h"

// The owner's child of a type (src/contents/pokecamp/source/Unk_119e200.cpp).
class Unk_27e9f48;

void Unk_116c060(void* self, u32 arg);
void Unk_115ade0(Unk_27e9f48* self, Unk_239a418_Ref<Unk_27771c8> owner);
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
        Unk_27e9f48* child =
            reinterpret_cast<Unk_27e9f48*>(Unk_59bee0(owner.m_ptr, Unk_59bee0_Tag<Unk_27e9f48>()));
        Unk_115ade0(child, Unk_1139f10_Lock<Unk_27771c8>(self->field_68));
    }
    self->SetState(4);
    Unk_241c218_Pair id;
    id.field_0 = 0xe5067464f442e5b0;
    id.field_8 = 0;
    Unk_1160e20(self, id, 2);
    Unk_1144730(Unk_239a418_Ref<Unk_239a418>(self));
}

// The owner's child 0x710059a4f0 sets a float of, what the owner's
// Unk_2419ad0 is told (0x7101131f60), a sound of the object's (0x7101129060),
// and what the object's members are told.
class Unk_23982a8;
struct Unk_59a4f0;
void Unk_59a4f0_setField40c(Unk_59a4f0* self, f32 value);
void Unk_1131f60(Unk_2419ad0* self, Unk_1132310_Key key, f32 value);
void Unk_1129060(const Unk_5cfaf0_Name& name, Unk_239a418* object);
bool Unk_11091d0(void* self, u32 id);
void Unk_116f1d0(void* self, u32 arg);
void Unk_116d7e0_call(void* self);
void Unk_116d810(void* self);

// 0x7101137bd0
void Unk_1137bd0(Unk_1139f10_Self* self, const Unk_239a418_Ref<Unk_27771c8>& owner) {
    self->field_850 = true;
    const Unk_1132310_Key key = Unk_1139900_KeyOf(17);
    Unk_1131f60(Unk_59bee0<Unk_2419ad0>(Unk_1139900_Owner(self), {}), key, 0.0f);
    if (!Unk_11091d0(self->field_710, 0x1b))
        Unk_116f1d0(self->field_450, 0xc);
    self->field_508 = 3;
    Unk_11378f0(self, owner);
    Unk_116d7e0_call(self->field_370);
}

// 0x7101137dc0
void Unk_1137dc0(Unk_1139f10_Self* self, const Unk_239a418_Ref<Unk_27771c8>& owner) {
    self->field_850 = true;
    const Unk_1132310_Key key = Unk_1139900_KeyOf(17);
    Unk_1131f60(Unk_59bee0<Unk_2419ad0>(Unk_1139900_Owner(self), {}), key, 0.0f);
    if (!Unk_11091d0(self->field_710, 0x1e)) {
        Unk_59a4f0_setField40c(
            reinterpret_cast<Unk_59a4f0*>(Unk_59bee0<Unk_23982a8>(Unk_1139900_Owner(self), {})),
            0.5f);
        Unk_116f1d0(self->field_450, 0xc);
    }
    self->field_508 = 5;
    Unk_11378f0(self, owner);
    Unk_116d810(self->field_370);
    Unk_1129060(Unk_5cfaf0_Name("@Play_Camp_Sleep"), self);
}
