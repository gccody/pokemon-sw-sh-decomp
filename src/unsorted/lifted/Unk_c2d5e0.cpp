// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c2d5e0_Self_5f0 {
    u64 _0[0x1d];
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_c2d5e0_Self_5f0, field_e8, 0xe8);
struct Unk_c2d5e0_Self_5d0;
struct Unk_c2d5e0_Self {
    u64 _0[0x20];
    u8 field_100[0x4d0];
    Unk_c2d5e0_Self_5d0* field_5d0;
    u8 _5d8[0xc];
    u8 field_5e4;
    u8 _5e5[0xb];
    Unk_c2d5e0_Self_5f0* field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_c2d5e0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c2d5e0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_c2d5e0_Self, field_5e4, 0x5e4);
PKMN_OFFSET_ASSERT(Unk_c2d5e0_Self, field_5f0, 0x5f0);
struct Unk_c2d5e0_Self_5d0 {
    u64 _0[0x50];
    u32* field_280;
};
PKMN_OFFSET_ASSERT(Unk_c2d5e0_Self_5d0, field_280, 0x280);
u64 Unk_e843d0(void*, void*);
void Unk_14e1a30(u64, bool);

// 0x7100c2d5e0
void Unk_c2d5e0(void* a0, void* a1) {
    Unk_c2d5e0_Self* self = static_cast<Unk_c2d5e0_Self*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    u64 l3;
    u64 l2;
    u64 l1;
    u64 l0;
    u32 v0;
    void* p0;
    u64 r0;
    u64 v1;
    void* p1;
    u64 r1;
    u32 v2;
    void* p2;
    u64 r2;
    u64 v3;
    u64 v4;
    void* p3;
    u64 r3;
label0:;
    if (*p1_ == 0 || self->field_5f0->field_e8 == 0 || self->field_5e4 != 0) {
    label1:;
        v0 = *self->field_5d0->field_280;
        if (v0 == 1) {
        label2:;
            p0 = self->field_100;
            {
                l0 = 0xde84e9d037549cec;
                r0 = Unk_e843d0(p0, &l0);
            }
            v1 = r0;
        } else {
        label3:;
            if (v0 != 2) {
            label4:;
                Unk_14e1a30(0, false);
                return;
            }
        label5:;
            p1 = self->field_100;
            {
                l1 = 0xde84ead037549e9f;
                r1 = Unk_e843d0(p1, &l1);
            }
            v1 = r1;
        }
    label6:;
        Unk_14e1a30(v1, false);
        return;
    }
label7:;
    v2 = *self->field_5d0->field_280;
    if (v2 == 1) {
    label8:;
        p2 = self->field_100;
        {
            l2 = 0xde84e9d037549cec;
            r2 = Unk_e843d0(p2, &l2);
        }
        v3 = r2;
    label9:;
        v4 = v3;
    label10:;
        Unk_14e1a30(v4, true);
        return;
    }
label11:;
    if (v2 != 2) {
    label12:;
        v4 = 0;
    } else {
    label13:;
        p3 = self->field_100;
        l3 = 0xde84ead037549e9f;
        r3 = Unk_e843d0(p3, &l3);
        v3 = r3;
        v4 = v3;
    }
    Unk_14e1a30(v4, true);
}
