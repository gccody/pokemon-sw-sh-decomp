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
struct Unk_107aca0_Self {
    u32 _0[0x5];
    u32 field_14;
    u8 _18[0x10];
    void* field_28;
    u8 _30[0x12];
    bool field_42;
};
PKMN_OFFSET_ASSERT(Unk_107aca0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_107aca0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_107aca0_Self, field_42, 0x42);
struct Unk_24157b8 {
    Unk_24157b8() {}
    Unk_24157b8(const Unk_24157b8&);
};
struct Unk_107aca0_S0 {
    u32 _0[0x19];
    u8 field_64[0x104];
    u8 field_168[0x8];
};
PKMN_OFFSET_ASSERT(Unk_107aca0_S0, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_107aca0_S0, field_168, 0x168);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
bool Unk_107ad20(void*, u64, void*);

// 0x710107aca0
void Unk_107aca0(void* a0, u64 a1) {
    Unk_107aca0_Self* self = static_cast<Unk_107aca0_Self*>(a0);
    Unk_239a418_Ref<Unk_24157b8> l0 =
        self->field_28 != nullptr
            ? Unk_Lock<Unk_24157b8>(static_cast<Unk_239a418_Handle*>(self->field_28))
            : Unk_239a418_Ref<Unk_24157b8>();
    self->field_42 = Unk_107ad20(reinterpret_cast<Unk_107aca0_S0*>(l0.m_ptr)->field_168, a1,
                                 reinterpret_cast<Unk_107aca0_S0*>(l0.m_ptr)->field_64);
    self->field_14 = 2;
}
