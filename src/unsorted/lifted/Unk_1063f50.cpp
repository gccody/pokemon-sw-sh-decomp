// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_106b4f0;
struct Unk_106c0e0;
struct Unk_10783f0;
struct Unk_10784a0;
struct Unk_1063f50_Self_a0 {
    u32 field_0;
    u8 _4[0x22c];
    u32 field_230;
    u8 _234[0xc];
};
PKMN_OFFSET_ASSERT(Unk_1063f50_Self_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1063f50_Self_a0, field_230, 0x230);
struct Unk_1063f50_Self {
    u64 _0[0x14];
    Unk_1063f50_Self_a0* field_a0;
    u64 field_a8;
    u8 _b0[0x10];
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1063f50_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1063f50_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1063f50_Self, field_c0, 0xc0);
struct Unk_1064d60_Self_a0 {
    u64 _0[0x2];
    u8 field_10;
    u8 _11[0x7];
    u8 field_18;
    u8 _19[0xf];
    u8 field_28;
    u8 _29[0x23];
    u8 field_4c;
    u8 _4d[0x13];
    u8 field_60;
    u8 _61[0x2f];
    u8 field_90;
    u8 _91[0x7];
    u8 field_98;
    u8 _99[0x47];
    u8 field_e0;
    u8 _e1[0xaf];
    u8 field_190;
    u8 _191[0x4f];
    u8 field_1e0;
    u8 _1e1[0x5f];
};
PKMN_OFFSET_ASSERT(Unk_1064d60_Self_a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1064d60_Self_a0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1064d60_Self_a0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1064d60_Self_a0, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_1064d60_Self_a0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1064d60_Self_a0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1064d60_Self_a0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1064d60_Self_a0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1064d60_Self_a0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1064d60_Self_a0, field_1e0, 0x1e0);
struct Unk_1064d60_Self {
    u64 _0[0x14];
    Unk_1064d60_Self_a0* field_a0;
    u64 field_a8;
    u8 _b0[0x10];
    u8 field_c0[0x1e0];
    u8 field_2a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1064d60_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1064d60_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1064d60_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1064d60_Self, field_2a0, 0x2a0);
u32* Unk_10784a0_getField230Ptr(Unk_10784a0*);
void Unk_106c010(void*, void*);
void* Unk_10783f0_getField1e8Ptr(Unk_10783f0*);
void Unk_106c0e0_set(Unk_106c0e0*);
void Unk_106b4f0_set(Unk_106b4f0*);

// 0x7101063f50
void Unk_1063f50(void* a0) {
    Unk_1063f50_Self* self = static_cast<Unk_1063f50_Self*>(a0);
    u64 v0 = self->field_a8;
    if (v0 == 0) {
        return;
    }
    Unk_1063f50_Self_a0* p0 = self->field_a0;
    Unk_1063f50_Self_a0* p1 = p0;
    do {
        if (*Unk_10784a0_getField230Ptr(reinterpret_cast<Unk_10784a0*>(p1)) == 1) {
            p1->field_0 = 4;
            p1->field_230 = 2;
            Unk_106c010(self->field_c0,
                        Unk_10783f0_getField1e8Ptr(reinterpret_cast<Unk_10783f0*>(p1)));
        }
        p1 = p1 + 1;
    } while (p1 != reinterpret_cast<Unk_1063f50_Self_a0*>(reinterpret_cast<u8*>(p0) +
                                                          (v0 + (v0 << 3) << 6)));
}

// 0x7101064d60
void Unk_1064d60(void* a0) {
    Unk_1064d60_Self* self = static_cast<Unk_1064d60_Self*>(a0);
    u64 v0 = self->field_a8;
    if (v0 != 0) {
        Unk_1064d60_Self_a0* p0 = self->field_a0;
        Unk_1064d60_Self_a0* p1 = p0;
        u64 v1 = v0;
        do {
            if (p1->field_1e0 != 0) {
                p1->field_1e0 = 0;
            }
            if (p1->field_190 != 0) {
                p1->field_190 = 0;
            }
            if (p1->field_e0 != 0) {
                p1->field_e0 = 0;
            }
            if (p1->field_90 != 0) {
                if (p1->field_98 != 0) {
                    p1->field_98 = 0;
                }
                p1->field_90 = 0;
            }
            if (p1->field_60 != 0) {
                p1->field_60 = 0;
            }
            if (p1->field_4c != 0) {
                p1->field_4c = 0;
            }
            if (p1->field_28 != 0) {
                p1->field_28 = 0;
            }
            if (p1->field_18 != 0) {
                p1->field_18 = 0;
            }
            u64 v2 = v1 - 1;
            if (p1->field_10 != 0) {
                p1->field_10 = 0;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    void* p2 = self->field_c0;
    self->field_a8 = 0;
    Unk_106c0e0_set(static_cast<Unk_106c0e0*>(p2));
    Unk_106b4f0_set(reinterpret_cast<Unk_106b4f0*>(self->field_2a0));
}
