// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27fc0a8_type;
struct Unk_16ef8e0_Self_2d8_10_10_Links {
    Unk_16ef8e0_Self_2d8_10_10_Links* field_0;
    Unk_16ef8e0_Self_2d8_10_10_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_16ef8e0_Self_2d8_10_10_Links, 0x10);
struct Unk_16ef8e0_Self_2d8;
struct Unk_16ef8e0_Self {
    u64 _0[0x5b];
    Unk_16ef8e0_Self_2d8* field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_16ef8e0_Self, field_2d8, 0x2d8);
struct Unk_16ef8e0_Self_2d8 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x644];
    u32 field_658;
    u8 _65c[0x644];
    u32 field_ca0;
    u8 _ca4[0x644];
    u32 field_12e8;
};
PKMN_OFFSET_ASSERT(Unk_16ef8e0_Self_2d8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16ef8e0_Self_2d8, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_16ef8e0_Self_2d8, field_ca0, 0xca0);
PKMN_OFFSET_ASSERT(Unk_16ef8e0_Self_2d8, field_12e8, 0x12e8);
struct Unk_16ef8e0_Self_2d8_10 {
    u64 _0[0x1];
    Unk_16ef8e0_Self_2d8_10_10_Links field_8;
};
PKMN_OFFSET_ASSERT(Unk_16ef8e0_Self_2d8_10, field_8, 0x8);
struct Unk_16ef8e0_Self_2d8_10_10 {
    Unk_16ef8e0_Self_2d8_10_10_Links field_0;
    u64 field_10;
    u64 field_18;
    u8 _20[0x2];
    s16 field_22;
};
PKMN_OFFSET_ASSERT(Unk_16ef8e0_Self_2d8_10_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ef8e0_Self_2d8_10_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16ef8e0_Self_2d8_10_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_16ef8e0_Self_2d8_10_10, field_22, 0x22);
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
u32 Unk_172c170(Unk_27fc0a8_type*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

// 0x71016ef8e0
u32 Unk_16ef8e0(void* a0) {
    Unk_16ef8e0_Self* self = static_cast<Unk_16ef8e0_Self*>(a0);
    if (self->field_2d8 == nullptr) {
        return 0;
    }
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return 0;
    }
    u32 v0;
    if (Unk_172c170(reinterpret_cast<Unk_27fc0a8_type*>(p0)) != 0) {
        v0 = Unk_172c170(reinterpret_cast<Unk_27fc0a8_type*>(p0));
    } else {
        u32 v1 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + 0x180)[p0->field_162];
        v0 = v1;
    }
    if (Unk_27fc0a8 == nullptr) {
        return 0;
    }
    Unk_16ef8e0_Self_2d8* p1 = self->field_2d8;
    Unk_16ef8e0_Self_2d8_10* p2;
    if (p1->field_10 != v0) {
        if (p1->field_658 == v0) {
            p2 = reinterpret_cast<Unk_16ef8e0_Self_2d8_10*>(&p1->field_658);
        } else {
            if (p1->field_ca0 == v0) {
                p2 = reinterpret_cast<Unk_16ef8e0_Self_2d8_10*>(&p1->field_ca0);
            } else {
                if (p1->field_12e8 != v0) {
                    return 0;
                }
                p2 = reinterpret_cast<Unk_16ef8e0_Self_2d8_10*>(&p1->field_12e8);
            }
        }
    } else {
        p2 = reinterpret_cast<Unk_16ef8e0_Self_2d8_10*>(&p1->field_10);
    }
    Unk_16ef8e0_Self_2d8_10_10* p3 = reinterpret_cast<Unk_16ef8e0_Self_2d8_10_10*>(p2->field_8.field_8);
    if (&p3->field_0 == &p2->field_8) {
        return 0;
    }
    u32 v2 = 0;
    Unk_16ef8e0_Self_2d8_10_10* p4 = p3;
    do {
        u64 v3 = p4->field_10;
        u32 v4;
        if (v3 != 0 && v3 == p4->field_18) {
            v4 = p4->field_22 > 0 ? v2 + 1 : v2;
        } else {
            v4 = v2;
        }
        Unk_16ef8e0_Self_2d8_10_10* p5 = reinterpret_cast<Unk_16ef8e0_Self_2d8_10_10*>(p4->field_0.field_8);
        v2 = v4;
        p4 = p5;
    } while (&p4->field_0 != &p2->field_8);
    return v2;
}
