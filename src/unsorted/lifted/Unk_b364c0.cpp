// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <functional>
#include <new>

struct Unk_239a418_Handle;
struct Unk_23cf990;
struct Unk_619060_0;
struct Unk_b33500_Self;
template <typename>
struct Unk_239a418_Ref;
namespace std {
inline namespace __1 {
template <typename>
struct function;
}
}  // namespace std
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
struct Unk_b364c0_Self {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b364c0_Self, field_18, 0x18);
struct Unk_23d0ab8 {
    Unk_23d0ab8() {}
    Unk_23d0ab8(const Unk_23d0ab8&);
};
struct alignas(16) Unk_b46720_Local50 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    Unk_b46720_Local50* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b46720_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b46720_Local50, field_20, 0x20);
struct Unk_b46720_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23(void*);
};
struct Unk_b46720_Self {
    u64 _0[0x12];
    Unk_b46720_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b46720_Self, field_90, 0x90);
struct __attribute__((visibility("hidden"))) Unk_23cfab0 {
    virtual ~Unk_23cfab0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23cfab0() {}
};
struct alignas(16) Unk_b46790_Local50 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    Unk_b46790_Local50* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b46790_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b46790_Local50, field_20, 0x20);
struct Unk_b46790_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22(void*);
};
struct Unk_b46790_Self {
    u64 _0[0x12];
    Unk_b46790_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b46790_Self, field_90, 0x90);
struct __attribute__((visibility("hidden"))) Unk_23cfaf8 {
    virtual ~Unk_23cfaf8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23cfaf8() {}
};
struct Unk_b471c0_Return {
    Unk_b471c0_Return() {}
    Unk_b471c0_Return(const Unk_b471c0_Return&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b471c0_Return, field_0, 0x0);
struct Unk_239a418 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_54, 0x54);
struct Unk_b471c0_Self {
    u64 _0[0xf];
    void* field_78;
    Unk_239a418* field_80;
};
PKMN_OFFSET_ASSERT(Unk_b471c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b471c0_Self, field_80, 0x80);
struct Unk_b48550_Return {
    Unk_b48550_Return() {}
    Unk_b48550_Return(const Unk_b48550_Return&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b48550_Return, field_0, 0x0);
struct Unk_b48550_Self {
    u64 _0[0xf];
    void* field_78;
    Unk_239a418* field_80;
};
PKMN_OFFSET_ASSERT(Unk_b48550_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b48550_Self, field_80, 0x80);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
u64 Unk_b73f00(u64, u32);
Unk_239a418_Ref<void> Unk_b33a30(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
Unk_239a418_Ref<void> Unk_b33800(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);

// 0x7100b364c0
u64 Unk_b364c0(void* a0, u32 a1) {
    Unk_b364c0_Self* self = static_cast<Unk_b364c0_Self*>(a0);
    u64 r0;
    {
        Unk_239a418_Ref<Unk_23d0ab8> l0 =
            self->field_18 != nullptr
                ? Unk_Lock<Unk_23d0ab8>(static_cast<Unk_239a418_Handle*>(self->field_18))
                : Unk_239a418_Ref<Unk_23d0ab8>();
        r0 = Unk_b73f00(reinterpret_cast<u64>(l0.m_ptr), a1);
    }
    return r0;
}

// 0x7100b46720
void Unk_b46720(void* a0, u64 a1) {
    Unk_b46720_Self* self = static_cast<Unk_b46720_Self*>(a0);
    Unk_b46720_Self_90* p0 = self->field_90;
    Unk_b46720_Local50 l0;
    new (&l0) Unk_23cfab0;
    l0.field_8 = a1;
    l0.field_20 = &l0;
    p0->vf23(&l0);
    reinterpret_cast<std::function<void()>*>(&l0)->~function();
}

// 0x7100b46790
void Unk_b46790(Unk_23cf990* a0, const std::__1::function<void(Unk_619060_0*)>& a1) {
    Unk_b46790_Self* self = reinterpret_cast<Unk_b46790_Self*>(a0);
    Unk_b46790_Self_90* p0 = self->field_90;
    Unk_b46790_Local50 l0;
    new (&l0) Unk_23cfaf8;
    l0.field_8 = reinterpret_cast<u64>(&a1);
    l0.field_20 = &l0;
    p0->vf22(&l0);
    reinterpret_cast<std::function<void()>*>(&l0)->~function();
}

// 0x7100b471c0
Unk_b471c0_Return Unk_b471c0(void* a0) {
    Unk_b471c0_Self* self = static_cast<Unk_b471c0_Self*>(a0);
    Unk_b471c0_Return result;
    result.field_0 = nullptr;
    if (self->field_78 == nullptr) {
        return result;
    }
    Unk_239a418* p0 = self->field_80;
    if (p0 == nullptr) {
        return result;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return result;
    }
    Unk_Assign(result.field_0, Unk_b33a30(static_cast<const Unk_b33500_Self*>(self->field_78),
                                          Unk_239a418_Ref<Unk_239a418>(self->field_80)));
    return result;
}

// 0x7100b48550
Unk_b48550_Return Unk_b48550(Unk_23cf990* a0) {
    Unk_b48550_Self* self = reinterpret_cast<Unk_b48550_Self*>(a0);
    Unk_b48550_Return result;
    result.field_0 = nullptr;
    if (self->field_78 == nullptr) {
        return result;
    }
    Unk_239a418* p0 = self->field_80;
    if (p0 == nullptr) {
        return result;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return result;
    }
    Unk_Assign(result.field_0, Unk_b33800(static_cast<const Unk_b33500_Self*>(self->field_78),
                                          Unk_239a418_Ref<Unk_239a418>(self->field_80)));
    return result;
}
