// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_239a498;
struct Unk_23be6c8;
struct Unk_23befd8;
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
    void* Unk_914560(void*, void*, void*);
    void* Unk_9146b0(void*, void*, void*);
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
inline Unk_239a418_Ref<void> Unk_914560_Make(void* allocator,
                                             Unk_239a418_Ref<Unk_239a418> a,
                                             Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<void>(static_cast<void*>(Unk_New().Unk_914560(allocator, &a, &b)));
}
inline Unk_239a418_Ref<void> Unk_914560_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<void> made = Unk_914560_Make(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<void>&&>(made);
}
inline Unk_239a418_Ref<void> Unk_914560_New(void* self) {
    return Unk_914560_From(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_914560_Next(void* self) {
    return Unk_914560_New(self);
}
inline Unk_239a418_Ref<void> Unk_9146b0_Make(void* allocator,
                                             Unk_239a418_Ref<Unk_239a418> a,
                                             Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<void>(static_cast<void*>(Unk_New().Unk_9146b0(allocator, &a, &b)));
}
inline Unk_239a418_Ref<void> Unk_9146b0_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<void> made = Unk_9146b0_Make(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<void>&&>(made);
}
inline Unk_239a418_Ref<void> Unk_9146b0_New(void* self) {
    return Unk_9146b0_From(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_9146b0_Next(void* self) {
    return Unk_9146b0_New(self);
}
struct Unk_90c170_Local48;
struct Unk_90c170_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_90c170_Local48 vf2();
};
struct Unk_90c170_Local48_0_60 {
    virtual void* vf0();
};
struct Unk_90c170_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_90c170_S0 {
    u32 _0[0x19];
    u32 field_64;
    u8 _68[0x10];
    u32 field_78;
    u8 _7c[0x118];
    u32 field_194;
};
PKMN_OFFSET_ASSERT(Unk_90c170_S0, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_90c170_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_90c170_S0, field_194, 0x194);
struct Unk_90c170_Self {
    u64 _0[0x59];
    Unk_90c170_Self_2c8* field_2c8;
    u8 _2d0[0x468];
    void* field_738;
};
PKMN_OFFSET_ASSERT(Unk_90c170_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_90c170_Self, field_738, 0x738);
struct Unk_90c170_Local48_0;
struct Unk_90c170_Local48 {
    Unk_90c170_Local48() {}
    Unk_90c170_Local48(const Unk_90c170_Local48&);
    Unk_90c170_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_90c170_Local48, field_0, 0x0);
struct Unk_90c170_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_90c170_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_90c170_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_90c170_Local48_0, field_60, 0x60);
struct Unk_90c170_Arg1 {
    u64 _0[0xa];
    u8 field_50[0x29];
    u8 field_79;
    u8 _7a[0x6];
    s32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_90c170_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_90c170_Arg1, field_79, 0x79);
PKMN_OFFSET_ASSERT(Unk_90c170_Arg1, field_80, 0x80);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_23bdd98 {
    static Unk_239a418_Type* Unk_GetType();
};
template <class T0>
bool Unk_61a530(Unk_239a498*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_8f43e0(void*);
void Unk_8f4380(void*);

// 0x710090c170
Unk_239a418_Ref<Unk_239a418> Unk_90c170(void* a0, void* a1) {
    Unk_90c170_Self* self = static_cast<Unk_90c170_Self*>(a0);
    Unk_90c170_Arg1* p1_ = static_cast<Unk_90c170_Arg1*>(a1);
    Unk_90c170_Arg1* p0 =
        Unk_61a530<Unk_23befd8>(reinterpret_cast<Unk_239a498*>(p1_->field_50)) ? p1_ : nullptr;
    Unk_90c170_Local48_0* p1;
    {
        Unk_90c170_Local48 l0 = self->field_2c8->vf2();
        p1 = l0.field_0;
    }
    if (p1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_90c170_Local48_0_60* p2 = p1->field_60;
    Unk_90c170_S0* p3;
    if (p2 != nullptr) {
        void* r0 = p2->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23bdd98::Unk_GetType())) {
            p3 = nullptr;
        } else {
            p3 = reinterpret_cast<Unk_90c170_S0*>(reinterpret_cast<u64>(p2) - 0x50);
        }
    } else {
        p3 = nullptr;
    }
    reinterpret_cast<Unk_90c170_Local48_0_48*>(&p1->field_48)->vf3();
    if (p3 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (p0->field_79 != 0) {
        Unk_8f43e0(self->field_738);
        return Unk_e7c160_Next<Unk_23be6c8>(self);
    }
    p3->field_78 = p3->field_194;
    s32 v0 = p0->field_80;
    if (v0 == 1) {
        Unk_8f4380(self->field_738);
        p3->field_64 = p3->field_194;
        return Unk_914560_Next(self);
    }
    if (v0 != 2) {
        void* p4 = self->field_738;
        Unk_8f43e0(p4);
        return Unk_239a418_Ref<Unk_239a418>();
    }
    Unk_8f4380(self->field_738);
    u32 v1 = p3->field_194;
    p3->field_64 = v1;
    return Unk_9146b0_Next(self);
}
