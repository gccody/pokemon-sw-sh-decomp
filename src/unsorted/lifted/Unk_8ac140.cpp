// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_8ac140_Self_60 {
    u64 _0[0x1];
    u16 field_8;
};
PKMN_OFFSET_ASSERT(Unk_8ac140_Self_60, field_8, 0x8);
struct Unk_8ac140_Self {
    u64 _0[0xc];
    u8 field_60;
    u8 _61[0x13];
    u8 field_74;
    u8 _75[0x13];
    u8 field_88;
    u8 _89[0x13];
    u8 field_9c;
    u8 _9d[0x13];
    u8 field_b0;
    u8 _b1[0x13];
    u8 field_c4;
};
PKMN_OFFSET_ASSERT(Unk_8ac140_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8ac140_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_8ac140_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_8ac140_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_8ac140_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_8ac140_Self, field_c4, 0xc4);

// 0x71008ac140
void Unk_8ac140(Unk_239a418* a0, u8 a1, u16 a2) {
    Unk_8ac140_Self* self = reinterpret_cast<Unk_8ac140_Self*>(a0);
    Unk_8ac140_Self_60* p0;
    if (self->field_60 != a1) {
        if (self->field_74 != a1) {
            if (self->field_88 != a1) {
                if (self->field_9c != a1) {
                    if (self->field_b0 != a1) {
                        if (self->field_c4 != a1) {
                            return;
                        }
                        p0 = reinterpret_cast<Unk_8ac140_Self_60*>(&self->field_c4);
                    } else {
                        p0 = reinterpret_cast<Unk_8ac140_Self_60*>(&self->field_b0);
                    }
                } else {
                    p0 = reinterpret_cast<Unk_8ac140_Self_60*>(&self->field_9c);
                }
            } else {
                p0 = reinterpret_cast<Unk_8ac140_Self_60*>(&self->field_88);
            }
        } else {
            p0 = reinterpret_cast<Unk_8ac140_Self_60*>(&self->field_74);
        }
    } else {
        p0 = reinterpret_cast<Unk_8ac140_Self_60*>(&self->field_60);
    }
    p0->field_8 = a2;
}
