// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_239a418;

struct Unk_239a498;
struct Unk_239ca40;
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
template <typename R, typename... Args>
inline R Unk_Invoke(void* callable, Args... args) {
    void** f = static_cast<void**>(callable);
    return reinterpret_cast<R (*)(void*, Args*...)>(f[0])(f + 4, &args...);
}
struct Unk_c87460_Self {
    u64 _0[0x5];
    u64 field_28;
    u8 field_30[0x118];
    u64 field_148;
    u8 _150[0x80];
    u64 field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_c87460_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c87460_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c87460_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_c87460_Self, field_1d0, 0x1d0);
struct Unk_c87590_Self_0 {
    u64 _0[0x5];
    u64 field_28;
    u8 field_30[0x118];
    u64 field_148;
    u8 field_150[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c87590_Self_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c87590_Self_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c87590_Self_0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_c87590_Self_0, field_150, 0x150);
struct Unk_c87ea0_Self {
    u64 _0[0x5];
    u64 field_28;
    u8 field_30[0x118];
    u64 field_148;
    u8 _150[0x80];
    u64 field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_c87ea0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c87ea0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c87ea0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_c87ea0_Self, field_1d0, 0x1d0);
struct Unk_c87f20_Self_0 {
    u64 _0[0x5];
    u64 field_28;
    u8 field_30[0x118];
    u64 field_148;
    u8 field_150[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c87f20_Self_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c87f20_Self_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c87f20_Self_0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_c87f20_Self_0, field_150, 0x150);
struct Unk_c88970_Self_0 {
    u64 _0[0x5];
    u32 field_28;
    u8 _2c[0x4];
    u8 field_30[0x118];
    u64 field_148;
    u8 field_150[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c88970_Self_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c88970_Self_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c88970_Self_0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_c88970_Self_0, field_150, 0x150);
struct Unk_c91320_Self_400;
struct Unk_c91320_Self {
    u64 _0[0x80];
    Unk_c91320_Self_400* field_400;
    u8 _408[0x114];
    f32 field_51c;
    f32 field_520;
};
PKMN_OFFSET_ASSERT(Unk_c91320_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_c91320_Self, field_51c, 0x51c);
PKMN_OFFSET_ASSERT(Unk_c91320_Self, field_520, 0x520);
struct Unk_c91320_Self_400 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c91320_Self_400, field_60, 0x60);
struct Unk_24ba5a8_Data_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c94090_Self_400;
struct Unk_c94090_Self {
    u64 _0[0x80];
    Unk_c94090_Self_400* field_400;
    u8 _408[0xb8];
    u32 field_4c0;
    u8 _4c4[0xc];
    u8 field_4d0[0x10];
    u8 field_4e0[0x10];
    u8 field_4f0[0x10];
    f32 field_500;
};
PKMN_OFFSET_ASSERT(Unk_c94090_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_c94090_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_c94090_Self, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_c94090_Self, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_c94090_Self, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_c94090_Self, field_500, 0x500);
struct Unk_c94090_Self_400 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c94090_Self_400, field_60, 0x60);
struct Unk_24ba5a8_Data_0_88;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x11];
    Unk_24ba5a8_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
