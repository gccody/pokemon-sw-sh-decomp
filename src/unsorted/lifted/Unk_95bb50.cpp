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
struct Unk_95bb50_Self_5c8;
struct Unk_23c4ef0_Owner {
    u64 Unk_95bb50();
    u64 _0[0xb9];
    Unk_95bb50_Self_5c8* field_5c8;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_5c8, 0x5c8);
struct Unk_95bb50_Local28;
struct Unk_95bb50_Local38_0_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_95bb50_Local28 vf2();
};
struct Unk_95bb50_Local28_0_60 {
    virtual void* vf0();
};
struct Unk_95bb50_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_95bb50_Self_5c8 {
    u64 _0[0x7];
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_95bb50_Self_5c8, field_38, 0x38);
struct Unk_95bb50_Local38_0 {
    u64 _0[0x59];
    Unk_95bb50_Local38_0_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_95bb50_Local38_0, field_2c8, 0x2c8);
struct Unk_95bb50_Local28_0;
struct Unk_95bb50_Local28 {
    Unk_95bb50_Local28() {}
    Unk_95bb50_Local28(const Unk_95bb50_Local28&);
    Unk_95bb50_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_95bb50_Local28, field_0, 0x0);
struct Unk_95bb50_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_95bb50_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_95bb50_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_95bb50_Local28_0, field_60, 0x60);
struct Unk_23bdd98 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_239a418_Ref<Unk_95bb50_Local38_0> Unk_14dd2a0(u64);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x710095bb50
u64 Unk_23c4ef0_Owner::Unk_95bb50() {
    Unk_95bb50_Local28 l1;
    u64 v0;
    {
        Unk_239a418_Ref<Unk_95bb50_Local38_0> l0 = Unk_14dd2a0(field_5c8->field_38);
        new (&l1) Unk_95bb50_Local28(l0.m_ptr->field_2c8->vf2());
        Unk_95bb50_Local28_0* p0 = l1.field_0;
        if (p0 == nullptr) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_95bb50_Local28_0_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23bdd98::Unk_GetType())) {
                v0 = 0;
            } else {
                v0 = reinterpret_cast<u64>(p1) - 0x50;
            }
        } else {
            v0 = 0;
        }
        reinterpret_cast<Unk_95bb50_Local28_0_48*>(&p0->field_48)->vf3();
        if (v0 == 0) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
    }
    return v0 + 0x930;
}
