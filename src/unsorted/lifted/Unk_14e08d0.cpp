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
struct Unk_14e08d0_Self {
    u64 _0[0x3];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14e08d0_Self, field_18, 0x18);
struct Unk_14e0920_Self {
    u64 _0[0x3];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14e0920_Self, field_18, 0x18);
struct Unk_14e0990_Self {
    u64 _0[0x3];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14e0990_Self, field_18, 0x18);
struct Unk_14e09e0_Self {
    u64 _0[0x3];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14e09e0_Self, field_18, 0x18);
struct Unk_14e0a30_Self {
    u64 _0[0x3];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14e0a30_Self, field_18, 0x18);
Unk_239a418_Ref<void> Unk_14df180(void*);
void Unk_e6bed0(void*, bool);
bool Unk_e6c010(void*);
void Unk_e6c0c0(void*);
void Unk_e6c1b0(void*);
bool Unk_e6c260(void*);

// 0x71014e08d0
void Unk_14e08d0(void* a0, bool a1) {
    Unk_14e08d0_Self* self = static_cast<Unk_14e08d0_Self*>(a0);
    Unk_239a418_Ref<void> l0 = Unk_14df180(self->field_18);
    void* p0 = l0.m_ptr;
    if (p0 == nullptr) {
        return;
    }
    Unk_e6bed0(p0, (a1 & 1) != 0);
}

// 0x71014e0920
bool Unk_14e0920(void* a0) {
    Unk_14e0920_Self* self = static_cast<Unk_14e0920_Self*>(a0);
    bool r0;
    {
        Unk_239a418_Ref<void> l0 = Unk_14df180(self->field_18);
        void* p0 = l0.m_ptr;
        if (p0 == nullptr) {
            return false;
        }
        r0 = Unk_e6c010(p0);
    }
    return r0;
}

// 0x71014e0990
void Unk_14e0990(void* a0) {
    Unk_14e0990_Self* self = static_cast<Unk_14e0990_Self*>(a0);
    Unk_239a418_Ref<void> l0 = Unk_14df180(self->field_18);
    void* p0 = l0.m_ptr;
    if (p0 == nullptr) {
        return;
    }
    Unk_e6c0c0(p0);
}

// 0x71014e09e0
void Unk_14e09e0(void* a0) {
    Unk_14e09e0_Self* self = static_cast<Unk_14e09e0_Self*>(a0);
    Unk_239a418_Ref<void> l0 = Unk_14df180(self->field_18);
    void* p0 = l0.m_ptr;
    if (p0 == nullptr) {
        return;
    }
    Unk_e6c1b0(p0);
}

// 0x71014e0a30
bool Unk_14e0a30(void* a0) {
    Unk_14e0a30_Self* self = static_cast<Unk_14e0a30_Self*>(a0);
    bool r0;
    {
        Unk_239a418_Ref<void> l0 = Unk_14df180(self->field_18);
        void* p0 = l0.m_ptr;
        if (p0 == nullptr) {
            return true;
        }
        r0 = Unk_e6c260(p0);
    }
    return r0;
}
