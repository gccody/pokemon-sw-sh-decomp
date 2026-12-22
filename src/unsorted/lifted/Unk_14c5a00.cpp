// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_b33500_Self;
template <typename>
struct Unk_239a418_Ref;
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
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_14c5a00_Local28_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_14c5a00_Local28_0, field_54, 0x54);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23cf990 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23cf990, field_48, 0x48);
struct Unk_23cf990_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c5a00_Self_58;
struct Unk_14c5a00_Self {
    u64 _0[0x9];
    void* field_48;
    u8 _50[0x8];
    Unk_14c5a00_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14c5a00_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14c5a00_Self, field_58, 0x58);
struct Unk_14c5a00_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2443000 {
    virtual void vf0();
    Unk_2443000();
    u8 _8[0x3bc];
    u32 field_3c4;
    u8 field_3c8;
    u8 _3c9[0x17];
    u8 field_3e0[0x3c4];
    u32 field_7a4;
    u8 field_7a8;
    u8 _7a9[0x17];
    u8 field_7c0[0x3c4];
    u32 field_b84;
    u8 field_b88;
    u8 _b89[0x17];
    u8 field_ba0[0x3c4];
    u32 field_f64;
    u8 field_f68;
    u8 _f69[0x17];
    u8 field_f80[0x3c4];
    u32 field_1344;
    u8 field_1348;
    u8 _1349[0x17];
    u8 field_1360[0x3c4];
    u32 field_1724;
    u8 field_1728;
};
PKMN_OFFSET_ASSERT(Unk_2443000, field_3c4, 0x3c4);
PKMN_OFFSET_ASSERT(Unk_2443000, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_2443000, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_2443000, field_7a4, 0x7a4);
PKMN_OFFSET_ASSERT(Unk_2443000, field_7a8, 0x7a8);
PKMN_OFFSET_ASSERT(Unk_2443000, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_2443000, field_b84, 0xb84);
PKMN_OFFSET_ASSERT(Unk_2443000, field_b88, 0xb88);
PKMN_OFFSET_ASSERT(Unk_2443000, field_ba0, 0xba0);
PKMN_OFFSET_ASSERT(Unk_2443000, field_f64, 0xf64);
PKMN_OFFSET_ASSERT(Unk_2443000, field_f68, 0xf68);
PKMN_OFFSET_ASSERT(Unk_2443000, field_f80, 0xf80);
PKMN_OFFSET_ASSERT(Unk_2443000, field_1344, 0x1344);
PKMN_OFFSET_ASSERT(Unk_2443000, field_1348, 0x1348);
PKMN_OFFSET_ASSERT(Unk_2443000, field_1360, 0x1360);
PKMN_OFFSET_ASSERT(Unk_2443000, field_1724, 0x1724);
PKMN_OFFSET_ASSERT(Unk_2443000, field_1728, 0x1728);
struct Unk_14d3580_Self_8;
struct Unk_14d3580_Self {
    u64 _0[0x1];
    Unk_14d3580_Self_8* field_8;
    u8 _10[0xd8];
    Unk_2443000* field_e8;
    Unk_14d3580_Self_8* field_f0;
    u64 field_f8;
    u64 field_100;
};
PKMN_OFFSET_ASSERT(Unk_14d3580_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14d3580_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_14d3580_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_14d3580_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_14d3580_Self, field_100, 0x100);
struct Unk_14d3580_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2443000* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_2443060 {
    virtual ~Unk_2443060();
    virtual void vf2();
    virtual void vf3();
    Unk_2443060() {}
};
Unk_239a418_Ref<Unk_14c5a00_Local28_0> Unk_b33c60(const Unk_b33500_Self*,
                                                  Unk_239a418_Ref<Unk_239a418>);
void Unk_b483f0(void*, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);
extern u32 Unk_2771620;

// 0x71014c5a00
void Unk_14c5a00(void* a0, u8 a1) {
    Unk_14c5a00_Self* self = static_cast<Unk_14c5a00_Self*>(a0);
    Unk_239a418_Ref<Unk_14c5a00_Local28_0> l0 =
        Unk_b33c60(static_cast<const Unk_b33500_Self*>(self->field_48),
                   Unk_239a418_Ref<Unk_239a418>(self->field_58->vf2()));
    Unk_14c5a00_Local28_0* p0 = l0.m_ptr;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_14c5a00_Local28_0* p1 = l0.m_ptr;
        Unk_23cf990* p2;
        if (p1 != nullptr) {
            Unk_23cf990* r0 = Unk_LockAs<Unk_23cf990>(p1).Release();
            p2 = r0;
        } else {
            p2 = nullptr;
        }
        if (p2 == nullptr) {
            Unk_b483f0(nullptr, a1 == 1);
        } else {
            Unk_b483f0(p2, a1 == 1);
            reinterpret_cast<Unk_23cf990_Object_48*>(&p2->field_48)->vf3();
        }
    }
}

