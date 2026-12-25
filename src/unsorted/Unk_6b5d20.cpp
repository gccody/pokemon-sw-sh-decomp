// Scope: common
//
// Three functions of the same shape: what's done with an error of Pia's, by
// its value. The ones that the session can go on from (if it's to) are
// Unk_6b27f0's, the others Unk_6b2640's. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "pia/common/Unk_165e060.h"

using nn::pia::Unk_165e060;

void Unk_6b2640(void*, void*);
void Unk_6b27f0(void*, void*);

struct Unk_6b5d20_Self {
    u8 _0[0x630];
    bool field_630;
};
PKMN_OFFSET_ASSERT(Unk_6b5d20_Self, field_630, 0x630);

// 0x71006b5d20
void Unk_6b5d20(void* a0, void* a1) {
    Unk_6b5d20_Self* self = static_cast<Unk_6b5d20_Self*>(a0);
    const Unk_165e060& result = *static_cast<const Unk_165e060*>(a1);
    if (self->field_630 && (result == Unk_165e060(0x2c18) || result == Unk_165e060(0x6c4c) ||
                            result == Unk_165e060(0x6c4b) || result == Unk_165e060(0x6838) ||
                            result == Unk_165e060(0x6847) || result == Unk_165e060(0x6848) ||
                            result == Unk_165e060(0x6849) || result == Unk_165e060(0x6c3d) ||
                            result == Unk_165e060(0x6846) || result == Unk_165e060(0x6c53) ||
                            result == Unk_165e060(0x6c5b) || result == Unk_165e060(0x6c65) ||
                            result == Unk_165e060(0x6c0e) || result == Unk_165e060(0x4c11) ||
                            result == Unk_165e060(0x4c2c) || result == Unk_165e060(0x2c64) ||
                            result == Unk_165e060(0x2c03) || result == Unk_165e060(0x2c09) ||
                            result == Unk_165e060(0x2c0a) || result == Unk_165e060(0x2c27) ||
                            result == Unk_165e060(0x6c19) || result == Unk_165e060(0x6c1b))) {
        Unk_6b27f0(a0, a1);
    } else {
        Unk_6b2640(a0, a1);
    }
}

struct Unk_6c84c0_Self {
    u8 _0[0x580];
    bool field_580;
};
PKMN_OFFSET_ASSERT(Unk_6c84c0_Self, field_580, 0x580);

// 0x71006c84c0
void Unk_6c84c0(void* a0, void* a1) {
    Unk_6c84c0_Self* self = static_cast<Unk_6c84c0_Self*>(a0);
    const Unk_165e060& result = *static_cast<const Unk_165e060*>(a1);
    if (self->field_580 && (result == Unk_165e060(0x2c18) || result == Unk_165e060(0x6c4c) ||
                            result == Unk_165e060(0x6c4b) || result == Unk_165e060(0x6838) ||
                            result == Unk_165e060(0x6847) || result == Unk_165e060(0x6848) ||
                            result == Unk_165e060(0x6849) || result == Unk_165e060(0x6c3d) ||
                            result == Unk_165e060(0x6846) || result == Unk_165e060(0x6c53) ||
                            result == Unk_165e060(0x6c5b) || result == Unk_165e060(0x6c65) ||
                            result == Unk_165e060(0x6439) || result == Unk_165e060(0x643f) ||
                            result == Unk_165e060(0x6442) || result == Unk_165e060(0x6443) ||
                            result == Unk_165e060(0x6444) || result == Unk_165e060(0x6445) ||
                            result == Unk_165e060(0x6467) || result == Unk_165e060(0x6468) ||
                            result == Unk_165e060(0x6469) || result == Unk_165e060(0x646a) ||
                            result == Unk_165e060(0x644a) || result == Unk_165e060(0x6c0e) ||
                            result == Unk_165e060(0x4c11) || result == Unk_165e060(0x4c2c) ||
                            result == Unk_165e060(0x2c64) || result == Unk_165e060(0x2c03) ||
                            result == Unk_165e060(0x2c09) || result == Unk_165e060(0x2c0a) ||
                            result == Unk_165e060(0x2c27) || result == Unk_165e060(0x6c19) ||
                            result == Unk_165e060(0x6c1b))) {
        Unk_6b27f0(a0, a1);
    } else {
        Unk_6b2640(a0, a1);
    }
}

struct Unk_6cced0_Self {
    u8 _0[0x638];
    bool field_638;
};
PKMN_OFFSET_ASSERT(Unk_6cced0_Self, field_638, 0x638);

// 0x71006cced0
void Unk_6cced0(void* a0, void* a1) {
    Unk_6cced0_Self* self = static_cast<Unk_6cced0_Self*>(a0);
    const Unk_165e060& result = *static_cast<const Unk_165e060*>(a1);
    if (self->field_638 && (result == Unk_165e060(0x2c18) || result == Unk_165e060(0x6c4c) ||
                            result == Unk_165e060(0x6c4b) || result == Unk_165e060(0x6838) ||
                            result == Unk_165e060(0x6c3d) || result == Unk_165e060(0x6846) ||
                            result == Unk_165e060(0x6c53) || result == Unk_165e060(0x6c5b) ||
                            result == Unk_165e060(0x6c0e) || result == Unk_165e060(0x6c1b) ||
                            result == Unk_165e060(0x4c11) || result == Unk_165e060(0x4c2c) ||
                            result == Unk_165e060(0x2c64) || result == Unk_165e060(0x2c03) ||
                            result == Unk_165e060(0x2c09) || result == Unk_165e060(0x2c0a) ||
                            result == Unk_165e060(0x2c27) || result == Unk_165e060(0x6c19))) {
        Unk_6b27f0(a0, a1);
    } else {
        Unk_6b2640(a0, a1);
    }
}
