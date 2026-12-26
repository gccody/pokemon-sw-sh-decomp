// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_2399590;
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
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
class Unk_23f78b8;
struct Unk_ee4ed0_Local48_0 {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_ee4ed0_Local48_0, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_ee4ed0_Local48_0, field_158, 0x158);
struct Unk_ee4ed0_Self_60_128_298_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee4ed0_Self_60_128_298_50 {
    virtual void* vf0();
};
struct Unk_ee4ed0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_ee4ed0_Self_60_128;
struct Unk_ee4ed0_Self_60 {
    u64 _0[0x25];
    Unk_ee4ed0_Self_60_128* field_128;
    void* field_130;
};
PKMN_OFFSET_ASSERT(Unk_ee4ed0_Self_60, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_ee4ed0_Self_60, field_130, 0x130);
struct Unk_ee4ed0_Self_60_128_298;
struct Unk_ee4ed0_Self_60_128 {
    u64 _0[0x53];
    Unk_ee4ed0_Self_60_128_298* field_298;
};
PKMN_OFFSET_ASSERT(Unk_ee4ed0_Self_60_128, field_298, 0x298);
struct Unk_ee4ed0_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_ee4ed0_S0, field_10, 0x10);
struct Unk_2773fc8_Data_0 {
    u64 _0[0xa];
    void* field_50;
};
PKMN_OFFSET_ASSERT(Unk_2773fc8_Data_0, field_50, 0x50);
struct Unk_ee4ed0_Self {
    u64 _0[0xc];
    Unk_ee4ed0_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ee4ed0_Self, field_60, 0x60);
struct Unk_ee4ed0_Self_60_128_298 {
    u64 _0[0x9];
    u64 field_48;
    u64 field_50;
    u8 _58[0xd0];
    Unk_ee4ed0_Self_60_128_298* field_128;
};
PKMN_OFFSET_ASSERT(Unk_ee4ed0_Self_60_128_298, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ee4ed0_Self_60_128_298, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ee4ed0_Self_60_128_298, field_128, 0x128);
struct Unk_ee4ed0_S1 {
    u64 _0[0x9];
    Unk_ee4ed0_S0* field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee4ed0_S1, field_48, 0x48);
struct Unk_ee4ed0_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee4ed0_S3, field_48, 0x48);
struct Unk_2399708 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399928 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399708::Unk_GetType());
        return &type;
    }
};
struct Unk_ee9140_Return_0;
struct Unk_ee9140_Return {
    Unk_ee9140_Return() {}
    Unk_ee9140_Return(const Unk_ee9140_Return&);
    Unk_ee9140_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ee9140_Return, field_0, 0x0);
struct Unk_ee9140_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ee9140_Self_148 {
    u64 _0[0x7];
    Unk_ee9140_Return_0* field_38;
};
PKMN_OFFSET_ASSERT(Unk_ee9140_Self_148, field_38, 0x38);
struct Unk_ee9140_Self {
    u64 _0[0x29];
    Unk_ee9140_Self_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_ee9140_Self, field_148, 0x148);
struct Unk_ee9140_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee9140_Return_0, field_48, 0x48);
struct Unk_eeeb30_Self {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_eeeb30_Self, field_78, 0x78);
struct Unk_eef660_Self_5d0 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_eef660_Self_5d0, field_58, 0x58);
struct Unk_eef660_Self {
    u64 _0[0xba];
    Unk_eef660_Self_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_eef660_Self, field_5d0, 0x5d0);
struct Unk_eef6d0_Self_5d0 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_eef6d0_Self_5d0, field_58, 0x58);
struct Unk_eef6d0_Self {
    u64 _0[0xba];
    Unk_eef6d0_Self_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_eef6d0_Self, field_5d0, 0x5d0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f8f98;
struct Unk_ef1a30_Self_2c8_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f8f98* vf2(u64, u64);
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
struct Unk_ef1a30_Local38_0;
struct Unk_23f8f98 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_ef1a30_Local38_0> vf2();
    Unk_23f8f98(u64);
    static Unk_239a418_Type* Unk_GetType();
    Unk_ef1a30_Self_2c8_8* field_8;
    Unk_23f8f98* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f8f98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f8f98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f8f98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f8f98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f8f98, field_48, 0x48);
struct Unk_ef1a30_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ef1a30_Self {
    u64 _0[0x59];
    Unk_23f8f98* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_ef1a30_Self, field_2c8, 0x2c8);
struct Unk_ef1a30_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_ef1a30_Local38_0 {
    u64 _0[0xc];
    Unk_ef1a30_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ef1a30_Local38_0, field_60, 0x60);
