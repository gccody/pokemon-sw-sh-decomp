// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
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
struct Unk_aae190_Self {
    u64 _0[0xd];
    u64 field_68;
    u64 field_70;
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_aae190_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_aae190_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_aae190_Self, field_78, 0x78);
u32 Unk_1353ad0(u64, u32, u32);
void Unk_134f3e0(u64, void*, u32, u32);
u32 Unk_1353b00(Unk_239a418*, u32, u32);

// 0x7100aae190
void Unk_aae190(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_aae190_Self* self = static_cast<Unk_aae190_Self*>(a0);
    if (a1 == 0) {
        Unk_134f3e0(self->field_68, Unk_ByValue(Unk_239a418_Ref<void>(self->field_78)), a2, a3);
        return;
    }
    if (a2 != 0) {
        u64 v0 = self->field_68;
        {
            Unk_239a418_Ref<void> l0((self->field_78));
            u32 v1 = a2 - 1;
            u32 r0 = Unk_1353ad0(self->field_70, v1, a3);
            Unk_134f3e0(v0, &l0, r0,
                        Unk_1353b00(reinterpret_cast<Unk_239a418*>(self->field_70), v1, a3));
        }
        return;
    }
}
