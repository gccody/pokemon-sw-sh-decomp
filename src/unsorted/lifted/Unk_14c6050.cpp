// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_ea9e40;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_14c6050_Local38 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14c6050_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14c6050_Local38, field_8, 0x8);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23c1a68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23c1a68, field_48, 0x48);
struct Unk_14c6050_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c6050_Self {
    u64 _0[0x6];
    void* field_30;
    u8 _38[0x8];
    u64 field_40;
    u8 _48[0x10];
    Unk_23c1a68* field_58;
};
PKMN_OFFSET_ASSERT(Unk_14c6050_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14c6050_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14c6050_Self, field_58, 0x58);
struct Unk_14cb040_Self {
    u64 _0[0xb];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14cb040_Self, field_58, 0x58);
struct Unk_14cb040_S0 {
    u64 _0[0xd];
};
void Unk_ea0fd0(u64, void*);
void Unk_ea9e40_call(const Unk_ea9e40*, void*);
void Unk_14cb0f0(u64, void*, void*);

// 0x71014c6050
void Unk_14c6050(void* a0) {
    Unk_14c6050_Self* self = static_cast<Unk_14c6050_Self*>(a0);
    Unk_New l1;
    Unk_14c6050_Local38 l0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    Unk_ea0fd0(self->field_40, &l0);
    Unk_23c1a68* r0 =
        (&l1)->Create<Unk_23c1a68>(static_cast<Unk_239a418_Allocator*>(self->field_30));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_14c6050_Self_58_48*>(&r0->field_48)->vf2();
    }
    Unk_23c1a68* p0 = self->field_58;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14c6050_Self_58_48*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
    }
    self->field_58 = r0;
    Unk_239a418_Ref<Unk_23c1a68> l2((r0));
    Unk_ea9e40_call(reinterpret_cast<const Unk_ea9e40*>(&l2), &l0);
}

// 0x71014cb040
void Unk_14cb040(void* a0, void* a1, void* a2) {
    Unk_14cb040_Self* self = static_cast<Unk_14cb040_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    u64 v0 = self->field_58;
    Unk_239a418_Ref<void> l0((*p1_));
    Unk_14cb040_S0 l1;
    *reinterpret_cast<Unk_Block<0x64>*>(&l1) = *static_cast<Unk_Block<0x64>*>(a2);
    Unk_14cb0f0(v0, &l0, &l1);
}
