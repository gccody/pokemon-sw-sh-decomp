// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_11c0030_Result;
struct Unk_11c0030_Self_68_60_980;
struct Unk_1127d00_Owner {
    virtual Unk_11c0030_Result* vf0();
    Unk_11c0030_Self_68_60_980* Unk_1127fc0(u64);
    u8 _8[0x5c];
    u8 field_64[0xc];
    u64 field_70;
    u8 _78[0x908];
    u8 field_980[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_980, 0x980);
struct Unk_11c0030_Self_68_60_980 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11c0030_Self_68_60_980, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11c0030_Self_68_60_980, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11c0030_Self_68_60_980, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_11c0030_Self_68_60_980, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_11c0030_Self_68_60_980, field_30, 0x30);
struct Unk_11c0030_Self_68;
struct Unk_11c0030_Self {
    u64 _0[0xd];
    Unk_11c0030_Self_68* field_68;
    u8 _70[0x18];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_11c0030_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11c0030_Self, field_88, 0x88);
struct Unk_11c0030_Result {
    Unk_11c0030_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11c0030_Result, field_0, 0x0);
struct Unk_11c0030_Self_68 {
    u64 _0[0xc];
    Unk_1127d00_Owner* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11c0030_Self_68, field_60, 0x60);
struct Unk_241cb78 {
    static Unk_11c0030_Result* Unk_GetType();
};
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x71011c0030
bool Unk_11c0030(void* a0) {
    Unk_11c0030_Self* self = static_cast<Unk_11c0030_Self*>(a0);
    Unk_11c0030_Self_68* p0;
    Unk_1127d00_Owner* p1;
    Unk_11c0030_Result* r0;
    Unk_11c0030_Result* r1;
    Unk_11c0030_Result* p2;
    Unk_11c0030_Result* p3;
    Unk_11c0030_Result* p4;
    Unk_11c0030_Self_68* p5;
    u32 v0;
    Unk_1127d00_Owner* p6;
    u64 r2;
    u64 c0;
    bool b0;
    u64 c1;
    bool b1;
    Unk_11c0030_Self_68_60_980* r3;
    u64 v1;
    void* p7;
    p0 = self->field_68;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 != nullptr) {
            r0 = p1->vf0();
            r1 = Unk_241cb78::Unk_GetType();
            p2 = r0;
        } else {
            p2 = nullptr;
        }
        if (p2 != nullptr) {
            p3 = p2;
            for (;;) {
                if (p3 == r1) {
                    break;
                }
                p4 = p3->field_0;
                if (p4 == nullptr) {
                    p5 = nullptr;
                    goto label0;
                }
                p3 = p4;
            }
            p5 = reinterpret_cast<Unk_11c0030_Self_68*>(reinterpret_cast<u8*>(p1) - 0x50);
        } else {
            p5 = nullptr;
        }
    } else {
        p5 = p0;
    }
label0:;
    v0 = self->field_88;
    if (v0 != 1) {
        if (v0 == 0) {
            p6 = p5->field_60;
            r2 = nn::os::GetCurrentThread();
            c0 = 0;
            b0 = __atomic_compare_exchange_n(&p6->field_70, &c0, r2, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
            if (!b0) {
                do {
                    Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p6->field_64));
                    c1 = 0;
                    b1 = __atomic_compare_exchange_n(&*&p6->field_70, &c1, r2, false,
                                                     __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
                } while (!b1);
            }
            r3 = p6->Unk_1127fc0(0x798cca603d6e6730);
            if (r3 != reinterpret_cast<Unk_11c0030_Self_68_60_980*>(p6->field_980)) {
                v1 = r3->field_18;
                if (v1 != 0) {
                    p7 = r3->field_30;
                    r3->field_20 = 0;
                    r3->field_28 = 0;
                    r3->field_10 = 0;
                    r3->field_18 = 0;
                    reinterpret_cast<void (*)(void*)>(v1)(p7);
                }
                __atomic_exchange_n(&*&p6->field_70, 0, __ATOMIC_RELEASE);
                Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p6->field_64));
                ++*reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x88);
                return true;
            }
            __atomic_exchange_n(&*&p6->field_70, 0, __ATOMIC_RELEASE);
            Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p6->field_64));
        }
        return false;
    }
    return true;
}
