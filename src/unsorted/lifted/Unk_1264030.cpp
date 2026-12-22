// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_125a0f0;
struct Unk_23d4470_Callable;
struct Unk_2427f68_30;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_1264030_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1264030_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x60];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_1264030_Self_60_60, field_68, 0x68);
struct Unk_1264030_Localb8 {
    Unk_1264030_Localb8() {}
    Unk_1264030_Localb8(const Unk_1264030_Localb8&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1264030_Localb8, field_0, 0x0);
struct Unk_1264030_Self_60;
struct Unk_1264030_Self_68;
struct Unk_1264030_Self {
    u64 _0[0xc];
    Unk_1264030_Self_60* field_60;
    Unk_1264030_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    u8 field_80;
};
PKMN_OFFSET_ASSERT(Unk_1264030_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1264030_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1264030_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1264030_Self, field_80, 0x80);
struct Unk_2427f68 {
    void Unk_1263070(const Unk_239a418_Ref<Unk_2427f68_30>&);
    void Unk_12630d0(const u64&);
    void Unk_1263640();
};
struct Unk_1264030_Localb0 {
    u64 field_0;
    u8 _8[0x78];
};
PKMN_OFFSET_ASSERT(Unk_1264030_Localb0, field_0, 0x0);
struct Unk_1264030_Localb0_ {
    u64 field_0;
    u8 _8[0x78];
};
PKMN_OFFSET_ASSERT(Unk_1264030_Localb0_, field_0, 0x0);
struct Unk_1264030_Localb0__ {
    u64 field_0;
    u8 _8[0x78];
};
PKMN_OFFSET_ASSERT(Unk_1264030_Localb0__, field_0, 0x0);
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
struct Unk_1264030_Localb0___ {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_1264030_Localb0___, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1264030_Localb0___, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1264030_Localb0___, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1264030_Localb0___, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1264030_Localb0___, field_20, 0x20);
struct Unk_1264030_Self_68 {
    u64 _0[0xc];
    Unk_1264030_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1264030_Self_68, field_60, 0x60);
struct Unk_1264030_Self_60 {
    u64 _0[0xc];
    Unk_1264030_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1264030_Self_60, field_60, 0x60);
struct Unk_1264030_S0 {
    u64 _0[0xc];
    Unk_1127d00_Owner* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1264030_S0, field_60, 0x60);
struct Unk_2427960 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
Unk_2427f68* Unk_125a0f0_getField90(const Unk_125a0f0*);
Unk_1264030_Localb8 Unk_e7eb10(u64, u32);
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

// 0x7101264030
bool Unk_1264030(void* a0) {
    Unk_1264030_Self* self = static_cast<Unk_1264030_Self*>(a0);
    if (self->field_80 != 0) {
        return false;
    }
    Unk_1264030_Self_68* p0 = self->field_68;
    Unk_1264030_S0* p2;
    if (p0 != nullptr) {
        Unk_1264030_Self_68_60* p1 = p0->field_60;
        if (p1 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()), Unk_2427960::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_1264030_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    Unk_2427f68* r0 = Unk_125a0f0_getField90(reinterpret_cast<const Unk_125a0f0*>(p2));
    Unk_1264030_Self_60_60* p3 = self->field_60->field_60;
    Unk_239a418_Type* r1 = p3->vf0();
    Unk_239a418_Type* p4 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p5 = r1;
    for (;;) {
        if (p5 == p4) {
            break;
        }
        Unk_239a418_Type* p6 = p5->field_0;
        p5 = p6;
    }
    Unk_1264030_Localb0___ l4;
    Unk_1264030_Localb0__ l3;
    Unk_1264030_Localb0_ l2;
    Unk_1264030_Localb0 l1;
    Unk_1264030_Localb8 l0 = Unk_e7eb10(p3->field_68, 1);
    u32 v0 = self->field_78;
    bool v1;
    switch (v0) {
        case 0: {
            r0->Unk_1263070(*reinterpret_cast<Unk_239a418_Ref<Unk_2427f68_30>*>(&l0));
            l1.field_0 = 0x755754b8b8928208;
            r0->Unk_12630d0(*reinterpret_cast<u64*>(&l1));
            r0->Unk_1263640();
            self->field_80 = 1;
            v1 = false;
            break;
        }
        default: {
            v1 = false;
            break;
        }
        case 1: {
            r0->Unk_1263070(*reinterpret_cast<Unk_239a418_Ref<Unk_2427f68_30>*>(&l0));
            l2.field_0 = 0x755755b8b89283bb;
            r0->Unk_12630d0(*reinterpret_cast<u64*>(&l2));
            r0->Unk_1263640();
            self->field_80 = 1;
            v1 = false;
            break;
        }
        case 2: {
            r0->Unk_1263070(*reinterpret_cast<Unk_239a418_Ref<Unk_2427f68_30>*>(&l0));
            l3.field_0 = 0x755756b8b892856e;
            r0->Unk_12630d0(*reinterpret_cast<u64*>(&l3));
            r0->Unk_1263640();
            self->field_80 = 1;
            v1 = false;
            break;
        }
        case 3: {
            Unk_1127d00_Owner* p7 = p2->field_60;
            u64 r2 = nn::os::GetCurrentThread();
            u64 c0 = 0;
            bool b0 = __atomic_compare_exchange_n(&p7->field_70, &c0, r2, false, __ATOMIC_ACQUIRE,
                                                  __ATOMIC_ACQUIRE);
            if (!b0) {
                bool b1;
                do {
                    Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p7->field_64));
                    u64 c1 = 0;
                    b1 = __atomic_compare_exchange_n(&*&p7->field_70, &c1, r2, false,
                                                     __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
                } while (!b1);
            }
            l4.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260810_update));
            l4.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260820_update));
            l4.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260830_update));
            l4.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260840_update));
            p7->Unk_1127d00(0xb40409bb4cd18a4, *reinterpret_cast<Unk_23d4470_Callable*>(&l4),
                            false);
            u64 v2 = l4.field_8;
            if (v2 != 0) {
                l4.field_10 = 0;
                l4.field_18 = 0;
                l4.field_0 = 0;
                l4.field_8 = 0;
                reinterpret_cast<void (*)(void*)>(v2)(l4.field_20);
            }
            __atomic_exchange_n(&*&p7->field_70, 0, __ATOMIC_RELEASE);
            Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p7->field_64));
            v1 = true;
            break;
        }
    }
    Unk_Release(l0.field_0);
    return v1;
}
