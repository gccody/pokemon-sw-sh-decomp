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
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_127a330_Self_68_60_60_980;
struct Unk_1127d00_Owner {
    Unk_127a330_Self_68_60_60_980* Unk_1127fc0(u64);
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
    u8 _78[0x908];
    u8 field_980[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_980, 0x980);
struct Unk_127a330_Self_68_60_60_980 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_127a330_Self_68_60_60_980, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_127a330_Self_68_60_60_980, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_127a330_Self_68_60_60_980, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_127a330_Self_68_60_60_980, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_127a330_Self_68_60_60_980, field_30, 0x30);
struct Unk_127a330_Self_68;
struct Unk_127a330_Self {
    u64 _0[0xd];
    Unk_127a330_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_127a330_Self, field_68, 0x68);
struct Unk_127a330_Self_68_60;
struct Unk_127a330_Self_68 {
    u64 _0[0xc];
    Unk_127a330_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_127a330_Self_68, field_60, 0x60);
struct Unk_127a330_Self_68_60 {
    virtual void* vf0();
    u8 _8[0x58];
    Unk_1127d00_Owner* field_60;
};
PKMN_OFFSET_ASSERT(Unk_127a330_Self_68_60, field_60, 0x60);
struct Unk_2427960 {
    static void* Unk_GetType();
};
struct Unk_127a970_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_127a970_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_127a970_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_127a970_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_127a970_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_127a970_Localb0, field_20, 0x20);
struct Unk_127a970_Self_0 {
    u64 _0[0xc];
    Unk_1127d00_Owner* field_60;
};
PKMN_OFFSET_ASSERT(Unk_127a970_Self_0, field_60, 0x60);
bool Unk_127a810(void*, u64, u64);
void Unk_127a490(void*, u64);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_1260810_update();
void Unk_1260820_update();
void Unk_1260830_update();
void Unk_1260840_update();

// 0x710127a330
bool Unk_127a330(void* a0) {
    Unk_127a330_Self* self = static_cast<Unk_127a330_Self*>(a0);
    Unk_127a330_Self_68* p0 = self->field_68;
    Unk_127a330_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_127a330_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_2427960::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_127a330_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
    } else {
        p2 = nullptr;
    }
    u64 l0;
    l0 = 0;
    if (Unk_127a810(p2->field_60, 0xb06b75d7965b5a05, reinterpret_cast<u64>(&l0))) {
        Unk_127a490(self, l0);
        return false;
    }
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
    Unk_127a330_Self_68_60_60_980* r3 = p3->Unk_1127fc0(0xe522600850362f10);
    bool v1;
    if (r3 != reinterpret_cast<Unk_127a330_Self_68_60_60_980*>(p3->field_980)) {
        u64 v0 = r3->field_18;
        if (v0 != 0) {
            void* p4 = r3->field_30;
            r3->field_20 = 0;
            r3->field_28 = 0;
            r3->field_10 = 0;
            r3->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(p4);
            v1 = true;
        } else {
            v1 = true;
        }
    } else {
        v1 = false;
    }
    __atomic_exchange_n(&*&p3->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
    return v1;
}

// 0x710127a970
bool Unk_127a970(void* a0) {
    Unk_127a970_Self_0** self = static_cast<Unk_127a970_Self_0**>(a0);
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
    Unk_127a970_Localb0 l0;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260810_update));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260820_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260830_update));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260840_update));
    p0->Unk_1127d00(0xce5749e03d21d06a, *reinterpret_cast<Unk_23d4470_Callable*>(&l0), false);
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
