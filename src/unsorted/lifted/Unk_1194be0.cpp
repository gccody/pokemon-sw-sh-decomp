// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_1139f10_Self;
struct Unk_241b640;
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
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_1194be0_Self {
    u64 _0[0x16];
    float32x4_t field_b0;
    float32x4_t field_c0;
};
PKMN_OFFSET_ASSERT(Unk_1194be0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1194be0_Self, field_c0, 0xc0);
struct Unk_1194be0_Local28_0 {
    u64 _0[0x14];
    float32x4_t field_a0;
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1194be0_Local28_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1194be0_Local28_0, field_b0, 0xb0);
struct Unk_1194be0_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1194be0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1194be0_Return, field_8, 0x8);
Unk_239a418_Ref<Unk_1194be0_Local28_0> Unk_1136fc0(const Unk_1139f10_Self*);
void* Unk_1197110(Unk_241b640*);
void Unk_11383d0(void*, u32);

// 0x7101194be0
Unk_1194be0_Return Unk_1194be0(void* a0) {
    Unk_1194be0_Self* self = static_cast<Unk_1194be0_Self*>(a0);
    Unk_239a418_Ref<Unk_1194be0_Local28_0> l0 = Unk_1136fc0(
        static_cast<const Unk_1139f10_Self*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))));
    Unk_1194be0_Local28_0* p0 = l0.m_ptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_Vector&>(self->field_b0) = reinterpret_cast<Unk_Vector&>(p0->field_b0);
        reinterpret_cast<Unk_Vector&>(self->field_c0) = reinterpret_cast<Unk_Vector&>(p0->field_a0);
        Unk_11383d0(Unk_1197110(reinterpret_cast<Unk_241b640*>(self)), 4);
        return {0xbb7db0d29a700108, 0};
    }
    return {0x5d4ac55afe52e7c7, 0};
}
