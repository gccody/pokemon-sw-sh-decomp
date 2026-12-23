// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11157b0;
struct Unk_1148c40;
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
struct Unk_11094a0_Self {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_11094a0_Self, field_58, 0x58);
template <class T>
Unk_239a418_Ref<T> Unk_113e530();
// 0x710110c4f0's call (src/contents/pokecamp/source/Unk_113e530.h).
class Unk_2418a20;
static inline Unk_239a418_Ref<void> Unk_110c4f0_Get() {
    Unk_239a418_Ref<Unk_2418a20> (*get)() = Unk_113e530;
    return reinterpret_cast<Unk_239a418_Ref<void> (*)()>(get)();
}
u32 Unk_11157b0_getField6c(const Unk_11157b0*);
// 0x710110c6a0's call (src/contents/pokecamp/source/Unk_113e530.h).
class Unk_241a1f8;
static inline Unk_239a418_Ref<void> Unk_110c6a0_Get() {
    Unk_239a418_Ref<Unk_241a1f8> (*get)() = Unk_113e530;
    return reinterpret_cast<Unk_239a418_Ref<void> (*)()>(get)();
}
u32 Unk_1148c40_getField60(const Unk_1148c40*);
u32 Unk_768f00(void*);
bool Unk_11157c0(u32, u8, u8);
u32 Unk_768fa0(void*);

// 0x71011094a0
bool Unk_11094a0(void* a0) {
    Unk_11094a0_Self* self = static_cast<Unk_11094a0_Self*>(a0);
    u32 r0;
    {
        Unk_239a418_Ref<void> l0 = Unk_110c4f0_Get();
        r0 = Unk_11157b0_getField6c(static_cast<const Unk_11157b0*>(l0.m_ptr));
    }
    u32 r1;
    {
        Unk_239a418_Ref<void> l1 = Unk_110c6a0_Get();
        r1 = Unk_1148c40_getField60(static_cast<const Unk_1148c40*>(l1.m_ptr));
    }
    u32 r2 = Unk_768f00(self->field_58);
    bool v0;
    if (Unk_11157c0(r0, static_cast<u8>(r2), static_cast<u8>(Unk_768fa0(self->field_58)))) {
        v0 = true;
    } else {
        bool v1;
        if (static_cast<u8>(Unk_768f00(self->field_58)) == 7) {
            v1 = true;
        } else {
            v1 = static_cast<u8>(Unk_768fa0(self->field_58)) == 7;
        }
        v0 = (r1 - 5 < 2 & v1) != 0;
    }
    return v0;
}
