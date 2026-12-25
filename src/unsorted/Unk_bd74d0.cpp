// Scope: common
// The object of a command's that its state picks. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "unsorted/Unk_c0aad0.h"

class Unk_239bd80 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// What the command's handle locks to keeps handles to these from +0x160.
class Unk_23d9830 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x80 - 0x60];
    u32 field_80;
    Unk_239a418* field_88;
    Unk_239a418* field_90;
};
PKMN_OFFSET_ASSERT(Unk_23d9830, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23d9830, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23d9830, field_90, 0x90);

struct Unk_bd74d0_Self {
    u8 _0[0x7c];
    s32 field_7c;
    u8 _80[0x10];
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
};
PKMN_OFFSET_ASSERT(Unk_bd74d0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_bd74d0_Self, field_90, 0x90);

inline Unk_239bd80* Unk_bd74d0_Cast(Unk_239a418* object) {
    Unk_239a498& interface = *object;
    return Unk_IsKind<Unk_239bd80>(interface.vf_type()) ? &static_cast<Unk_239bd80&>(interface)
                                                        : nullptr;
}

// 0x7100bd74d0
Unk_239bd80* Unk_bd74d0(Unk_23d4470* command) {
    Unk_bd74d0_Self* self = reinterpret_cast<Unk_bd74d0_Self*>(command);
    Unk_239a418_Ref<Unk_23d9690> locked = Unk_Lock<Unk_23d9690>(self->field_90.m_ptr);
    Unk_239a418_Handle* handle = reinterpret_cast<Unk_239a418_Handle**>(
        reinterpret_cast<u8*>(locked.m_ptr) + 0x160)[self->field_7c];
    Unk_239a418_Ref<Unk_23d9830> object =
        handle != nullptr ? Unk_Lock<Unk_23d9830>(handle) : Unk_239a418_Ref<Unk_23d9830>();
    u32 kind = object.m_ptr->field_80;
    switch (kind) {
        case 1:
            return Unk_bd74d0_Cast(object.m_ptr->field_90);
        case 0:
        case 2:
        case 3:
        case 4:
        case 5:
            return Unk_bd74d0_Cast(object.m_ptr->field_88);
    }
    return nullptr;
}
