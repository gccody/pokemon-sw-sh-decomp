// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_5daa10_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u64 vf6();
};
struct Unk_5dd1b0_Self_58;
struct Unk_5dd1b0_Self_68;
struct Unk_5dd1b0_Self_f8;
struct Unk_5dd1b0_Self_100;
struct Unk_5dd1b0_Self_108;
struct Unk_5dd1b0_Self_110;
struct Unk_5dd1b0_Self_110 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5dd1b0_Self_110, field_48, 0x48);
struct Unk_5dd1b0_Self_108 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5dd1b0_Self_108, field_48, 0x48);
struct Unk_5dd1b0_Self_100 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5dd1b0_Self_100, field_48, 0x48);
struct Unk_5dd1b0_Self_f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5dd1b0_Self_f8, field_48, 0x48);
struct Unk_5dd1b0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5dd1b0_Self_68, field_48, 0x48);
struct Unk_5dd1b0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5dd1b0_Self_58, field_48, 0x48);

// 0x71005daa10
u32 Unk_5daa10(void* a0, void* a1, void* a2) {
    Unk_5daa10_Self_0** self = static_cast<Unk_5daa10_Self_0**>(a0);
    Unk_5daa10_Self_0** p1_ = static_cast<Unk_5daa10_Self_0**>(a1);
    Unk_5daa10_Self_0** p2_ = static_cast<Unk_5daa10_Self_0**>(a2);
    u64 r0 = (*p1_)->vf6();
    u64 r1 = (*self)->vf6();
    u64 r2 = (*p2_)->vf6();
    u32 r3 = static_cast<u32>((*p1_)->vf6());
    if (static_cast<u32>(r0) < static_cast<u32>(r1)) {
        Unk_5daa10_Self_0* p0 = *self;
        *self = nullptr;
        if (static_cast<u32>(r2) < r3) {
            Unk_5daa10_Self_0* p1 = *p2_;
            *p2_ = nullptr;
            *self = p1;
            Unk_5daa10_Self_0* p2 = *p2_;
            if (p2 != nullptr) {
                p2->vf3();
                *p2_ = nullptr;
            }
            *p2_ = p0;
        } else {
            Unk_5daa10_Self_0* p3 = *p1_;
            *p1_ = nullptr;
            *self = p3;
            Unk_5daa10_Self_0* p4 = *p1_;
            if (p4 != nullptr) {
                p4->vf3();
                *p1_ = nullptr;
            }
            *p1_ = p0;
            u64 r4 = (*p2_)->vf6();
            if (static_cast<u32>(r4) < static_cast<u32>((*p1_)->vf6())) {
                Unk_5daa10_Self_0* p5 = *p1_;
                *p1_ = nullptr;
                Unk_5daa10_Self_0* p6 = *p2_;
                *p2_ = nullptr;
                *p1_ = p6;
                Unk_5daa10_Self_0* p7 = *p2_;
                if (p7 != nullptr) {
                    p7->vf3();
                    *p2_ = nullptr;
                }
                *p2_ = p5;
                return 2;
            }
        }
        return 1;
    }
    if (static_cast<u32>(r2) >= r3) {
        return 0;
    }
    Unk_5daa10_Self_0* p8 = *p1_;
    *p1_ = nullptr;
    Unk_5daa10_Self_0* p9 = *p2_;
    *p2_ = nullptr;
    *p1_ = p9;
    Unk_5daa10_Self_0* p10 = *p2_;
    if (p10 != nullptr) {
        p10->vf3();
        *p2_ = nullptr;
    }
    *p2_ = p8;
    u64 r5 = (*p1_)->vf6();
    if (static_cast<u32>(r5) >= static_cast<u32>((*self)->vf6())) {
        return 1;
    }
    Unk_5daa10_Self_0* p11 = *self;
    *self = nullptr;
    Unk_5daa10_Self_0* p12 = *p1_;
    *p1_ = nullptr;
    *self = p12;
    Unk_5daa10_Self_0* p13 = *p1_;
    if (p13 != nullptr) {
        p13->vf3();
        *p1_ = nullptr;
    }
    *p1_ = p11;
    return 2;
}
