// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1108720;
struct Unk_1134fa0;
struct Unk_120d8d0;
struct Unk_120d8d0_arg1;
struct Unk_120d8e0;
struct Unk_120d8e0_arg1;
struct Unk_120d8f0;
struct Unk_120d920;
struct Unk_120d920_arg1;
struct Unk_120d930;
struct Unk_120d930_arg1;
struct Unk_23d4470_Callable;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type;
struct Unk_1127d00_Owner;
struct Unk_12074a0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_1127d00_Owner* field_10;
};
PKMN_OFFSET_ASSERT(Unk_12074a0_Self_68_60, field_10, 0x10);
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
struct Unk_12074a0_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    void* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_12074a0_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12074a0_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12074a0_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12074a0_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12074a0_Localc0, field_20, 0x20);
struct Unk_12074a0_Self_68;
struct Unk_12074a0_Self {
    u64 _0[0xd];
    Unk_12074a0_Self_68* field_68;
    u8 _70[0xe0];
    struct {
        u64 field_150;
        u64 field_158;
        u64 field_160;
        u64 field_168;
    };
    u8 field_170[0x60];
    u8 field_1d0[0x2c0];
    u8 field_490[0x4f8];
    u64 field_988;
    u8 _990[0x8];
    u8 field_998;
    u8 _999[0x7];
    u64 field_9a0;
};
PKMN_OFFSET_ASSERT(Unk_12074a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12074a0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_12074a0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_12074a0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_12074a0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_12074a0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_12074a0_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_12074a0_Self, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_12074a0_Self, field_988, 0x988);
PKMN_OFFSET_ASSERT(Unk_12074a0_Self, field_998, 0x998);
PKMN_OFFSET_ASSERT(Unk_12074a0_Self, field_9a0, 0x9a0);
struct Unk_12074a0_Self_68 {
    u64 _0[0xc];
    Unk_12074a0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12074a0_Self_68, field_60, 0x60);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_120d8b0(void*, void*);
void Unk_120d8c0_update();
void Unk_120d8d0_set(const Unk_120d8d0*, Unk_120d8d0_arg1*);
void Unk_120d8e0_set(const Unk_120d8e0*, Unk_120d8e0_arg1*);
void Unk_5cf8e0(nn::os::LightEventType*);
s32 Unk_117a6c0(void*);
bool Unk_1206ea0(void*);
void Unk_120d940_get() __attribute__((visibility("hidden")));
void Unk_120d950_update() __attribute__((visibility("hidden")));
void Unk_120d960_update() __attribute__((visibility("hidden")));
void Unk_120d970_update() __attribute__((visibility("hidden")));
namespace nn {
namespace os {
u64 ConvertToTimeSpan(nn::os::Tick);
}
}  // namespace nn
namespace nn {
namespace os {
u64 GetSystemTick();
}
}  // namespace nn
void Unk_120d8f0_call(const Unk_120d8f0*) __attribute__((visibility("hidden")));
void Unk_120d910_update() __attribute__((visibility("hidden")));
void Unk_120d920_set(const Unk_120d920*, Unk_120d920_arg1*) __attribute__((visibility("hidden")));
void Unk_120d930_set(const Unk_120d930*, Unk_120d930_arg1*) __attribute__((visibility("hidden")));
u32 Unk_120e890(void*, void*, void*);
u32 Unk_1108720_call(const Unk_1108720*);
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0*);
u32 Unk_1108a50(void*);

