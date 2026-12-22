// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1275dc0_Bound;
struct Unk_1275df0;
struct Unk_1275e10;
struct Unk_23d4470_Callable;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_1274ee0_Result;
struct Unk_1127d00_Owner;
struct Unk_1274ee0_Self_68_60 {
    virtual Unk_1274ee0_Result* vf0();
    u8 _8[0x8];
    Unk_1127d00_Owner* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1274ee0_Self_68_60, field_10, 0x10);
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
struct Unk_1274ee0_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_1274ee0_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1274ee0_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1274ee0_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1274ee0_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1274ee0_Localc0, field_20, 0x20);
struct Unk_1274ee0_Self_68;
struct Unk_1274ee0_Self {
    u64 _0[0xd];
    Unk_1274ee0_Self_68* field_68;
    u8 _70[0x10];
    struct {
        u64 field_80;
        u64 field_88;
        u64 field_90;
        u64 field_98;
    };
    u8 field_a0[0x8];
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1274ee0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1274ee0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1274ee0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1274ee0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1274ee0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1274ee0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1274ee0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1274ee0_Self, field_b0, 0xb0);
struct Unk_1274ee0_Self_68 {
    u64 _0[0xc];
    Unk_1274ee0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1274ee0_Self_68, field_60, 0x60);
struct Unk_1274ee0_Result {
    Unk_1274ee0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1274ee0_Result, field_0, 0x0);
struct Unk_2427960 {
    static Unk_1274ee0_Result* Unk_GetType();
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
void Unk_1274190(void*);
void Unk_1275dc0_call(Unk_1275dc0_Bound*);
void Unk_1275de0_update();
void Unk_1275df0_set(const Unk_1275df0*, Unk_1275df0*);
void Unk_1275e10_set(const Unk_1275e10*, Unk_1275e10*);

// 0x7101274ee0
void Unk_1274ee0(void* a0) {
    Unk_1274ee0_Self* self = static_cast<Unk_1274ee0_Self*>(a0);
    Unk_1274ee0_Self_68_60* p0 = self->field_68->field_60;
    Unk_1274ee0_Result* r0 = p0->vf0();
    Unk_1274ee0_Result* r1 = Unk_2427960::Unk_GetType();
    Unk_1274ee0_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_1274ee0_Result* p2 = p1->field_0;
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
    Unk_1274ee0_Localc0 l0;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260810_update));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260820_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260830_update));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260840_update));
    p3->Unk_1127d00(0xe0cadb16ec68a243, *reinterpret_cast<Unk_23d4470_Callable*>(&l0), true);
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
    u64 v1 = self->field_88;
    Unk_1274ee0_Self** p5;
    if (v1 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(reinterpret_cast<Unk_1274ee0_Self**>(self->field_a0));
        p5 = reinterpret_cast<Unk_1274ee0_Self**>(self->field_a0);
    } else {
        p5 = reinterpret_cast<Unk_1274ee0_Self**>(self->field_a0);
    }
    *p5 = self;
    self->field_a8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1274190));
    self->field_b0 = 0;
    self->field_80 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1275dc0_call));
    self->field_88 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1275de0_update));
    self->field_90 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1275df0_set));
    self->field_98 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1275e10_set));
}
