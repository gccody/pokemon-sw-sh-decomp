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
struct Unk_1402550_Local18_0 {
    u64 _0[0x57];
    u64 field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_1402550_Local18_0, field_2b8, 0x2b8);
struct Unk_1402550_Self {
    u64 _0[0x12];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1402550_Self, field_90, 0x90);
Unk_239a418_Ref<Unk_1402550_Local18_0> Unk_13fc060(void*);

// 0x7101402550
bool Unk_1402550(void* a0) {
    Unk_1402550_Self* self = static_cast<Unk_1402550_Self*>(a0);
    u64 v0;
    {
        Unk_239a418_Ref<Unk_1402550_Local18_0> l0 = Unk_13fc060(self->field_90);
        v0 = l0.m_ptr->field_2b8;
    }
    switch (v0) {
        case 0x188731d0019434b7:
        case 0x4fedf3950a38f521:
        case 0x87a7bf1e38ce22d6:
        case 0x9e5a105bd9a8b8b4:
        case 0xc8b354edead672e7:
        case 0xfcb00b812d933dae:
            return true;
        default:
            return false;
    }
}
