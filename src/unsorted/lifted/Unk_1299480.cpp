// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13736e0_Owner;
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
struct Unk_24ba4e0_Data_0_268;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x4d];
    Unk_24ba4e0_Data_0_268* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_268, 0x268);
struct Unk_24ba4e0_Data_0_268 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_268, field_48, 0x48);
struct Unk_1299520_Self {
    u64 _0[0x28];
    u8 field_140[0x29c];
    s32 field_3dc;
};
PKMN_OFFSET_ASSERT(Unk_1299520_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_1299520_Self, field_3dc, 0x3dc);
u8* Unk_13736e0(Unk_13736e0_Owner*, s32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101299480
bool Unk_1299480(u64, u32 a1) {
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_268> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_268>&>(Unk_24ba4e0->field_268));
    u8 v0 = *Unk_13736e0(reinterpret_cast<Unk_13736e0_Owner*>(p0.m_ptr), a1);
    if (p0.m_ptr != nullptr) {
        return v0 == 2;
    }
    return v0 == 2;
}

// 0x7101299520
bool Unk_1299520(void* a0) {
    Unk_1299520_Self* self = static_cast<Unk_1299520_Self*>(a0);
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_268> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_268>&>(Unk_24ba4e0->field_268));
    bool v1;
    if (self->field_3dc >= 1) {
        s64 v0 = 0;
        for (;;) {
            if (*Unk_13736e0(reinterpret_cast<Unk_13736e0_Owner*>(p0.m_ptr),
                             reinterpret_cast<u32*>(self->field_140)[v0]) == 3) {
                break;
            }
            if (v0 + 1 >= self->field_3dc) {
                v1 = false;
                return v1;
            }
            v0 = v0 + 1;
        }
        v1 = true;
    } else {
        v1 = false;
    }
    return v1;
}
