// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_11b6cb0_Local38;
struct Unk_27771c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_11b6cb0_Local38 vf2();
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
struct Unk_11b6cb0_Local38 {
    Unk_11b6cb0_Local38() {}
    Unk_11b6cb0_Local38(const Unk_11b6cb0_Local38&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_11b6cb0_Local38, field_0, 0x0);
struct Unk_11b6cb0_Arg1_8;
struct Unk_11b6cb0_Arg1 {
    u64 field_0;
    Unk_11b6cb0_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_11b6cb0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11b6cb0_Arg1, field_8, 0x8);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11b6cb0_Arg1_8 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11b6cb0_Arg1_8, field_68, 0x68);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71011b6cb0
void Unk_11b6cb0(void* a0, void* a1, void* a2) {
    u64* self = static_cast<u64*>(a0);
    Unk_11b6cb0_Arg1* p1_ = static_cast<Unk_11b6cb0_Arg1*>(a1);
    Unk_11b6cb0_Arg1_8** p2_ = static_cast<Unk_11b6cb0_Arg1_8**>(a2);
    u64 v0 = *self;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = v0;
    ++r0->field_80;
    Unk_11b6cb0_Arg1_8* p0 = *p2_;
    void* p1 = p0->field_68;
    Unk_27771c8* p2;
    if (p1 != nullptr) {
        Unk_27771c8* r1 = Unk_LockAs<Unk_27771c8>(p1).Release();
        p2 = r1;
    } else {
        p2 = nullptr;
    }
    Unk_27771c8* p3;
    if (p2 == nullptr) {
        p3 = nullptr;
    } else {
        p3 = p2;
    }
    Unk_11b6cb0_Local38 l0 = p3->vf2();
    u64 v2 = l0.field_0;
    l0.field_0 = 0;
    p1_->field_0 = v2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_27771c8_Object_48*>(&p3->field_48)->vf3();
    }
    p1_->field_8 = p0;
    --r0->field_80;
}
