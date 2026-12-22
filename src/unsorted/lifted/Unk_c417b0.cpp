// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_c417b0_Local38;
struct Unk_c417b0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_c417b0_Local38 vf2();
};
struct Unk_c417b0_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_c417b0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c417b0_Local38__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c417b0_Local38__0_60;
struct Unk_c417b0_S0 {
    u64 _0[0x16];
    Unk_c417b0_Local38__0_60* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_c417b0_S0, field_b0, 0xb0);
struct Unk_c417b0_Self {
    u64 _0[0x59];
    Unk_c417b0_Self_2c8* field_2c8;
    u8 _2d0[0x458];
    u64 field_728;
};
PKMN_OFFSET_ASSERT(Unk_c417b0_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_c417b0_Self, field_728, 0x728);
struct Unk_c417b0_Local38_0;
struct Unk_c417b0_Local38 {
    Unk_c417b0_Local38() {}
    Unk_c417b0_Local38(const Unk_c417b0_Local38&);
    Unk_c417b0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c417b0_Local38, field_0, 0x0);
struct Unk_c417b0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_c417b0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c417b0_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c417b0_Local38_0, field_60, 0x60);
struct Unk_c417b0_Local38__0 {
    u64 _0[0xc];
    Unk_c417b0_Local38__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c417b0_Local38__0, field_60, 0x60);
struct Unk_c417b0_Local38__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c417b0_Local38__0_60, field_48, 0x48);
struct Unk_23db1b8 {
    static Unk_239a418_Type* Unk_GetType();
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
Unk_239a418_Ref<Unk_c417b0_Local38__0> Unk_e7eb10(u64, u32);

// 0x7100c417b0
void Unk_c417b0(void* a0) {
    Unk_c417b0_Self* self = static_cast<Unk_c417b0_Self*>(a0);
    Unk_c417b0_Local38_0* p0;
    {
        Unk_c417b0_Local38 l0 = self->field_2c8->vf2();
        p0 = l0.field_0;
    }
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_c417b0_Local38_0_60* p1 = p0->field_60;
    Unk_c417b0_S0* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23db1b8::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_c417b0_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_c417b0_Local38_0_48*>(&p0->field_48)->vf3();
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_239a418_Ref<Unk_c417b0_Local38__0> l1 = Unk_e7eb10(self->field_728, 0);
    Unk_c417b0_Local38__0_60* p3 = l1.m_ptr->field_60;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c417b0_Local38__0_60_48*>(&p3->field_48)->vf2();
        reinterpret_cast<Unk_c417b0_Local38__0_60_48*>(&p3->field_48)->vf2();
    }
    Unk_c417b0_Local38__0_60* p4 = p2->field_b0;
    p2->field_b0 = p3;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_c417b0_Local38__0_60_48*>(&p4->field_48)->vf3();
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c417b0_Local38__0_60_48*>(&p3->field_48)->vf3();
        return;
    }
}
