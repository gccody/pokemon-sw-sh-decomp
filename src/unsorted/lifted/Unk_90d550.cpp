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
    void* Unk_915af0(void*, void*, void*);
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
inline Unk_239a418_Ref<void> Unk_915af0_Make(void* allocator,
                                             Unk_239a418_Ref<Unk_239a418> a,
                                             Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<void>(static_cast<void*>(Unk_New().Unk_915af0(allocator, &a, &b)));
}
inline Unk_239a418_Ref<void> Unk_915af0_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<void> made = Unk_915af0_Make(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<void>&&>(made);
}
inline Unk_239a418_Ref<void> Unk_915af0_New(void* self) {
    return Unk_915af0_From(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_915af0_Next(void* self) {
    return Unk_915af0_New(self);
}
struct Unk_90d550_Arg1_50 {
    virtual void* vf0();
};
struct Unk_90d550_Local48;
struct Unk_90d550_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_90d550_Local48 vf2();
};
struct Unk_90d550_Local48_0_60 {
    virtual void* vf0();
};
struct Unk_90d550_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_90d550_S1 {
    u64 _0[0x93];
    u8 field_498[0x80];
    u8 field_518[0x80];
    u8 field_598[0x390];
    u8 field_928;
};
PKMN_OFFSET_ASSERT(Unk_90d550_S1, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_90d550_S1, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_90d550_S1, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_90d550_S1, field_928, 0x928);
struct Unk_23be6c8 {
    Unk_23be6c8() {}
    Unk_23be6c8(const Unk_23be6c8&);
};
struct Unk_90d550_Return {
    Unk_90d550_Return() {}
    Unk_90d550_Return(const Unk_90d550_Return&);
    Unk_23be6c8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_90d550_Return, field_0, 0x0);
struct Unk_90d550_Self {
    u64 _0[0x59];
    Unk_90d550_Self_2c8* field_2c8;
    u8 _2d0[0x470];
    void* field_740;
};
PKMN_OFFSET_ASSERT(Unk_90d550_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_90d550_Self, field_740, 0x740);
struct Unk_90d550_Local48_0;
struct Unk_90d550_Local48 {
    Unk_90d550_Local48() {}
    Unk_90d550_Local48(const Unk_90d550_Local48&);
    Unk_90d550_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_90d550_Local48, field_0, 0x0);
struct Unk_90d550_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_90d550_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_90d550_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_90d550_Local48_0, field_60, 0x60);
struct Unk_90d550_S0 {
    u32 _0[0x23];
    u8 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_90d550_S0, field_8c, 0x8c);
struct Unk_90d550_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_90d550_Arg1, field_50, 0x50);
struct Unk_23bdd98 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f43c8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23bf0d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_ec0d20(void*, void*);
void Unk_ec1c40(void*, void*);
void Unk_91ced0_call(void*);

// 0x710090d550
Unk_90d550_Return Unk_90d550(void* a0, void* a1) {
    Unk_90d550_Self* self = static_cast<Unk_90d550_Self*>(a0);
    Unk_90d550_Arg1* p1_ = static_cast<Unk_90d550_Arg1*>(a1);
    Unk_90d550_Return result;
    Unk_90d550_Arg1_50* p0 = reinterpret_cast<Unk_90d550_Arg1_50*>(&p1_->field_50);
    void* r0 = p0->vf0();
    Unk_90d550_S0* p1;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23bf0d0::Unk_GetType())) {
        p1 = nullptr;
    } else {
        p1 = reinterpret_cast<Unk_90d550_S0*>(reinterpret_cast<u64>(p0) - 0x50);
    }
    Unk_90d550_Local48_0* p2;
    {
        Unk_90d550_Local48 l0 = self->field_2c8->vf2();
        p2 = l0.field_0;
    }
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_90d550_Local48_0_60* p3 = p2->field_60;
    Unk_90d550_S1* p4;
    if (p3 != nullptr) {
        void* r1 = p3->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23bdd98::Unk_GetType())) {
            p4 = nullptr;
        } else {
            p4 = reinterpret_cast<Unk_90d550_S1*>(reinterpret_cast<u64>(p3) - 0x50);
        }
    } else {
        p4 = nullptr;
    }
    reinterpret_cast<Unk_90d550_Local48_0_48*>(&p2->field_48)->vf3();
    if (p4 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (p1->field_8c != 0) {
        void* r2 = Unk_915af0_New(self).Release();
        {
            const char* l1;
            l1 = "SysMessageView";
            Unk_ec0d20(r2, const_cast<char**>(&l1));
        }
        Unk_ec1c40(r2, p4->field_498);
        Unk_ec1c40(r2, p4->field_518);
        Unk_ec1c40(r2, p4->field_598);
        Unk_91ced0_call(self->field_740);
        result.field_0 = static_cast<Unk_23be6c8*>(r2);
        return result;
    }
    p4->field_928 = 1;
    result.field_0 = Unk_e7c160_New<Unk_23be6c8>(self).Release();
    return result;
}
