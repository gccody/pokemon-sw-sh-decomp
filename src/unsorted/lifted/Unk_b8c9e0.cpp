// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
template <typename T>
inline T Unk_Passed(T& value) {
    return value;
}
template <typename T>
inline void* Unk_Passed(Unk_239a418_Ref<T>& value) {
    return &value;
}
template <class R, class... Params, class... Args>
inline R Unk_PassAll(R (*function)(Params...), Args... args) {
    return function(Unk_Passed(args)...);
}
struct Unk_b8c9e0_Return {
    Unk_b8c9e0_Return() {}
    Unk_b8c9e0_Return(const Unk_b8c9e0_Return&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b8c9e0_Return, field_0, 0x0);
struct Unk_b8c9e0_Self_80 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b8c9e0_Self_80, field_54, 0x54);
struct Unk_b8c9e0_Self {
    u64 _0[0xf];
    void* field_78;
    Unk_b8c9e0_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_b8c9e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b8c9e0_Self, field_80, 0x80);
Unk_239a418_Ref<void> Unk_b33b80(void*, void*);

// 0x7100b8c9e0
Unk_b8c9e0_Return Unk_b8c9e0(void* a0) {
    Unk_b8c9e0_Self* self = static_cast<Unk_b8c9e0_Self*>(a0);
    Unk_b8c9e0_Return result;
    result.field_0 = nullptr;
    if (self->field_78 == nullptr) {
        return result;
    }
    Unk_b8c9e0_Self_80* p0 = self->field_80;
    if (p0 == nullptr) {
        return result;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return result;
    }
    Unk_Assign(result.field_0, Unk_PassAll(Unk_b33b80, self->field_78,
                                           Unk_239a418_Ref<Unk_b8c9e0_Self_80>(self->field_80)));
    return result;
}
