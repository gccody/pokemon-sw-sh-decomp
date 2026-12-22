// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_126ac90;
struct Unk_239a418_Allocator;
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
struct Unk_1287bd0_Local28_0;
struct Unk_1287db0_Made {
    Unk_1287db0_Made(Unk_239a418_Allocator*);
    Unk_1287bd0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1287db0_Made, field_0, 0x0);
struct Unk_1287bd0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_1287bd0_Local28_0* vf3();
};
struct Unk_1287bd0_Self_0 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x60];
    Unk_1287bd0_Local28_0* field_70;
    Unk_1287bd0_Local28_0* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1287bd0_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1287bd0_Self_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1287bd0_Self_0, field_78, 0x78);
struct Unk_1287bd0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1287bd0_Local28_0, field_48, 0x48);
struct Unk_2427f68 {
    void* Unk_1263300();
};
struct Unk_126ac90_Result_50_ae0;
struct Unk_126ac90_Result_50 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0xad8];
    Unk_126ac90_Result_50_ae0* field_ae0;
};
PKMN_OFFSET_ASSERT(Unk_126ac90_Result_50, field_ae0, 0xae0);
struct Unk_126ac90_Result_50_ae0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_126ac90_Result {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_126ac90_Result, field_50, 0x50);
struct Unk_126ac90_Result_50_ae0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_126ac90_Result_50_ae0, field_48, 0x48);
struct Unk_24283e8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_242a170 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_24283e8::Unk_GetType());
        return &type;
    }
};
struct Unk_126aca0_Result;
struct Unk_24284d0 {
    Unk_126aca0_Result* Unk_126aca0();
    u32 _0[0xf1];
    u8 field_3c4;
};
PKMN_OFFSET_ASSERT(Unk_24284d0, field_3c4, 0x3c4);
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
struct Unk_128bfb0_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_128bfb0_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_128bfb0_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_128bfb0_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_128bfb0_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_128bfb0_Localb0, field_20, 0x20);
struct Unk_126aca0_Result {
    u64 _0[0xc];
    Unk_1127d00_Owner* field_60;
};
PKMN_OFFSET_ASSERT(Unk_126aca0_Result, field_60, 0x60);
void Unk_1287c80(Unk_24284d0*, const char*, bool);
Unk_126ac90_Result* Unk_126ac90_getField68(const Unk_126ac90*);
void Unk_13149a0(void*, u32, void*);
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

// 0x7101287bd0
Unk_1287bd0_Local28_0* Unk_1287bd0(void* a0) {
    Unk_1287bd0_Self_0** self = static_cast<Unk_1287bd0_Self_0**>(a0);
    Unk_1287bd0_Self_0* p0 = *self;
    Unk_1287c80(reinterpret_cast<Unk_24284d0*>(p0), "OnMessageClosed", false);
    Unk_1287bd0_Local28_0* p1 = p0->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1287bd0_Local28_0_48*>(&p1->field_48)->vf2();
        Unk_1287bd0_Local28_0* p2 = p0->field_70;
        p0->field_70 = p1;
        if (p2 != nullptr) {
            return reinterpret_cast<Unk_1287bd0_Local28_0_48*>(&p2->field_48)->vf3();
        }
        return p2;
    }
    Unk_1287db0_Made l0(static_cast<Unk_239a418_Allocator*>(p0->field_8));
    Unk_1287bd0_Local28_0* p3 = p0->field_70;
    Unk_1287bd0_Local28_0* p4;
    if (p3 != nullptr) {
        Unk_1287bd0_Local28_0* r0 =
            reinterpret_cast<Unk_1287bd0_Local28_0_48*>(&p3->field_48)->vf3();
        p0->field_70 = nullptr;
        p4 = r0;
    } else {
        p4 = p3;
    }
    p0->field_70 = l0.field_0;
    return p4;
}

// 0x710128a3e0
void Unk_128a3e0(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    Unk_2427f68** p1_ = static_cast<Unk_2427f68**>(a1);
    Unk_2427f68* p0 = *p1_;
    void* p1 = *self;
    void* r0 = p0->Unk_1263300();
    Unk_126ac90_Result* r1 = Unk_126ac90_getField68(static_cast<const Unk_126ac90*>(p1));
    Unk_239a418_Type* r2 = reinterpret_cast<Unk_126ac90_Result_50*>(&r1->field_50)->vf0();
    Unk_239a418_Type* p2 = Unk_242a170::Unk_GetType();
    Unk_239a418_Type* p3 = r2;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_126ac90_Result_50_ae0* p5 =
        reinterpret_cast<Unk_126ac90_Result_50*>(&r1->field_50)->field_ae0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_126ac90_Result_50_ae0_48*>(&p5->field_48)->vf2();
        Unk_13149a0(r0, 0, p5);
        reinterpret_cast<Unk_126ac90_Result_50_ae0_48*>(&p5->field_48)->vf3();
        return;
    }
    Unk_13149a0(r0, 0, nullptr);
}

// 0x710128bfb0
void Unk_128bfb0(void* a0) {
    Unk_24284d0** self = static_cast<Unk_24284d0**>(a0);
    Unk_24284d0* p0 = *self;
    p0->field_3c4 = 1;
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
    Unk_128bfb0_Localb0 l0;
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
