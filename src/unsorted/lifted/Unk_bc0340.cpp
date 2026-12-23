// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_5d1b50;
struct Unk_bc09d0;
struct Unk_bc0a00;
struct Unk_bc76a0_Bound;
struct Unk_bc76d0;
struct Unk_bc76f0;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
template <class A>
struct Unk_Deleter {
    Unk_Deleter& operator=(const Unk_Deleter& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        return *this;
    }

    A field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_2399590_0 {
    virtual ~Unk_2399590_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
};
struct Unk_2399590_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2399590_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399590 : Unk_2399590_0, Unk_2399590_48, Unk_2399590_50 {
    ~Unk_2399590();
    Unk_2399590();
    void Unk_5d1ea0(Unk_239a418_Ref<Unk_2399590>);
    u8 _58[0x238];
};
struct Unk_bc0340_Arg1;
struct Unk_bc0340_Self_298;
struct Unk_bc0340_Self_2a0;
struct Unk_23d9690;
struct Unk_23d40f8 : Unk_2399590 {
    ~Unk_23d40f8();
    Unk_23d40f8(void*);
    Unk_bc0340_Arg1* field_290;
    Unk_bc0340_Self_298* field_298;
    Unk_Deleter<Unk_bc0340_Self_2a0*> field_2a0;
    Unk_23d9690* field_2b8;
    u8 _2c0[0x8];
    u8 field_2c8[0x10];
    u64 field_2d8;
    u64 field_2e0;
    u32 field_2e8;
    u8 _2ec[0x4];
    u64 field_2f0;
    u64 field_2f8;
    u64 field_300;
    u32 field_308;
    u8 _30c[0x4];
    u64 field_310;
    u32 field_318;
    u8 _31c[0x4];
    u32 field_320;
    u8 _324[0x4];
    u64 field_328;
    bool field_330;
    u8 _331[0x17];
    u8 field_348[0x10];
    u8 field_358[0x78];
    u8 field_3d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d40f8, field_3d0, 0x3d0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_bc0340_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23d9690* vf2(u64, u64);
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
struct Unk_bc0340_Local70_0;
struct Unk_23d9690 {
    Unk_23d9690(void*);
    u64 _0[0x1];
    Unk_bc0340_Arg1* field_8;
    Unk_23d9690* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x10];
    Unk_bc0340_Local70_0* field_60;
    Unk_bc0340_Local70_0* field_68;
    Unk_bc0340_Local70_0* field_70;
    Unk_bc0340_Local70_0* field_78;
    Unk_bc0340_Local70_0* field_80;
    Unk_bc0340_Local70_0* field_88;
    Unk_bc0340_Self_2a0* field_90;
};
PKMN_OFFSET_ASSERT(Unk_23d9690, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23d9690, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23d9690, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23d9690, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23d9690, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23d9690, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23d9690, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23d9690, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23d9690, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23d9690, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23d9690, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23d9690, field_90, 0x90);
struct Unk_bc0340_Self_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_bc0340_Self_2a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_bc0340_Self_298 {
    virtual void vf0();
    Unk_23d40f8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_bc0340_Self_298, field_8, 0x8);
struct Unk_bc0340_Local70 {
    Unk_bc0340_Local70() {}
    Unk_bc0340_Local70(const Unk_bc0340_Local70&);
    Unk_bc0340_Local70_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bc0340_Local70, field_0, 0x0);
struct Unk_bc0340_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0xfc];
    u8 field_14c[0xc];
    u64 field_158;
    u8 _160[0x140];
    struct {
        u64 field_2a0;
        u64 field_2a8;
        u64 field_2b0;
        u64 field_2b8;
    };
    u8 field_2c0[0x8];
    u64 field_2c8;
    u64 field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_bc0340_Local70_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bc0340_Local70_0, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_bc0340_Local70_0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_bc0340_Local70_0, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_bc0340_Local70_0, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_bc0340_Local70_0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_bc0340_Local70_0, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_bc0340_Local70_0, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_bc0340_Local70_0, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_bc0340_Local70_0, field_2d0, 0x2d0);
