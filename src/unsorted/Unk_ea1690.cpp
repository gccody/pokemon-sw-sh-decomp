// Scope: common
#include <arm_neon.h>
#include <string.h>
#include <types.h>
struct Unk_2399928;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_239a498;
struct Unk_5d1b50;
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
struct Unk_2399590_0 {
    virtual ~Unk_2399590_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    void* field_8;
    u8 _10[0x38];
};
struct Unk_2399590_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2399590_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399590 : Unk_2399590_0, Unk_2399590_48, Unk_2399590_50 {
    ~Unk_2399590();
    Unk_2399590();
    void Unk_5d1ea0(Unk_239a418_Ref<Unk_2399590>);
    u8 _58[0x238];
};
PKMN_OFFSET_ASSERT(Unk_2399590, field_8, 0x8);
struct Unk_23f55b0;
struct Unk_23f54f8 : Unk_2399590 {
    ~Unk_23f54f8();
    Unk_23f54f8();
    Unk_23f55b0* field_290;
    Unk_23f55b0* field_298;
};
PKMN_OFFSET_ASSERT(Unk_23f54f8, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_23f54f8, field_298, 0x298);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23f55b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 field_50[0xd0];
    Unk_23f55b0* field_120;
};
PKMN_OFFSET_ASSERT(Unk_23f55b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23f55b0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23f55b0, field_120, 0x120);
struct Unk_ea1690_Self_290_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
void Unk_5d1b50_set(Unk_5d1b50*);
void Unk_5d1d30(void*, void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);

// 0x7100ea1690
Unk_23f54f8::Unk_23f54f8() : Unk_2399590() {
    memset(&field_290, 0, 0x10);
    void* p0 = field_8;
    Unk_23f55b0* r0 = Unk_New().Create<Unk_23f55b0>(static_cast<Unk_239a418_Allocator*>(p0));
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(r0));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_ea1690_Self_290_48*>(&r0->field_48)->vf2();
    }
    Unk_23f55b0* p1 = field_290;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ea1690_Self_290_48*>(&p1->field_48)->vf3();
        field_290 = nullptr;
    }
    field_290 = r0;
    Unk_23f55b0* r1 = Unk_New().Create<Unk_23f55b0>(static_cast<Unk_239a418_Allocator*>(field_8));
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(r1));
    if (r1 != nullptr) {
        reinterpret_cast<Unk_ea1690_Self_290_48*>(&r1->field_48)->vf2();
    }
    Unk_23f55b0* p2 = field_298;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ea1690_Self_290_48*>(&p2->field_48)->vf3();
        field_298 = nullptr;
    }
    Unk_23f55b0* p3 = field_290;
    field_298 = r1;
    Unk_23f55b0* p4 = p3->field_120;
    Unk_23f55b0* p5 = p4 == nullptr ? p3 : p4;
    Unk_5d1d30(this, Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(Unk_239a418_Ref<Unk_23f55b0>(
                         Unk_61a530<Unk_2399928>(reinterpret_cast<Unk_239a498*>(p5->field_50))
                             ? p5
                             : nullptr))));
    Unk_23f55b0* p6 = field_298;
    Unk_23f55b0* p7 = p6->field_120;
    Unk_23f55b0* p8 = p7 == nullptr ? p6 : p7;
    reinterpret_cast<Unk_2399590*>(this)->Unk_5d1ea0(
        Unk_239a418_Ref<Unk_2399590>(Unk_239a418_Ref<Unk_23f55b0>(
            Unk_61a530<Unk_2399928>(reinterpret_cast<Unk_239a498*>(p8->field_50)) ? p8 : nullptr)));
}
