// Scope: common
#include <arm_neon.h>
#include <types.h>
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
struct Unk_13f6190_Self_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_13f6190_Self_0, field_54, 0x54);
struct Unk_23dcdd0_Object_400_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_23dcdd0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2399d08 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_239ca40 {
    u32 vf16(void*);
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());
        return &type;
    }
};
struct Unk_23dcdd0_Object_400;
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x3b0];
    Unk_23dcdd0_Object_400* field_400;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_400, 0x400);
struct Unk_23dcdd0_Object_400 {
    u64 _0[0xc];
    Unk_23dcdd0_Object_400_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0_Object_400, field_60, 0x60);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
struct Unk_618cb0_Matrix4 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
Unk_618cb0_Matrix4 Unk_618cb0(void*, u32);

// 0x71013f6190
float32x4_t Unk_13f6190(void* a0, u64 a1) {
    Unk_13f6190_Self_0** self = static_cast<Unk_13f6190_Self_0**>(a0);
    Unk_13f6190_Self_0* p0 = *self;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_13f6190_Self_0* p1 = *self;
    Unk_23dcdd0* p2;
    if (p1 != nullptr) {
        Unk_23dcdd0* r0 = Unk_LockAs<Unk_23dcdd0>(p1).Release();
        if (r0 == nullptr) {
            p2 = nullptr;
        } else {
            p2 = r0;
        }
    } else {
        p2 = nullptr;
    }
    Unk_23dcdd0_Object_400* p3 = p2->field_400;
    Unk_239ca40* p5;
    if (p3 != nullptr) {
        Unk_23dcdd0_Object_400_60* p4 = p3->field_60;
        if (p4 != nullptr) {
            void* r1 = p4->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_239ca40::Unk_GetType())) {
                p5 = nullptr;
            } else {
                p5 = reinterpret_cast<Unk_239ca40*>(reinterpret_cast<u64>(p4) - 0x50);
            }
        } else {
            p5 = nullptr;
        }
    } else {
        p5 = nullptr;
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_23dcdd0_Object_48*>(&p2->field_48)->vf3();
    }
    if (p5 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 r2 = p5->Unk_239ca40::vf16(reinterpret_cast<void*>(a1));
    if (r2 == static_cast<u32>(-1)) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    return Unk_618cb0(p5, r2).field_30;
}