struct Unk_bc0340_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23c1480 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1480() {}
};
struct Unk_23d4270 {
    virtual ~Unk_23d4270();
    virtual void vf2();
    Unk_23d4270();
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
void Unk_5d1b50_set(Unk_5d1b50*);
Unk_bc0340_Local70 Unk_bc0a10(void*);
void Unk_bc09d0_call(Unk_bc09d0*);
void Unk_bc76a0_call(Unk_bc76a0_Bound*);
void Unk_bc76c0_update();
void Unk_bc76d0_set(const Unk_bc76d0*, Unk_bc76d0*);
void Unk_bc76f0_set(const Unk_bc76f0*, Unk_bc76f0*);
void Unk_bc0a00_set(const Unk_bc0a00*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5d2070(Unk_2399590*, Unk_2399590*, Unk_2399590*);
void Unk_bc0b00(void*);
void Unk_5cf8e0(nn::os::LightEventType*);
extern u32 Unk_2771620;
inline Unk_23d4270::Unk_23d4270() {}

// 0x7100bc0340
Unk_23d40f8::Unk_23d40f8(void* a0) : Unk_2399590() {
    Unk_bc0340_Arg1* p1_ = static_cast<Unk_bc0340_Arg1*>(a0);
    field_290 = p1_;
    memset(&field_298, 0, 0x40);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    field_2d8 = v3;
    field_2e0 = 0;
    field_2e8 = 0;
    field_2f0 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v6;
    if (r2 != nullptr) {
        u64 v4 = r2->field_80;
        if (v4 != 0) {
            u64 v5 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v4];
            v6 = v5;
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    u64 v7;
    if (v6 == 0) {
        u64 r3 = Unk_65d700();
        v7 = r3;
    } else {
        v7 = v6;
    }
    field_2f8 = v7;
    field_300 = 0;
    field_308 = 0;
    field_310 = 0;
    field_318 = 0x3f800000;
    field_320 = 0;
    field_328 = 0;
    field_330 = false;
    memset(field_3d0, 0, 0x20);
    memset(field_358, 0, 0x18);
    memset(field_348, 0, 0x10);
    new (reinterpret_cast<u8*>(this) + 0x340) Unk_23c1480;
    Unk_bc0340_Arg1* p0 = field_290;
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v8 = r4->field_80;
    if (v8 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r4)[v8] = reinterpret_cast<u64>(p0);
    ++r4->field_80;
    Unk_23d9690* r5 = p0->vf2(0x7e0, 0x10);
    if (r5 == nullptr) {
        p0->vf23();
    }
    new (r5) Unk_23d9690(field_290);
    r5->field_8 = p0;
    r5->field_10 = r5;
    r5->field_18 = 0x7e0;
    r5->field_20 = 0x10;
    --r4->field_80;
    if (r5 != nullptr) {
        reinterpret_cast<Unk_bc0340_Self_2b8_48*>(&r5->field_48)->vf2();
    }
    Unk_23d9690* p1 = field_2b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_bc0340_Self_2b8_48*>(&p1->field_48)->vf3();
        field_2b8 = nullptr;
    }
    field_2b8 = r5;
    Unk_2399590* r6 =
        Unk_New().Create<Unk_2399590>(reinterpret_cast<Unk_239a418_Allocator*>(field_290));
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(r6));
    reinterpret_cast<Unk_2399590*>(this)->Unk_5d1ea0(
        Unk_239a418_Ref<Unk_2399590>(Unk_239a418_Ref<void>(r6)));
    Unk_bc0340_Self_2a0* p2 = field_2b8->field_90;
    void* r7 = p2->vf2(0x10, 8);
    Unk_17e9010_Result* r8 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v9 = r8->field_80;
    if (v9 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r8)[v9] = reinterpret_cast<u64>(p2);
    u64 v10 = r8->field_80;
    r8->field_80 = v10 + 1;
    new (r7) Unk_23d4270();
    static_cast<Unk_bc0340_Self_298*>(r7)->field_8 = this;
    --r8->field_80;
    Unk_bc0340_Self_298* p3 = field_298;
    field_298 = static_cast<Unk_bc0340_Self_298*>(r7);
    if (p3 != nullptr) {
        p3->vf0();
        field_2a0.field_0->vf3(p3, field_2a0.field_8, field_2a0.field_10);
    }
    field_2a0 = Unk_Deleter<Unk_bc0340_Self_2a0*>{p2, 0x10, 8};
    {
        Unk_bc0340_Local70 l0 = Unk_bc0a10(this);
        Unk_bc0340_Local70_0* p4 = l0.field_0;
        u64 v11 = p4->field_2a8;
        Unk_23d40f8** p5;
        if (v11 != 0) {
            memset(&p4->field_2a0, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v11)(reinterpret_cast<Unk_23d40f8**>(p4->field_2c0));
            p5 = reinterpret_cast<Unk_23d40f8**>(p4->field_2c0);
        } else {
            p5 = reinterpret_cast<Unk_23d40f8**>(p4->field_2c0);
        }
        *p5 = this;
        p4->field_2c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bc09d0_call));
        p4->field_2d0 = 0;
        p4->field_2a0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bc76a0_call));
        p4->field_2a8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bc76c0_update));
        p4->field_2b0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bc76d0_set));
        p4->field_2b8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bc76f0_set));
        Unk_23d9690* p6 = field_2b8;
        Unk_bc0340_Local70_0* p7 = p6->field_60;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_bc0340_Local70_0_48*>(&p7->field_48)->vf3();
            p6->field_60 = nullptr;
        }
        p6->field_60 = l0.field_0;
    }
    {
        Unk_bc0340_Local70 l1 = Unk_bc0a10(this);
        Unk_bc0340_Local70_0* p8 = l1.field_0;
        u64 v12 = p8->field_2a8;
        Unk_23d40f8** p9;
        if (v12 != 0) {
            memset(&p8->field_2a0, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v12)(reinterpret_cast<Unk_23d40f8**>(p8->field_2c0));
            p9 = reinterpret_cast<Unk_23d40f8**>(p8->field_2c0);
        } else {
            p9 = reinterpret_cast<Unk_23d40f8**>(p8->field_2c0);
        }
        *p9 = this;
        p8->field_2c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bc0a00_set));
        p8->field_2d0 = 0;
        p8->field_2a0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bc76a0_call));
        p8->field_2a8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bc76c0_update));
        p8->field_2b0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bc76d0_set));
        p8->field_2b8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_bc76f0_set));
        Unk_23d9690* p10 = field_2b8;
        Unk_bc0340_Local70_0* p11 = p10->field_68;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_bc0340_Local70_0_48*>(&p11->field_48)->vf3();
            p10->field_68 = nullptr;
        }
        p10->field_68 = l1.field_0;
    }
    {
        Unk_bc0340_Local70 l2 = Unk_bc0a10(this);
        Unk_23d9690* p12 = field_2b8;
        Unk_bc0340_Local70_0* p13 = p12->field_70;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_bc0340_Local70_0_48*>(&p13->field_48)->vf3();
            p12->field_70 = nullptr;
        }
        p12->field_70 = l2.field_0;
    }
    {
        Unk_bc0340_Local70 l3 = Unk_bc0a10(this);
        Unk_23d9690* p14 = field_2b8;
        Unk_bc0340_Local70_0* p15 = p14->field_78;
        if (p15 != nullptr) {
            reinterpret_cast<Unk_bc0340_Local70_0_48*>(&p15->field_48)->vf3();
            p14->field_78 = nullptr;
        }
        p14->field_78 = l3.field_0;
    }
    {
        Unk_bc0340_Local70 l4 = Unk_bc0a10(this);
        Unk_23d9690* p16 = field_2b8;
        Unk_bc0340_Local70_0* p17 = p16->field_80;
        if (p17 != nullptr) {
            reinterpret_cast<Unk_bc0340_Local70_0_48*>(&p17->field_48)->vf3();
            p16->field_80 = nullptr;
        }
        p16->field_80 = l4.field_0;
    }
    void* p18 = field_2c8;
    Unk_bc0340_Local70 l5 = Unk_bc0a10(this);
    Unk_23d9690* p19 = field_2b8;
    Unk_bc0340_Local70_0* p20 = p19->field_88;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_bc0340_Local70_0_48*>(&p20->field_48)->vf3();
        p19->field_88 = nullptr;
    }
    p19->field_88 = l5.field_0;
    Unk_bc0340_Local70_0* p21 = field_2b8->field_80;
    u64 r9 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p21->field_158, &c0, r9, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p21->field_14c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p21->field_158, &c1, r9, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_bc0340_Local70_0* p22 = field_2b8->field_78;
    u64 r10 = nn::os::GetCurrentThread();
    u64 c2 = 0;
    bool b2 = __atomic_compare_exchange_n(&p22->field_158, &c2, r10, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b2) {
        bool b3;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p22->field_14c));
            u64 c3 = 0;
            b3 = __atomic_compare_exchange_n(&*&p22->field_158, &c3, r10, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b3);
    }
    Unk_bc0340_Local70_0* p23 = field_2b8->field_68;
    u64 r11 = nn::os::GetCurrentThread();
    u64 c4 = 0;
    bool b4 = __atomic_compare_exchange_n(&p23->field_158, &c4, r11, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p24;
    if (b4) {
        p24 = p23->field_14c;
    } else {
        bool b5;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p23->field_14c));
            u64 c5 = 0;
            b5 = __atomic_compare_exchange_n(&*&p23->field_158, &c5, r11, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b5);
        p24 = p23->field_14c;
    }
    Unk_5d2070(reinterpret_cast<Unk_2399590*>(p21),
               reinterpret_cast<Unk_2399590*>(field_2b8->field_60), nullptr);
    Unk_5d2070(reinterpret_cast<Unk_2399590*>(p21), nullptr,
               reinterpret_cast<Unk_2399590*>(field_2b8->field_70));
    Unk_5d2070(reinterpret_cast<Unk_2399590*>(p23),
               reinterpret_cast<Unk_2399590*>(field_2b8->field_70), nullptr);
    Unk_5d2070(reinterpret_cast<Unk_2399590*>(p23), nullptr,
               reinterpret_cast<Unk_2399590*>(field_2b8->field_88));
    Unk_5d2070(reinterpret_cast<Unk_2399590*>(p22),
               reinterpret_cast<Unk_2399590*>(field_2b8->field_88), nullptr);
    Unk_bc0b00(p18);
    __atomic_exchange_n(&*&p23->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p24));
    __atomic_exchange_n(&*&p22->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p22->field_14c));
    __atomic_exchange_n(&*&p21->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p21->field_14c));
}
