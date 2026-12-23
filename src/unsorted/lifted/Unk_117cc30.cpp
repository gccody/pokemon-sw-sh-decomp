// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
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
struct Unk_241caa8_Base : Unk_23f43c8 {
    void vf0();
    Unk_241caa8_Base(void*, void*, bool);
    u8 field_78[0x20];
    bool field_98;
};
PKMN_OFFSET_ASSERT(Unk_241caa8_Base, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_241caa8_Base, field_98, 0x98);
struct Unk_241caa8 : Unk_241caa8_Base {
    ~Unk_241caa8();
    Unk_241caa8(void*, void*, bool);
    bool field_99;
};
PKMN_OFFSET_ASSERT(Unk_241caa8, field_99, 0x99);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
inline Unk_241caa8_Base::Unk_241caa8_Base(void* a0, void* a1, bool a2)
    : Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>(*static_cast<Unk_239a418**>(a0)),
                  Unk_239a418_Ref<Unk_239a418>(*static_cast<Unk_239a418**>(a1))) {
    bool v0 = a2;
    field_98 = v0;
}

// 0x710117cc30
Unk_241caa8::Unk_241caa8(void* a0, void* a1, bool a2) : Unk_241caa8_Base(a0, a1, a2) {
    Unk_239a418** p1_ = static_cast<Unk_239a418**>(a0);
    Unk_239a418** p2_ = static_cast<Unk_239a418**>(a1);
    field_99 = false;
    memset(field_78, 0, 0x20);
}