// 0x71012074a0
void Unk_12074a0(void* a0) {
    Unk_12074a0_Self* self = static_cast<Unk_12074a0_Self*>(a0);
    Unk_12074a0_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_1127d00_Owner* p3 = p0->field_10;
    void* p4 = self->field_490;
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
    Unk_12074a0_Localc0 l0;
    l0.field_20 = p4;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120d8b0));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120d8c0_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120d8d0_set));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120d8e0_set));
    p3->Unk_1127d00(0x94203cd73a4a7649, *reinterpret_cast<Unk_23d4470_Callable*>(&l0), false);
    u64 v0 = l0.field_8;
    if (v0 != 0) {
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(&l0.field_20);
    }
    __atomic_exchange_n(&*&p3->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
    s32 r3 = Unk_117a6c0(self->field_1d0);
    u64 v2;
    u64 v3;
    if (r3 < 2 || !Unk_1206ea0(self)) {
        u64 v1 = self->field_158;
        if (v1 != 0) {
            self->field_160 = 0;
            self->field_168 = 0;
            self->field_150 = 0;
            self->field_158 = 0;
            reinterpret_cast<void (*)(void*)>(v1)(
                reinterpret_cast<Unk_12074a0_Self**>(self->field_170));
        }
        self->field_150 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120d940_get));
        self->field_158 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120d950_update));
        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120d960_update));
        v3 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120d970_update));
    } else {
        if (self->field_998 == 0) {
            self->field_9a0 = 0;
            self->field_988 =
                nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
            self->field_998 = 1;
        }
        u64 v4 = self->field_158;
        Unk_12074a0_Self** p5;
        if (v4 != 0) {
            self->field_160 = 0;
            self->field_168 = 0;
            self->field_150 = 0;
            self->field_158 = 0;
            reinterpret_cast<void (*)(void*)>(v4)(
                reinterpret_cast<Unk_12074a0_Self**>(self->field_170));
            p5 = reinterpret_cast<Unk_12074a0_Self**>(self->field_170);
        } else {
            p5 = reinterpret_cast<Unk_12074a0_Self**>(self->field_170);
        }
        *p5 = self;
        self->field_150 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120d8f0_call));
        self->field_158 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120d910_update));
        v2 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120d920_set));
        v3 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_120d930_set));
    }
    self->field_160 = v2;
    self->field_168 = v3;
}

// 0x710120eb80
u32 Unk_120eb80(void* a0, void* a1, void* a2, void* a3) {
    void** self = static_cast<void**>(a0);
    void** p1_ = static_cast<void**>(a1);
    void** p2_ = static_cast<void**>(a2);
    void** p3_ = static_cast<void**>(a3);
    u32 r0 = Unk_120e890(self, p1_, p2_);
    void* p0 = *p3_;
    void* p1 = *p2_;
    if ((reinterpret_cast<u64>(p0) | reinterpret_cast<u64>(p1)) != 0) {
        if (p0 == nullptr && p1 != nullptr) {
            return r0;
        }
        if (p0 == nullptr || p1 != nullptr) {
            u32 r1 = Unk_1108720_call(static_cast<const Unk_1108720*>(
                *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p0))));
            u32 v0 = Unk_1108a50(*Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p0))) * r1;
            u32 r2 = Unk_1108720_call(static_cast<const Unk_1108720*>(
                *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p1))));
            if (v0 <=
                Unk_1108a50(*Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p1))) * r2) {
                return r0;
            }
        }
    }
    void* p2 = *p2_;
    *p2_ = *p3_;
    *p3_ = p2;
    void* p3 = *p2_;
    void* p4 = *p1_;
    if ((reinterpret_cast<u64>(p3) | reinterpret_cast<u64>(p4)) != 0) {
        u32 v1 = r0 + 1;
        if (p3 == nullptr && p4 != nullptr) {
            return v1;
        }
        if (p3 == nullptr || p4 != nullptr) {
            u32 r3 = Unk_1108720_call(static_cast<const Unk_1108720*>(
                *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p3))));
            u32 v2 = Unk_1108a50(*Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p3))) * r3;
            u32 r4 = Unk_1108720_call(static_cast<const Unk_1108720*>(
                *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p4))));
            if (v2 <=
                Unk_1108a50(*Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p4))) * r4) {
                return v1;
            }
        }
    }
    void* p5 = *p1_;
    *p1_ = *p2_;
    *p2_ = p5;
    void* p6 = *p1_;
    void* p7 = *self;
    if ((reinterpret_cast<u64>(p6) | reinterpret_cast<u64>(p7)) != 0) {
        u32 v3 = r0 + 2;
        if (p6 == nullptr && p7 != nullptr) {
            return v3;
        }
        if (p6 == nullptr || p7 != nullptr) {
            u32 r5 = Unk_1108720_call(static_cast<const Unk_1108720*>(
                *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p6))));
            u32 v4 = Unk_1108a50(*Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p6))) * r5;
            u32 r6 = Unk_1108720_call(static_cast<const Unk_1108720*>(
                *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p7))));
            if (v4 <=
                Unk_1108a50(*Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(p7))) * r6) {
                return v3;
            }
        }
    }
    void* p8 = *self;
    u32 v5 = r0 + 3;
    *self = *p1_;
    *p1_ = p8;
    return v5;
}
