// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_23f0a88_0 {
    virtual ~Unk_23f0a88_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f0a88_48 {
    virtual ~Unk_23f0a88_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f0a88_50 {
    virtual void vf50_0();
    virtual ~Unk_23f0a88_50() {}
};
struct Unk_23f0a88 : Unk_23f0a88_0, Unk_23f0a88_48, Unk_23f0a88_50 {
    ~Unk_23f0a88();
    u8 _58[0x68];
    u64 _c0;
    u64 _c8;
    u64 _d0;
    u64 _d8;
    u8 _e0[0x30];
};
struct Unk_dded80_Self_110;
struct Unk_dded80_Self_118;
struct Unk_dded80_Self_120;
struct Unk_23f09d8 : Unk_23f0a88 {
    ~Unk_23f09d8();
    static void operator delete(void*) {}
    Unk_dded80_Self_110* field_110;
    Unk_dded80_Self_118* field_118;
    Unk_dded80_Self_120* field_120;
};
PKMN_OFFSET_ASSERT(Unk_23f09d8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23f09d8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23f09d8, field_120, 0x120);
struct Unk_dded80_Self_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dded80_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dded80_Self_110_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dded80_Self_120 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dded80_Self_120, field_48, 0x48);
struct Unk_dded80_Self_118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dded80_Self_118, field_48, 0x48);
struct Unk_dded80_Self_110 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dded80_Self_110, field_48, 0x48);
struct Unk_ddfaa0_Self_58;
struct Unk_ddfaa0_Self_60;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u64 _8;
    u64 _10;
    u64 _18;
    u64 _20;
    u8 _28[0x20];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_ddfaa0_Self_58* field_58;
    Unk_ddfaa0_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
struct Unk_23f0b38 : Unk_239a418 {
    ~Unk_23f0b38();
    virtual void vf6();
    virtual void vf7();
    static void operator delete(void*) {}
};
struct Unk_ddfaa0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ddfaa0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ddfaa0_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ddfaa0_Self_60, field_48, 0x48);
struct Unk_ddfaa0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ddfaa0_Self_58, field_48, 0x48);
void Unk_ddee10(void*);
void Unk_ddff80(u64, void*);
inline Unk_239a418::~Unk_239a418() {
    Unk_ddfaa0_Self_58* p0 = static_cast<Unk_23f0b38*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_ddfaa0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23f0b38*>(this)->field_58 = nullptr;
}

// 0x7100dded80
Unk_23f09d8::~Unk_23f09d8() {
    Unk_ddee10(this);
    Unk_dded80_Self_120* p0 = field_120;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_dded80_Self_120_48*>(&p0->field_48)->vf3();
        field_120 = nullptr;
    }
    Unk_dded80_Self_118* p1 = field_118;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_dded80_Self_118_48*>(&p1->field_48)->vf3();
        field_118 = nullptr;
    }
    if (field_110 != nullptr) {
        reinterpret_cast<Unk_dded80_Self_110_48*>(&field_110->field_48)->vf3();
        field_110 = nullptr;
    }
}

// 0x7100ddfaa0
Unk_23f0b38::~Unk_23f0b38() {
    {
        Unk_239a418_Ref<Unk_ddfaa0_Self_60> l0((field_60));
        Unk_ddff80(reinterpret_cast<u64>(this), &l0);
    }
    Unk_ddfaa0_Self_60* p1 = field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ddfaa0_Self_60_48*>(&p1->field_48)->vf3();
        field_60 = nullptr;
    }
}
