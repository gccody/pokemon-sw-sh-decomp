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
struct Unk_126aca0_Result;
struct Unk_1293610_Self_0_70;
struct Unk_24284d0 {
    Unk_126aca0_Result* Unk_126aca0();
    u64 _0[0xe];
    Unk_1293610_Self_0_70* field_70;
    Unk_1293610_Self_0_70* field_78;
    u8 _80[0x348];
    u8 field_3c8;
};
PKMN_OFFSET_ASSERT(Unk_24284d0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24284d0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24284d0, field_3c8, 0x3c8);
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
struct Unk_12934c0_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_12934c0_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12934c0_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12934c0_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12934c0_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12934c0_Localb0, field_20, 0x20);
struct Unk_126aca0_Result {
    u64 _0[0xc];
    Unk_1127d00_Owner* field_60;
};
PKMN_OFFSET_ASSERT(Unk_126aca0_Result, field_60, 0x60);
struct Unk_1293610_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_1293610_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1293610_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1293610_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1293610_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1293610_Localc0, field_20, 0x20);
struct Unk_1293610_Self_0_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1293610_Self_0_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1293610_Self_0_70, field_48, 0x48);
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

// 0x71012934c0
void Unk_12934c0(Unk_24284d0** a0) {
    Unk_24284d0* p0 = *a0;
    p0->field_3c8 = 1;
    Unk_1127d00_Owner* p1 = p0->Unk_126aca0()->field_60;
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p1->field_70, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p1->field_64));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p1->field_70, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_12934c0_Localb0 l0;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260810_update));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260820_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260830_update));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260840_update));
    p1->Unk_1127d00(0xc2a248855176e6d1, *reinterpret_cast<Unk_23d4470_Callable*>(&l0), false);
    u64 v0 = l0.field_8;
    if (v0 != 0) {
        void* p2 = l0.field_20;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    __atomic_exchange_n(&*&p1->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p1->field_64));
}

// 0x7101293610
Unk_1293610_Self_0_70* Unk_1293610(Unk_24284d0** a0) {
    Unk_24284d0* p0 = *a0;
    Unk_1127d00_Owner* p1 = p0->Unk_126aca0()->field_60;
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p1->field_70, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p1->field_64));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p1->field_70, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_1293610_Localc0 l0;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260810_update));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260820_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260830_update));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260840_update));
    p1->Unk_1127d00(0x44b3013f578e8a70, *reinterpret_cast<Unk_23d4470_Callable*>(&l0), false);
    u64 v0 = l0.field_8;
    if (v0 != 0) {
        void* p2 = l0.field_20;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    __atomic_exchange_n(&*&p1->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p1->field_64));
    Unk_1293610_Self_0_70* p3 = p0->field_78;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1293610_Self_0_70_48*>(&p3->field_48)->vf2();
    }
    Unk_1293610_Self_0_70* p4 = p0->field_70;
    p0->field_70 = p3;
    if (p4 != nullptr) {
        return reinterpret_cast<Unk_1293610_Self_0_70*>(
            reinterpret_cast<Unk_1293610_Self_0_70_48*>(&p4->field_48)->vf3());
    }
    return p4;
}
