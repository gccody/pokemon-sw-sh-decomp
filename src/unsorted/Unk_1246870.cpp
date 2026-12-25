// Scope: common
#include <types.h>
struct Unk_239a418_Allocator;
struct Unk_2426900;
struct Unk_2426ce8;
template <typename>
struct Unk_239a418_Ref;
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
    void* Unk_1247cb0(void*, void*, void*);
    void* Unk_1247eb0(void*, void*, void*);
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
inline Unk_239a418_Ref<void> Unk_1247cb0_Make(void* allocator,
                                              Unk_239a418_Ref<Unk_239a418> a,
                                              Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<void>(static_cast<void*>(Unk_New().Unk_1247cb0(allocator, &a, &b)));
}
inline Unk_239a418_Ref<void> Unk_1247cb0_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<void> made = Unk_1247cb0_Make(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<void>&&>(made);
}
inline Unk_239a418_Ref<void> Unk_1247cb0_New(void* self) {
    return Unk_1247cb0_From(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_1247cb0_Next(void* self) {
    return Unk_1247cb0_New(self);
}
inline Unk_239a418_Ref<void> Unk_1247eb0_Make(void* allocator,
                                              Unk_239a418_Ref<Unk_239a418> a,
                                              Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<void>(static_cast<void*>(Unk_New().Unk_1247eb0(allocator, &a, &b)));
}
inline Unk_239a418_Ref<void> Unk_1247eb0_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<void> made = Unk_1247eb0_Make(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<void>&&>(made);
}
inline Unk_239a418_Ref<void> Unk_1247eb0_New(void* self) {
    return Unk_1247eb0_From(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_1247eb0_Next(void* self) {
    return Unk_1247eb0_New(self);
}
struct Unk_1246870_Self_710 {
    u64 _0[0x20];
    u32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_1246870_Self_710, field_100, 0x100);
struct Unk_1246870_Self {
    u64 _0[0xe2];
    Unk_1246870_Self_710* field_710;
};
PKMN_OFFSET_ASSERT(Unk_1246870_Self, field_710, 0x710);
struct Unk_1246870_Arg1_70;
struct Unk_1246870_Arg1 {
    u64 _0[0xe];
    Unk_1246870_Arg1_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_1246870_Arg1, field_70, 0x70);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_1246870_Arg1_70 {
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1246870_Arg1_70, field_58, 0x58);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern u64 Unk_1b14200;

// 0x7101246870
Unk_239a418_Ref<Unk_239a418> Unk_1246870(void* a0, void* a1) {
    Unk_1246870_Self* self = static_cast<Unk_1246870_Self*>(a0);
    Unk_1246870_Arg1* p1_ = static_cast<Unk_1246870_Arg1*>(a1);
    if (p1_ != nullptr) {
        Unk_1246870_Arg1_70* p0 = p1_->field_70;
        u64 v0 = *(p0 == nullptr ? &Unk_1b14200 : reinterpret_cast<u64*>(p0->field_58));
        switch (v0) {
            case 0x80b22e01630db10f:
                return Unk_239a418_Ref<Unk_239a418>();
            case 0xd0e0c7b082673866:
                return Unk_1247eb0_Next(self);
            case 0x22770bc846a7cbde:
                return Unk_1247eb0_Next(self);
            case 0xbce79a4821068f9a:
                if (self->field_710->field_100 != 0) {
                    return Unk_1247cb0_Next(self);
                }
                return Unk_e7c160_Next<Unk_2426ce8>(self);
            default:
                nn::diag::detail::AbortImpl("", "", "", 0);
        }
    }
    return Unk_e7c160_Next<Unk_2426900>(self);
}
