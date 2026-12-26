// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11d8350_Self;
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
    T* Get() const { return m_ptr; }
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
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
class Unk_27771c8;
struct Unk_11d82e0_Self {
    u64 _0[0x12];
    u8 field_90[0x40];
    f32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_11d82e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11d82e0_Self, field_d0, 0xd0);
void Unk_11d8350(Unk_11d8350_Self*, const Unk_239a418_Ref<Unk_239a418>&, f32);

// 0x71011d82e0
void Unk_11d82e0(void* a0, Unk_239a418_Ref<Unk_27771c8> owner) {
    Unk_11d82e0_Self* self = static_cast<Unk_11d82e0_Self*>(a0);
    Unk_239a418** p1_ = reinterpret_cast<Unk_239a418**>(&owner);
    Unk_11d8350(reinterpret_cast<Unk_11d8350_Self*>(self->field_90),
                Unk_239a418_Ref<Unk_239a418>(*p1_), self->field_d0);
}
