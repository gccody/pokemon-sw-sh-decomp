// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_1068830_Local60 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1068830_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1068830_Local60, field_8, 0x8);
struct Unk_1068830_Arg1 {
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
PKMN_OFFSET_ASSERT(Unk_1068830_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1068830_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1068830_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1068830_Arg1, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_1068830_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1068830_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1068830_Arg1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1068830_Arg1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1068830_Arg1, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1068830_Arg1, field_1e0, 0x1e0);
struct Unk_1068830_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1068830_Self {
    Unk_1068830_Self_0* field_0;
    u8 _8[0x38];
    Unk_1068830_Arg1* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1068830_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1068830_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1068830_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1068830_Self, field_50, 0x50);
struct Unk_1068830_S0 {
    u64 _0[0x1];
};
Unk_1068830_Arg1* Unk_1065810(void*, u64, u64, u64);
void Unk_10689c0(void*, void*, void*, void*, u64);

// 0x7101068830
void Unk_1068830(Unk_1068830_Self* a0,
                 Unk_1068830_Arg1* a1,
                 u64 a2,
                 u64 a3,
                 u64 a4,
                 u64 a5,
                 u64 a6) {
    Unk_1068830_Local60 l0;
    l0.field_8 = a6;
    l0.field_0 = a5;
    Unk_1068830_Arg1* p0 = a0->field_40;
    Unk_1068830_Arg1* p1;
    if (p0 != nullptr) {
        Unk_1068830_Arg1* r0 =
            Unk_1065810(a0, reinterpret_cast<u64>(p0), a3, reinterpret_cast<u64>(a1));
        p1 = r0;
    } else {
        p1 = a1;
    }
    Unk_1068830_S0 l1;
    Unk_10689c0(&l0, a0, &l1, p1, a4);
    Unk_1068830_Arg1* p2 = &p1[a4];
    Unk_1068830_Arg1* p4;
    if (p0 != nullptr) {
        Unk_1068830_Arg1* r1 = Unk_1065810(a0, a3, reinterpret_cast<u64>(p0 + a0->field_48),
                                           reinterpret_cast<u64>(p2));
        u64 v0 = a0->field_48;
        u64 v1 = v0;
        Unk_1068830_Arg1* p3 = p0;
        for (;;) {
            if (v1 == 0) {
                break;
            }
            if (p3->field_1e0 != 0) {
                p3->field_1e0 = 0;
            }
            if (p3->field_190 != 0) {
                p3->field_190 = 0;
            }
            if (p3->field_e0 != 0) {
                p3->field_e0 = 0;
            }
            if (p3->field_90 != 0) {
                if (p3->field_98 != 0) {
                    p3->field_98 = 0;
                }
                p3->field_90 = 0;
            }
            if (p3->field_60 != 0) {
                p3->field_60 = 0;
            }
            if (p3->field_4c != 0) {
                p3->field_4c = 0;
            }
            if (p3->field_28 != 0) {
                p3->field_28 = 0;
            }
            if (p3->field_18 != 0) {
                p3->field_18 = 0;
            }
            u64 v2 = v1 - 1;
            if (p3->field_10 != 0) {
                p3->field_10 = 0;
                v1 = v2;
                p3 = p3 + 1;
            } else {
                v1 = v2;
                p3 = p3 + 1;
            }
        }
        u64 v3 = a0->field_50;
        a0->field_0->vf3(
            a0->field_40,
            reinterpret_cast<u64>(static_cast<Unk_Stride<0x8>*>(reinterpret_cast<void*>(v3)) + v3)
                << 6,
            0x10);
        p4 = r1;
    } else {
        p4 = p2;
    }
    a0->field_40 = a1;
    a0->field_48 = (static_cast<s64>(reinterpret_cast<u64>(p4) - reinterpret_cast<u64>(a1)) >> 6) *
                   0x8e38e38e38e38e39;
    a0->field_50 = a2;
}
