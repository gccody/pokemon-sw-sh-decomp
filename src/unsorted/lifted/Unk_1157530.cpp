// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

#include "contents/pokecamp/source/Unk_241b000.h"

struct Unk_115f540;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_1157530_Self_120;
struct Unk_1157530_Self {
    u32 _0[0x37];
    u8 field_dc[0xc];
    u64 field_e8;
    u8 _f0[0x30];
    Unk_1157530_Self_120* field_120;
    Unk_1157530_Self_120* field_128;
};
PKMN_OFFSET_ASSERT(Unk_1157530_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_1157530_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1157530_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1157530_Self, field_128, 0x128);
struct Unk_1157530_Self_120_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1157530_Self_120_0, field_54, 0x54);
struct Unk_1157530_Self_120_8;
struct Unk_1157530_Self_120 {
    Unk_1157530_Self_120_0* field_0;
    Unk_1157530_Self_120_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1157530_Self_120, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1157530_Self_120, field_8, 0x8);
struct Unk_1157530_Self_120_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1157530_Self_120_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1157530_Self_120_8, field_48, 0x48);
struct Unk_115a750_Self_340_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_115a750_Self_340_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_115a750_Self_340_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_115a750_Self_340_0, field_54, 0x54);
struct Unk_115a750_Self {
    u64 _0[0x68];
    Unk_115a750_Self_340_0** field_340;
    Unk_115a750_Self_340_0** field_348;
};
PKMN_OFFSET_ASSERT(Unk_115a750_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_115a750_Self, field_348, 0x348);
struct Unk_115ace0_Self_370_0;
struct Unk_115ace0_Self {
    u64 _0[0x6e];
    Unk_115ace0_Self_370_0** field_370;
    Unk_115ace0_Self_370_0** field_378;
    u8 _380[0x54];
    u8 field_3d4[0xc];
    u64 field_3e0;
};
PKMN_OFFSET_ASSERT(Unk_115ace0_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_115ace0_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_115ace0_Self, field_3d4, 0x3d4);
PKMN_OFFSET_ASSERT(Unk_115ace0_Self, field_3e0, 0x3e0);
struct Unk_115ace0_Self_370_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_115ace0_Self_370_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_115ace0_Self_370_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_115ace0_Self_370_0, field_54, 0x54);
struct Unk_115be90_Self_410_58_60 {
    virtual u64 vf0();
};
struct Unk_115be90_Self_410_58 {
    u32 _0[0x15];
    u32 field_54;
    u64 field_58;
    Unk_115be90_Self_410_58_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_115be90_Self_410_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_115be90_Self_410_58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_115be90_Self_410_58, field_60, 0x60);
struct Unk_115be90_Self_410;
struct Unk_115be90_Self {
    u64 _0[0x82];
    Unk_115be90_Self_410* field_410;
};
PKMN_OFFSET_ASSERT(Unk_115be90_Self, field_410, 0x410);
struct Unk_115be90_Self_410 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_115be90_Self_410* vf3();
    u8 _8[0x50];
    Unk_115be90_Self_410_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_115be90_Self_410, field_58, 0x58);
struct Unk_115c910_Self {
    u32 _0[0x123];
    u8 field_48c[0x24];
    u8 field_4b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_115c910_Self, field_48c, 0x48c);
PKMN_OFFSET_ASSERT(Unk_115c910_Self, field_4b0, 0x4b0);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27d8f98 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct Unk_241b428 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};
struct Unk_27e9f48 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b428::Unk_GetType());
        return &type;
    }
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_241b378;
struct Unk_115ea70_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_241b378* vf2(u64, u64);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_115ea70_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_241b378 {
    Unk_241b378(void*, void*);
    u64 _0[0x1];
    Unk_115ea70_Arg1* field_8;
    Unk_241b378* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_241b378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_241b378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_241b378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_241b378, field_20, 0x20);
struct Unk_115ea70_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_115ea70_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_115ea70_Arg3_0, field_48, 0x48);
struct Unk_115ea70_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_115ea70_Arg2_0, field_48, 0x48);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_115f540_set(Unk_115f540*, f32, f32, f32, f32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7101157530
void Unk_241b000_Owner::Unk_1157530(Unk_2399590_Arg*) {
    Unk_1157530_Self* self = reinterpret_cast<Unk_1157530_Self*>(this);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_e8, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_dc));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_e8, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_1157530_Self_120* p0 = self->field_120;
    Unk_1157530_Self_120* p1 = self->field_128;
    if (p0 != p1) {
        Unk_1157530_Self_120* p2 = p0;
        for (;;) {
            Unk_1157530_Self_120_0* p3 = p2->field_0;
            if (p3 != nullptr) {
                if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) != 0) {
                    if (p1 == p2 + 1) {
                        break;
                    }
                    p2 = p2 + 1;
                    continue;
                }
            }
            Unk_1157530_Self_120_8* p4 = p2->field_8;
            p2->field_8 = nullptr;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_1157530_Self_120_8_48*>(&p4->field_48)->vf3();
            }
            if (p1 == p2 + 1) {
                break;
            }
            p2 = p2 + 1;
        }
    }
    __atomic_exchange_n(&*&self->field_e8, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_dc));
}

