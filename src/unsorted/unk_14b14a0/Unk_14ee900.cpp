// Scope: common
//
// Closes what a list shows, if it's one of the kind that can be: in one of two
// ways, by its flag. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/cast.h"

struct Unk_14e1b60;
void Unk_14e1b60_set(Unk_14e1b60* self, bool value);
void Unk_14f24e0(Unk_239a418* self, bool value);
void Unk_14f2620(Unk_239a418* self, bool value);
const Unk_239a418_Type* Unk_14e8b30();

// On the class of src/unsorted/types/Unk_14f8f20.cpp (type 0x71027f1840).
class Unk_24458e0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_14e8b30());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();

    u8 _60[0xc];
    bool field_6c;
};
PKMN_OFFSET_ASSERT(Unk_24458e0, field_6c, 0x6c);

struct Unk_14ee900_Self {
    u8 _0[0x770];
    Unk_239a418** field_770;
    u8 _778[0x68];
    u32 field_7e0;
};
PKMN_OFFSET_ASSERT(Unk_14ee900_Self, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_14ee900_Self, field_7e0, 0x7e0);

// 0x71014ee900
bool Unk_14ee900(void* a0) {
    Unk_14ee900_Self* self = static_cast<Unk_14ee900_Self*>(a0);
    Unk_24458e0* object = Unk_DynamicCast<Unk_24458e0>(*self->field_770);
    if (object == nullptr || self->field_7e0 != 0)
        return false;
    if (object->field_6c) {
        object->vf10();
        Unk_14e1b60_set(static_cast<Unk_14e1b60*>(a0), true);
        Unk_14f2620(static_cast<Unk_239a418*>(a0), false);
    } else {
        object->vf8();
        Unk_14e1b60_set(static_cast<Unk_14e1b60*>(a0), true);
        Unk_14f24e0(static_cast<Unk_239a418*>(a0), false);
    }
    return true;
}
