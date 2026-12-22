// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23ce230;
struct Unk_23f43c8;
struct Unk_8e0040;
struct Unk_ab95a0;
struct Unk_ab97c0;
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
struct Unk_b22ca0_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b22ca0_Self_18, field_54, 0x54);
struct Unk_b22ca0_Self_0 {
    u64 _0[0x11];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_b22ca0_Self_0, field_88, 0x88);
struct Unk_b22ca0_Self {
    Unk_b22ca0_Self_0* field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u8 _14[0x4];
    Unk_b22ca0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b22ca0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b22ca0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b22ca0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_b22ca0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b22ca0_Self, field_18, 0x18);
bool Unk_ab9440(Unk_ab97c0*, const void*, u64);
void* Unk_af7320(Unk_23f43c8*);
Unk_239a418_Ref<void> Unk_ab95a0_get(const Unk_ab95a0*);
void Unk_b22330(Unk_23ce230*, Unk_8e0040* const&, u32, u32);

// 0x7100b22ca0
void Unk_b22ca0(void* a0, void* a1, void* a2, void* a3) {
    Unk_b22ca0_Self* self = static_cast<Unk_b22ca0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    u32* p3_ = static_cast<u32*>(a3);
    Unk_b22ca0_Self_18* p0 = self->field_18;
    if (p0 == nullptr) {
        return;
    }
    void* p1 = *p1_;
    u64 v0 = *p2_;
    u32 v1 = *p3_;
    Unk_b22ca0_Self_0* p2 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    u32 v3;
    if (Unk_ab9440(static_cast<Unk_ab97c0*>(Unk_af7320(reinterpret_cast<Unk_23f43c8*>(p2))),
                   static_cast<const void*>(p1), v0)) {
        {
            Unk_239a418_Ref<void> l0 = Unk_ab95a0_get(
                static_cast<const Unk_ab95a0*>(Unk_af7320(reinterpret_cast<Unk_23f43c8*>(p2))));
            Unk_b22330(reinterpret_cast<Unk_23ce230*>(p2), *reinterpret_cast<Unk_8e0040**>(&l0),
                       self->field_8, v1);
        }
        u32 v2 = self->field_c;
        v3 = v2;
        p2->field_88 = v3;
        return;
    }
    u32 v4 = self->field_10;
    v3 = v4;
    p2->field_88 = v3;
}
