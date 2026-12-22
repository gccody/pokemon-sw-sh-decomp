// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_23c1b18;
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
struct Unk_c83150_Self_2b0;
struct Unk_c83150_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x298];
    u8 field_2a8[0x8];
    Unk_c83150_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_c83150_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c83150_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_c83150_Self, field_2b0, 0x2b0);
struct Unk_c83150_Self_2b0_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c83150_Self_2b0_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_c83150_Self_2b0_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c83150_Self_2b0_80, field_54, 0x54);
struct Unk_c83150_Self_2b0 {
    u64 _0[0x10];
    Unk_c83150_Self_2b0_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c83150_Self_2b0, field_80, 0x80);
struct Unk_c83150_S0 {
    u32 _0[0x1];
};
struct Unk_c88830_Self {
    u64 _0[0x5];
    u32 field_28;
    u8 _2c[0x4];
    u8 field_30[0x118];
    u64 field_148;
    u8 _150[0x80];
    u64 field_1d0;
    u8 _1d8[0x18];
    u8 field_1f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c88830_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c88830_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c88830_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_c88830_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_c88830_Self, field_1f0, 0x1f0);
Unk_c83150_Self_2b0* Unk_c6e790(void*, void*, void*, void*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_c70ef0(void*, void*, f32);
void Unk_11161b0(void*, u32);

// 0x7100c83150
bool Unk_c83150(void* a0, void* a1, u32 a2, f32 a3) {
    Unk_c83150_Self* self = static_cast<Unk_c83150_Self*>(a0);
    Unk_c83150_Self_2b0* p0 = self->field_2b0;
    Unk_c83150_Self_2b0* p1;
    if (p0 == nullptr) {
        u32 l0;
        l0 = static_cast<u32>(-1);
        Unk_c83150_S0 l1;
        Unk_c83150_Self_2b0* r0 = Unk_c6e790(&l1, self->field_8, self->field_2a8, &l0);
        Unk_5d99d0(reinterpret_cast<Unk_239a418*>(self),
                   Unk_239a418_Ref<Unk_23c1b18>(Unk_239a418_Ref<Unk_c83150_Self_2b0>(r0)));
        self->field_2b0 = r0;
        p1 = r0;
    } else {
        p1 = p0;
    }
    Unk_c70ef0(p1, a1, a3);
    Unk_11161b0(self->field_2b0, a2);
    Unk_c83150_Self_2b0_80* p2 = self->field_2b0->field_80;
    if (p2 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_c83150_Self_2b0_80_48*>(&p2->field_48)->vf2();
    u32 v0 = __atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0;
    reinterpret_cast<Unk_c83150_Self_2b0_80_48*>(&p2->field_48)->vf3();
    return v0 != 0;
}

// 0x7100c88830
void Unk_c88830(void* a0, u64 a1) {
    Unk_c88830_Self* self = static_cast<Unk_c88830_Self*>(a0);
    u64 v0 = self->field_1d0;
    if (v0 == 0) {
        return;
    }
    u64 v1 = self->field_148;
    u32 v2 = self->field_28;
    void* l0;
    l0 = self->field_30;
    u64 l2;
    u32 l3;
    u64 l1;
    l1 = a1;
    void* p0 = self->field_1f0;
    l2 = v1;
    l3 = v2;
    reinterpret_cast<void (*)(void*, void*, void*, void*, void*)>(v0)(p0, &l0, &l2, &l3, &l1);
}
