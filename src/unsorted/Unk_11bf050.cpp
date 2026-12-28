// Scope: common
//
// The end of a camp state (vtable 0x710241fd70). Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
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
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_60, 0x60);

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