void Unk_e9fa00(void*, Unk_239a418_Ref<Unk_239a418>);
Unk_239a418_Ref<Unk_ee4ed0_Local48_0> Unk_ed2eb0(void*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5d2070(Unk_2399590*, Unk_2399590*, Unk_2399590*);
void Unk_5cf8e0(nn::os::LightEventType*);
extern Unk_2773fc8_Data_0* Unk_2773fc8;
bool Unk_eef740(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_e80580(u64, bool, bool);
Unk_ef1a30_Self_2c8_8* Unk_e7c160(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100ee4ed0
void Unk_ee4ed0(void* a0, Unk_239a418_Ref<Unk_23f78b8>* a1) {
    Unk_ee4ed0_Self* self = static_cast<Unk_ee4ed0_Self*>(a0);
    Unk_239a418** p1_ = reinterpret_cast<Unk_239a418**>(a1);
    Unk_e9fa00(self, Unk_239a418_Ref<Unk_239a418>(*p1_));
    Unk_ee4ed0_Local48_0* p0;
    {
        Unk_239a418_Ref<Unk_ee4ed0_Local48_0> l0 = Unk_ed2eb0(*p1_);
        p0 = l0.m_ptr;
        u64 r0 = nn::os::GetCurrentThread();
        u64 c0 = 0;
        bool b0 = __atomic_compare_exchange_n(&p0->field_158, &c0, r0, false, __ATOMIC_ACQUIRE,
                                              __ATOMIC_ACQUIRE);
        if (!b0) {
            bool b1;
            do {
                Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p0->field_14c));
                u64 c1 = 0;
                b1 = __atomic_compare_exchange_n(&*&p0->field_158, &c1, r0, false, __ATOMIC_ACQUIRE,
                                                 __ATOMIC_ACQUIRE);
            } while (!b1);
        }
    }
    Unk_ee4ed0_Self_60* p1 = self->field_60;
    Unk_5d2070(reinterpret_cast<Unk_2399590*>(p0), reinterpret_cast<Unk_2399590*>(p1->field_128),
               static_cast<Unk_2399590*>(p1->field_130));
    Unk_ee4ed0_Self_60_128_298* p2 = self->field_60->field_128->field_298;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ee4ed0_Self_60_128_298_48*>(&p2->field_48)->vf2();
    }
    Unk_ee4ed0_Self_60_128_298* p3 = p2->field_128;
    Unk_ee4ed0_Self_60_128_298* p4 = p3 == nullptr ? p2 : p3;
    Unk_ee4ed0_Self_60_128_298_50* p5 =
        reinterpret_cast<Unk_ee4ed0_Self_60_128_298_50*>(&p4->field_50);
    void* r1 = p5->vf0();
    void* p6;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_2399928::Unk_GetType())) {
        p6 = nullptr;
    } else {
        reinterpret_cast<void (*)(void*)>(
            reinterpret_cast<Unk_ee4ed0_S1*>(reinterpret_cast<u8*>(p5) - 0x50)->field_48->field_10)(
            reinterpret_cast<u8*>(p5) - 0x50 + 0x48);
        reinterpret_cast<Unk_ee4ed0_S2*>(reinterpret_cast<u8*>(p5) - 0x50 + 0x48)->vf3();
        p6 = reinterpret_cast<u8*>(p5) - 0x50;
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ee4ed0_Self_60_128_298_48*>(&p2->field_48)->vf3();
    }
    Unk_5d2070(reinterpret_cast<Unk_2399590*>(p0), static_cast<Unk_2399590*>(p6), nullptr);
    Unk_5d2070(reinterpret_cast<Unk_2399590*>(p0), nullptr,
               static_cast<Unk_2399590*>(Unk_2773fc8->field_50));
    __atomic_exchange_n(&*&p0->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p0->field_14c));
}

// 0x7100ee9140
Unk_ee9140_Return Unk_ee9140(Unk_239a418* a0) {
    Unk_ee9140_Self* self = reinterpret_cast<Unk_ee9140_Self*>(a0);
    Unk_ee9140_Return result;
    Unk_ee9140_Return_0* p0 = self->field_148->field_38;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_ee9140_Return_0_48*>(&p0->field_48)->vf2();
    return result;
}

// 0x7100eeeb30
bool Unk_eeeb30(void* a0) {
    Unk_eeeb30_Self* self = static_cast<Unk_eeeb30_Self*>(a0);
    return !Unk_eef740(self->field_78);
}

// 0x7100eef660
void Unk_eef660(void* a0, u32 a1) {
    Unk_eef660_Self* self = static_cast<Unk_eef660_Self*>(a0);
    Unk_eef660_Self_5d0* p0 = self->field_5d0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    switch (a1) {
        case 0:
        case 2:
            p0->field_58 |= 1;
            return;
        default:
            return;
        case 1:
        case 3:
            Unk_e80580(reinterpret_cast<u64>(self), 0, 1);
            return;
    }
}

// 0x7100eef6d0
void Unk_eef6d0(void* a0, u32 a1) {
    Unk_eef6d0_Self* self = static_cast<Unk_eef6d0_Self*>(a0);
    Unk_eef6d0_Self_5d0* p0 = self->field_5d0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    switch (a1) {
        case 0:
        case 2:
            Unk_e80580(reinterpret_cast<u64>(self), 1, 1);
            return;
        case 1:
        case 3:
            p0->field_58_0 = false;
            return;
        default:
            return;
    }
}

// 0x7100ef1a30
u64 Unk_ef1a30(void* a0) {
    Unk_ef1a30_Self* self = static_cast<Unk_ef1a30_Self*>(a0);
    Unk_ef1a30_Self_2c8_8* r0 = Unk_e7c160(self);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(r0);
    ++r1->field_80;
    Unk_23f8f98* r2 = r0->vf2(0x278, 8);
    if (r2 == nullptr) {
        r0->vf23();
    }
    new (r2) Unk_23f8f98(reinterpret_cast<u64>(self));
    r2->field_8 = r0;
    r2->field_10 = r2;
    r2->field_18 = 0x278;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_ef1a30_Self_2c8_48*>(&r2->field_48)->vf2();
    }
    Unk_23f8f98* p0 = self->field_2c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ef1a30_Self_2c8_48*>(&p0->field_48)->vf3();
        self->field_2c8 = nullptr;
    }
    self->field_2c8 = r2;
    u64 v1;
    {
        Unk_239a418_Ref<Unk_ef1a30_Local38_0> l0 = r2->vf2();
        Unk_ef1a30_Local38_0* p1 = l0.m_ptr;
        if (p1 == nullptr) {
            return 0;
        }
        Unk_ef1a30_Local38_0_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r3 = p2->vf0();
            Unk_239a418_Type* r4 = Unk_23f8f98::Unk_GetType();
            if (r3 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), r4)) {
                    v1 = 0;
                } else {
                    v1 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) - 0x50);
                }
            } else {
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}
