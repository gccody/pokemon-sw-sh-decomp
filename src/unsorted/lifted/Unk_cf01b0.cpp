// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a498;
struct Unk_23e0920;
struct Unk_c9be80;
struct Unk_c9be80_arg1;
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
struct Unk_23dc940_State;
struct Unk_cf01b0_Self_208_0;
struct Unk_23dc940 {
    void vf35(Unk_239a418_Ref<Unk_23dc940_State>);
    u64 _0[0x31];
    u64 field_188;
    u8 _190[0x78];
    Unk_cf01b0_Self_208_0** field_208;
    Unk_cf01b0_Self_208_0** field_210;
    u8 _218[0x338];
    u64 field_550;
    u8 _558[0x61];
    u8 field_5b9;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_5b9, 0x5b9);
struct Unk_23dc940_State {
    u64 _0[0x14];
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_b0, 0xb0);
struct Unk_cf01b0_Self_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_cf01b0_Self_208_0, field_50, 0x50);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_c9be80_set(Unk_c9be80*, const Unk_c9be80_arg1*);

// 0x7100cf01b0
void Unk_cf01b0(void* a0, void* a1) {
    Unk_23dc940_State** p1_ = static_cast<Unk_23dc940_State**>(a1);
    static_cast<Unk_23dc940*>(a0)->Unk_23dc940::vf35(Unk_239a418_Ref<Unk_23dc940_State>(*p1_));
    Unk_23dc940_State* p0 = *p1_;
    static_cast<Unk_23dc940*>(a0)->field_188 = p0->field_a0;
    Unk_cf01b0_Self_208_0** p1 = static_cast<Unk_23dc940*>(a0)->field_208;
    Unk_cf01b0_Self_208_0** p2 = static_cast<Unk_23dc940*>(a0)->field_210;
    static_cast<Unk_23dc940*>(a0)->field_550 = p0->field_a8;
    if (p1 != p2) {
        Unk_cf01b0_Self_208_0** p3 = p1;
        void* p5;
        for (;;) {
            Unk_cf01b0_Self_208_0** p4 = p3 + 1;
            p5 = &(*p3)->field_50;
            if (Unk_61a530<Unk_23e0920>(static_cast<Unk_239a498*>(p5))) {
                break;
            }
            if (p2 == p4) {
                static_cast<Unk_23dc940*>(a0)->field_5b9 = 1;
                return;
            }
            p3 = p4;
        }
        Unk_c9be80_set(reinterpret_cast<Unk_c9be80*>(reinterpret_cast<u64>(p5) - 0x50),
                       reinterpret_cast<const Unk_c9be80_arg1*>(p0->field_b0));
    }
    static_cast<Unk_23dc940*>(a0)->field_5b9 = 1;
}
