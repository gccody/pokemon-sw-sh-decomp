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
struct Unk_24183f0 {
    u64 _0[0xd];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24183f0, field_68, 0x68);
struct Unk_1104830_Self_0 {
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0x10];
    void* field_28;
};
PKMN_OFFSET_ASSERT(Unk_1104830_Self_0, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1104830_Self_0, field_28, 0x28);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);

// 0x7101104830
void Unk_1104830(void* a0, void* a1) {
    Unk_1104830_Self_0** self = static_cast<Unk_1104830_Self_0**>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_1104830_Self_0* p0 = *self;
    u64 v0 = *p1_;
    Unk_239a418_Ref<Unk_24183f0> l0 =
        p0->field_28 != nullptr
            ? Unk_Lock<Unk_24183f0>(static_cast<Unk_239a418_Handle*>(p0->field_28))
            : Unk_239a418_Ref<Unk_24183f0>();
    l0.m_ptr->field_68 = v0;
    p0->field_14 = 2;
}
