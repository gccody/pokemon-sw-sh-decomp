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
struct Unk_239a418;
void* Unk_5e6770();
struct Unk_5e7640_String {
    static Unk_239a418_Ref<Unk_239a418>& Empty() {
        static Unk_239a418_Ref<Unk_239a418> empty(static_cast<Unk_239a418*>(Unk_5e6770()));
        return empty;
    }
};
struct Unk_239a660 {
    Unk_239a418_Ref<Unk_239a418> Unk_5e7b90(u64) const;
};
struct Unk_135a8e0_Self {
    u64 _0[0x1];
    Unk_239a660* field_8;
};

// 0x710135a8e0
Unk_239a418_Ref<Unk_239a418> Unk_135a8e0(void* a0, u64 a1) {
    Unk_135a8e0_Self* self = static_cast<Unk_135a8e0_Self*>(a0);
    if (self->field_8 != nullptr)
        return self->field_8->Unk_5e7b90(a1);
    return Unk_5e7640_String::Empty();
}
