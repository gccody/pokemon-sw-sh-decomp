// Scope: common
// Functions of Unk_1139f10_Self (src/contents/pokecamp/source/Unk_1139f10.h):
// changing its state, and its target (+0x838). Placeholder names: rename once
// the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

// The types the camp's object (Unk_27ea710) is locked as: their getters are
// inline here, but Unk_2399bf0's (0x7100607750).
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};

struct Unk_27d8f98 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

struct Unk_241b428 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};

// The camp's object: Unk_2399bf0's weak reference to its owner (+0x68).
class Unk_27e9f48 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b428::Unk_GetType());
        return &type;
    }

    u8 _60[0x8];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
};
PKMN_OFFSET_ASSERT(Unk_27e9f48, field_68, 0x68);

// The camp's type test is out of line in the original (0x710113c6a0, after
// this file's functions): its lock is inlined here and calls it.
template <>
bool Unk_IsKind<Unk_27e9f48>(const Unk_239a418_Type* type);

// A weak reference to the camp's object.
extern Unk_239a418_Ref<Unk_239a418_Handle> Unk_27ea710;

// The owner's child of a type (src/contents/pokecamp/source/Unk_119e200.cpp).
class Unk_27e9f48;
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);

void Unk_116c060(void* self, u32 arg);
void Unk_115ade0(Unk_27e9f48* self, Unk_239a418_Ref<Unk_27771c8> owner);
// An object's weak reference at +0x60, locked as an Unk_27771c8.
Unk_239a418_Ref<Unk_27771c8> Unk_115f700(Unk_239a418* object);
bool Unk_1144730(Unk_239a418_Ref<Unk_239a418> object);
bool Unk_1165d10(void* object);

// The owner the object at +0x4f0 has, if it's alive.
inline Unk_239a418_Ref<Unk_27771c8> Unk_1139f10_Owner(const Unk_1139f10_Self* self) {
    if (self->field_4f0.m_ptr != nullptr && Unk_115f6b0(self->field_4f0.m_ptr))
        return Unk_115f700(self->field_4f0.m_ptr);
    return Unk_239a418_Ref<Unk_27771c8>();
}

// 0x7101139f10
void Unk_1139f10(Unk_1139f10_Self* self, const Unk_239a418_Ref<Unk_27771c8>& owner) {
    Unk_116c060(self->field_370, 2);
    {
        Unk_27e9f48* child =
            reinterpret_cast<Unk_27e9f48*>(Unk_59bee0(owner.m_ptr, Unk_59bee0_Tag<Unk_27e9f48>()));
        Unk_115ade0(child, Unk_1139f10_Lock<Unk_27771c8>(self->field_68));
    }
    self->SetState(1);
    Unk_241c218_Pair id;
    id.field_0 = 0x12835107bdaf3e07;
    id.field_8 = 0;
    Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(self), id, 2);
    Unk_1144730(Unk_239a418_Ref<Unk_239a418>(self));
}

// 0x710113a150
void Unk_113a150(Unk_1139f10_Self* self) {
    if (self->field_500 == 4) {
        Unk_241c218_Pair id;
        id.field_0 = 0x8bffe2ea729914db;
        id.field_8 = 0;
        Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(self), id, 0);
    }
}

// 0x710113a1c0: whether the camp's owner is the one of the object at +0x4f0.
bool Unk_113a1c0(const Unk_1139f10_Self* self) {
    Unk_239a418_Ref<Unk_27e9f48> camp = Unk_1139f10_Lock<Unk_27e9f48>(Unk_27ea710);
    if (camp.m_ptr == nullptr)
        return false;
    Unk_27771c8* owner = Unk_1139f10_Owner(self).Get();
    if (owner == nullptr)
        return false;
    return owner == Unk_1139f10_Lock<Unk_27771c8>(camp.m_ptr->field_68).Get();
}

// 0x710113a3d0
void Unk_113a3d0(Unk_1139f10_Self* self,
                 const Unk_239a418_Ref<Unk_239a418>& target,
                 Unk_241c218_Pair id,
                 bool flag) {
    Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(self), id, 0);
    self->field_4f8.Reset();
    self->SetState(2);
    self->field_838 = target;
    self->field_840 = flag;
    self->field_841 = false;
}

// 0x710113a4d0
Unk_239a418_Ref<Unk_239a418> Unk_113a4d0(const Unk_1139f10_Self* self) {
    if (self->field_838.m_ptr != nullptr && Unk_1165d10(self->field_838.m_ptr))
        return self->field_838;
    return Unk_239a418_Ref<Unk_239a418>();
}

// 0x710113a550
bool Unk_113a550(const Unk_1139f10_Self* self) {
    return self->field_844 < 30.0f;
}

// 0x710113a580
bool Unk_113a580(const Unk_1139f10_Self* self) {
    if (self->field_838.m_ptr != nullptr && Unk_1165d10(self->field_838.m_ptr))
        return self->field_841;
    return false;
}

// 0x710113a5e0
void Unk_113a5e0(Unk_1139f10_Self* self) {
    if (Unk_113a580(self)) {
        Unk_241c218_Pair id;
        id.field_0 = 0x6fbb7f0511e358c8;
        id.field_8 = 0;
        Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(self), id, 0);
    }
}

// 0x710113a640
bool Unk_113a640(Unk_239a418* object) {
    return Unk_1139f10_IsId(object, 0x44283abd19e14af5);
}
