// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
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
struct Unk_2432ae0 {
    bool Unk_1379d60();
    bool Unk_1379da0();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_2432ae0* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_1528430_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1528430_Self, field_100, 0x100);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101528430
void Unk_1528430(void* a0) {
    Unk_1528430_Self* self = static_cast<Unk_1528430_Self*>(a0);
    Unk_2432ae0* p0 =
        Unk_239a418_Ref<Unk_2432ae0>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_2432ae0>&>(Unk_24ba4e0->field_1f8))
            .m_ptr;
    void* p1 = self->field_100;
    if (p0->Unk_1379d60()) {
        Unk_e83930(static_cast<Unk_23f4760*>(p1), 0x221bee82891d2584, 1.0f);
    } else {
        Unk_e83930(static_cast<Unk_23f4760*>(p1), 0x221bee82891d2584, 0.0f);
    }
    if (p0->Unk_1379da0()) {
        Unk_e83930(static_cast<Unk_23f4760*>(p1), 0xddb40bd274f08b5f, 1.0f);
        return;
    }
    Unk_e83930(static_cast<Unk_23f4760*>(p1), 0xddb40bd274f08b5f, 0.0f);
}
