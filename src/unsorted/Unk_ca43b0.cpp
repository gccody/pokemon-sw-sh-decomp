// Scope: common
// A new number for an object, picked at random from the range its kind has. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Random128.h"

class Unk_13b0640_Object : public Unk_239a418 {
public:
    u8 _60[0xb0 - 0x60];
    s32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_13b0640_Object, field_b0, 0xb0);

class Unk_13b09f0_Object : public Unk_239a418 {};

struct Unk_24ba4e0_Type {
    u8 _0[0x290];
    Unk_239a418_Ref2<Unk_13b09f0_Object> field_290;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_290, 0x290);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

s32 Unk_134c550(Unk_13b09f0_Object* self, s32 value);
s32 Unk_134cad0(Unk_13b09f0_Object* self, s32 value);
s32 Unk_134c510(Unk_13b09f0_Object* self, s32 value);
void Unk_134c530(Unk_13b09f0_Object* self, s32 value, s16 value2);
bool Unk_ca45b0(Unk_13b0640_Object* self);
struct Unk_ca4690_Self;
void Unk_ca4690(Unk_ca4690_Self* self);

// 0x7100ca43b0
void Unk_ca43b0(Unk_13b0640_Object* self) {
    u32 kind;
    {
        Unk_239a418_Ref2<Unk_13b09f0_Object> object = Unk_24ba4e0->field_290;
        s32 value = Unk_134c550(object.m_ptr, self->field_b0);
        kind = static_cast<u32>(Unk_134cad0(object.m_ptr, value));
    }
    s32 hi;
    s32 lo;
    s32 pick;
    switch (kind) {
        case 1:
            hi = 59;
            lo = 24;
            pick = 0xad;
            break;
        case 2:
            hi = 79;
            lo = 40;
            pick = 0xae;
            break;
        case 3:
            hi = 89;
            lo = 50;
            pick = 0xaf;
            break;
        case 4:
            hi = 171;
            lo = 90;
            pick = 0xb0;
            break;
        default:
            hi = 0x17;
            lo = 0;
            pick = 0xac;
            break;
    }
    Unk_239a418_Ref2<Unk_13b09f0_Object> object = Unk_24ba4e0->field_290;
    if (!Unk_ca45b0(self)) {
        pick = Unk_RandomIn(lo, hi);
        if (Unk_134c510(object.m_ptr, self->field_b0) == pick)
            pick = pick >= hi ? lo : pick + 1;
    }
    Unk_134c530(object.m_ptr, self->field_b0, static_cast<s16>(pick));
    Unk_ca4690(reinterpret_cast<Unk_ca4690_Self*>(self));
}
