// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_239a418;
struct Unk_23c1b18;
struct Unk_23dc940;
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
struct Unk_c70cc0_Self_350;
struct Unk_c70cc0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x338];
    u8 field_348[0x8];
    Unk_c70cc0_Self_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_c70cc0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c70cc0_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_c70cc0_Self, field_350, 0x350);
struct Unk_c70cc0_Self_350_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c70cc0_Self_350_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_c70cc0_Self_350_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c70cc0_Self_350_80, field_54, 0x54);
struct Unk_c70cc0_Self_350 {
    u64 _0[0x10];
    Unk_c70cc0_Self_350_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c70cc0_Self_350, field_80, 0x80);
struct Unk_c70cc0_S0 {
    u32 _0[0x1];
};
Unk_c70cc0_Self_350* Unk_c6e790(void*, void*, void*, void*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_c70ef0(void*, void*, f32);
void Unk_11161b0(void*, u32);

// 0x7100c70cc0
bool Unk_c70cc0(Unk_23dc940* a0, const float32x4_t& a1, u32 a2, f32 a3) {
    Unk_c70cc0_Self* self = reinterpret_cast<Unk_c70cc0_Self*>(a0);
    Unk_c70cc0_Self_350* p0 = self->field_350;
    Unk_c70cc0_Self_350* p1;
    if (p0 == nullptr) {
        u32 l0;
        l0 = static_cast<u32>(-1);
        Unk_c70cc0_S0 l1;
        Unk_c70cc0_Self_350* r0 = Unk_c6e790(&l1, self->field_8, self->field_348, &l0);
        Unk_5d99d0(reinterpret_cast<Unk_239a418*>(self),
                   Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<Unk_c70cc0_Self_350>(r0)));
        self->field_350 = r0;
        p1 = r0;
    } else {
        p1 = p0;
    }
    Unk_c70ef0(p1, const_cast<float32x4_t*>(&a1), a3);
    Unk_11161b0(self->field_350, a2);
    Unk_c70cc0_Self_350_80* p2 = self->field_350->field_80;
    if (p2 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_c70cc0_Self_350_80_48*>(&p2->field_48)->vf2();
    u32 v0 = __atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0;
    reinterpret_cast<Unk_c70cc0_Self_350_80_48*>(&p2->field_48)->vf3();
    return v0 != 0;
}
