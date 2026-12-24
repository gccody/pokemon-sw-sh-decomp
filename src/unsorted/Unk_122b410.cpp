// Scope: common
#include <types.h>
struct Unk_bc6eb0;
struct Unk_bf05e0_Arg;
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
struct Unk_122b410_Self_0 {
    u64 _0[0xae];
    u32 field_570;
};
PKMN_OFFSET_ASSERT(Unk_122b410_Self_0, field_570, 0x570);
struct Unk_122b410_Local38_0;
struct Unk_122b410_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_122b410_Local38_0> vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122b410_Arg1_0, field_48, 0x48);
struct Unk_122b410_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122b410_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122b410_Self {
    Unk_122b410_Self_0* field_0;
    s32* field_8;
};
PKMN_OFFSET_ASSERT(Unk_122b410_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_122b410_Self, field_8, 0x8);
struct Unk_122b410_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122b410_Local38_0, field_48, 0x48);
struct Unk_122b410_S0 {
    u64 _0[0x1];
};
bool Unk_113a3b0(void*);
void* Unk_bf05e0(Unk_bc6eb0*, const Unk_bf05e0_Arg&);

template <class T, u64 Offset>
struct Unk_Items {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
// 0x710122b410
bool Unk_122b410(void* a0, void* a1) {
    Unk_122b410_Self* self = static_cast<Unk_122b410_Self*>(a0);
    Unk_122b410_Arg1_0** p1_ = static_cast<Unk_122b410_Arg1_0**>(a1);
    Unk_122b410_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_122b410_Self_0* p1 = self->field_0;
    ++p1->field_570;
    Unk_122b410_S0 l0;
    if (Unk_113a3b0(Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(p0),
                               *reinterpret_cast<Unk_bf05e0_Arg*>(&l0)))) {
        if (p0 == nullptr) {
            return false;
        }
    } else {
        Unk_239a418_Ref<Unk_122b410_Local38_0> l1 = p0->vf2();
        s32* p2 = self->field_8;
        s32 v0 = *p2;
        *p2 = v0 + 1;
        Unk_122b410_Local38_0** p3 =
            &reinterpret_cast<Unk_Items<Unk_122b410_Local38_0*, 0x250>*>(p1)->Unk_At(v0);
        Unk_122b410_Local38_0* p4 = *p3;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_122b410_Local38_0_48*>(&p4->field_48)->vf3();
            *p3 = nullptr;
        }
        Unk_122b410_Local38_0* p5 = l1.m_ptr;
        l1.m_ptr = nullptr;
        *p3 = p5;
    }
    reinterpret_cast<Unk_122b410_Arg1_0_48*>(&p0->field_48)->vf3();
    return false;
}
