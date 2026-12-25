// Scope: common
#include <types.h>
struct Unk_239a418_Allocator;
struct Unk_2428f78;
struct Unk_242b360;
struct Unk_2429318;
struct Unk_2429938;
struct Unk_2428950;
struct Unk_2429868;
struct Unk_24296c8;
struct Unk_2428058;
struct Unk_2427f88;
struct Unk_24295f8;
struct Unk_2429798;
struct Unk_2428780;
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
    void* Unk_1261120(void*, void*, void*);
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
void* Unk_1260c20(void*, void*, void*, void*);
void* Unk_1260d60(void*, void*, void*, void*);
void* Unk_1260ea0(void*, void*, void*, void*);
inline void* Unk_1261120_Call(void* make, void* allocator, void* a, void* b) {
    return static_cast<Unk_New*>(make)->Unk_1261120(allocator, a, b);
}
// The same for the factories that are named as functions of their own.
typedef void* (*Unk_125cb90_Maker)(void*, void*, void*, void*);
template <Unk_125cb90_Maker Maker>
inline Unk_239a418_Ref<void> Unk_125cb90_Make(void* allocator,
                                              Unk_239a418_Ref<Unk_239a418> a,
                                              Unk_239a418_Ref<Unk_239a418> b) {
    Unk_New make;
    return Unk_239a418_Ref<void>(Maker(&make, allocator, &a, &b));
}
template <Unk_125cb90_Maker Maker>
inline Unk_239a418_Ref<void> Unk_125cb90_From(void* allocator, Unk_e7c160_New_Self* self) {
    Unk_239a418_Ref<void> made =
        Unk_125cb90_Make<Maker>(allocator, self->vf2(), Unk_e7c160_New_Get(self));
    return static_cast<Unk_239a418_Ref<void>&&>(made);
}
template <Unk_125cb90_Maker Maker>
inline Unk_239a418_Ref<void> Unk_125cb90_New(void* self) {
    return Unk_125cb90_From<Maker>(Unk_e7c160(self), static_cast<Unk_e7c160_New_Self*>(self));
}
template <Unk_125cb90_Maker Maker>
inline Unk_239a418_Ref<Unk_239a418> Unk_125cb90_Next(void* self) {
    return Unk_125cb90_New<Maker>(self);
}
struct Unk_125cb90_Local38;
struct Unk_125cb90_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_125cb90_Local38 vf2();
};
struct Unk_125cb90_Local38_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_125cb90_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_125cb90_S0 {
    u64 _0[0xd];
    u64 field_68;
    u32 field_70;
    u32 field_74;
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_125cb90_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_125cb90_S0, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_125cb90_S0, field_78, 0x78);
struct Unk_125cb90_Self {
    u64 _0[0x59];
    Unk_125cb90_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_125cb90_Self, field_2c8, 0x2c8);
struct Unk_125cb90_Local38_0;
struct Unk_125cb90_Local38 {
    Unk_125cb90_Local38() {}
    Unk_125cb90_Local38(const Unk_125cb90_Local38&);
    Unk_125cb90_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_125cb90_Local38, field_0, 0x0);
struct Unk_125cb90_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_125cb90_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_125cb90_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_125cb90_Local38_0, field_60, 0x60);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_2427960 {
    static Unk_239a418_Type* Unk_GetType();
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x710125cb90
Unk_239a418_Ref<Unk_239a418> Unk_125cb90(void* a0) {
    Unk_125cb90_Self* self = static_cast<Unk_125cb90_Self*>(a0);
    Unk_125cb90_Local38_0* p0;
    {
        Unk_125cb90_Local38 l0 = self->field_2c8->vf2();
        p0 = l0.field_0;
    }
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_125cb90_Local38_0_60* p1 = p0->field_60;
    Unk_125cb90_S0* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_2427960::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_125cb90_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_125cb90_Local38_0_48*>(&p0->field_48)->vf3();
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 now = p2->field_70;
    u32 last = p2->field_74;
    p2->field_74 = now;
    p2->field_78 = last;
    p2->field_70 = 0;
    if (last == 16)
        return Unk_239a418_Ref<Unk_239a418>();
    switch (now) {
        case 1:
            return Unk_e7c160_Next<Unk_2428f78>(self);
        case 2:
            return Unk_e7c160_Next<Unk_242b360>(self);
        case 3:
            return Unk_e7c160_Next<Unk_2429318>(self);
        case 4:
            return Unk_125cb90_Next<Unk_1260c20>(self);
        case 5:
            return Unk_125cb90_Next<Unk_1260d60>(self);
        case 6:
            return Unk_125cb90_Next<Unk_1260ea0>(self);
        case 7:
            return Unk_e7c160_Next<Unk_2429938>(self);
        case 8:
            return Unk_125cb90_Next<Unk_1261120_Call>(self);
        case 9:
            return Unk_e7c160_Next<Unk_2428950>(self);
        case 10:
            return Unk_e7c160_Next<Unk_2429868>(self);
        case 11:
            return Unk_e7c160_Next<Unk_24296c8>(self);
        case 12:
            return Unk_e7c160_Next<Unk_2428058>(self);
        case 13:
            return Unk_e7c160_Next<Unk_2427f88>(self);
        case 14:
            return Unk_e7c160_Next<Unk_24295f8>(self);
        case 15:
            return Unk_e7c160_Next<Unk_2429798>(self);
        case 16:
            return Unk_e7c160_Next<Unk_2428780>(self);
    }
    return Unk_239a418_Ref<Unk_239a418>();
}
