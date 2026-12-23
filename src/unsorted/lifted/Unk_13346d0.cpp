// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1331d60;
struct Unk_239a418_Handle;
struct Unk_e807f0;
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
struct Unk_13346d0_Self_0 {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0xc];
    void* field_90;
    u8 _98[0x10];
    void* field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13346d0_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_13346d0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_13346d0_Self_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_13346d0_Self_0, field_b0, 0xb0);
struct Unk_2430af8 {
    Unk_2430af8() {}
    Unk_2430af8(const Unk_2430af8&);
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_1331380(void*);
void Unk_1432f10(void*, void*);
void* Unk_1331d60_getField1e0(const Unk_1331d60*);
void Unk_132cbc0(void*, void*);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x71013346d0
void Unk_13346d0(void* a0) {
    Unk_13346d0_Self_0** self = static_cast<Unk_13346d0_Self_0**>(a0);
    Unk_13346d0_Self_0* p0 = *self;
    {
        Unk_239a418_Ref<Unk_2430af8> l0 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_2430af8>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_2430af8>();
        Unk_1331380(l0.m_ptr);
    }
    void* p1 = p0->field_a8;
    {
        Unk_239a418_Ref<Unk_2430af8> l1 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_2430af8>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_2430af8>();
        Unk_1432f10(p1, Unk_1331d60_getField1e0(reinterpret_cast<const Unk_1331d60*>(l1.m_ptr)));
    }
    void* p2 = p0->field_b0;
    u64 l2;
    l2 = 0xa2339ba1b526408;
    Unk_132cbc0(p2, &l2);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(p0->field_a8), false);
    p0->field_80 = 1;
}
