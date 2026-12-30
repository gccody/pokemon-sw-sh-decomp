// Scope: common
#include <types.h>
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

class Unk_cfa610_Model;
s32 Unk_612ef0(const Unk_cfa610_Model* model, const Unk_5cfaf0_Name& name);
u64 Unk_5a0150(void* arguments, void* name);
u32 Unk_5a0250(void* arguments, u64 index);
f32 Unk_5a02d0(void* arguments, u64 index);
Unk_5cfaf0_Name Unk_5a03d0(void* arguments, u64 index);

// A script's arguments, by name.
struct Unk_cfe190_Arguments {
    u64 Find(const Unk_5cfaf0_Name& name) {
        return Unk_5a0150(this, const_cast<Unk_5cfaf0_Name*>(&name));
    }
};

// A foot's target joint: how many effects hold it, and its name's hash.
struct Unk_cfe190_Slot {
    s32 field_0;
    f32 field_4;
    s32 field_8;
    u32 field_c;
    bool field_10;
    u64 field_18;
};
PKMN_SIZE_ASSERT(Unk_cfe190_Slot, 0x20);

// The object of Unk_cfd760 (class Unk_23e5410).
struct Unk_cfe190_Self {
    u8 _0[0x60];
    const Unk_cfa610_Model* field_60;
    u8 _68[0x20];
    Unk_cfe190_Slot field_88[8];
};
PKMN_OFFSET_ASSERT(Unk_cfe190_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_cfe190_Self, field_88, 0x88);

// 0x7100cfe190: takes the bone for the effect, one more time when it's held
// already.
void Unk_cfe190(void* a0, void* a1, bool a2) {
    Unk_cfe190_Self* self = static_cast<Unk_cfe190_Self*>(a0);
    Unk_cfe190_Arguments* arguments = static_cast<Unk_cfe190_Arguments*>(a1);
    Unk_5cfaf0_Name name = Unk_5a03d0(arguments, arguments->Find("Target"));
    f32 factor = Unk_5a02d0(arguments, arguments->Find("Factor"));
    s32 bone = Unk_5a0250(arguments, arguments->Find("SrcBoneIndex"));
    u64 hash = name.field_0;
    s32 index = self->field_60 ? Unk_612ef0(self->field_60, name) : 0x7fffffff;
    if (index < 0)
        return;
    for (Unk_cfe190_Slot& s : self->field_88) {
        if (s.field_c != 0 && s.field_18 == hash) {
            s.field_4 = factor;
            s.field_8 = bone;
            s.field_0 = index;
            s.field_c++;
            return;
        }
    }
    for (Unk_cfe190_Slot& s : self->field_88) {
        if (s.field_c == 0) {
            s.field_c = 1;
            s.field_0 = index;
            s.field_4 = factor;
            s.field_8 = bone;
            s.field_18 = hash;
            s.field_10 = a2;
            return;
        }
    }
}
