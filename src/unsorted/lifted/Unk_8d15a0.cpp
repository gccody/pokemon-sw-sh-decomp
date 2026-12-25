// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_23bc530;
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
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_8d15a0_Local28;
struct Unk_8d15a0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_8d15a0_Local28 vf2();
};
struct Unk_8d15a0_Local28_0_60 {
    virtual void* vf0();
};
struct Unk_8d15a0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_8d15a0_Local28_0;
struct Unk_8d15a0_Local28 {
    Unk_8d15a0_Local28() {}
    Unk_8d15a0_Local28(const Unk_8d15a0_Local28&);
    Unk_8d15a0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_8d15a0_Local28, field_0, 0x0);
struct Unk_8d15a0_Self {
    u64 _0[0x59];
    Unk_8d15a0_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_8d15a0_Self, field_2c8, 0x2c8);
struct Unk_8d15a0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_8d15a0_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_8d15a0_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8d15a0_Local28_0, field_60, 0x60);
struct Unk_8d15a0_S0 {
    u64 _0[0xe];
    Unk_8d15a0_Local28_0* field_70;
    u8 field_78[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8d15a0_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_8d15a0_S0, field_78, 0x78);
struct Unk_23bb988 {
    static void* Unk_GetType();
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_8dde50(Unk_23bc530*, Unk_239a418_Ref<Unk_239a418>);

inline void Unk_8d15a0_Give(Unk_8d15a0_S0* a0) {
    Unk_8dde50(reinterpret_cast<Unk_23bc530*>(a0->field_78),
               Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(a0->field_70)));
}

// 0x71008d15a0
void Unk_8d15a0(void* a0) {
    Unk_8d15a0_Self* self = static_cast<Unk_8d15a0_Self*>(a0);
    Unk_8d15a0_S0* p2;
    {
        Unk_8d15a0_Local28 l0 = self->field_2c8->vf2();
        Unk_8d15a0_Local28_0* p0 = l0.field_0;
        if (p0 == nullptr) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_8d15a0_Local28_0_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23bb988::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_8d15a0_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
        reinterpret_cast<Unk_8d15a0_Local28_0_48*>(&p0->field_48)->vf3();
    }
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_8d15a0_Give(p2);
}
