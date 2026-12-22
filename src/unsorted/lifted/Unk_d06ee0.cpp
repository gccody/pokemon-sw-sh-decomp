// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_23dc940_State;
struct Unk_23dc940 {
    void vf35(Unk_239a418_Ref<Unk_23dc940_State>);
    u64 _0[0x189];
    u64 field_c48;
    u8 _c50[0x4];
    bool field_c54;
    bool field_c55;
    u16 field_c56;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_c48, 0xc48);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_c54, 0xc54);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_c55, 0xc55);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_c56, 0xc56);
struct Unk_23dc940_State {
    u64 _0[0x14];
    u64 field_a0;
    u16 field_a8;
    u16 field_aa;
    u16 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_aa, 0xaa);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_ac, 0xac);

// 0x7100d06ee0
void Unk_d06ee0(void* a0, void* a1) {
    Unk_23dc940_State** p1_ = static_cast<Unk_23dc940_State**>(a1);
    static_cast<Unk_23dc940*>(a0)->vf35(Unk_239a418_Ref<Unk_23dc940_State>(*p1_));
    Unk_23dc940_State* p0 = *p1_;
    static_cast<Unk_23dc940*>(a0)->field_c48 = p0->field_a0;
    static_cast<Unk_23dc940*>(a0)->field_c54 = p0->field_a8 != 0;
    static_cast<Unk_23dc940*>(a0)->field_c55 = p0->field_aa != 0;
    static_cast<Unk_23dc940*>(a0)->field_c56 = p0->field_ac;
}
