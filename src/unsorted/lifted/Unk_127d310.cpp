// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_12635f0;
struct Unk_127d490;
struct Unk_127d490_arg1;
struct Unk_127d4a0;
struct Unk_127d4a0_arg1;
struct Unk_23d4470_Callable;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
struct Unk_127d310_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x5c];
};
PKMN_OFFSET_ASSERT(Unk_127d310_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_127d310_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_127d310_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_127d310_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_127d310_Localc0, field_20, 0x20);
struct Unk_127d310_Self_18;
struct Unk_127d310_Self {
    u32 field_0;
    u8 _4[0x4];
    void* field_8;
    u8 field_10;
    u8 _11[0x7];
    Unk_127d310_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_127d310_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_127d310_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_127d310_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_127d310_Self, field_18, 0x18);
struct Unk_127d310_Self_18 {
    u64 _0[0xc];
    Unk_1127d00_Owner* field_60;
};
PKMN_OFFSET_ASSERT(Unk_127d310_Self_18, field_60, 0x60);
u32 Unk_12635f0_getField88(const Unk_12635f0*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_127d470(void*, void*);
void Unk_127d480_update();
void Unk_127d490_set(const Unk_127d490*, Unk_127d490_arg1*);
void Unk_127d4a0_set(const Unk_127d4a0*, Unk_127d4a0_arg1*);
void Unk_5cf8e0(nn::os::LightEventType*);
extern u8 Unk_1f2ff5c __attribute__((visibility("hidden")));

// 0x710127d310
bool Unk_127d310(void* a0) {
    Unk_127d310_Self* self = static_cast<Unk_127d310_Self*>(a0);
    u32 v0 = self->field_0;
    void* p0 = self->field_8;
    u32 v1 = v0 != 0;
    s32 r0 = Unk_12635f0_getField88(static_cast<const Unk_12635f0*>(p0));
    u32 v2 = reinterpret_cast<u32*>(reinterpret_cast<Unk_Stride<0xc>*>(&Unk_1f2ff5c) + v1)[r0];
    u32 v3 = self->field_0;
    u32 v4;
    if (v3 != 0 && self->field_10 != 0) {
        void* p1 = self->field_8;
        u32 r1 = Unk_12635f0_getField88(static_cast<const Unk_12635f0*>(p1));
        v4 = r1 == 2 ? r1 : v2;
    } else {
        v4 = v2;
    }
    Unk_127d310_Self_18* p2 = self->field_18;
    Unk_1127d00_Owner* p3 = p2->field_60;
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
    Unk_127d310_Localc0 l0;
    l0.field_20 = v4;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_127d470));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_127d480_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_127d490_set));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_127d4a0_set));
    p3->Unk_1127d00(0xb2dbe8aa934433d7, *reinterpret_cast<Unk_23d4470_Callable*>(&l0), false);
    u64 v5 = l0.field_8;
    if (v5 != 0) {
        void* p4 = &l0.field_20;
        memset(&l0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v5)(p4);
    }
    __atomic_exchange_n(&*&p3->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
    return true;
}
