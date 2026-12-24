// Scope: common
#include <types.h>
struct Unk_13b0640_Object;
struct Unk_13b09f0_Object;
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
struct Unk_24ba4e0_Data_0_290;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x52];
    Unk_24ba4e0_Data_0_290* field_290;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_290, 0x290);
struct Unk_ca45b0_Self {
    u64 _0[0x16];
    u32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ca45b0_Self, field_b0, 0xb0);
struct Unk_24ba4e0_Data_0_290 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_290, field_48, 0x48);
u32 Unk_134c550(Unk_13b09f0_Object*, s32);
u32 Unk_134cb00(Unk_13b09f0_Object*, s32);
u32 Unk_134c630(Unk_13b09f0_Object*, s32);
u32 Unk_134c610(Unk_13b09f0_Object*, s32);
s32 Unk_134cad0(Unk_13b09f0_Object*, s32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100ca45b0
bool Unk_ca45b0(Unk_13b0640_Object* a0) {
    Unk_ca45b0_Self* self = reinterpret_cast<Unk_ca45b0_Self*>(a0);
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_290> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_290>&>(Unk_24ba4e0->field_290));
    u32 r0 = Unk_134c550(reinterpret_cast<Unk_13b09f0_Object*>(p0.m_ptr), self->field_b0);
    u32 v0 = self->field_b0;
    if (r0 == 0xa) {
        if (Unk_134cb00(reinterpret_cast<Unk_13b09f0_Object*>(p0.m_ptr), v0) > 9) {
            return true;
        }
    } else {
        u32 r1 = Unk_134c630(reinterpret_cast<Unk_13b09f0_Object*>(p0.m_ptr),
                             Unk_134c610(reinterpret_cast<Unk_13b09f0_Object*>(p0.m_ptr), v0) + 1);
        s32 r2 = Unk_134cad0(reinterpret_cast<Unk_13b09f0_Object*>(p0.m_ptr), r0);
        if (r2 < Unk_134cad0(reinterpret_cast<Unk_13b09f0_Object*>(p0.m_ptr), r1)) {
            return true;
        }
    }
    return false;
}
