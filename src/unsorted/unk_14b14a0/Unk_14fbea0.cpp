// Scope: common
//
// Moves an object by an offset from where another is, unless it's stopped.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"

class Unk_14fbea0_Layout {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(const u64& name, const float32x4_t& place);
    virtual float32x4_t vf6(const u64& name);
};
struct Unk_14fbea0_Self {
    u8 _0[0x98];
    Unk_239a418_Ref<Unk_239a418> field_98;
    u8 _a0[0xa0];
    u64 field_140;  // the other's name
    bool field_148;
    bool field_149;
    u64 field_150;  // the object's name
    float32x4_t field_160;

    // Whether there's nothing to do this time. One time is let through when
    // it's told to stop.
    bool Idle() {
        if (field_149)
            return false;
        if (!field_148)
            return true;
        field_149 = true;
        return false;
    }
};
PKMN_OFFSET_ASSERT(Unk_14fbea0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_14fbea0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_14fbea0_Self, field_160, 0x160);

// 0x71014fbea0
void Unk_14fbea0(void* a0) {
    Unk_14fbea0_Self* self = static_cast<Unk_14fbea0_Self*>(a0);
    bool idle = self->Idle();
    if (self->field_140 == 0)
        return;
    float32x4_t place;
    if (idle || self->field_150 == 0)
        return;
    {
        Unk_239a418_Ref<Unk_239a418> layout(self->field_98);
        place = reinterpret_cast<Unk_14fbea0_Layout*>(layout.m_ptr)->vf6(self->field_140);
    }
    place[0] = place[0] + self->field_160[0];
    place[1] = place[1] + self->field_160[1];
    reinterpret_cast<Unk_14fbea0_Layout*>(self->field_98.m_ptr)->vf5(self->field_150, place);
}
