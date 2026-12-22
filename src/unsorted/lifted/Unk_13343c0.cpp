// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_13343c0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_13343c0_Self_8, field_54, 0x54);
struct Unk_13343c0_Self_0 {
    u64 _0[0x11];
    void* field_88;
    u8 _90[0x20];
    u8 field_b0[0x228];
    bool field_2d8;
    u8 _2d9[0x3];
    u8 field_2dc;
    u8 _2dd[0x3];
    u32 field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_13343c0_Self_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_13343c0_Self_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_13343c0_Self_0, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_13343c0_Self_0, field_2dc, 0x2dc);
PKMN_OFFSET_ASSERT(Unk_13343c0_Self_0, field_2e0, 0x2e0);
struct Unk_24307f8 {
    u64 _0[0x10];
    bool field_80;
};
PKMN_OFFSET_ASSERT(Unk_24307f8, field_80, 0x80);
struct Unk_13343c0_Self {
    Unk_13343c0_Self_0* field_0;
    Unk_13343c0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_13343c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13343c0_Self, field_8, 0x8);
u32 Unk_1047680(u32);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_132d490(void*);

// 0x71013343c0
void Unk_13343c0(void* a0, void* a1) {
    Unk_13343c0_Self* self = static_cast<Unk_13343c0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_13343c0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    u32 v0 = *p1_;
    Unk_13343c0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    if (Unk_1047680(v0) == 1) {
        p1->field_2e0 = v0;
        p1->field_2dc = 1;
    }
    {
        Unk_239a418_Ref<Unk_24307f8> l0 =
            p1->field_88 != nullptr
                ? Unk_Lock<Unk_24307f8>(static_cast<Unk_239a418_Handle*>(p1->field_88))
                : Unk_239a418_Ref<Unk_24307f8>();
        l0.m_ptr->field_80 = false;
    }
    void* p2 = p1->field_b0;
    p1->field_2d8 = false;
    Unk_132d490(p2);
}
