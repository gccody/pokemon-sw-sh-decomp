// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_b4c060;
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
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_c360b0_Self_f0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_c360b0_Self_f8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_c360b0_Self {
    u64 _0[0xb];
    u8 field_58[0x98];
    Unk_c360b0_Self_f0* field_f0;
    Unk_c360b0_Self_f8* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_c360b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c360b0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_c360b0_Self, field_f8, 0xf8);
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
void Unk_b98390(void*, void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100c360b0
void Unk_c360b0(void* a0, u32 a1) {
    Unk_c360b0_Self* self = static_cast<Unk_c360b0_Self*>(a0);
    Unk_239a418_Ref<void> l0 =
        Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    if (a1 <= 1) {
        Unk_b98390(Unk_ByValue(Unk_239a418_Ref<void>(l0.m_ptr)),
                   Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(self->field_f0->vf2())),
                   self->field_58);
    }
    if ((a1 | 2) == 2) {
        Unk_b98390(Unk_ByValue(Unk_239a418_Ref<void>(l0.m_ptr)),
                   Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(self->field_f8->vf2())),
                   self->field_58);
    }
}
