// Scope: common
#include <types.h>
struct Unk_5f8bc0_Self;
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
struct Unk_14c75e0_Self_128 {
    u64 _0[0x50];
    f32 field_280;
    f32 field_284;
    f32 field_288;
    f32 field_28c;
};
PKMN_OFFSET_ASSERT(Unk_14c75e0_Self_128, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_14c75e0_Self_128, field_284, 0x284);
PKMN_OFFSET_ASSERT(Unk_14c75e0_Self_128, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_14c75e0_Self_128, field_28c, 0x28c);
struct Unk_14c75e0_Self {
    u64 _0[0x25];
    Unk_14c75e0_Self_128* field_128;
    u8 _130[0x18];
    void* field_148;
};
PKMN_OFFSET_ASSERT(Unk_14c75e0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_14c75e0_Self, field_148, 0x148);
void Unk_14c76e0(void*, void*, void*);
s32 Unk_5f8bc0(const Unk_5f8bc0_Self*);
s32 Unk_5f8c40(const Unk_5f8bc0_Self*);

// 0x71014c75e0
void Unk_14c75e0(void* a0, void* a1, void* a2, u64 a3) {
    Unk_14c75e0_Self* self = static_cast<Unk_14c75e0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void** p2_ = static_cast<void**>(a2);
    void* p0 = self->field_148;
    u32 v0;
    {
        Unk_239a418_Ref<void> l0((*p1_));
        Unk_239a418_Ref<void> l1((*p2_));
        v0 = a3 >> 0x20;
        Unk_14c76e0(p0, &l0, &l1);
    }
    f32 v2 = static_cast<f32>(static_cast<s32>(static_cast<u32>(a3)));
    f32 v1 = static_cast<f32>(static_cast<s32>(v0));
    f32 v3 = static_cast<f32>(Unk_5f8bc0(static_cast<const Unk_5f8bc0_Self*>(*p2_)));
    s32 r0 = Unk_5f8c40(static_cast<const Unk_5f8bc0_Self*>(*p2_));
    Unk_14c75e0_Self_128* p1 = self->field_128;
    p1->field_280 = v2;
    p1->field_284 = v1;
    p1->field_288 = v3;
    p1->field_28c = static_cast<f32>(r0);
}
