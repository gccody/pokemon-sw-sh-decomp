// Scope: common
#include <types.h>
#include "unsorted/Unk_13ca950.h"
struct Unk_239a498;
struct Unk_23ea498;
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
struct Unk_d44720_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d44720_Self;
struct Unk_d44720_Local40_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x20];
    Unk_d44720_Self* field_70;
};
PKMN_OFFSET_ASSERT(Unk_d44720_Local40_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d44720_Local40_0, field_70, 0x70);
struct Unk_d44720_Self_208_0;
struct Unk_d44720_Self_208_0 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
template <typename T>
bool Unk_61a530(Unk_239a498*);
struct Unk_d44720_Self {
    u64 _0[0x3f];
    void* field_1f8;
    u8 _200[8];
    struct {
        Unk_d44720_Self_208_0** begin;
        Unk_d44720_Self_208_0** end;
    } field_208;
    template <typename T>
    bool Has() {
        auto p0 = field_208.begin;
        auto p1 = field_208.end;
        if (p0 != p1) {
            auto p2 = p0;
            do {
                auto p3 = p2 + 1;
                if (Unk_61a530<T>(reinterpret_cast<Unk_239a498*>((*p2)->field_50)))
                    return true;
                p2 = p3;
            } while (p1 != p2);
        }
        return false;
    }
};
PKMN_OFFSET_ASSERT(Unk_d44720_Self_208_0, field_50, 0x50);
struct Unk_d44720_S0 {
    u64 _0[0x1];
};
template <class T0>
bool Unk_61a530(Unk_239a498*);
Unk_d44720_Local40_0* Unk_d4a550(void*, void*, void*);

// 0x7100d44720
void Unk_d44720(Unk_d44720_Self* self, void* a1) {
    if (self->Has<Unk_23ea498>())
        return;
    void* p4 = self->field_1f8;
    if (p4 == nullptr) {
        return;
    }
    Unk_d44720_S0 l0;
    Unk_d44720_Local40_0* r0 = Unk_d4a550(&l0, p4, a1);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_d44720_Local40_0_48*>(&r0->field_48)->vf2();
    }
    r0->field_70 = self;
    r0->vf7();
    Unk_d44720_Self_208_0** p5 = self->field_208.begin;
    {
        Unk_239a418_Ref<Unk_d44720_Local40_0> l1((r0));
        Unk_13ca950_Insert(&self->field_208, p5, &l1);
    }
    reinterpret_cast<Unk_d44720_Local40_0_48*>(&r0->field_48)->vf3();
}
