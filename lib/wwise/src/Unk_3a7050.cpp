// Scope: common
// Adds a part of an object to one of two arrays. Placeholder names.
#include "containers.h"

struct Unk_3a7050_Part;

struct Unk_3a7050_T {
    u8 _0[0xb8];
    u8 field_b8[0xc];  // the part
    u16 field_c4_0 : 2;
    u16 field_c4_2 : 5;  // its kind
    u16 field_c4_7 : 9;
};
PKMN_OFFSET_ASSERT(Unk_3a7050_T, field_b8, 0xb8);

// 0x71003a7050
void Unk_3a7050(Unk_3a7050_T* self, Unk_Array<Unk_3a7050_Part*>* a1, Unk_Array<Unk_3a7050_Part*>* a2, u64,
                bool first) {
    if (self->field_c4_2 != 1)
        return;
    Unk_3a7050_Part* part = reinterpret_cast<Unk_3a7050_Part*>(self->field_b8);
    if (first)
        a1->AddLastGrow(part);
    else
        a2->AddLastGrow(part);
}
