// Scope: common
#include <types.h>

#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"

// Whether a weak reference's object is still there, and the object
// (src/contents/pokecamp/source/Unk_115f700.cpp).
bool Unk_115f6b0(Unk_239a418*);
Unk_239a418_Ref<Unk_27771c8> Unk_115f700(Unk_239a418*);

struct Unk_11390c0_Self {
    bool Unk_HasTarget() const { return field_4f8 != nullptr && Unk_115f6b0(field_4f8); }
    Unk_239a418_Ref<Unk_27771c8> Unk_Target() const {
        if (Unk_HasTarget())
            return Unk_115f700(field_4f8);
        return Unk_239a418_Ref<Unk_27771c8>();
    }
    // The states that are about the target.
    bool Unk_UsesTarget() const {
        switch (field_500) {
            case 1:
            case 3:
            case 4:
                return true;
        }
        return false;
    }

    u8 _0[0x4f8];
    Unk_239a418* field_4f8;
    u32 field_500;
};
PKMN_OFFSET_ASSERT(Unk_11390c0_Self, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_11390c0_Self, field_500, 0x500);

// Whether an object is its target.
// 0x71011390c0
bool Unk_11390c0(void* a0, Unk_239a418_Ref<Unk_27771c8> object) {
    Unk_11390c0_Self* self = static_cast<Unk_11390c0_Self*>(a0);
    if (self->Unk_HasTarget() && self->Unk_UsesTarget()) {
        Unk_239a418_Ref<Unk_27771c8> target = self->Unk_Target();
        return object.m_ptr == target.m_ptr;
    }
    return false;
}
