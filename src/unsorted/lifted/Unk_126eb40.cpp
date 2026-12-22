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
struct Unk_126eb40_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_126eb40_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_126eb40_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_126eb40_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_126eb40_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_126eb40_Localb0, field_20, 0x20);
struct Unk_126eb40_Self_0 {
    u64 _0[0xc];
    Unk_1127d00_Owner* field_60;
};
PKMN_OFFSET_ASSERT(Unk_126eb40_Self_0, field_60, 0x60);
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

// 0x710126eb40
bool Unk_126eb40(void* a0) {
    Unk_126eb40_Self_0** self = static_cast<Unk_126eb40_Self_0**>(a0);
    Unk_1127d00_Owner* p0 = (*self)->field_60;
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p0->field_70, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p0->field_64));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p0->field_70, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_126eb40_Localb0 l0;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260810_update));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260820_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260830_update));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260840_update));
    p0->Unk_1127d00(0xea3790cbd6965f07, *reinterpret_cast<Unk_23d4470_Callable*>(&l0), false);
    u64 v0 = l0.field_8;
    if (v0 != 0) {
        void* p1 = l0.field_20;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p1);
    }
    __atomic_exchange_n(&*&p0->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p0->field_64));
    return true;
}
