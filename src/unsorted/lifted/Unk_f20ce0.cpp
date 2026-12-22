// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_239a418_Allocator;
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
    void* Unk_f238d0(void*, void*, void*);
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
inline Unk_239a418_Ref<void> Unk_f238d0_Make(void* allocator,
                                             Unk_239a418_Ref<Unk_239a418> a,
                                             Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<void>(static_cast<void*>(Unk_New().Unk_f238d0(allocator, &a, &b)));
}
inline Unk_239a418_Ref<void> Unk_f238d0_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<void> made = Unk_f238d0_Make(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<void>&&>(made);
}
inline Unk_239a418_Ref<void> Unk_f238d0_New(void* self) {
    return Unk_f238d0_From(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_f238d0_Next(void* self) {
    return Unk_f238d0_New(self);
}
struct Unk_23fd150;
struct Unk_f20ce0_Return {
    Unk_f20ce0_Return() {}
    Unk_f20ce0_Return(const Unk_f20ce0_Return&);
    Unk_23fd150* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f20ce0_Return, field_0, 0x0);
struct Unk_23f43c8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23fd150 {
    Unk_23fd150() {}
    Unk_23fd150(const Unk_23fd150&);
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_f20ce0_Self_708 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_f20ce0_Self_708, field_4, 0x4);
struct Unk_f20ce0_Self {
    u64 _0[0xe1];
    Unk_f20ce0_Self_708* field_708;
};
PKMN_OFFSET_ASSERT(Unk_f20ce0_Self, field_708, 0x708);
struct Unk_23fc7a8;
struct Unk_f21080_Return {
    Unk_f21080_Return() {}
    Unk_f21080_Return(const Unk_f21080_Return&);
    Unk_23fc7a8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f21080_Return, field_0, 0x0);
struct Unk_f21080_Arg1_50 {
    virtual void* vf0();
};
struct Unk_23fc7a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23fc7a8, field_48, 0x48);
struct Unk_f21080_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f21080_S0 {
    u64 _0[0x10];
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_f21080_S0, field_80, 0x80);
struct Unk_f21080_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_f21080_Arg1, field_50, 0x50);
struct Unk_23fd448 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
struct Unk_f21290_Return_0;
struct Unk_f21290_Return {
    Unk_f21290_Return() {}
    Unk_f21290_Return(const Unk_f21290_Return&);
    Unk_f21290_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f21290_Return, field_0, 0x0);
struct Unk_f21290_Arg1_50 {
    virtual void* vf0();
};
struct Unk_f21290_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f21290_Return_0, field_48, 0x48);
struct Unk_f21290_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f21290_S0 {
    u64 _0[0x10];
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_f21290_S0, field_80, 0x80);
struct Unk_f21290_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_f21290_Arg1, field_50, 0x50);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x7100f20ce0
Unk_f20ce0_Return Unk_f20ce0(void* a0) {
    Unk_f20ce0_Self* self = static_cast<Unk_f20ce0_Self*>(a0);
    Unk_f20ce0_Return result;
    result.field_0 = nullptr;
    Unk_23fd150* p0;
    if (self->field_708->field_4 == 1) {
        Unk_23fd150* r0 = Unk_e7c160_New<Unk_23fd150>(self).Release();
        p0 = r0;
    } else {
        void* r1 = Unk_f238d0_New(self).Release();
        p0 = static_cast<Unk_23fd150*>(r1);
    }
    result.field_0 = p0;
    return result;
}

// 0x7100f21080
Unk_f21080_Return Unk_f21080(void* a0, void* a1) {
    Unk_f21080_Arg1* p1_ = static_cast<Unk_f21080_Arg1*>(a1);
    Unk_f21080_Return result;
    result.field_0 = nullptr;
    Unk_f21080_Arg1_50* p0 = reinterpret_cast<Unk_f21080_Arg1_50*>(&p1_->field_50);
    void* r0 = p0->vf0();
    Unk_f21080_S0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23fd448::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_f21080_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    if (p1_ == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v0 = p1->field_80;
    Unk_23fc7a8* p2;
    if (v0 == 0) {
        void* r1 = Unk_f238d0_New(a0).Release();
        p2 = static_cast<Unk_23fc7a8*>(r1);
    } else {
        if (v0 != 5) {
            return result;
        }
        Unk_23fc7a8* r2 = Unk_e7c160_New<Unk_23fc7a8>(a0).Release();
        p2 = r2;
    }
    Unk_23fc7a8* p3 = result.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f21080_Return_0_48*>(&p3->field_48)->vf3();
        result.field_0 = nullptr;
    }
    result.field_0 = p2;
    return result;
}

// 0x7100f21290
Unk_f21290_Return Unk_f21290(void* a0, void* a1) {
    Unk_f21290_Arg1* p1_ = static_cast<Unk_f21290_Arg1*>(a1);
    Unk_f21290_Return result;
    result.field_0 = nullptr;
    Unk_f21290_Arg1_50* p0 = reinterpret_cast<Unk_f21290_Arg1_50*>(&p1_->field_50);
    void* r0 = p0->vf0();
    Unk_f21290_S0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23fd150::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_f21290_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    if (p1_ == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (p1->field_80 != 0) {
        return result;
    }
    void* r1 = Unk_f238d0_New(a0).Release();
    Unk_f21290_Return_0* p2 = result.field_0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f21290_Return_0_48*>(&p2->field_48)->vf3();
        result.field_0 = nullptr;
    }
    result.field_0 = static_cast<Unk_f21290_Return_0*>(r1);
    return result;
}
