// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_239a498;
struct Unk_23bfb98;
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
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    void* Unk_913d10(void*, void*, void*);
    void* Unk_915440(void*, void*, void*);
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
inline Unk_239a418_Ref<void> Unk_913d10_Make(void* allocator,
                                             Unk_239a418_Ref<Unk_239a418> a,
                                             Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<void>(static_cast<void*>(Unk_New().Unk_913d10(allocator, &a, &b)));
}
inline Unk_239a418_Ref<void> Unk_913d10_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<void> made = Unk_913d10_Make(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<void>&&>(made);
}
inline Unk_239a418_Ref<void> Unk_913d10_New(void* self) {
    return Unk_913d10_From(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_913d10_Next(void* self) {
    return Unk_913d10_New(self);
}
inline Unk_239a418_Ref<void> Unk_915440_Make(void* allocator,
                                             Unk_239a418_Ref<Unk_239a418> a,
                                             Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<void>(static_cast<void*>(Unk_New().Unk_915440(allocator, &a, &b)));
}
inline Unk_239a418_Ref<void> Unk_915440_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<void> made = Unk_915440_Make(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<void>&&>(made);
}
inline Unk_239a418_Ref<void> Unk_915440_New(void* self) {
    return Unk_915440_From(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_915440_Next(void* self) {
    return Unk_915440_New(self);
}
struct Unk_23be6c8 {
    u64 _0[0x12];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_23be6c8, field_90, 0x90);
struct Unk_90c5b0_Return {
    Unk_90c5b0_Return() {}
    Unk_90c5b0_Return(const Unk_90c5b0_Return&);
    Unk_23be6c8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_90c5b0_Return, field_0, 0x0);
struct Unk_90c5b0_S0 {
    u8 _0[0x79];
    u8 field_79;
};
PKMN_OFFSET_ASSERT(Unk_90c5b0_S0, field_79, 0x79);
struct Unk_90c5b0_S1 {
    u8 _0[0x8d];
    u8 field_8d;
};
PKMN_OFFSET_ASSERT(Unk_90c5b0_S1, field_8d, 0x8d);
struct Unk_90c5b0_S2 {
    u64 _0[0x11];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_90c5b0_S2, field_88, 0x88);
struct Unk_90c5b0_Self {
    u64 _0[0xe7];
    void* field_738;
};
PKMN_OFFSET_ASSERT(Unk_90c5b0_Self, field_738, 0x738);
struct Unk_90c5b0_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_90c5b0_Arg1, field_50, 0x50);
template <class T0>
bool Unk_61a530(Unk_239a498*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_8f4380(void*);

// 0x710090c5b0
Unk_90c5b0_Return Unk_90c5b0(void* a0, void* a1) {
    Unk_90c5b0_Self* self = static_cast<Unk_90c5b0_Self*>(a0);
    Unk_90c5b0_Arg1* p1_ = static_cast<Unk_90c5b0_Arg1*>(a1);
    Unk_90c5b0_Return result;
    void* p0 = &p1_->field_50;
    if (!Unk_61a530<Unk_23bfb98>(static_cast<Unk_239a498*>(p0))) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_23be6c8* p1;
    if (reinterpret_cast<Unk_90c5b0_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_79 != 0) {
        Unk_23be6c8* r0 = Unk_e7c160_New<Unk_23be6c8>(self).Release();
        p1 = r0;
    } else {
        if (reinterpret_cast<Unk_90c5b0_S1*>(reinterpret_cast<u64>(p0) - 0x50)->field_8d == 0) {
            void* r1 = Unk_915440_New(self).Release();
            static_cast<Unk_23be6c8*>(r1)->field_90 =
                reinterpret_cast<Unk_90c5b0_S2*>(reinterpret_cast<u64>(p0) - 0x50)->field_88;
            Unk_8f4380(self->field_738);
            result.field_0 = static_cast<Unk_23be6c8*>(r1);
            return result;
        }
        void* r2 = Unk_913d10_New(self).Release();
        p1 = static_cast<Unk_23be6c8*>(r2);
    }
    result.field_0 = p1;
    return result;
}
