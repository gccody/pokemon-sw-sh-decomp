// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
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
struct Unk_146da60_Self {
    u64 _0[0x56];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_146da60_Self, field_2b0, 0x2b0);
struct Unk_243dd28 {
    void Unk_1471dd0(bool);
    u64 _0[0xbe];
    void* field_5f0;
    u8 _5f8[0x20];
    u32 field_618;
};
PKMN_OFFSET_ASSERT(Unk_243dd28, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_243dd28, field_618, 0x618);
void Unk_14cb040(void*, void*, void*);
void Unk_14e1a00(void*, bool);

// 0x710146da60
void Unk_146da60(void* a0, void* a1) {
    Unk_146da60_Self* self = static_cast<Unk_146da60_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    Unk_239a418_Ref<void> l0((self->field_2b0));
    char l1[100] = {};
    strcpy(l1, "L_card_00");
    Unk_14cb040(p0, &l0, &l1);
}

// 0x7101471dd0
void Unk_243dd28::Unk_1471dd0(bool a0) {
    void* p0 = field_5f0;
    if (a0 & 1) {
        Unk_14e1a00(p0, field_618 == 0);
        return;
    }
    Unk_14e1a00(p0, 0);
}
