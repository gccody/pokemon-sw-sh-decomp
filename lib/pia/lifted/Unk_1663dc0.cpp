// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1663dc0_Self_b0;
struct Unk_2457888_0 {
    virtual ~Unk_2457888_0() {}
    virtual nn::pia::Unk_165e060 vf2(void*);
    virtual void vf3();
    u8 field_8;
    u8 _9[0x7];
    void* field_10;
};
struct Unk_2457888_18 {
    virtual ~Unk_2457888_18() {}
    virtual nn::pia::Unk_165e060 vf2(void*);
    virtual void vf18_3();
};
struct Unk_2457888 : Unk_2457888_0, Unk_2457888_18 {
    virtual nn::pia::Unk_165e060 vf2(void*);
    ~Unk_2457888();
    u8 _20[0x80];
    void* field_a0;
    u8 field_a8;
    u8 _a9[0x7];
    Unk_1663dc0_Self_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_2457888, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2457888, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2457888, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2457888, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2457888, field_b0, 0xb0);
struct Unk_1663dc0_Self_b0 {
    u64 _0[0x16];
    u8 field_b0;
    u8 _b1[0x5f7];
    u8 field_6a8;
};
PKMN_OFFSET_ASSERT(Unk_1663dc0_Self_b0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1663dc0_Self_b0, field_6a8, 0x6a8);
nn::pia::Unk_165e060 Unk_1663f90(void*, void*, void*);

// 0x7101663dc0
nn::pia::Unk_165e060 Unk_2457888::vf2(void* a0) {
    u8 v0 = field_8;
    if (v0 == 0) {
        return nn::pia::Unk_165e060Value<0x2c09>();
    }
    nn::pia::Unk_165e060 l0((0));
    Unk_1663dc0_Self_b0* p0 = field_b0;
    u8 v1 = p0->field_b0;
    void* p3;
    if (v1 != 0) {
        u8 v2 = field_a8;
        if (v2 != 0) {
            void* p1 = field_a0;
            *(&l0) = Unk_1663f90(this, p1, a0);
            u32 v3 = l0 == nn::pia::Unk_165e060Value<0x2c09>();
            u32 v4 = l0.m_Value;
            if (v3 != 0) {
                void* p2 = field_10;
                p3 = p2;
                *(&l0) = Unk_1663f90(this, p3, a0);
            } else {
                if (v4 == 0) {
                    field_a8 = 0;
                }
            }
        } else {
            void* p4 = field_10;
            *(&l0) = Unk_1663f90(this, p4, a0);
            u32 v5 = l0 == nn::pia::Unk_165e060Value<0x2c09>();
            u32 v6 = l0.m_Value;
            if (v5 != 0) {
                void* p5 = field_a0;
                p3 = p5;
                *(&l0) = Unk_1663f90(this, p3, a0);
            } else {
                if (v6 == 0) {
                    field_a8 = 1;
                }
            }
        }
        u32 v7 = l0.m_Value;
        if (v7 == 0) {
            Unk_1663dc0_Self_b0* p6 = field_b0;
            p6->field_6a8 = 1;
            return l0;
        }
        return l0;
    }
    void* p7 = field_10;
    p3 = p7;
    *(&l0) = Unk_1663f90(this, p3, a0);
    u32 v8 = l0.m_Value;
    if (v8 == 0) {
        Unk_1663dc0_Self_b0* p8 = field_b0;
        p8->field_6a8 = 1;
        return l0;
    }
    return l0;
}
