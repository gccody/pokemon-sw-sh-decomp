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
struct Unk_13ed8f0_Local28_0_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13ed8f0_Self;
struct Unk_13ed8f0_Local28_0_70;
struct Unk_13ed8f0_Local28_0 {
    u64 _0[0xe];
    Unk_13ed8f0_Local28_0_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_13ed8f0_Local28_0, field_70, 0x70);
struct Unk_13ed8f0_Local28_0_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13ed8f0_Local28_0_70, field_48, 0x48);
Unk_239a418_Ref<Unk_13ed8f0_Local28_0> Unk_13f9120(void*);
bool Unk_1308340(void*);

// 0x71013ed8f0
u64 Unk_13ed8f0(void* a0) {
    Unk_13ed8f0_Self* self = static_cast<Unk_13ed8f0_Self*>(a0);
    u64 v0;
    {
        Unk_239a418_Ref<Unk_13ed8f0_Local28_0> l0 =
            Unk_13f9120(*reinterpret_cast<void**>(reinterpret_cast<u8*>(self) + 0x84));
        Unk_13ed8f0_Local28_0* p0 = l0.m_ptr;
        if (p0 == nullptr) {
            return 0;
        }
        Unk_13ed8f0_Local28_0_70* p1 = p0->field_70;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_13ed8f0_Local28_0_70_48*>(&p1->field_48)->vf2();
        }
        bool r0 = Unk_1308340(p1);
        if (p1 != nullptr) {
            reinterpret_cast<Unk_13ed8f0_Local28_0_70_48*>(&p1->field_48)->vf3();
        }
        v0 = r0;
    }
    return v0;
}
