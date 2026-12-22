// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
template <typename>
struct Unk_239a418_Ref;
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
template <class R, class... Params, class... Args>
inline R Unk_Build(R (*function)(Params...), const Args&... args) {
    return function(static_cast<Params>(args)...);
}
template <class R, class C, class... Params, class... Args>
inline R Unk_Build(R (C::*function)(Params...), C* object, const Args&... args) {
    return (object->*function)(static_cast<Params>(args)...);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_239a418;
struct Unk_790260_Owner {
    template <class T0>
    Unk_239a418_Ref<T0> Unk_790140(Unk_239a418_Ref<Unk_239a418>, Unk_23f4660*, const char*);
    u64 _0[0xb];
    Unk_239a418* field_58;
};
PKMN_OFFSET_ASSERT(Unk_790260_Owner, field_58, 0x58);
struct Unk_eed5a0_Local38;
struct Unk_eed5a0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_eed5a0_Local38 vf2();
};
struct Unk_eed5a0_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_eed5a0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eed5a0_S0 {
    u64 _0[0xc];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_eed5a0_S0, field_60, 0x60);
struct Unk_eed5a0_Self {
    u64 _0[0x59];
    Unk_eed5a0_Self_2c8* field_2c8;
    u8 _2d0[0x278];
    Unk_790260_Owner* field_548;
    u8 field_550[0x1b0];
    u32 field_700;
};
PKMN_OFFSET_ASSERT(Unk_eed5a0_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_eed5a0_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_eed5a0_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_eed5a0_Self, field_700, 0x700);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_eed5a0_Local38_0;
struct Unk_eed5a0_Local38 {
    Unk_eed5a0_Local38() {}
    Unk_eed5a0_Local38(const Unk_eed5a0_Local38&);
    Unk_eed5a0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_eed5a0_Local38, field_0, 0x0);
struct Unk_eed5a0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_eed5a0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_eed5a0_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_eed5a0_Local38_0, field_60, 0x60);
struct Unk_23f8b08 {
    Unk_23f8b08() {}
    Unk_23f8b08(const Unk_23f8b08&);
};
struct Unk_23f8c20 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_e7c0f0(void*, void*, u64);
Unk_239a418_Ref<void> Unk_78f150(void*);
void Unk_eed710(void*);
void Unk_78f240(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x7100eed5a0
void Unk_eed5a0(void* a0) {
    Unk_eed5a0_Self* self = static_cast<Unk_eed5a0_Self*>(a0);
    Unk_e7c0f0(self, self->field_550, 0x800000);
    Unk_78f150(self);
    Unk_eed710(self);
    Unk_78f240(self);
    Unk_790260_Owner* p0 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23f8b08>, p0, p0->field_58, nullptr, "View_Top");
    Unk_eed5a0_Local38 l0 = self->field_2c8->vf2();
    Unk_eed5a0_Local38_0* p1 = l0.field_0;
    if (p1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_eed5a0_Local38_0_60* p2 = p1->field_60;
    Unk_eed5a0_S0* p3;
    if (p2 != nullptr) {
        void* r0 = p2->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23f8c20::Unk_GetType())) {
            p3 = nullptr;
        } else {
            p3 = reinterpret_cast<Unk_eed5a0_S0*>(reinterpret_cast<u64>(p2) - 0x50);
        }
    } else {
        p3 = nullptr;
    }
    reinterpret_cast<Unk_eed5a0_Local38_0_48*>(&p1->field_48)->vf3();
    if (p3 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    p3->field_60 = self->field_700;
}
