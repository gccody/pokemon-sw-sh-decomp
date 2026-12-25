// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_23c66b0;
struct Unk_23c6780;
struct Unk_23c6850;
struct Unk_23c6920;
struct Unk_23c6a08;
struct Unk_23c6af0;
struct Unk_23c6bf0;
struct Unk_23c6e60;
struct Unk_23c6f30;
struct Unk_23c7000;
struct Unk_23c70d0;
struct Unk_23c71a0;
struct Unk_23c7270;
struct Unk_23c7340;
struct Unk_23c7410;
struct Unk_23c74e0;
struct Unk_23c75b0;
struct Unk_23c7680;
struct Unk_23c7750;
struct Unk_23c7820;
struct Unk_23c78f0;
struct Unk_23c79c0;
struct Unk_23c7a90;
struct Unk_23c7b60;
struct Unk_23c7c30;
struct Unk_23c7d00;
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
    T* Get() const { return m_ptr; }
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
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    void* Unk_a7d5f0(void*, void*, void*);
    void* Unk_a7d740(void*, void*, void*);
};
struct Unk_239a418;
struct Unk_e7c160_New_Other {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_e7c160_New_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();
    u8 _8[0x2c0];
    Unk_e7c160_New_Other* field_2c8;
};
void* Unk_e7c160(void*);
inline Unk_239a418_Ref<Unk_239a418> Unk_e7c160_New_Get(Unk_e7c160_New_Self* self) {
    return self->field_2c8->vf2();
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New_Make(void* allocator,
                                              Unk_239a418_Ref<Unk_239a418> a,
                                              Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(static_cast<Unk_239a418_Allocator*>(allocator),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(a),
                                                  static_cast<Unk_239a418_Ref<Unk_239a418>&&>(b)));
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<T> made =
        Unk_e7c160_New_Make<T>(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<T>&&>(made);
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_e7c160_New(void* self) {
    return Unk_e7c160_New_From<T>(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
template <typename T>
inline Unk_239a418_Ref<Unk_239a418> Unk_e7c160_Next(void* self) {
    return Unk_e7c160_New<T>(self);
}
inline Unk_239a418_Ref<void> Unk_a7d5f0_Make(void* allocator,
                                             Unk_239a418_Ref<Unk_239a418> a,
                                             Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<void>(static_cast<void*>(Unk_New().Unk_a7d5f0(allocator, &a, &b)));
}
inline Unk_239a418_Ref<void> Unk_a7d5f0_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<void> made = Unk_a7d5f0_Make(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<void>&&>(made);
}
inline Unk_239a418_Ref<void> Unk_a7d5f0_New(void* self) {
    return Unk_a7d5f0_From(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_a7d5f0_Next(void* self) {
    return Unk_a7d5f0_New(self);
}
inline Unk_239a418_Ref<void> Unk_a7d740_Make(void* allocator,
                                             Unk_239a418_Ref<Unk_239a418> a,
                                             Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<void>(static_cast<void*>(Unk_New().Unk_a7d740(allocator, &a, &b)));
}
inline Unk_239a418_Ref<void> Unk_a7d740_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<void> made = Unk_a7d740_Make(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<void>&&>(made);
}
inline Unk_239a418_Ref<void> Unk_a7d740_New(void* self) {
    return Unk_a7d740_From(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_a7d740_Next(void* self) {
    return Unk_a7d740_New(self);
}
struct Unk_a78df0_Local38;
struct Unk_a78df0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_a78df0_Local38 vf2();
};
struct Unk_a78df0_Local38_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_a78df0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a78df0_S0 {
    u64 _0[0xc];
    u32 field_60;
    u32 field_64;
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_a78df0_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a78df0_S0, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_a78df0_S0, field_68, 0x68);
struct Unk_a78df0_Self {
    u64 _0[0x59];
    Unk_a78df0_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_a78df0_Self, field_2c8, 0x2c8);
struct Unk_a78df0_Local38_0;
struct Unk_a78df0_Local38 {
    Unk_a78df0_Local38() {}
    Unk_a78df0_Local38(const Unk_a78df0_Local38&);
    Unk_a78df0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_a78df0_Local38, field_0, 0x0);
struct Unk_a78df0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_a78df0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_a78df0_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a78df0_Local38_0, field_60, 0x60);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_23c63c8 {
    static Unk_239a418_Type* Unk_GetType();
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x7100a78df0
Unk_239a418_Ref<Unk_239a418> Unk_a78df0(void* a0) {
    Unk_a78df0_Self* self = static_cast<Unk_a78df0_Self*>(a0);
    Unk_a78df0_Local38_0* p0;
    {
        Unk_a78df0_Local38 l0 = self->field_2c8->vf2();
        p0 = l0.field_0;
    }
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_a78df0_Local38_0_60* p1 = p0->field_60;
    Unk_a78df0_S0* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23c63c8::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_a78df0_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_a78df0_Local38_0_48*>(&p0->field_48)->vf3();
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v0 = p2->field_60;
    u32 v1 = p2->field_64;
    p2->field_64 = 0;
    p2->field_68 = v0;
    p2->field_60 = v1;
    switch (v1) {
        case 1:
            return Unk_e7c160_Next<Unk_23c6a08>(self);
        case 3:
            return Unk_239a418_Ref<Unk_239a418>();
        case 0x11:
            return Unk_e7c160_Next<Unk_23c78f0>(self);
        case 0x1c:
            return Unk_e7c160_Next<Unk_23c7340>(self);
        case 2:
            return Unk_e7c160_Next<Unk_23c6920>(self);
        case 5:
            return Unk_e7c160_Next<Unk_23c75b0>(self);
        case 0xa:
            return Unk_e7c160_Next<Unk_23c71a0>(self);
        case 0xc:
            return Unk_e7c160_Next<Unk_23c7000>(self);
        case 0xd:
            return Unk_e7c160_Next<Unk_23c66b0>(self);
        case 0xf:
            return Unk_e7c160_Next<Unk_23c6850>(self);
        case 0x10:
            return Unk_e7c160_Next<Unk_23c79c0>(self);
        case 0x19:
            return Unk_e7c160_Next<Unk_23c6e60>(self);
        case 0x1a:
            return Unk_e7c160_Next<Unk_23c6f30>(self);
        case 4:
            return Unk_e7c160_Next<Unk_23c6af0>(self);
        case 6:
            return Unk_e7c160_Next<Unk_23c7680>(self);
        case 7:
            return Unk_e7c160_Next<Unk_23c7410>(self);
        case 8:
            return Unk_e7c160_Next<Unk_23c74e0>(self);
        case 9:
            return Unk_e7c160_Next<Unk_23c70d0>(self);
        case 0xb:
            return Unk_e7c160_Next<Unk_23c6bf0>(self);
        case 0xe:
            return Unk_e7c160_Next<Unk_23c6780>(self);
        case 0x12:
            return Unk_e7c160_Next<Unk_23c7750>(self);
        case 0x13:
            return Unk_e7c160_Next<Unk_23c7820>(self);
        case 0x15:
            return Unk_a7d740_Next(self);
        case 0x16:
            return Unk_e7c160_Next<Unk_23c7d00>(self);
        case 0x17:
            return Unk_e7c160_Next<Unk_23c7b60>(self);
        case 0x14:
            return Unk_a7d5f0_Next(self);
        case 0x18:
            return Unk_e7c160_Next<Unk_23c7c30>(self);
        case 0x1b:
            return Unk_e7c160_Next<Unk_23c7270>(self);
        case 0x1d:
            return Unk_e7c160_Next<Unk_23c7a90>(self);
        default:
            return Unk_239a418_Ref<Unk_239a418>();
    }
}
