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
struct Unk_239a418;
struct Unk_23f43c8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23f43c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f43c8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    void vf0();
    Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u8 _58[0x20];
};
struct Unk_2428058 : Unk_23f43c8 {
    void vf0();
    Unk_2428058(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u32 field_90;
    u8 _94[0x4];
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2428058, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2428058, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2428058, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2428058, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2428058, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2428058, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2428058, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2428058, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2428058, field_b8, 0xb8);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
void Unk_10466c0_call(void*);

// 0x71012648f0
Unk_2428058::Unk_2428058(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>(a0.m_ptr), Unk_239a418_Ref<Unk_239a418>(a1.m_ptr)) {
    field_90 = 0;
    field_78 = 0;
    field_80 = 0;
    field_88 = 0;
    field_98 = 0xcbf29ce484222645;
    field_a0 = 0xcbf29ce484222645;
    field_a8 = 0xcbf29ce484222645;
    field_b0 = 0xcbf29ce484222645;
    Unk_10466c0_call(field_b8);
}
