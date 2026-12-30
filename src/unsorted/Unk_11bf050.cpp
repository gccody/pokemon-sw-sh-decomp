// Scope: common
//
// The start and end of a camp state (vtable 0x710241fd70). Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_1127d00.h"
#include "unsorted/Unk_23f43c8.h"

struct Unk_1179ec0;
struct Unk_1179ee0;
Unk_239a418_Ref<Unk_239a418> Unk_117faf0(void* camp);
bool Unk_1179ec0_getField58(const Unk_1179ec0* self);
bool Unk_1179ee0_getField5a(const Unk_1179ee0* self);

// The camp's object (its type getter is 0x710117dca0): the owner at +0x60.
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_1127d00_Owner* field_60;
    u8 _68[0x10];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_78, 0x78);
PKMN_SIZE_ASSERT(Unk_241cb78, 0x80);

// What holds the camp: the state's frame at +0x68 has its interface at +0x60.
struct Unk_11bf050_Holder {
    u8 _0[0x60];
    Unk_239a498* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11bf050_Holder, field_60, 0x60);

template <class T>
T& Unk_11bf050_Cast(Unk_239a498& object) {
    const Unk_239a418_Type* type = object.vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return static_cast<T&>(object);
}

class Unk_241fd60 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_241fd60, field_78, 0x78);

// The type of the player held by the camp's weak reference.
struct Unk_27d8f98 {
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_241b428 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};
class Unk_27e9f48 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b428::Unk_GetType());
        return &type;
    }
};
extern Unk_239a418_Ref<Unk_239a418_Handle> Unk_27ea710;

struct Unk_115bfa0;
void Unk_115bfa0_set(Unk_115bfa0*, bool);
extern void* Unk_24ba5a8;
void Unk_14214e0(void*, void*);
void Unk_1128e40(void*);
extern const u64 Unk_1f2f0d0[] __attribute__((visibility("hidden")));
extern const char Unk_1abfb32[20] __attribute__((visibility("hidden")));

// 0x71011bec80 (Shield 0x71011becb0)
void Unk_241fd60::vf7() {
    Unk_241cb78* camp = nullptr;
    auto* holder = reinterpret_cast<Unk_11bf050_Holder*>(field_68.m_ptr);
    if (holder) {
        auto* object = holder->field_60;
        if (object && Unk_IsKind<Unk_241cb78>(object->vf_type()))
            camp = static_cast<Unk_241cb78*>(object);
    }

    {
        void* manager = Unk_24ba5a8;
        u64 id = Unk_1f2f0d0[static_cast<s32>(field_78)];
        Unk_14214e0(manager, &id);
    }
    {
        Unk_5cfaf0_Name name;
        name.field_0 = 0x1f6053656d1ab4fb;
        name.field_8 = Unk_1abfb32;
        name.field_10 = sizeof(Unk_1abfb32) - 1;
        Unk_1128e40(&name);
    }
    {
        auto player = Unk_27ea710.m_ptr ? Unk_Lock<Unk_27e9f48>(Unk_27ea710.m_ptr)
                                        : Unk_239a418_Ref<Unk_27e9f48>();
        Unk_115bfa0_set(reinterpret_cast<Unk_115bfa0*>(player.m_ptr), false);
    }

    if (field_78 == 0) {
        camp->field_78 = 3;
    } else if (field_78 == 1) {
        if (Unk_1179ec0_getField58(reinterpret_cast<const Unk_1179ec0*>(Unk_117faf0(camp).m_ptr)))
            camp->field_78 = 4;
        else if (Unk_1179ee0_getField5a(
                     reinterpret_cast<const Unk_1179ee0*>(Unk_117faf0(camp).m_ptr)))
            camp->field_78 = 6;
        else
            camp->field_78 = 5;
    }
    camp->field_60->Unk_Register(0x83808c1f3789ee7c, true, false);
}

// 0x71011bf050
void Unk_241fd60::vf9() {
    Unk_241cb78& camp = Unk_11bf050_Cast<Unk_241cb78>(
        *reinterpret_cast<Unk_11bf050_Holder*>(field_68.m_ptr)->field_60);
    {
        bool flag = false;
        camp.field_60->Unk_Register(0x83808c1f3789ee7c, flag, false);
    }
    if (field_78 == 1) {
        bool result =
            Unk_1179ee0_getField5a(reinterpret_cast<const Unk_1179ee0*>(Unk_117faf0(&camp).m_ptr));
        if (result) {
            camp.field_60->Unk_Register(0x81d874cc20f4b26b, false);
        } else {
            Unk_239a418_Ref<Unk_239a418> ref = Unk_117faf0(&camp);
            bool flag = Unk_1179ec0_getField58(reinterpret_cast<const Unk_1179ec0*>(ref.m_ptr));
            camp.field_60->Unk_Register(0x44e1b352d137d75c, flag, false);
        }
    }
}
