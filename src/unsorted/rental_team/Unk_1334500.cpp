// Scope: common
//
// A state of the rental teams' app: hands the entry that's shown to the app's data.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_LockHandle.h"
#include "unsorted/rental_team/Unk_24307f8.h"

void Unk_1331ec0(void* data, void* entry);
class Unk_2430af8 : public Unk_239a418 {
public:
    // The entry is read by its place in the slot, not as the slot's member.
    void Unk_Set(Unk_24307f8_Slot&& slot) {
        Unk_1331ec0(this,
                    reinterpret_cast<u8*>(&slot) + __builtin_offsetof(Unk_24307f8_Slot, m_entry));
    }
};

struct Unk_1334500_State {
    u8 _0[0x80];
    u32 field_80;
    Unk_239a418_Handle* field_88;
    Unk_239a418_Handle* field_90;
    u8 _98[0x2d8 - 0x98];
    bool field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_1334500_State, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1334500_State, field_2d8, 0x2d8);

// 0x7101334500
void Unk_1334500(void* captured) {
    Unk_1334500_State* self = *static_cast<Unk_1334500_State**>(captured);
    if (self->field_2d8) {
        Unk_LockHandle<Unk_2430af8>(self->field_90)
            .m_ptr->Unk_Set(
                Unk_24307f8_Slot(Unk_LockHandle<Unk_24307f8>(self->field_88).m_ptr->field_88));
        Unk_LockHandle<Unk_24307f8>(self->field_88).m_ptr->Unk_132bc40(5);
        self->field_80 = 9;
    } else {
        self->field_80 = 6;
    }
}
