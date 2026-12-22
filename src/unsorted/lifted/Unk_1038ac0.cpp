// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_1038ac0_Self_20_60;
struct Unk_1038ac0_Self_20 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_1038ac0_Self_20_60* field_60;
    Unk_1038ac0_Self_20_60* field_68;
    u8 _70[0x24];
    u8 field_94[0xc];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1038ac0_Self_20, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1038ac0_Self_20, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1038ac0_Self_20, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1038ac0_Self_20, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_1038ac0_Self_20, field_a0, 0xa0);
struct Unk_1038ac0_Self_28_60;
struct Unk_1038ac0_Self_28 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_1038ac0_Self_28_60* field_60;
    Unk_1038ac0_Self_28_60* field_68;
    u8 _70[0x24];
    u8 field_94[0xc];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1038ac0_Self_28, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1038ac0_Self_28, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1038ac0_Self_28, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1038ac0_Self_28, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_1038ac0_Self_28, field_a0, 0xa0);
struct Unk_1038ac0_Self_18_2a8;
struct Unk_1038ac0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x258];
    Unk_1038ac0_Self_18_2a8* field_2a8;
    u8 _2b0[0x10];
    u64 field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_1038ac0_Self_18, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1038ac0_Self_18, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_1038ac0_Self_18, field_2c0, 0x2c0);
struct Unk_1038ac0_Self_18_2a8 {
    u64 _0[0x2d];
    u64 field_168;
};
PKMN_OFFSET_ASSERT(Unk_1038ac0_Self_18_2a8, field_168, 0x168);
struct Unk_1038ac0_Self_198;
struct Unk_1038ac0_Self {
    u64 _0[0x3];
    Unk_1038ac0_Self_18* field_18;
    Unk_1038ac0_Self_20* field_20;
    Unk_1038ac0_Self_28* field_28;
    u8 _30[0x168];
    Unk_1038ac0_Self_198* field_198;
};
PKMN_OFFSET_ASSERT(Unk_1038ac0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1038ac0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1038ac0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1038ac0_Self, field_198, 0x198);
struct Unk_1038ac0_Self_198_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1038ac0_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1038ac0_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1038ac0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1038ac0_Self_20_60 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1038ac0_Self_20_60, field_0, 0x0);
struct Unk_1038ac0_Self_28_60 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1038ac0_Self_28_60, field_0, 0x0);
struct Unk_1038ac0_Self_198 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1038ac0_Self_198, field_48, 0x48);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
extern "C" void* memmove(void*, const void*, unsigned long);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x7101038ac0
u64 Unk_1038ac0(void* a0, u64 a1, u64 a2) {
    Unk_1038ac0_Self* self = static_cast<Unk_1038ac0_Self*>(a0);
    Unk_1038ac0_Self_20* p0;
    u64 r0;
    u64 c0;
    bool b0;
    u64 c1;
    bool b1;
    Unk_1038ac0_Self_20_60* p1;
    Unk_1038ac0_Self_20_60* p2;
    Unk_1038ac0_Self_20_60* p3;
    Unk_1038ac0_Self_20_60* p4;
    u64 v0;
    s64 v1;
    Unk_1038ac0_Self_28* p5;
    u64 r1;
    u64 c2;
    bool b2;
    u64 c3;
    bool b3;
    Unk_1038ac0_Self_28_60* p6;
    Unk_1038ac0_Self_28_60* p7;
    Unk_1038ac0_Self_28_60* p8;
    Unk_1038ac0_Self_28_60* p9;
    u64 v2;
    s64 v3;
    Unk_1038ac0_Self_18_2a8* p10;
    Unk_1038ac0_Self_198* p11;
    Unk_1038ac0_Self_28* p12;
    Unk_1038ac0_Self_20* p13;
    Unk_1038ac0_Self_18* p14;
    p0 = self->field_20;
    r0 = nn::os::GetCurrentThread();
    c0 = 0;
    b0 = __atomic_compare_exchange_n(&p0->field_a0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                     __ATOMIC_ACQUIRE);
    if (!b0) {
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p0->field_94));
            c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p0->field_a0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    p1 = p0->field_60;
    p2 = p0->field_68;
    if (p1 != p2) {
        if (p1->field_0 != a1) {
            p3 = p1 + 1;
            for (;;) {
                if (p2 == p3) {
                    goto label0;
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
        if (p4 != p2) {
            v0 = reinterpret_cast<u64>(p2) - reinterpret_cast<u64>(p4 + 1);
            v1 = static_cast<s64>(v0) >> 3;
            if (p2 != p4 + 1) {
                memmove(p4, reinterpret_cast<const void*>(p4 + 1), v0);
            }
            p0->field_68 = p4 + v1;
        }
    }
label0:;
    __atomic_exchange_n(&*&p0->field_a0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p0->field_94));
    p5 = self->field_28;
    r1 = nn::os::GetCurrentThread();
    c2 = 0;
    b2 = __atomic_compare_exchange_n(&p5->field_a0, &c2, r1, false, __ATOMIC_ACQUIRE,
                                     __ATOMIC_ACQUIRE);
    if (!b2) {
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p5->field_94));
            c3 = 0;
            b3 = __atomic_compare_exchange_n(&*&p5->field_a0, &c3, r1, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b3);
    }
    p6 = p5->field_60;
    p7 = p5->field_68;
    if (p6 != p7) {
        if (p6->field_0 != a2) {
            p8 = p6 + 1;
            for (;;) {
                if (p7 == p8) {
                    goto label1;
                }
                if (p8->field_0 == a2) {
                    break;
                }
                p8 = p8 + 1;
            }
            p9 = p8;
        } else {
            p9 = p6;
        }
        if (p9 != p7) {
            v2 = reinterpret_cast<u64>(p7) - reinterpret_cast<u64>(p9 + 1);
            v3 = static_cast<s64>(v2) >> 3;
            if (p7 != p9 + 1) {
                memmove(p9, reinterpret_cast<const void*>(p9 + 1), v2);
            }
            p5->field_68 = p9 + v3;
        }
    }
label1:;
    __atomic_exchange_n(&*&p5->field_a0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p5->field_94));
    self->field_18->field_2c0 = 0;
    p10 = self->field_18->field_2a8;
    if (p10 != nullptr) {
        p10->field_168 = 0;
    }
    p11 = self->field_198;
    self->field_198 = nullptr;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_1038ac0_Self_198_48*>(&p11->field_48)->vf3();
    }
    p12 = self->field_28;
    self->field_28 = nullptr;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_1038ac0_Self_28_48*>(&p12->field_48)->vf3();
    }
    p13 = self->field_20;
    self->field_20 = nullptr;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_1038ac0_Self_20_48*>(&p13->field_48)->vf3();
    }
    p14 = self->field_18;
    self->field_18 = nullptr;
    if (p14 == nullptr) {
        return 0;
    }
    return reinterpret_cast<Unk_1038ac0_Self_18_48*>(&p14->field_48)->vf3();
}
