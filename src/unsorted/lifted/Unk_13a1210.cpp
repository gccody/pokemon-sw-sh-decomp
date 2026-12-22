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
struct Unk_13a1320_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x17];
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_24ba560_Data_0 {
    u64 _0[0x9];
    void* field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_48, 0x48);
struct Unk_13a1320_Result {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a1320_Result, field_48, 0x48);
struct Unk_13a1210_S0 {
    u32 _0[0x1];
};
Unk_13a1320_Result* Unk_13a1320(void*, void*, void*, void*, void*);
void Unk_13a1870(void*, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x71013a1210
void Unk_13a1210(u32 a0) {
    u64 v0;
    if (a0 == 1) {
        v0 = 0x3bbbf0b35da01121;
    } else {
        if (a0 != 0) {
            return;
        }
        v0 = 0xaa72716da6894bd5;
    }
    u32 l2;
    Unk_13a1210_S0 l3;
    Unk_239a418_Ref<void> l0((Unk_24ba5a8->field_b8));
    void* p0 = Unk_24ba560->field_48;
    void* l1;
    l1 = p0;
    l2 = 0;
    Unk_13a1320_Result* r0 = Unk_13a1320(&l3, p0, &l1, &l0, &l2);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_13a1320_Result_48*>(&r0->field_48)->vf2();
    }
    Unk_13a1870(r0, v0);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_13a1320_Result_48*>(&r0->field_48)->vf3();
    }
}
