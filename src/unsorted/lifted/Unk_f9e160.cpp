// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f9e160_Self_70;
struct Unk_f9e160_Self {
    u64 _0[0xe];
    Unk_f9e160_Self_70* field_70;
    u8 _78[0x1d];
    u8 field_95;
    u8 _96[0x1];
    u8 field_97;
};
PKMN_OFFSET_ASSERT(Unk_f9e160_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f9e160_Self, field_95, 0x95);
PKMN_OFFSET_ASSERT(Unk_f9e160_Self, field_97, 0x97);
struct Unk_f9e160_Self_70_0;
struct Unk_f9e160_Self_70 {
    Unk_f9e160_Self_70_0* field_0;
    Unk_f9e160_Self_70_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f9e160_Self_70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f9e160_Self_70, field_8, 0x8);
struct Unk_f9e160_Self_70_0 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_f9e160_Self_70_0, field_0, 0x0);
struct Unk_f9e200_Self_10;
struct Unk_f9e200_Self {
    u64 _0[0x2];
    Unk_f9e200_Self_10* field_10;
    u8 _18[0x1d];
    u8 field_35;
    u8 _36[0x1];
    u8 field_37;
};
PKMN_OFFSET_ASSERT(Unk_f9e200_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f9e200_Self, field_35, 0x35);
PKMN_OFFSET_ASSERT(Unk_f9e200_Self, field_37, 0x37);
struct Unk_f9e200_Self_10_0;
struct Unk_f9e200_Self_10 {
    Unk_f9e200_Self_10_0* field_0;
    Unk_f9e200_Self_10_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f9e200_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f9e200_Self_10, field_8, 0x8);
struct Unk_f9e200_Self_10_0 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_f9e200_Self_10_0, field_0, 0x0);
extern "C" void* memmove(void*, const void*, unsigned long);

// 0x7100f9e160
void Unk_f9e160(void* a0, u64 a1) {
    Unk_f9e160_Self* self = static_cast<Unk_f9e160_Self*>(a0);
    self->field_95 = 1;
    if (self->field_97 != 0) {
        return;
    }
    Unk_f9e160_Self_70* p0 = self->field_70;
    Unk_f9e160_Self_70_0* p1 = p0->field_0;
    Unk_f9e160_Self_70_0* p2 = p0->field_8;
    if (p1 == p2) {
        return;
    }
    Unk_f9e160_Self_70_0* p4;
    if (p1->field_0 != a1) {
        Unk_f9e160_Self_70_0* p3 = p1 + 1;
        for (;;) {
            if (p2 == p3) {
                return;
            }
            if (p3->field_0 == a1) {
                break;
            }
            p3 = p3 + 1;
        }
        p4 = p3;
    } else {
        p4 = p1;
    }
    if (p4 == p2) {
        return;
    }
    u64 v0 = reinterpret_cast<u64>(p2) - reinterpret_cast<u64>(p4 + 1);
    s64 v1 = static_cast<s64>(v0) >> 3;
    if (p2 != p4 + 1) {
        memmove(p4, reinterpret_cast<const void*>(p4 + 1), v0);
    }
    p0->field_8 = p4 + v1;
}

// 0x7100f9e200
void Unk_f9e200(void* a0, u64 a1) {
    Unk_f9e200_Self* self = static_cast<Unk_f9e200_Self*>(a0);
    self->field_35 = 1;
    if (self->field_37 != 0) {
        return;
    }
    Unk_f9e200_Self_10* p0 = self->field_10;
    Unk_f9e200_Self_10_0* p1 = p0->field_0;
    Unk_f9e200_Self_10_0* p2 = p0->field_8;
    if (p1 == p2) {
        return;
    }
    Unk_f9e200_Self_10_0* p4;
    if (p1->field_0 != a1) {
        Unk_f9e200_Self_10_0* p3 = p1 + 1;
        for (;;) {
            if (p2 == p3) {
                return;
            }
            if (p3->field_0 == a1) {
                break;
            }
            p3 = p3 + 1;
        }
        p4 = p3;
    } else {
        p4 = p1;
    }
    if (p4 == p2) {
        return;
    }
    u64 v0 = reinterpret_cast<u64>(p2) - reinterpret_cast<u64>(p4 + 1);
    s64 v1 = static_cast<s64>(v0) >> 3;
    if (p2 != p4 + 1) {
        memmove(p4, reinterpret_cast<const void*>(p4 + 1), v0);
    }
    p0->field_8 = p4 + v1;
}
