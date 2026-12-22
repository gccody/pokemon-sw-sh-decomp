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
struct Unk_11f7380_Result;
struct Unk_1127d00_Owner;
struct Unk_11f7380_Self_68_60 {
    virtual Unk_11f7380_Result* vf0();
    u8 _8[0x8];
    Unk_1127d00_Owner* field_10;
    u8 _18[0x10];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_11f7380_Self_68_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11f7380_Self_68_60, field_28, 0x28);
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
struct Unk_11f7380_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_11f7380_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11f7380_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11f7380_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11f7380_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11f7380_Localc0, field_20, 0x20);
struct Unk_11f7380_Self_68 {
    u64 _0[0xc];
    Unk_11f7380_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11f7380_Self_68, field_60, 0x60);
struct Unk_11f7380_Self {
    u64 _0[0xd];
    Unk_11f7380_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11f7380_Self, field_68, 0x68);
struct Unk_11f7380_Result {
    Unk_11f7380_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11f7380_Result, field_0, 0x0);
struct Unk_241cb78 {
    static Unk_11f7380_Result* Unk_GetType();
};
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

// 0x71011f7380
void Unk_11f7380(void* a0) {
    Unk_11f7380_Self* self = static_cast<Unk_11f7380_Self*>(a0);
    Unk_11f7380_Self_68_60* p0 = self->field_68->field_60;
    Unk_11f7380_Result* r0 = p0->vf0();
    Unk_11f7380_Result* r1 = Unk_241cb78::Unk_GetType();
    Unk_11f7380_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_11f7380_Result* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_1127d00_Owner* p3 = p0->field_10;
    u64 r2 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p3->field_70, &c0, r2, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p3->field_70, &c1, r2, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_11f7380_Localc0 l0;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260810_update));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260820_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260830_update));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260840_update));
    p3->Unk_1127d00(0x58314352504d7193, *reinterpret_cast<Unk_23d4470_Callable*>(&l0), false);
    u64 v0 = l0.field_8;
    if (v0 != 0) {
        void* p4 = l0.field_20;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p4);
    }
    __atomic_exchange_n(&*&p3->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
    p0->field_28 = 3;
}
