// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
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
struct Unk_107af00_Self {
    u8 _0[0xa];
    bool field_a;
};
PKMN_OFFSET_ASSERT(Unk_107af00_Self, field_a, 0xa);
struct Unk_24157b8 {
    Unk_24157b8() {}
    Unk_24157b8(const Unk_24157b8&);
};
struct Unk_107af00_S0 {
    u32 _0[0x19];
    u8 field_64[0x104];
    u8 field_168[0x8];
};
PKMN_OFFSET_ASSERT(Unk_107af00_S0, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_107af00_S0, field_168, 0x168);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
bool Unk_107ad20(void*, u64, void*);

// 0x710107af00
void Unk_107af00(void* a0, u64 a1) {
    Unk_107af00_Self* self = static_cast<Unk_107af00_Self*>(a0);
    Unk_239a418_Ref<Unk_24157b8> l0 =
        *reinterpret_cast<void**>(reinterpret_cast<u8*>(self) - 0x10) != nullptr
            ? Unk_Lock<Unk_24157b8>(static_cast<Unk_239a418_Handle*>(
                  *reinterpret_cast<void**>(reinterpret_cast<u8*>(self) - 0x10)))
            : Unk_239a418_Ref<Unk_24157b8>();
    self->field_a = Unk_107ad20(reinterpret_cast<Unk_107af00_S0*>(l0.m_ptr)->field_168, a1,
                                reinterpret_cast<Unk_107af00_S0*>(l0.m_ptr)->field_64);
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) - 0x24) = 2;
}
