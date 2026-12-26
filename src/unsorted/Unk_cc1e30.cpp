// Scope: common
// Writes down where the player's object is, under the name the caller has (or a default place, and
// the first place's name, when there's none), then keeps the states of all the field's objects.
// Placeholder names: rename once the class is known.
#include <string.h>

#include <new>
#include <vector>

#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "unsorted/Unk_27e06e0.h"
#include "unsorted/Unk_d0c0.h"

// The record of a place (src/unsorted/Unk_c60a50.cpp has its functions): a name's hash, the
// hash of where it is, a position, a rotation and the name's characters.
struct Unk_c60e90 {
    Unk_c60e90();
    u64 field_0;
    u64 field_8;
    u8 _10[0x10];
    Unk_23c1a68_Vec field_20;
    Unk_23c1a68_Vec field_30;
    char field_40[0x40];
    u8 _80[0x10];
};
// The field objects' manager, and its lookup of the player's object (0x7100c9f940).
struct Unk_c9f940_Manager {
    u8 _0[0xb0];
    std::vector<Unk_23dc940*> field_b0;
};
struct Unk_c9f940_Tag {};
class Unk_23ea168 : public Unk_23c1a68 {};
Unk_23ea168* Unk_c9f940(Unk_c9f940_Manager* manager, const Unk_c9f940_Tag& tag);
u64 Unk_d25c50();  // the place's name, hashed
extern Unk_23c1a68_Vec Unk_27da950;

struct Unk_cc1e30_Place {
    u8 _0[0x390];
    u64 field_390;
};
struct Unk_cc1e30_Self {
    u8 _0[0xe8];
    Unk_c9f940_Manager* field_e8;
    Unk_5cfaf0_Name field_f0;
    u8 _110[0x38];
    std::vector<Unk_cc1e30_Place*> field_148;
    u8 _160[0x20];
    Unk_c60e90 field_180;
};
PKMN_OFFSET_ASSERT(Unk_cc1e30_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_cc1e30_Self, field_180, 0x180);

inline void Unk_SetName(Unk_c60e90* record, Unk_5cfaf0_Name name) {
    strncpy(record->field_40, name.field_8, sizeof(record->field_40));
    record->field_0 = name.field_0;
}
inline void Unk_SaveAll(Unk_c9f940_Manager* manager, Unk_27e06e0_Data* data) {
    for (Unk_23dc940*& object : manager->field_b0) {
        if (object->vf17())
            continue;
        Unk_SaveState(object, data);
    }
}
// 0x7100cc1e30
// NON_MATCHING: scheduling: of the default place's two words the original loads the first after
// it stored the second (as when the two may overlap); here both are loaded at once.
void Unk_cc1e30(Unk_cc1e30_Self* self) {
    new (&self->field_180) Unk_c60e90();
    Unk_SetName(&self->field_180, self->field_f0);
    if (Unk_23ea168* player = Unk_c9f940(self->field_e8, Unk_c9f940_Tag())) {
        self->field_180.field_20 = player->field_b0;
        self->field_180.field_30 = player->field_a0;
        self->field_180.field_8 = Unk_d25c50();
    } else {
        self->field_180.field_20 = Unk_27da950;
        self->field_180.field_30 = Unk_ConstantAs<Unk_23c1a68_Vec>(Unk_1f07bd0);
        if (self->field_148.size() != 0) {
            if (Unk_cc1e30_Place* place = self->field_148.front())
                self->field_180.field_8 = place->field_390;
        }
    }
    Unk_27e06e0_Data* data = Unk_27e06e0;
    Unk_27e06e0_List& list = data->field_90;
    for (Unk_27e06e0_List::iterator it = list.begin(); it != list.end();)
        it = list.erase(it);
    Unk_SaveAll(self->field_e8, data);
}
