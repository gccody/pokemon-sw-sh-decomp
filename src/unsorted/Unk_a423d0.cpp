// Scope: common
#include <types.h>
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
struct Unk_23c4ef0_Owner {
    s32 Unk_9526f0(bool);
    u32 Unk_952670(u32, s32);
};
struct Unk_a423d0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a423d0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a423d0_S0, field_48, 0x48);
void Unk_140b690(u64, void*, u32);
void Unk_980950(void*, u32);

template <class T, u64 Offset>
struct Unk_Items {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
// 0x7100a423d0
void Unk_a423d0(void* a0, Unk_23c4ef0_Owner* a1, const u64*) {
    u32 l0;
    Unk_140b690(reinterpret_cast<u64>(a0), &l0, 1);
    u32 l1;
    Unk_140b690(reinterpret_cast<u64>(a0), &l1, 1);
    u32 v0 = l1;
    u32 v1;
    if (l0 == 1) {
        s32 r0 = a1->Unk_9526f0(true);
        if (r0 < 1) {
            return;
        }
        v1 = r0;
    } else {
        v1 = 1;
    }
    u32 v2 = 0;
    do {
        u32 r1 = a1->Unk_952670(l0, v2);
        if (r1 != 0xff) {
            Unk_239a418_Ref<Unk_a423d0_S0> p0(
                reinterpret_cast<Unk_Items<Unk_a423d0_S0*, 0x548>*>(a1)->Unk_At(r1));
            if (p0.m_ptr != nullptr) {
                Unk_980950(p0.m_ptr, v0);
            }
        }
        u32 v3 = v2 + 1;
        v2 = v3;
    } while (v1 != v2);
}
