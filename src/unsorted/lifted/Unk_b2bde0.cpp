// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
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
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    void* Unk_b2caf0(void*, void*, void*);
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
inline Unk_239a418_Ref<void> Unk_b2caf0_Make(void* allocator,
                                             Unk_239a418_Ref<Unk_239a418> a,
                                             Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<void>(static_cast<void*>(Unk_New().Unk_b2caf0(allocator, &a, &b)));
}
inline Unk_239a418_Ref<void> Unk_b2caf0_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<void> made = Unk_b2caf0_Make(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<void>&&>(made);
}
inline Unk_239a418_Ref<void> Unk_b2caf0_New(void* self) {
    return Unk_b2caf0_From(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_b2caf0_Next(void* self) {
    return Unk_b2caf0_New(self);
}
struct Unk_b2bde0_Arg1_50 {
    virtual void* vf0();
};
struct Unk_b2bde0_Self {
    u64 _0[0xaa];
    u32* field_550;
};
PKMN_OFFSET_ASSERT(Unk_b2bde0_Self, field_550, 0x550);
struct Unk_b2bde0_Arg1_70;
struct Unk_b2bde0_Arg1 {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x18];
    Unk_b2bde0_Arg1_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_b2bde0_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_b2bde0_Arg1, field_70, 0x70);
struct Unk_b2bde0_S0 {
    u64 _0[0x10];
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_b2bde0_S0, field_80, 0x80);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_b2bde0_Arg1_70 {
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b2bde0_Arg1_70, field_58, 0x58);
struct Unk_23cea48 {
    static Unk_239a418_Type* Unk_GetType();
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern u64 Unk_1b14200;

// 0x7100b2bde0
Unk_239a418_Ref<Unk_239a418> Unk_b2bde0(void* a0, void* a1) {
    Unk_b2bde0_Self* self = static_cast<Unk_b2bde0_Self*>(a0);
    Unk_b2bde0_Arg1* p1_ = static_cast<Unk_b2bde0_Arg1*>(a1);
    if (p1_ != nullptr) {
        Unk_b2bde0_Arg1_70* p0 = p1_->field_70;
        if (*(p0 == nullptr ? &Unk_1b14200 : reinterpret_cast<u64*>(p0->field_58)) ==
            0x669f5f1852027396) {
            Unk_b2bde0_Arg1_50* p1 = reinterpret_cast<Unk_b2bde0_Arg1_50*>(&p1_->field_50);
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23cea48::Unk_GetType())) {
                nn::diag::detail::AbortImpl("", "", "", 0);
            }
            *self->field_550 =
                reinterpret_cast<Unk_b2bde0_S0*>(reinterpret_cast<u64>(p1) - 0x50)->field_80 != 0;
        }
        return Unk_239a418_Ref<Unk_239a418>();
    }
    return Unk_b2caf0_Next(self);
}
