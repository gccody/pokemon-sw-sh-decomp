// Scope: common
#include <arm_neon.h>
#include <string.h>
#include <types.h>
#include <functional>
#include <new>
// A type-erased callable, as Unk_b16c90_Callable
// (src/contents/btl_spot/source/state/Unk_b2a070_Callable.h).
struct Unk_Callable80 {
    template <class F, class I, class D, class C, class M>
    Unk_Callable80(const F& function, I invoke, D dispose, C copy, M move)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        ::new (static_cast<void*>(field_20)) F(function);
        field_0 = reinterpret_cast<u64>(invoke);
        field_8 = reinterpret_cast<void (*)(void*)>(dispose);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
    ~Unk_Callable80() {
        if (void (*dispose)(void*) = field_8) {
            memset(static_cast<void*>(this), 0, 0x20);
            dispose(field_20);
        }
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
struct Unk_987430;
struct Unk_987430_arg1;
struct Unk_987450;
struct Unk_987450_arg1;
struct Unk_b33500_Self;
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
template <typename T, typename U>
inline T* Unk_SeenAs(const Unk_239a418_Ref<U>& handle) {
    if (handle.m_ptr == nullptr)
        return nullptr;
    u8* object = reinterpret_cast<u8**>(handle.m_ptr)[0x60 / 8];
    if (object == nullptr)
        return nullptr;
    Unk_239a418_Type* type = (*reinterpret_cast<Unk_239a418_Type* (***)(void*)>(object))[0](object);
    return Unk_IsKind(type, T::Unk_GetType()) ? reinterpret_cast<T*>(object - 0x50) : nullptr;
}
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23cf990 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct alignas(16) Unk_983150_Localb0_ {
    u64 _0[0x1];
    void* field_8;
    float32x4_t* field_10;
    u8 _18[0x8];
    Unk_983150_Localb0_* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_983150_Localb0_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_983150_Localb0_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_983150_Localb0_, field_20, 0x20);
struct Unk_983150_Localb0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    float32x4_t field_20;
    u8 _30[0x50];
};
PKMN_OFFSET_ASSERT(Unk_983150_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_983150_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_983150_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_983150_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_983150_Localb0, field_20, 0x20);
struct Unk_983150_Self_3b0;
struct Unk_239a418;
struct Unk_983150_Self {
    u64 _0[0x76];
    Unk_983150_Self_3b0* field_3b0;
    u8 _3b8[0x108];
    u32 field_4c0;
    u8 _4c4[0x3c];
    Unk_239a418* field_500;
};
PKMN_OFFSET_ASSERT(Unk_983150_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_983150_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_983150_Self, field_500, 0x500);
struct Unk_983150_Self_3b0_528;
struct Unk_983150_Self_3b0 {
    u64 _0[0xa5];
    Unk_983150_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_983150_Self_3b0, field_528, 0x528);
struct Unk_983150_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_983150_Self_3b0_528, field_48, 0x48);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct __attribute__((visibility("hidden"))) Unk_23c21a8 {
    virtual ~Unk_23c21a8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23c21a8() {}
};
void* Unk_982c50(void*);
void Unk_987410(void*) __attribute__((visibility("hidden")));
void Unk_987420_update() __attribute__((visibility("hidden")));
void Unk_987430_set(const Unk_987430*, Unk_987430_arg1*) __attribute__((visibility("hidden")));
void Unk_987450_set(const Unk_987450*, Unk_987450_arg1*) __attribute__((visibility("hidden")));
void Unk_ede170(void*, void*, void*);
Unk_239a418_Ref<Unk_239a418> Unk_b33c60(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
void Unk_b46720(void*, u64);

struct Unk_983150_Capture0 {
    float32x4_t field_0;
};

// 0x7100983150
void Unk_983150(void* a0, void* a1, void* a2) {
    Unk_983150_Self* self = static_cast<Unk_983150_Self*>(a0);
    float32x4_t* p2_ = static_cast<float32x4_t*>(a2);
    u32 v0 = self->field_4c0;
    if (v0 == 2) {
        void* r0 = Unk_982c50(self);
        if (r0 == nullptr) {
            return;
        }
        float32x4_t v1 = *p2_;
        Unk_Callable80 l0(Unk_983150_Capture0{v1}, Unk_987410, Unk_987420_update, Unk_987430_set,
                          Unk_987450_set);
        Unk_ede170(r0, a1, &l0);
        return;
    }
    if (v0 != 1) {
        return;
    }
    Unk_23cf990* r1 = Unk_SeenAs<Unk_23cf990>(
        Unk_b33c60(reinterpret_cast<const Unk_b33500_Self*>(
                       Unk_239a418_Ref<Unk_983150_Self_3b0_528>(
                           reinterpret_cast<const Unk_239a418_Ref<Unk_983150_Self_3b0_528>&>(
                               self->field_3b0->field_528))
                           .m_ptr),
                   Unk_239a418_Ref<Unk_239a418>(self->field_500)));
    if (r1 == nullptr) {
        return;
    }
    Unk_983150_Localb0_ l1;
    new (&l1) Unk_23c21a8;
    l1.field_8 = a1;
    l1.field_10 = p2_;
    l1.field_20 = &l1;
    Unk_b46720(r1, reinterpret_cast<u64>(&l1));
    reinterpret_cast<std::function<void()>*>(&l1)->~function();
}

template <class T>
struct Unk_59bee0_Tag {};
class Unk_27771c8;
class Unk_23f7d18;
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);
struct Unk_9875c0;
struct Unk_9875c0_arg1;
struct Unk_9875e0;
struct Unk_9875e0_arg1;
void Unk_9875a0(void*) __attribute__((visibility("hidden")));
void Unk_9875b0_update() __attribute__((visibility("hidden")));
void Unk_9875c0_set(const Unk_9875c0*, Unk_9875c0_arg1*) __attribute__((visibility("hidden")));
void Unk_9875e0_set(const Unk_9875e0*, Unk_9875e0_arg1*) __attribute__((visibility("hidden")));

struct Unk_987500_Self {
    u8 _0[0x8];
    void* field_8;
    const float32x4_t* field_10;
};

// 0x7100987500
// NON_MATCHING: the callable's four functions are stored in another order (the third first).
void Unk_987500(Unk_987500_Self* self, Unk_27771c8* const* owner) {
    if (*owner == nullptr)
        return;
    Unk_23f7d18* object = Unk_59bee0(*owner, Unk_59bee0_Tag<Unk_23f7d18>());
    if (object == nullptr)
        return;
    Unk_Callable80 callable(Unk_983150_Capture0{*self->field_10}, Unk_9875a0, Unk_9875b0_update,
                            Unk_9875c0_set, Unk_9875e0_set);
    Unk_ede170(object, self->field_8, &callable);
}
