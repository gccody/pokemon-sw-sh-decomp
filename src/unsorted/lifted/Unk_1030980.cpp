// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_1030980_Self_18;
struct Unk_1030980_Self_40;
struct Unk_1030980_Self {
    u64 _0[0x3];
    Unk_1030980_Self_18* field_18;
    u8 _20[0x20];
    Unk_1030980_Self_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_1030980_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1030980_Self, field_40, 0x40);
struct Unk_1030980_Self_40 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u64* field_60;
    u64* field_68;
    u8 _70[0x24];
    u8 field_94[0xc];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1030980_Self_40, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1030980_Self_40, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1030980_Self_40, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1030980_Self_40, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_1030980_Self_40, field_a0, 0xa0);
struct Unk_1030980_Self_40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1030980_Self_18_2b0 {
    u64 _0[0x2d];
    u64 field_168;
};
PKMN_OFFSET_ASSERT(Unk_1030980_Self_18_2b0, field_168, 0x168);
struct Unk_1030980_Self_18_2a8 {
    u64 _0[0x2d];
    u64 field_168;
};
PKMN_OFFSET_ASSERT(Unk_1030980_Self_18_2a8, field_168, 0x168);
struct Unk_1030980_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1030980_Self_18 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x258];
    Unk_1030980_Self_18_2a8* field_2a8;
    Unk_1030980_Self_18_2b0* field_2b0;
    u8 _2b8[0x8];
    u64 field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_1030980_Self_18, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1030980_Self_18, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_1030980_Self_18, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1030980_Self_18, field_2c0, 0x2c0);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
extern "C" void* memmove(void*, const void*, unsigned long);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x7101030980
void Unk_1030980(void* a0, u64 a1) {
    Unk_1030980_Self* self = static_cast<Unk_1030980_Self*>(a0);
    Unk_1030980_Self_40* p0;
    u64 r0;
    u64 c0;
    bool b0;
    u64 c1;
    bool b1;
    u64* p1;
    u64* p2;
    u64* p3;
    u64* p4;
    u64 v0;
    s64 v1;
    Unk_1030980_Self_40* p5;
    Unk_1030980_Self_18* p6;
    Unk_1030980_Self_18_2b0* p7;
    Unk_1030980_Self_18* p8;
    Unk_1030980_Self_18_2a8* p9;
    Unk_1030980_Self_18* p10;
    Unk_1030980_Self_18* p11;
    Unk_1030980_Self_18* p12;
    p0 = self->field_40;
    if (p0 != nullptr) {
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
            goto label0;
        }
    label0:;
        p1 = p0->field_60;
        p2 = p0->field_68;
        if (p1 != p2) {
            if (*p1 != a1) {
                p3 = p1 + 1;
                for (;;) {
                    if (p2 == p3) {
                        goto label1;
                    }
                    if (*p3 == a1) {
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
                p0->field_68 = &p4[v1];
            }
        }
    label1:;
        __atomic_exchange_n(&*&p0->field_a0, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p0->field_94));
        p5 = self->field_40;
        self->field_40 = nullptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_1030980_Self_40_48*>(&p5->field_48)->vf3();
        }
    } else {
        self->field_40 = nullptr;
    }
    p6 = self->field_18;
    if (p6 != nullptr) {
        p7 = p6->field_2b0;
        if (p7 != nullptr) {
            p7->field_168 = 0;
        }
        p8 = self->field_18;
        p9 = p8->field_2a8;
        if (p9 != nullptr) {
            p9->field_168 = 0;
            p10 = self->field_18;
            p11 = p10;
        } else {
            p11 = p8;
        }
        p11->field_2c0 = 0;
        p12 = self->field_18;
        self->field_18 = nullptr;
        if (p12 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_1030980_Self_18_48*>(&p12->field_48)->vf3();
        return;
    }
    self->field_18 = nullptr;
}
