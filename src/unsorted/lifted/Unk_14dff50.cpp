// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_14dff50_Local38;
struct Unk_14dff50_Local40_0_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_14dff50_Local38 vf2();
};
struct Unk_14dff50_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_14dff50_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14dff50_Local38 {
    Unk_14dff50_Local38() {}
    Unk_14dff50_Local38(const Unk_14dff50_Local38&);
    u16 field_0;
    u8 _2[0x6];
};
PKMN_OFFSET_ASSERT(Unk_14dff50_Local38, field_0, 0x0);
struct Unk_14dff50_Local40_0 {
    u64 _0[0x59];
    Unk_14dff50_Local40_0_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_14dff50_Local40_0, field_2c8, 0x2c8);
struct Unk_14dff50_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_14dff50_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_14dff50_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14dff50_Local38_0, field_60, 0x60);
struct Unk_14dff50_S0 {
    u64 _0[0x2e];
    void* field_170;
};
PKMN_OFFSET_ASSERT(Unk_14dff50_S0, field_170, 0x170);
struct Unk_14dff50_Self {
    u64 _0[0x3];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14dff50_Self, field_18, 0x18);
struct Unk_23f3138 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_239a418_Ref<Unk_14dff50_Local40_0> Unk_14df180(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_e6da60(void*, void*);

// 0x71014dff50
void Unk_14dff50(void* a0, void* a1) {
    Unk_14dff50_Self* self = static_cast<Unk_14dff50_Self*>(a0);
    u16* p1_ = static_cast<u16*>(a1);
    void* p0 = self->field_18;
    Unk_14dff50_Local38 l1;
    Unk_239a418_Ref<Unk_14dff50_Local40_0> l0 = Unk_14df180(p0);
    Unk_14dff50_Local40_0* p1 = l0.m_ptr;
    if (p1 == nullptr) {
        return;
    }
    new (&l1) Unk_14dff50_Local38(p1->field_2c8->vf2());
    Unk_14dff50_Local38_0* p2 = *reinterpret_cast<Unk_14dff50_Local38_0**>(&l1);
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_14dff50_Local38_0_60* p3 = p2->field_60;
    Unk_14dff50_S0* p4;
    if (p3 != nullptr) {
        void* r0 = p3->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23f3138::Unk_GetType())) {
            p4 = nullptr;
        } else {
            p4 = reinterpret_cast<Unk_14dff50_S0*>(reinterpret_cast<u64>(p3) - 0x50);
        }
    } else {
        p4 = nullptr;
    }
    reinterpret_cast<Unk_14dff50_Local38_0_48*>(&p2->field_48)->vf3();
    if (p4 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    void* p5 = p4->field_170;
    l1.field_0 = *p1_;
    Unk_e6da60(p5, &l1);
}
