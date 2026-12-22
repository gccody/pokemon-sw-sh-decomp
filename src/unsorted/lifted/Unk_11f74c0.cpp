// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23d4470_Callable;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
struct Unk_11f74c0_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_11f74c0_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11f74c0_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11f74c0_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11f74c0_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11f74c0_Localb0, field_20, 0x20);
struct Unk_11f74c0_Self_68;
struct Unk_11f74c0_Self {
    u64 _0[0xd];
    Unk_11f74c0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11f74c0_Self, field_68, 0x68);
struct Unk_11f74c0_Self_68_60;
struct Unk_11f74c0_Self_68 {
    u64 _0[0xc];
    Unk_11f74c0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11f74c0_Self_68, field_60, 0x60);
struct Unk_11f74c0_Result {
    Unk_11f74c0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11f74c0_Result, field_0, 0x0);
struct Unk_11f74c0_Self_68_60 {
    virtual Unk_11f74c0_Result* vf0();
    u8 _8[0x58];
    Unk_1127d00_Owner* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11f74c0_Self_68_60, field_60, 0x60);
struct Unk_241cb78 {
    static Unk_11f74c0_Result* Unk_GetType();
};
bool Unk_11f7630(void*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_1260810_update();
void Unk_1260820_update();
void Unk_1260830_update();
void Unk_1260840_update();
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x71011f74c0
bool Unk_11f74c0(void* a0) {
    Unk_11f74c0_Self* self = static_cast<Unk_11f74c0_Self*>(a0);
    Unk_11f74c0_Localb0 l0;
    Unk_11f74c0_Self_68* p0;
    Unk_11f74c0_Self_68_60* p1;
    Unk_11f74c0_Self_68_60* p2;
    Unk_1127d00_Owner* p3;
    u64 r0;
    u64 c0;
    bool b0;
    u64 c1;
    bool b1;
    u64 v0;
    void* p4;
    Unk_11f74c0_Result* r1;
    Unk_11f74c0_Result* r2;
    Unk_11f74c0_Result* p5;
    Unk_11f74c0_Result* p6;
    Unk_11f74c0_Result* p7;
    p0 = self->field_68;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 == nullptr) {
            p2 = p1;
        label0:;
            if (!Unk_11f7630(self)) {
                return false;
            }
            p3 = p2->field_60;
            r0 = nn::os::GetCurrentThread();
            c0 = 0;
            b0 = __atomic_compare_exchange_n(&p3->field_70, &c0, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
            if (!b0) {
                do {
                    Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
                    c1 = 0;
                    b1 = __atomic_compare_exchange_n(&*&p3->field_70, &c1, r0, false,
                                                     __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
                } while (!b1);
            }
            l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260810_update));
            l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260820_update));
            l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260830_update));
            l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260840_update));
            p3->Unk_1127d00(0xe522600850362f10, *reinterpret_cast<Unk_23d4470_Callable*>(&l0),
                            false);
            v0 = l0.field_8;
            if (v0 != 0) {
                p4 = l0.field_20;
                l0.field_10 = 0;
                l0.field_18 = 0;
                l0.field_0 = 0;
                l0.field_8 = 0;
                reinterpret_cast<void (*)(void*)>(v0)(p4);
            }
            __atomic_exchange_n(&*&p3->field_70, 0, __ATOMIC_RELEASE);
            Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
            return true;
        }
        r1 = p1->vf0();
        r2 = Unk_241cb78::Unk_GetType();
        p5 = r1;
    } else {
        p5 = nullptr;
    }
    if (p5 != nullptr) {
        p6 = p5;
        for (;;) {
            if (p6 == r2) {
                break;
            }
            p7 = p6->field_0;
            if (p7 == nullptr) {
                p2 = nullptr;
                goto label0;
            }
            p6 = p7;
        }
        p2 = reinterpret_cast<Unk_11f74c0_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
    } else {
        p2 = nullptr;
    }
    goto label0;
}
