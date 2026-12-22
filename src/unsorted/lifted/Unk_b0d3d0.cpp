// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ab9780;
struct Unk_ab97b0;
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_b0acb0_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual u32 vf8();
};
struct Unk_b0d3d0_Local28 {
    Unk_b0d3d0_Local28() {}
    Unk_b0d3d0_Local28(const Unk_b0d3d0_Local28&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b0d3d0_Local28, field_0, 0x0);
struct Unk_b0d3d0_Local148 {
    u8 field_0;
    u8 _1[0xb];
    u8 field_c[0x114];
};
PKMN_OFFSET_ASSERT(Unk_b0d3d0_Local148, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b0d3d0_Local148, field_c, 0xc);
Unk_b0acb0_Result* Unk_b0acb0(void*);
Unk_b0d3d0_Local28 Unk_ab9780_get(const Unk_ab9780*);
Unk_b0d3d0_Local148 Unk_ab9f80(void*);
u8 Unk_ab97b0_getField1e0(const Unk_ab97b0*);
bool Unk_1100e00(void*, u32, u64);

// 0x7100b0d3d0
bool Unk_b0d3d0(void* a0) {
    Unk_b0acb0_Result* r0 = Unk_b0acb0(a0);
    bool v1;
    if (r0 != nullptr && r0->vf8() != 3) {
        Unk_b0d3d0_Local28 l0 = Unk_ab9780_get(reinterpret_cast<const Unk_ab9780*>(r0));
        if (l0.field_0 != nullptr) {
            Unk_b0d3d0_Local148 l1 = Unk_ab9f80(r0);
            bool v0;
            if (l1.field_0 != 0) {
                u8 r1 = Unk_ab97b0_getField1e0(reinterpret_cast<const Unk_ab97b0*>(r0));
                bool r2;
                {
                    Unk_239a418_Ref<void> l2((l0.field_0));
                    void* p0 = l1.field_c;
                    r2 = Unk_1100e00(&l2, r1, reinterpret_cast<u64>(p0));
                }
                if (l1.field_0 != 0) {
                    l1.field_0 = 0;
                    v0 = r2;
                } else {
                    v0 = r2;
                }
            } else {
                v0 = false;
            }
            Unk_Release(l0.field_0);
            v1 = v0;
        } else {
            v1 = false;
        }
    } else {
        v1 = false;
    }
    return v1;
}
