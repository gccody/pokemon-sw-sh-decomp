// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16efcd0_Self_2d8_10_10 {
    u64 _0[0x1];
    Unk_16efcd0_Self_2d8_10_10* field_8;
    u64 field_10;
    u8 _18[0xa];
    s16 field_22;
    u8 _24[0x2];
    u8 field_26;
};
PKMN_OFFSET_ASSERT(Unk_16efcd0_Self_2d8_10_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16efcd0_Self_2d8_10_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16efcd0_Self_2d8_10_10, field_22, 0x22);
PKMN_OFFSET_ASSERT(Unk_16efcd0_Self_2d8_10_10, field_26, 0x26);
struct Unk_16efcd0_Self_2d8;
struct Unk_16efcd0_Self {
    u64 _0[0x5b];
    Unk_16efcd0_Self_2d8* field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_16efcd0_Self, field_2d8, 0x2d8);
struct Unk_16efcd0_Self_2d8 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x644];
    u32 field_658;
    u8 _65c[0x644];
    u32 field_ca0;
    u8 _ca4[0x644];
    u32 field_12e8;
};
PKMN_OFFSET_ASSERT(Unk_16efcd0_Self_2d8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16efcd0_Self_2d8, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_16efcd0_Self_2d8, field_ca0, 0xca0);
PKMN_OFFSET_ASSERT(Unk_16efcd0_Self_2d8, field_12e8, 0x12e8);
struct Unk_16efcd0_Self_2d8_10 {
    u64 _0[0x1];
    u8 field_8[0x8];
    Unk_16efcd0_Self_2d8_10_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16efcd0_Self_2d8_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16efcd0_Self_2d8_10, field_10, 0x10);

// 0x71016efcd0
void Unk_16efcd0(void* a0, u32 a1, u64 a2) {
    Unk_16efcd0_Self* self = static_cast<Unk_16efcd0_Self*>(a0);
    Unk_16efcd0_Self_2d8* p0 = self->field_2d8;
    if (p0 == nullptr) {
        return;
    }
    Unk_16efcd0_Self_2d8_10* p1;
    if (p0->field_10 != a1) {
        if (p0->field_658 == a1) {
            p1 = reinterpret_cast<Unk_16efcd0_Self_2d8_10*>(&p0->field_658);
        } else {
            if (p0->field_ca0 == a1) {
                p1 = reinterpret_cast<Unk_16efcd0_Self_2d8_10*>(&p0->field_ca0);
            } else {
                if (p0->field_12e8 != a1) {
                    return;
                }
                p1 = reinterpret_cast<Unk_16efcd0_Self_2d8_10*>(&p0->field_12e8);
            }
        }
    } else {
        p1 = reinterpret_cast<Unk_16efcd0_Self_2d8_10*>(&p0->field_10);
    }
    Unk_16efcd0_Self_2d8_10_10* p2 = p1->field_10;
    Unk_16efcd0_Self_2d8_10_10* p3 = reinterpret_cast<Unk_16efcd0_Self_2d8_10_10*>(p1->field_8);
    Unk_16efcd0_Self_2d8_10_10* p4 = p2;
    while (p4 != p3) {
        if (p4->field_10 == a2 && p4->field_22 >= 1) {
            p4->field_26 = 1;
            return;
        }
        Unk_16efcd0_Self_2d8_10_10* p5 = p4->field_8;
        p4 = p5;
    }
}
