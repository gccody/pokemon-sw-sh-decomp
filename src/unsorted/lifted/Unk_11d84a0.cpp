// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
// The reference is a parameter by value: its caller drops it.
class Unk_27771c8;
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref(const Unk_239a418_Ref& other);
    ~Unk_239a418_Ref();
    T* m_ptr;
};
struct Unk_11d84a0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11d84a0_Self_90;
struct Unk_11d84a0_Self {
    u64 _0[0x12];
    Unk_11d84a0_Self_90* field_90;
    f32 field_98;
    u8 _9c[0x4];
    Unk_11d84a0_Self_90* field_a0;
    f32 field_a8;
    u8 _ac[0x4];
    Unk_11d84a0_Self_90* field_b0;
    f32 field_b8;
    u8 _bc[0x4];
    Unk_11d84a0_Self_90* field_c0;
    f32 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_11d84a0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11d84a0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11d84a0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11d84a0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11d84a0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11d84a0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_11d84a0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_11d84a0_Self, field_c8, 0xc8);
struct Unk_11d84a0_Self_90_ {
    Unk_11d84a0_Self_90* field_0;
    f32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11d84a0_Self_90_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11d84a0_Self_90_, field_8, 0x8);
struct Unk_11d84a0_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11d84a0_Self_90, field_48, 0x48);

// 0x71011d84a0
u32 Unk_11d84a0(Unk_11d84a0_Self* a0, Unk_239a418_Ref<Unk_27771c8> owner) {
    Unk_11d84a0_Self_90** a1 = reinterpret_cast<Unk_11d84a0_Self_90**>(&owner);
    Unk_11d84a0_Self_90_* p0;
    Unk_11d84a0_Self_90* p1;
    Unk_11d84a0_Self_90* p2;
    Unk_11d84a0_Self_90_* p3;
    Unk_11d84a0_Self_90* p4;
    f32* p5;
    u64 v0;
    Unk_11d84a0_Self_90_* p6;
    u64 v1;
    f32* p7;
    Unk_11d84a0_Self_90* p8;
    u64 v2;
    u64 v3;
    Unk_11d84a0_Self_90* p9;
    u64 v4;
    u64 v5;
    Unk_11d84a0_Self_90* p10;
    u64 v6;
    u64 v7;
    Unk_11d84a0_Self_90* p11;
    Unk_11d84a0_Self_90* p12;
    Unk_11d84a0_Self_90* p13;
    Unk_11d84a0_Self_90* p14;
    Unk_11d84a0_Self_90* p15;
    Unk_11d84a0_Self_90* p16;
    p0 = reinterpret_cast<Unk_11d84a0_Self_90_*>(&a0->field_90);
    p1 = a0->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11d84a0_Self_90_48*>(&p1->field_48)->vf2();
        p2 = *a1;
        reinterpret_cast<Unk_11d84a0_Self_90_48*>(&p1->field_48)->vf3();
        if (p1 == p2) {
            p3 = p0;
        label0:;
            p4 = Unk_Get(a0->field_90);
            p5 = &p3->field_8;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_11d84a0_Self_90_48*>(&p4->field_48)->vf2();
                if (p4 != p3->field_0) {
                    v0 = __builtin_fabsf(a0->field_98 - p3->field_8) < 0.2f;
                } else {
                    v0 = 0;
                }
                reinterpret_cast<Unk_11d84a0_Self_90_48*>(&p4->field_48)->vf3();
                p6 = p3;
                v1 = v0;
                p7 = p5;
            } else {
                p6 = p3;
                v1 = 0;
                p7 = p5;
            }
        label1:;
            p8 = a0->field_a0;
            if (p8 != nullptr) {
                reinterpret_cast<Unk_11d84a0_Self_90_48*>(&p8->field_48)->vf2();
                if (p8 != p6->field_0) {
                    v2 = __builtin_fabsf(a0->field_a8 - *p7) < 0.2f;
                } else {
                    v2 = 0;
                }
                reinterpret_cast<Unk_11d84a0_Self_90_48*>(&p8->field_48)->vf3();
                v3 = reinterpret_cast<u64>(static_cast<u8*>(reinterpret_cast<void*>(v1)) + v2);
            } else {
                v3 = v1;
            }
            p9 = a0->field_b0;
            if (p9 != nullptr) {
                reinterpret_cast<Unk_11d84a0_Self_90_48*>(&p9->field_48)->vf2();
                if (p9 != p6->field_0) {
                    v4 = __builtin_fabsf(a0->field_b8 - *p7) < 0.2f;
                } else {
                    v4 = 0;
                }
                reinterpret_cast<Unk_11d84a0_Self_90_48*>(&p9->field_48)->vf3();
                v5 = reinterpret_cast<u64>(static_cast<u8*>(reinterpret_cast<void*>(v3)) + v4);
            } else {
                v5 = v3;
            }
            p10 = a0->field_c0;
            if (p10 != nullptr) {
                reinterpret_cast<Unk_11d84a0_Self_90_48*>(&p10->field_48)->vf2();
                if (p10 != p6->field_0) {
                    v6 = __builtin_fabsf(a0->field_c8 - *p7) < 0.2f;
                } else {
                    v6 = 0;
                }
                reinterpret_cast<Unk_11d84a0_Self_90_48*>(&p10->field_48)->vf3();
                v7 = reinterpret_cast<u64>(static_cast<u8*>(reinterpret_cast<void*>(v5)) + v6);
            } else {
                v7 = v5;
            }
            return static_cast<u32>(v7);
        }
    } else {
        if (*a1 == nullptr) {
            p6 = p0;
            v1 = 0;
            p7 = &a0->field_98;
            goto label1;
        }
    }
    p11 = a0->field_a0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_11d84a0_Self_90_48*>(&p11->field_48)->vf2();
        p12 = *a1;
        reinterpret_cast<Unk_11d84a0_Self_90_48*>(&p11->field_48)->vf3();
        if (p11 == p12) {
            p3 = reinterpret_cast<Unk_11d84a0_Self_90_*>(&a0->field_a0);
            goto label0;
        }
    } else {
        if (*a1 == nullptr) {
            p3 = reinterpret_cast<Unk_11d84a0_Self_90_*>(&a0->field_a0);
            goto label0;
        }
    }
    p13 = a0->field_b0;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_11d84a0_Self_90_48*>(&p13->field_48)->vf2();
        p14 = *a1;
        reinterpret_cast<Unk_11d84a0_Self_90_48*>(&p13->field_48)->vf3();
        if (p13 == p14) {
            p3 = reinterpret_cast<Unk_11d84a0_Self_90_*>(&a0->field_b0);
            goto label0;
        }
    } else {
        if (*a1 == nullptr) {
            p3 = reinterpret_cast<Unk_11d84a0_Self_90_*>(&a0->field_b0);
            goto label0;
        }
    }
    p15 = a0->field_c0;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_11d84a0_Self_90_48*>(&p15->field_48)->vf2();
        p16 = *a1;
        reinterpret_cast<Unk_11d84a0_Self_90_48*>(&p15->field_48)->vf3();
        if (p15 == p16) {
            p3 = reinterpret_cast<Unk_11d84a0_Self_90_*>(&a0->field_c0);
            goto label0;
        }
    } else {
        if (*a1 == nullptr) {
            p3 = reinterpret_cast<Unk_11d84a0_Self_90_*>(&a0->field_c0);
            goto label0;
        }
    }
    p3 = reinterpret_cast<Unk_11d84a0_Self_90_*>(
        reinterpret_cast<u64>(reinterpret_cast<u8*>(p0) - 0x90) + 0xd0);
    goto label0;
}
