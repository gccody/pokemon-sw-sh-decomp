// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16efbf0_Self_2d8_10_10_Links {
    Unk_16efbf0_Self_2d8_10_10_Links* field_0;
    Unk_16efbf0_Self_2d8_10_10_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_16efbf0_Self_2d8_10_10_Links, 0x10);
struct Unk_16efbf0_Self_2d8 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x644];
    u32 field_658;
    u8 _65c[0x644];
    u32 field_ca0;
    u8 _ca4[0x644];
    u32 field_12e8;
};
PKMN_OFFSET_ASSERT(Unk_16efbf0_Self_2d8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16efbf0_Self_2d8, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_16efbf0_Self_2d8, field_ca0, 0xca0);
PKMN_OFFSET_ASSERT(Unk_16efbf0_Self_2d8, field_12e8, 0x12e8);
struct Unk_16efbf0_Self_2d8_10 {
    u64 _0[0x1];
    Unk_16efbf0_Self_2d8_10_10_Links field_8;
};
PKMN_OFFSET_ASSERT(Unk_16efbf0_Self_2d8_10, field_8, 0x8);
struct Unk_16efbf0_Self_2d8_10_10 {
    Unk_16efbf0_Self_2d8_10_10_Links field_0;
    u64 field_10;
    u64 field_18;
    u8 _20[0x2];
    s16 field_22;
};
PKMN_OFFSET_ASSERT(Unk_16efbf0_Self_2d8_10_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16efbf0_Self_2d8_10_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16efbf0_Self_2d8_10_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_16efbf0_Self_2d8_10_10, field_22, 0x22);
struct Unk_16efbf0_Self {
    u64 _0[0x5b];
    Unk_16efbf0_Self_2d8* field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_16efbf0_Self, field_2d8, 0x2d8);
extern u64 Unk_27fc0a8;

// 0x71016efbf0
u32 Unk_16efbf0(void* a0, u32 a1) {
    Unk_16efbf0_Self* self = static_cast<Unk_16efbf0_Self*>(a0);
    Unk_16efbf0_Self_2d8* p0 = self->field_2d8;
    if (p0 == nullptr || Unk_27fc0a8 == 0) {
        return 0;
    }
    Unk_16efbf0_Self_2d8_10* p1;
    if (p0->field_10 != a1) {
        if (p0->field_658 == a1) {
            p1 = reinterpret_cast<Unk_16efbf0_Self_2d8_10*>(&p0->field_658);
        } else {
            if (p0->field_ca0 == a1) {
                p1 = reinterpret_cast<Unk_16efbf0_Self_2d8_10*>(&p0->field_ca0);
            } else {
                if (p0->field_12e8 != a1) {
                    return 0;
                }
                p1 = reinterpret_cast<Unk_16efbf0_Self_2d8_10*>(&p0->field_12e8);
            }
        }
    } else {
        p1 = reinterpret_cast<Unk_16efbf0_Self_2d8_10*>(&p0->field_10);
    }
    Unk_16efbf0_Self_2d8_10_10* p2 = reinterpret_cast<Unk_16efbf0_Self_2d8_10_10*>(p1->field_8.field_8);
    if (&p2->field_0 == &p1->field_8) {
        return 0;
    }
    u32 v0 = 0;
    Unk_16efbf0_Self_2d8_10_10* p3 = p2;
    do {
        u64 v1 = p3->field_10;
        u32 v2;
        if (v1 != 0 && v1 == p3->field_18) {
            v2 = p3->field_22 > 0 ? v0 + 1 : v0;
        } else {
            v2 = v0;
        }
        Unk_16efbf0_Self_2d8_10_10* p4 = reinterpret_cast<Unk_16efbf0_Self_2d8_10_10*>(p3->field_0.field_8);
        v0 = v2;
        p3 = p4;
    } while (&p3->field_0 != &p1->field_8);
    return v0;
}
