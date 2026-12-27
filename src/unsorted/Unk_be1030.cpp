// Scope: common
// What a demo command's callable (src/unsorted/leaf/Unk_bbcf30.cpp has its other functions) does:
// sets the owner's number, when the owner has the kind of command on. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "unsorted/Unk_c0aad0.h"

struct Unk_be1030_0 {
    // The owner, if it's still there.
    Unk_239a418_Ref<Unk_23d9690> Unk_Owner() const {
        return field_90.m_ptr != nullptr ? Unk_Lock<Unk_23d9690>(field_90.m_ptr)
                                         : Unk_239a418_Ref<Unk_23d9690>();
    }
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
    u8 _98[0x348 - 0x98];
    u32 field_348;
    s32 field_34c;
};
PKMN_OFFSET_ASSERT(Unk_be1030_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_be1030_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_be1030_0, field_34c, 0x34c);

struct Unk_be1030_Self {
    Unk_be1030_0* field_0;
};
PKMN_SIZE_ASSERT(Unk_be1030_Self, 0x8);

inline void Unk_be1030_Set(Unk_23d9690* owner, s32 number) {
    owner->field_7a0 = number;
    owner->field_7d4 = true;
}

// 0x7100be1030
void Unk_be1030(void* self_, u32) {
    Unk_be1030_0* obj = static_cast<Unk_be1030_Self*>(self_)->field_0;
    switch (obj->field_348) {
        case 0:
            Unk_be1030_Set(obj->Unk_Owner().m_ptr, obj->field_34c);
            break;
        case 1:
            if (obj->Unk_Owner().m_ptr->field_7d0)
                Unk_be1030_Set(obj->Unk_Owner().m_ptr, obj->field_34c);
            break;
        case 2:
            if (obj->Unk_Owner().m_ptr->field_7d1)
                Unk_be1030_Set(obj->Unk_Owner().m_ptr, obj->field_34c);
            break;
        case 3:
            if (obj->Unk_Owner().m_ptr->field_7d2) {
                Unk_239a418_Ref<Unk_23d9690> held = obj->Unk_Owner();
                Unk_23d9690* owner = held.m_ptr;
                owner->field_7a0 = obj->field_34c;
                owner->field_7d4 = true;
            }
            break;
        case 4:
            if (obj->Unk_Owner().m_ptr->field_7d3) {
                Unk_239a418_Ref<Unk_23d9690> held = obj->Unk_Owner();
                Unk_23d9690* owner = held.m_ptr;
                owner->field_7a0 = obj->field_34c;
                owner->field_7d4 = true;
            }
            break;
    }
}