// 0x71014d3580
void Unk_14d3580(void* a0) {
    Unk_14d3580_Self* self = static_cast<Unk_14d3580_Self*>(a0);
    Unk_14d3580_Self_8* p0 = self->field_8;
    Unk_2443000* r0 = p0->vf2(0x1740, 0x10);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
    ++r1->field_80;
    memset(r0, 0, 0x3e0);
    new (r0) Unk_2443000();
    new (r0) Unk_2443060;
    r0->field_3c4 = 0;
    r0->field_3c8 = 1;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x3cc) = 0x3f8000003f800000;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x3d4) = 0;
    memset(reinterpret_cast<Unk_2443000*>(r0->field_3e0), 0, 0x3e0);
    new (reinterpret_cast<Unk_2443000*>(r0->field_3e0)) Unk_2443000();
    new (reinterpret_cast<u8*>(r0) + 0x3e0) Unk_2443060;
    r0->field_7a4 = 0;
    r0->field_7a8 = 1;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x7ac) = 0x3f8000003f800000;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x7b4) = 0;
    memset(reinterpret_cast<Unk_2443000*>(r0->field_7c0), 0, 0x3e0);
    new (reinterpret_cast<Unk_2443000*>(r0->field_7c0)) Unk_2443000();
    new (reinterpret_cast<u8*>(r0) + 0x7c0) Unk_2443060;
    r0->field_b84 = 0;
    r0->field_b88 = 1;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0xb8c) = 0x3f8000003f800000;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0xb94) = 0;
    memset(reinterpret_cast<Unk_2443000*>(r0->field_ba0), 0, 0x3e0);
    new (reinterpret_cast<Unk_2443000*>(r0->field_ba0)) Unk_2443000();
    new (reinterpret_cast<u8*>(r0) + 0xba0) Unk_2443060;
    r0->field_f64 = 0;
    r0->field_f68 = 1;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0xf6c) = 0x3f8000003f800000;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0xf74) = 0;
    memset(reinterpret_cast<Unk_2443000*>(r0->field_f80), 0, 0x3e0);
    new (reinterpret_cast<Unk_2443000*>(r0->field_f80)) Unk_2443000();
    new (reinterpret_cast<u8*>(r0) + 0xf80) Unk_2443060;
    r0->field_1344 = 0;
    r0->field_1348 = 1;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x134c) = 0x3f8000003f800000;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x1354) = 0;
    memset(reinterpret_cast<Unk_2443000*>(r0->field_1360), 0, 0x3e0);
    new (reinterpret_cast<Unk_2443000*>(r0->field_1360)) Unk_2443000();
    new (reinterpret_cast<u8*>(r0) + 0x1360) Unk_2443060;
    r0->field_1724 = 0;
    r0->field_1728 = 1;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x172c) = 0x3f8000003f800000;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x1734) = 0;
    --r1->field_80;
    Unk_2443000* p1 = self->field_e8;
    self->field_e8 = r0;
    Unk_14d3580_Self_8** p3;
    u64* p4;
    u64* p5;
    if (p1 != nullptr) {
        u64 v1 = self->field_f8;
        if (v1 >= 0x3e0) {
            Unk_2443000* p2 = p1;
            u64 v2 = 0;
            do {
                p2->vf0();
                p2 = reinterpret_cast<Unk_2443000*>(p2->field_3e0);
                v2 = v2 + 1;
            } while (v2 < v1 / 992);
        }
        u64 v3 = self->field_f8;
        u64 v4 = self->field_100;
        self->field_f0->vf3(p1, v3, v4);
        p3 = &self->field_f0;
        p4 = &self->field_f8;
        p5 = &self->field_100;
    } else {
        p3 = &self->field_f0;
        p4 = &self->field_f8;
        p5 = &self->field_100;
    }
    *p3 = p0;
    *p4 = 0x1740;
    *p5 = 0x10;
}
