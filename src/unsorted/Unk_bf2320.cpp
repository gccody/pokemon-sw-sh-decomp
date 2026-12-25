// Scope: common
#include <string.h>
#include <types.h>
#include <new>
struct Unk_239a418_Handle;
struct Unk_bc7280;
struct Unk_bf2bd0;
struct Unk_bf2bd0_arg1;
struct Unk_bf2be0;
struct Unk_bf2be0_arg1;
struct Unk_bf2fd0;
struct Unk_bf2fd0_arg1;
struct Unk_bf2fe0;
struct Unk_bf2fe0_arg1;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename>
struct equal_to;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename>
struct hash;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct pair;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename, typename, typename>
struct unordered_map;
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
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
template <class... T>
struct Unk_Holds;
template <class A>
struct Unk_Holds<A> {
    A a;
};
template <class A, class B>
struct Unk_Holds<A, B> {
    A a;
    B b;
};
template <class A, class B, class C>
struct Unk_Holds<A, B, C> {
    A a;
    B b;
    C c;
};
template <class... T>
inline void Unk_Hold(Unk_Callable* self,
                     void* call,
                     void* dispose,
                     void* copy,
                     void* move,
                     T... held) {
    self->~Unk_Callable();
    new (self->field_20) Unk_Holds<T...>{held...};
    self->field_0 = reinterpret_cast<u64>(call);
    self->field_8 = reinterpret_cast<void (*)(void*)>(dispose);
    self->field_10 = reinterpret_cast<u64>(copy);
    self->field_18 = reinterpret_cast<u64>(move);
}
template <>
struct std::__1::unordered_map<
    s32,
    Unk_239a418_Ref<Unk_bc7280>,
    std::__1::hash<s32>,
    std::__1::equal_to<s32>,
    Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>> {
    void** operator[](const s32&);
};
struct Unk_bf2320_Self {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x28];
    Unk_Callable field_c0;
    u8 _140[0x180];
    Unk_Callable field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_bf2320_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bf2320_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bf2320_Self, field_c0, 0xc0);
struct Unk_bf2320_Local28__0 {
    u32 _0[0x29];
    u8 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_bf2320_Local28__0, field_a4, 0xa4);
struct Unk_23d9690 {
    u64 _0[0x1f];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23d9690, field_f8, 0xf8);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
Unk_239a418_Ref<Unk_bf2320_Local28__0> Unk_bde690(void*);
bool Unk_be6ec0(void*);
void Unk_bf2640(void*) __attribute__((visibility("hidden")));
void Unk_bf28e0_update() __attribute__((visibility("hidden")));
void Unk_bf2bd0_set(const Unk_bf2bd0*, Unk_bf2bd0_arg1*) __attribute__((visibility("hidden")));
void Unk_bf2be0_set(const Unk_bf2be0*, Unk_bf2be0_arg1*) __attribute__((visibility("hidden")));
void Unk_bf2bf0(void*) __attribute__((visibility("hidden")));
void Unk_bf2ca0_update() __attribute__((visibility("hidden")));
void Unk_bf2fd0_set(const Unk_bf2fd0*, Unk_bf2fd0_arg1*) __attribute__((visibility("hidden")));
void Unk_bf2fe0_set(const Unk_bf2fe0*, Unk_bf2fe0_arg1*) __attribute__((visibility("hidden")));

// 0x7100bf2320
bool Unk_bf2320(void* a0) {
    Unk_bf2320_Self* self = static_cast<Unk_bf2320_Self*>(a0);
    void* p0;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            self->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(self->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p0 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                  l0.m_ptr->field_f8)
                  ->operator[](*reinterpret_cast<s32*>(self->field_60));
    }
    Unk_239a418_Ref<Unk_bf2320_Local28__0> l1 = Unk_bde690(p0);
    Unk_bf2320_Local28__0* p1 = l1.m_ptr;
    if (p1 == nullptr || p1->field_a4 != 0) {
        if (Unk_be6ec0(self)) {
            Unk_Hold(&self->field_c0, reinterpret_cast<void*>(&Unk_bf2640),
                     reinterpret_cast<void*>(&Unk_bf28e0_update),
                     reinterpret_cast<void*>(&Unk_bf2bd0_set),
                     reinterpret_cast<void*>(&Unk_bf2be0_set), self);
            Unk_Hold(&self->field_2c0, reinterpret_cast<void*>(&Unk_bf2bf0),
                     reinterpret_cast<void*>(&Unk_bf2ca0_update),
                     reinterpret_cast<void*>(&Unk_bf2fd0_set),
                     reinterpret_cast<void*>(&Unk_bf2fe0_set), self);
            return true;
        }
        return false;
    }
    return false;
}
