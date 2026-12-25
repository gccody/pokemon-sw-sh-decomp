// Scope: common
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
struct Unk_13fbf90_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13fbf90_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12();
    virtual u32 vf13();
    u8 _8[0x40];
    u64 field_48;
};
struct Unk_13fbf90_Self {
    u32 _0[0x1b];
    u8 field_6c;
    u8 _6d[0x83];
    void* field_f0;
    u64 field_f8;
};
void Unk_13fc090(void*);

// 0x71013fbf90
u32 Unk_13fbf90(void* a0) {
    Unk_13fbf90_Self* self = static_cast<Unk_13fbf90_Self*>(a0);
    if (self->field_f8 == 0)
        return static_cast<u32>(-3);
    Unk_239a418_Ref<Unk_13fbf90_S0> p0(
        static_cast<Unk_13fbf90_S0**>(self->field_f0)[self->field_f8 - 1]);
    if (p0.m_ptr == nullptr)
        return static_cast<u32>(-3);
    const u32 r0 = p0.m_ptr->vf13();
    if (r0 != static_cast<u32>(-3)) {
        if (p0.m_ptr->vf12() && self->field_6c == 0) {
            Unk_13fc090(self);
        } else if (self->field_6c != 0) {
            do {
                Unk_13fc090(self);
            } while (self->field_f8 != 0);
        }
    }
    return r0;
}
