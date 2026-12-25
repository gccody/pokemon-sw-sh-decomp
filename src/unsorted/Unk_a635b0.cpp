// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_23c4ef0_Owner;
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
struct Unk_a635b0_Local70 {
    float32x4_t field_0;
    float32x4_t field_10;
    u8 _20[0xc];
};
PKMN_OFFSET_ASSERT(Unk_a635b0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a635b0_Local70, field_10, 0x10);
struct Unk_a635b0_Arg1_3f8;
struct Unk_a635b0_Arg1 {
    u64 _0[0x7f];
    Unk_a635b0_Arg1_3f8* field_3f8;
    u8 _400[0x13e0];
    float32x4_t field_17e0;
    float32x4_t field_17f0;
};
PKMN_OFFSET_ASSERT(Unk_a635b0_Arg1, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_a635b0_Arg1, field_17e0, 0x17e0);
PKMN_OFFSET_ASSERT(Unk_a635b0_Arg1, field_17f0, 0x17f0);
struct Unk_a635b0_Arg1_3f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a635b0_Arg1_3f8, field_48, 0x48);
void Unk_140bca0(void*, void*, bool);
void Unk_140bd40(void*, void*, u32);
void Unk_ed3050(void*, void*);

struct Unk_a635b0_Box {
    float32x4_t field_0;
    float32x4_t field_10;
};
static inline float32x4_t Unk_a635b0_v3(float32x4_t v) {
    return vcombine_f32(vget_low_f32(v), float32x2_t{vgetq_lane_f32(v, 2), 0.0f});
}
// 0x7100a635b0
void Unk_a635b0(void* a0, Unk_23c4ef0_Owner* a1, const u64*) {
    Unk_a635b0_Arg1* p1_ = reinterpret_cast<Unk_a635b0_Arg1*>(a1);
    float32x4_t l0;
    float32x4_t l1;
    u8 l2;
    Unk_140bca0(a0, &l0, true);
    Unk_140bca0(a0, &l1, true);
    Unk_140bd40(a0, &l2, 1);
    float32x4_t v5 = Unk_a635b0_v3(l0);
    float32x4_t v6 = Unk_a635b0_v3(l1);
    if (*reinterpret_cast<u8*>(&l2) != 0) {
        v5 = v5 + p1_->field_17e0;
        v6 = v6 + p1_->field_17f0;
    }
    Unk_a635b0_Box l3;
    l3.field_0 = v5;
    l3.field_10 = v6;
    Unk_239a418_Ref<Unk_a635b0_Arg1_3f8> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_a635b0_Arg1_3f8>&>(p1_->field_3f8));
    Unk_ed3050(p0.m_ptr, &l3);
}
