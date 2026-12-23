// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b730;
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
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
    u8 _1c0[0x28];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
Unk_239a418_Ref<void> Unk_c350d0(void*, u32);
bool Unk_b48300(void*);
bool Unk_136b730_get(const Unk_136b730*);
void Unk_b48350(void*, u32);
bool Unk_b483a0(void*);
bool Unk_135a1a0(Unk_239a418*, u64);
void Unk_b483f0(void*, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100c27680
void Unk_c27680(void* a0, u32 a1, bool a2) {
    Unk_239a418_Ref<void> l0 = Unk_c350d0(a0, a1);
    if (a2) {
        if (!Unk_b48300(l0.m_ptr)) {
            if (Unk_136b730_get(reinterpret_cast<const Unk_136b730*>(
                    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1e8>(Unk_Get(Unk_24ba4e0->field_1e8))
                        .m_ptr))) {
                Unk_b48350(l0.m_ptr, 1);
            }
        }
        if (!Unk_b483a0(l0.m_ptr)) {
            if (Unk_135a1a0(
                    reinterpret_cast<Unk_239a418*>(
                        Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8>(
                            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8>&>(
                                Unk_24ba4e0->field_1b8))
                            .m_ptr),
                    0xbd07c2b80232e9b0)) {
                Unk_b483f0(l0.m_ptr, 1);
            }
        }
    }
}
