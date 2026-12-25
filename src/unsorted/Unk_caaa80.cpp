// Scope: common
#include <arm_neon.h>
#include <types.h>
#include <new>
#include "gflib3/Unk_VectorMath.h"
struct Unk_239a418_Handle;
struct Unk_d36a70;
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
template <u32 N>
struct alignas(16) Unk_Block16 {
    u64 words[N / 8];
};
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_caaa80_Local48_0;
struct Unk_caaa80_Local48 {
    Unk_caaa80_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_caaa80_Local48, field_0, 0x0);
struct Unk_caaa80_Self_e30;
struct Unk_caaa80_Self_e30;
struct alignas(16) Unk_caaa80_V {
    u64 x, y;
};
struct Unk_caaa80_P {
    Unk_caaa80_V a, b;
};
struct Unk_caaa80_Q {
    Unk_caaa80_Q() {}
    Unk_caaa80_Q(const Unk_caaa80_Q&) = default;
    Unk_caaa80_V a, b, c;
    u32 d;
};

struct Unk_caaa80_Base {
    virtual const void* vf0();
    u64 field_8;
    Unk_caaa80_Q field_10;
    u8 _44[0x40];
};
struct Unk_23e0e38 : Unk_caaa80_Base {
    ~Unk_23e0e38() {}
    const void* vf0() override;
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
    alignas(16) u64 field_a0;
    u32 field_a8[3];
    u32 field_b4;
    u32 field_b8[3];
    u8 field_c4;
};
struct Unk_caaa80_Self_e30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_caaa80_Local48_0_398 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_caaa80_Local48_0_398, field_54, 0x54);
struct Unk_caaa80_Self {
    u64 _0[0xa];
    u8 field_50[0xc68];
    u32 field_cb8;
    u8 _cbc[0xe4];
    Unk_23e0e38 field_da0;
    f32 field_e70;
    f32 field_e74;
    u32 field_e78;
};
PKMN_OFFSET_ASSERT(Unk_caaa80_Self, field_50, 0x50);
static_assert(sizeof(Unk_23e0e38) == 0xd0, "");
PKMN_OFFSET_ASSERT(Unk_caaa80_Self, field_cb8, 0xcb8);
PKMN_OFFSET_ASSERT(Unk_caaa80_Self, field_e70, 0xe70);
PKMN_OFFSET_ASSERT(Unk_caaa80_Self, field_e74, 0xe74);
PKMN_OFFSET_ASSERT(Unk_caaa80_Self, field_e78, 0xe78);
struct Unk_caaa80_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_caaa80_Local48_0_4b0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_caaa80_Local48_0_4b0, field_54, 0x54);
struct Unk_caaa80_Self_e30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_caaa80_Self_e30, field_48, 0x48);
struct Unk_caaa80_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x60];
    float32x4_t field_b0;
    u8 _c0[0x2d8];
    Unk_caaa80_Local48_0_398* field_398;
    u8 _3a0[0x110];
    Unk_caaa80_Local48_0_4b0* field_4b0;
    u8 _4b8[0x138];
    Unk_caaa80_Q field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_caaa80_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_caaa80_Local48_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_caaa80_Local48_0, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_caaa80_Local48_0, field_4b0, 0x4b0);
struct Unk_caaa80_Local38_0 {
    u64 _0[0x16];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_caaa80_Local38_0, field_b0, 0xb0);
Unk_239a418_Ref<Unk_caaa80_Local48_0> Unk_946e90(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
Unk_239a418_Ref<Unk_caaa80_Local38_0> Unk_c9dcd0(const Unk_239a418_Ref<Unk_239a418_Handle>&);
f32 Unk_13c9e50(f32);
void Unk_d36a70_update(const Unk_d36a70*, u64);

inline f32 Unk_caaa80_Clamp(f32 v, f32 lo, f32 hi) {
    return v < lo ? lo : (v > hi ? hi : v);
}
inline float32x4_t Unk_caaa80_At(const void* handle) {
    Unk_239a418_Ref<Unk_caaa80_Local38_0> ref =
        Unk_c9dcd0(*static_cast<const Unk_239a418_Ref<Unk_239a418_Handle>*>(handle));
    return ref.m_ptr->field_b0;
}
inline bool Unk_caaa80_IsWithin(float32x4_t from, float32x4_t to, float32x4_t at, const f32& most) {
    float32x4_t v12 = from - at;
    float32x4_t v13 = to - at;
    if (!(Unk_Sum(v13 * v13) < Unk_Sum(v12 * v12)))
        return false;
    float32x4_t v16 = vsetq_lane_f32(0.0f, vdupq_n_f32(0.0f) - v12, 1);
    float32x4_t v17 = Unk_Normalize(v16);
    if (Unk_Sum(v16 * v16) == 0.0f)
        return false;
    float32x4_t v18 = vsetq_lane_f32(0.0f, to - from, 1);
    float32x4_t v19 = Unk_Normalize(v18);
    if (Unk_Sum(v18 * v18) == 0.0f)
        return false;
    return Unk_13c9e50(Unk_caaa80_Clamp(Unk_Sum(v17 * v19), -1.0f, 1.0f)) <= most;
}
struct Unk_249f330_Type;
// A weak reference: it keeps the object's handle.
class Unk_caa7b0_Target {
public:
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};

// 0x7100caaa80
void Unk_caaa80(Unk_249f330_Type* a0, Unk_caa7b0_Target a1) {
    Unk_caaa80_Self* self = reinterpret_cast<Unk_caaa80_Self*>(a0);
    Unk_239a418_Ref<Unk_caaa80_Local48_0> l0 = Unk_946e90(self->field_50);
    if (l0.m_ptr == nullptr)
        return;
    if (l0.m_ptr->field_4b0->field_54 == 3)
        return;
    Unk_23e0e38 l1(self->field_da0);
    Unk_Share(l1.field_90.m_ptr, a1.m_handle.m_ptr);
    Unk_caaa80_Local48_0* p4 = l0.m_ptr;
    l1.field_10 = p4->field_5f0;
    l1.field_c4 = 1;
    float32x4_t v7 = vdupq_n_f32(0.0f);
    if (p4->field_398 != nullptr &&
        __atomic_load_n(&p4->field_398->field_54, __ATOMIC_ACQUIRE) != 0)
        v7 = Unk_caaa80_At(&p4->field_398);
    float32x4_t v8 = Unk_caaa80_At(&a1.m_handle);
    float32x4_t v9 = v7 - v8;
    f32 v11 = Unk_Sum(v9 * v9);
    if (self->field_e70 * self->field_e70 <= v11 ||
        Unk_caaa80_IsWithin(v7, v8, l0.m_ptr->field_b0, self->field_e74))
        l1.field_b4 = self->field_e78;
    Unk_d36a70_update(reinterpret_cast<const Unk_d36a70*>(l0.m_ptr), reinterpret_cast<u64>(&l1));
    self->field_cb8 = 2;
}