struct Unk_24ba5a8_Data_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_88, field_48, 0x48);
struct Unk_23dcdd0 {
    bool vf13(void*,
              Unk_239a418_Ref<Unk_239a418>,
              Unk_239a418_Ref<Unk_239a418>,
              Unk_239a418_Ref<Unk_239a418>,
              u64,
              u64);
};
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_c83150(void*, void*, u32, f32);
void Unk_c70cc0(Unk_23dc940*, const float32x4_t&, u32, f32);
void Unk_c6dcd0(void*, u32, u32);
extern u8 Unk_1f07ae0;
void Unk_ee79d0(void*, void*);
void Unk_c70dd0(Unk_23dc940*, const float32x4_t&, const float32x4_t&, const float32x4_t&, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100c87460
void Unk_c87460(void* a0, u64 a1) {
    Unk_c87460_Self* self = static_cast<Unk_c87460_Self*>(a0);
    if (self->field_1d0 == 0) {
        return;
    }
    void* p0 = self->field_30;
    Unk_Invoke<void>(&self->field_1d0, p0, self->field_148, self->field_28, a1);
}

// 0x7100c87590
void Unk_c87590(void* a0) {
    Unk_c87590_Self_0** self = static_cast<Unk_c87590_Self_0**>(a0);
    Unk_c87590_Self_0* p0 = *self;
    void* p1 = p0->field_30;
    Unk_Invoke<void>(p0->field_150, p1, p0->field_148, p0->field_28);
}

// 0x7100c87ea0
void Unk_c87ea0(void* a0, u64 a1) {
    Unk_c87ea0_Self* self = static_cast<Unk_c87ea0_Self*>(a0);
    if (self->field_1d0 == 0) {
        return;
    }
    void* p0 = self->field_30;
    Unk_Invoke<void>(&self->field_1d0, p0, self->field_148, self->field_28, a1);
}

// 0x7100c87f20
void Unk_c87f20(void* a0) {
    Unk_c87f20_Self_0** self = static_cast<Unk_c87f20_Self_0**>(a0);
    Unk_c87f20_Self_0* p0 = *self;
    void* p1 = p0->field_30;
    Unk_Invoke<void>(p0->field_150, p1, p0->field_148, p0->field_28);
}

// 0x7100c88970
void Unk_c88970(void* a0) {
    Unk_c88970_Self_0** self = static_cast<Unk_c88970_Self_0**>(a0);
    Unk_c88970_Self_0* p0 = *self;
    void* p1 = p0->field_30;
    Unk_Invoke<void>(p0->field_150, p1, p0->field_148, p0->field_28);
}

// 0x7100c91320
bool Unk_c91320(void* a0, void* a1, void* a2, void* a3, void* a4, u64 a5, u64 a6) {
    Unk_c91320_Self* self = static_cast<Unk_c91320_Self*>(a0);
    void** p2_ = static_cast<void**>(a2);
    void** p3_ = static_cast<void**>(a3);
    void** p4_ = static_cast<void**>(a4);
    bool r0 = static_cast<Unk_23dcdd0*>(a0)->Unk_23dcdd0::vf13(
        a1, Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(*p2_)),
        Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(*p3_)),
        Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(*p4_)), a5, a6);
    if (!r0) {
        return false;
    }
    Unk_c91320_Self_400* p0 = self->field_400;
    if (p0 != nullptr) {
        void* p1 = p0->field_60;
        if (p1 != nullptr && Unk_61a530<Unk_239ca40>(static_cast<Unk_239a498*>(p1))) {
            Unk_c83150(self, &Unk_1f07ae0, 0x20, self->field_51c);
        }
    }
    Unk_c70cc0(reinterpret_cast<Unk_23dc940*>(self), *reinterpret_cast<float32x4_t*>(&Unk_1f07ae0),
               2, self->field_520);
    Unk_c6dcd0(self, 0, 0);
    return true;
}

// 0x7100c94090
bool Unk_c94090(void* a0, void* a1, void* a2, void* a3, void* a4, u64 a5, u64 a6) {
    Unk_c94090_Self* self = static_cast<Unk_c94090_Self*>(a0);
    void** p2_ = static_cast<void**>(a2);
    void** p3_ = static_cast<void**>(a3);
    void** p4_ = static_cast<void**>(a4);
    bool r0 = static_cast<Unk_23dcdd0*>(a0)->Unk_23dcdd0::vf13(
        a1, Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(*p2_)),
        Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(*p3_)),
        Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(*p4_)), a5, a6);
    if (!r0) {
        return false;
    }
    Unk_c94090_Self_400* p0 = self->field_400;
    if (p0 != nullptr) {
        void* p1 = p0->field_60;
        if (p1 != nullptr && Unk_61a530<Unk_239ca40>(static_cast<Unk_239a498*>(p1))) {
            Unk_24ba5a8_Data_0_88* p2 = Unk_24ba5a8->field_88;
            void* p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
            if (p2 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p2->field_48)->vf2();
            }
            Unk_ee79d0(p2, p3);
            if (p2 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p2->field_48)->vf3();
            }
        }
    }
    u32 v0 = self->field_4c0;
    if (v0 == 1) {
        Unk_c70cc0(reinterpret_cast<Unk_23dc940*>(self),
                   *reinterpret_cast<float32x4_t*>(self->field_4d0), 4, self->field_500);
    } else {
        if (v0 == 2) {
            Unk_c70dd0(reinterpret_cast<Unk_23dc940*>(self),
                       *reinterpret_cast<float32x4_t*>(self->field_4d0),
                       *reinterpret_cast<float32x4_t*>(self->field_4e0),
                       *reinterpret_cast<float32x4_t*>(self->field_4f0), 4);
        }
    }
    return true;
}