// 0x710115a750
u64 Unk_115a750(void* a0) {
    Unk_115a750_Self* self = static_cast<Unk_115a750_Self*>(a0);
    Unk_115a750_Self_340_0** p0 = self->field_340;
    Unk_115a750_Self_340_0** p1 = self->field_348;
    if (p0 == p1) {
        return 0;
    }
    u64 v0 = 0;
    Unk_115a750_Self_340_0** p2 = p0;
    do {
        Unk_115a750_Self_340_0* p3 = *p2;
        u64 v2;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_115a750_Self_340_0_48*>(&p3->field_48)->vf2();
            u32 v1 = __atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE);
            reinterpret_cast<Unk_115a750_Self_340_0_48*>(&p3->field_48)->vf3();
            v2 = v1 != 0 ? v0 + 1 : v0;
        } else {
            v2 = v0;
        }
        v0 = v2;
        p2 = p2 + 1;
    } while (p1 != p2);
    return v0;
}

// 0x710115ace0
u64 Unk_115ace0(void* a0) {
    Unk_115ace0_Self* self = static_cast<Unk_115ace0_Self*>(a0);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_3e0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_3d4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_3e0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_115ace0_Self_370_0** p0 = self->field_370;
    Unk_115ace0_Self_370_0** p1 = self->field_378;
    u64 v3;
    if (p0 != p1) {
        Unk_115ace0_Self_370_0** p2 = p0;
        u64 v0 = 0;
        do {
            Unk_115ace0_Self_370_0* p3 = *p2;
            u64 v2;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_115ace0_Self_370_0_48*>(&p3->field_48)->vf2();
                u32 v1 = __atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE);
                reinterpret_cast<Unk_115ace0_Self_370_0_48*>(&p3->field_48)->vf3();
                v2 = v1 != 0 ? v0 + 1 : v0;
            } else {
                v2 = v0;
            }
            p2 = p2 + 1;
            v0 = v2;
        } while (p1 != p2);
        v3 = v0;
    } else {
        v3 = 0;
    }
    __atomic_exchange_n(&*&self->field_3e0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_3d4));
    return v3;
}

// 0x710115be90
Unk_115be90_Self_410* Unk_115be90(void* a0, void* a1) {
    Unk_115be90_Self* self = static_cast<Unk_115be90_Self*>(a0);
    Unk_115be90_Self_410** p1_ = static_cast<Unk_115be90_Self_410**>(a1);
    Unk_115be90_Self_410* p0 = *p1_;
    if (p0 != nullptr) {
        Unk_115be90_Self_410_58* p1 = p0->field_58;
        if (p1->field_58 == 0) {
            p1->field_58 = p1->field_60->vf0();
        }
        __atomic_fetch_add(&p1->field_54, 1, __ATOMIC_ACQ_REL);
    }
    Unk_115be90_Self_410* p2 = self->field_410;
    self->field_410 = p0;
    if (p2 != nullptr) {
        Unk_115be90_Self_410_58* p3 = p2->field_58;
        if (__atomic_fetch_sub(&p3->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p3->field_60 = nullptr;
            return p2->vf3();
        }
        return p2;
    }
    return p2;
}

// 0x710115c910
void Unk_115c910(u64 a0, f32 a1) {
    Unk_115f540_set(
        reinterpret_cast<Unk_115f540*>(reinterpret_cast<Unk_115c910_Self*>(a0)->field_48c), 1.0f,
        1e+02f, a1 * 5e+01f, 0.53f);
    Unk_115f540_set(
        reinterpret_cast<Unk_115f540*>(reinterpret_cast<Unk_115c910_Self*>(a0)->field_4b0), 1.0f,
        1e+02f, a1 * 0.8f, 0.6f);
}

// 0x710115e980
Unk_239a418_Type* Unk_115e980(void*) {
    return Unk_27e9f48::Unk_GetType();
}

// 0x710115ea70
Unk_241b378* Unk_115ea70(void*, void* a1, void* a2, void* a3) {
    Unk_115ea70_Arg1* p1_ = static_cast<Unk_115ea70_Arg1*>(a1);
    Unk_115ea70_Arg2_0** p2_ = static_cast<Unk_115ea70_Arg2_0**>(a2);
    Unk_115ea70_Arg3_0** p3_ = static_cast<Unk_115ea70_Arg3_0**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_241b378* r1 = p1_->vf2(0x70, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_115ea70_Arg2_0* p0 = *p2_;
    *p2_ = nullptr;
    Unk_115ea70_Arg2_0* l0;
    l0 = p0;
    Unk_115ea70_Arg3_0* p1 = *p3_;
    Unk_115ea70_Arg3_0* l1;
    l1 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_115ea70_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    new (r1) Unk_241b378(&l0, &l1);
    Unk_115ea70_Arg3_0* p2 = l1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_115ea70_Arg3_0_48*>(&p2->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_115ea70_Arg2_0* p3 = l0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_115ea70_Arg2_0_48*>(&p3->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x70;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
