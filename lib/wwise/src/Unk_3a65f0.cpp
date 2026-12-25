// Scope: common
// A value for a parameter in what a node keeps for one of its instances
// (Unk_2382098_50). Written from the executable. Placeholder names.
#include "Unk_237ff98.h"

u32 Unk_3a48c0(Unk_2382e40* self, u32 param);

// What the values belong to.
struct Unk_3a65f0_Owner {
    u8 _0[0x40];
    Unk_2382e40 field_40;
};
struct Unk_3a65f0_T {
    void* field_0;
    Unk_3a65f0_Owner* field_8;
    void* field_10;
    Unk_PropBundle<Unk_PropValue16> field_18;
};
PKMN_OFFSET_ASSERT(Unk_3a65f0_T, field_18, 0x18);

// 0x71003a65f0: the value for a property, added as `value` when there is none
Unk_PropValue16* Unk_3a65f0(void* a0, u32 prop, f32 value) {
    Unk_3a65f0_T* self = static_cast<Unk_3a65f0_T*>(a0);
    Unk_PropValue16* p = self->field_18.FindProp(prop);
    if (p == nullptr) {
        if (Unk_3a48c0(&self->field_8->field_40, Unk_1b1d654[prop]) != 1)
            return nullptr;
        p = self->field_18.AddProp(prop);
        if (p != nullptr) {
            p->field_0 = value;
            p->field_8 = nullptr;
        }
    }
    return p;
}
