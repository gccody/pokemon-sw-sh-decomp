// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12635f0;
struct Unk_126cb30;
struct Unk_126cb30_arg1;
struct Unk_126cb40;
struct Unk_126cb40_arg1;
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
struct Unk_127c030_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x5c];
};
PKMN_OFFSET_ASSERT(Unk_127c030_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_127c030_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_127c030_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_127c030_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_127c030_Localc0, field_20, 0x20);
struct Unk_127c030_Self_0 {
    u64 _0[0xc];
    Unk_1127d00_Owner* field_60;
    u8 _68[0x8];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_127c030_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_127c030_Self_0, field_70, 0x70);
struct Unk_127c030_Self {
    Unk_127c030_Self_0* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_127c030_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_127c030_Self, field_8, 0x8);
u32 Unk_12635f0_getField88(const Unk_12635f0*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_126cb10(void*, void*);
void Unk_126cb20_update();
void Unk_126cb30_set(const Unk_126cb30*, Unk_126cb30_arg1*);
void Unk_126cb40_set(const Unk_126cb40*, Unk_126cb40_arg1*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x710127c030
bool Unk_127c030(void* a0) {
    Unk_127c030_Self* self = static_cast<Unk_127c030_Self*>(a0);
    u32 r0 = Unk_12635f0_getField88(static_cast<const Unk_12635f0*>(self->field_8));
    Unk_1127d00_Owner* p0 = self->field_0->field_60;
    u32 v0 = r0 == 0;
    u64 r1 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p0->field_70, &c0, r1, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p0->field_64));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p0->field_70, &c1, r1, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_127c030_Localc0 l0;
    l0.field_20 = v0;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_126cb10));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_126cb20_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_126cb30_set));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_126cb40_set));
    p0->Unk_1127d00(0xa5800c2aec9a663f, *reinterpret_cast<Unk_23d4470_Callable*>(&l0), false);
    u64 v1 = l0.field_8;
    if (v1 != 0) {
        void* p1 = &l0.field_20;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    __atomic_exchange_n(&*&p0->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p0->field_64));
    self->field_0->field_70 = 2;
    return true;
}
