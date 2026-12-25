// Scope: common
// Switches the motion that an object's players add on top of theirs between
// two of a shared set. Placeholder names: rename once the classes are known.
#include "unsorted/Unk_64e0a0.h"

// The set the motions are copied from (src/unsorted/Unk_c53f50.cpp).
class Unk_23dc5b8 : public Unk_239a418 {
public:
    u8 _60[0x9fa0];
    Unk_239f128 field_a000;
    Unk_239f128 field_a110;
};
PKMN_OFFSET_ASSERT(Unk_23dc5b8, field_a000, 0xa000);
PKMN_OFFSET_ASSERT(Unk_23dc5b8, field_a110, 0xa110);

struct Unk_cb0310_Owner {
    u8 _0[0x3e8];
    Unk_239a418_Ref2<Unk_23dc5b8> field_3e8;
};
PKMN_OFFSET_ASSERT(Unk_cb0310_Owner, field_3e8, 0x3e8);

struct Unk_cb0310_Self {
    u8 _0[0x140];
    s32 field_140;
    Unk_239f010* field_148[32];
    f32 field_248;
    u64 field_250;
    u64 field_258[32];
    Unk_cb0310_Owner* field_358;
    bool field_360;
};
PKMN_OFFSET_ASSERT(Unk_cb0310_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_cb0310_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_cb0310_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_cb0310_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_cb0310_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_cb0310_Self, field_360, 0x360);

inline Unk_239f128 Unk_Motion(Unk_cb0310_Self* self, bool on) {
    Unk_239a418_Ref2<Unk_23dc5b8> object = self->field_358->field_3e8;
    if (on)
        return object.m_ptr->field_a110;
    return object.m_ptr->field_a000;
}

// 0x7100cb0310
void Unk_cb0310(Unk_cb0310_Self* self, bool on) {
    if (on == self->field_360)
        return;
    Unk_239f128 motion = Unk_Motion(self, on);
    for (s32 i = 0; i < self->field_140; ++i) {
        self->field_148[i]->Unk_64e980(self->field_258[i]);
        self->field_258[i] = self->field_148[i]->Unk_64e510(motion, self->field_248);
    }
    self->field_360 = on;
}
