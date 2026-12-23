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
struct Unk_1330090_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1330090_Self_10, field_54, 0x54);
struct Unk_24307f8 {
    Unk_24307f8() {}
    Unk_24307f8(const Unk_24307f8&);
    void Unk_132bce0(u32);
};
struct Unk_1330090_Self_0 {
    u64 _0[0x11];
    void* field_88;
    u8 _90[0x20];
    u8 field_b0[0x228];
    u8 field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_1330090_Self_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1330090_Self_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1330090_Self_0, field_2d8, 0x2d8);
struct Unk_1330090_Self {
    Unk_1330090_Self_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_1330090_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1330090_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1330090_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1330090_Self, field_10, 0x10);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_132d490(void*);

// 0x7101330090
void Unk_1330090(void* a0) {
    Unk_1330090_Self* self = static_cast<Unk_1330090_Self*>(a0);
    Unk_1330090_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_1330090_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    {
        Unk_239a418_Ref<Unk_24307f8> l0 =
            p1->field_88 != nullptr
                ? Unk_Lock<Unk_24307f8>(static_cast<Unk_239a418_Handle*>(p1->field_88))
                : Unk_239a418_Ref<Unk_24307f8>();
        l0.m_ptr->Unk_132bce0(self->field_8);
    }
    p1->field_2d8 = 1;
    Unk_132d490(p1->field_b0);
}
