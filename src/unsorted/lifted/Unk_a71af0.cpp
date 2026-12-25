// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_a71af0_S0 {
    u8 _0[0x3c1];
    bool field_3c1;
    u8 _3c2[0xe];
};
PKMN_OFFSET_ASSERT(Unk_a71af0_S0, field_3c1, 0x3c1);
struct Unk_a71af0_Self_528;
struct Unk_a71af0_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x2a0];
    void* field_2b0;
    u8 _2b8[0x270];
    Unk_a71af0_Self_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_a71af0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a71af0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_a71af0_Self, field_528, 0x528);
struct Unk_a71af0_Self_528 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x130];
    void* field_180;
    u8 _188[0x18];
    u32 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_a71af0_Self_528, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a71af0_Self_528, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_a71af0_Self_528, field_1a0, 0x1a0);
u64 Unk_8f3180(void*, void*);
void Unk_14ba7b0(void*, u64, u64, u32);
extern u8 Unk_1f1eca8 __attribute__((visibility("hidden")));

// 0x7100a71af0
void Unk_a71af0(void* a0) {
    Unk_a71af0_Self* self = static_cast<Unk_a71af0_Self*>(a0);
    u64 v1 = 0;
    for (u64 v0 = 0; v0 != 0x150; v0 += 0x18) {
        u64 r0 = Unk_8f3180(self->field_2b0, &Unk_1f1eca8 + v0);
        {
            Unk_239a418_Ref<Unk_a71af0_Self_528> p0(
                reinterpret_cast<const Unk_239a418_Ref<Unk_a71af0_Self_528>&>(self->field_528));
            u64 v2 = self->field_8;
            Unk_14ba7b0(static_cast<u8*>(p0.m_ptr->field_180) + v1, v2, r0, 0);
        }
        v1 = v1 + 0x3d0;
    }
    Unk_239a418_Ref<Unk_a71af0_Self_528> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_a71af0_Self_528>&>(self->field_528));
    for (u32 v3 = 0; v3 < p1.m_ptr->field_1a0; ++v3) {
        static_cast<Unk_a71af0_S0*>(p1.m_ptr->field_180)[v3].field_3c1 = 1 != 0;
    }
}
