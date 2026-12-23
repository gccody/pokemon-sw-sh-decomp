// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <functional>
#include <new>

struct Unk_619060_0;
template <typename>
struct Unk_239a418_Ref;
namespace std {
inline namespace __1 {
template <typename>
struct function;
}
}  // namespace std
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
struct Unk_11ca3c0_Local28_0_60;
struct Unk_11ca3c0_Local28_0 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_11ca3c0_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11ca3c0_Local28_0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_11ca3c0_Local28_0, field_60, 0x60);
struct Unk_11ca3c0_Local28_0_60 {
    virtual void* vf0();
};
struct Unk_11ca3c0_Local60 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    Unk_11ca3c0_Local60* field_20;
    u8 _28[0x10];
};
PKMN_OFFSET_ASSERT(Unk_11ca3c0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11ca3c0_Local60, field_20, 0x20);
struct __attribute__((visibility("hidden"))) Unk_2420128 {
    virtual ~Unk_2420128();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_2420128() {}
};
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23cf990 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
Unk_239a418_Ref<Unk_11ca3c0_Local28_0> Unk_1178b30(void*);
void Unk_b46790(Unk_23cf990*, const std::__1::function<void(Unk_619060_0*)>&);

// 0x71011ca3c0
void Unk_11ca3c0(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_239a418_Ref<Unk_11ca3c0_Local28_0> l0 = Unk_1178b30(*p1_);
    Unk_11ca3c0_Local28_0* p0 = l0.m_ptr;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_11ca3c0_Local28_0* p1 = l0.m_ptr;
        if (p1 == nullptr) {
            return;
        }
        Unk_11ca3c0_Local28_0_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23cf990::Unk_GetType())) {
                u64 v0 = *self;
                void* p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) - 0x50);
                Unk_11ca3c0_Local60 l1;
                new (&l1) Unk_2420128;
                l1.field_8 = v0;
                l1.field_20 = &l1;
                Unk_b46790(static_cast<Unk_23cf990*>(p3),
                           *reinterpret_cast<std::__1::function<void(Unk_619060_0*)>*>(&l1));
                reinterpret_cast<std::function<void()>*>(&l1)->~function();
            }
        }
    }
}
