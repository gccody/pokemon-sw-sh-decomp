// Scope: common
#include <types.h>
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
struct Unk_239a418_Handle {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Handle, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_239a418_Handle, field_54, 0x54);
struct Unk_ea7b30_Local30_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239f5e8;
struct Unk_ea7b30_Self {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ea7b30_Self, field_8, 0x8);
struct Unk_239f6c0 {
    Unk_239a418_Ref<Unk_239a418_Handle> Unk_65a0d0(const s32& id);
};
bool Unk_658e30(void*);
template <class T0>
T0* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>&);

static inline bool Unk_IsReady(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr &&
           __atomic_load_n(&handle.m_ptr->field_54, __ATOMIC_ACQUIRE) != 0;
}

// 0x7100ea7b30
u32 Unk_ea7b30(void* a0, u32 a1) {
    Unk_ea7b30_Self* self = static_cast<Unk_ea7b30_Self*>(a0);
    s32 index = a1 + 0x40;
    if ((index & -64) == 0x40) {
        if (Unk_IsReady(static_cast<Unk_239f6c0*>(self->field_8)->Unk_65a0d0(index))) {
            if (Unk_658e30(Unk_60cb50<Unk_239f5e8>(
                    static_cast<Unk_239f6c0*>(self->field_8)->Unk_65a0d0(index)))) {
                return index;
            }
        }
    }
    return static_cast<u32>(-1);
}
