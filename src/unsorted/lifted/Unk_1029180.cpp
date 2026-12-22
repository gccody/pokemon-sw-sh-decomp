// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_1029180_Self_28_60;
struct Unk_1029180_Self_28 {
    u64 _0[0xc];
    Unk_1029180_Self_28_60* field_60;
    Unk_1029180_Self_28_60* field_68;
    u8 _70[0x24];
    u8 field_94[0xc];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1029180_Self_28, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1029180_Self_28, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1029180_Self_28, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_1029180_Self_28, field_a0, 0xa0);
struct Unk_1029180_Self_20_60;
struct Unk_1029180_Self_20 {
    u64 _0[0xc];
    Unk_1029180_Self_20_60* field_60;
    Unk_1029180_Self_20_60* field_68;
    u8 _70[0x24];
    u8 field_94[0xc];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1029180_Self_20, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1029180_Self_20, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1029180_Self_20, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_1029180_Self_20, field_a0, 0xa0);
struct Unk_1029180_Self {
    u64 _0[0x4];
    Unk_1029180_Self_20* field_20;
    Unk_1029180_Self_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_1029180_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1029180_Self, field_28, 0x28);
struct Unk_1029180_Self_28_60 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1029180_Self_28_60, field_0, 0x0);
struct Unk_1029180_Self_20_60 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1029180_Self_20_60, field_0, 0x0);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
extern "C" void* memmove(void*, const void*, unsigned long);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_1028b00(void*);

// 0x7101029180
void Unk_1029180(void* a0, u64 a1, u64 a2) {
    Unk_1029180_Self* self = static_cast<Unk_1029180_Self*>(a0);
    Unk_1029180_Self_28* p0;
    u64 r0;
    u64 c0;
    bool b0;
    u64 c1;
    bool b1;
    Unk_1029180_Self_28_60* p1;
    Unk_1029180_Self_28_60* p2;
    Unk_1029180_Self_28_60* p3;
    Unk_1029180_Self_28_60* p4;
    u64 v0;
    s64 v1;
    Unk_1029180_Self_20* p5;
    u64 r1;
    u64 c2;
    bool b2;
    u64 c3;
    bool b3;
    Unk_1029180_Self_20_60* p6;
    Unk_1029180_Self_20_60* p7;
    Unk_1029180_Self_20_60* p8;
    Unk_1029180_Self_20_60* p9;
    u64 v2;
    s64 v3;
    p0 = self->field_28;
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
        if (p1->field_0 != a2) {
            p3 = p1 + 1;
            for (;;) {
                if (p2 == p3) {
                    goto label0;
                }
                if (p3->field_0 == a2) {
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
    p5 = self->field_20;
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
        if (p6->field_0 != a1) {
            p8 = p6 + 1;
            for (;;) {
                if (p7 == p8) {
                label1:;
                    __atomic_exchange_n(&*&p5->field_a0, 0, __ATOMIC_RELEASE);
                    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p5->field_94));
                    Unk_1028b00(self);
                    return;
                }
                if (p8->field_0 == a1) {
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
    goto label1;
}
