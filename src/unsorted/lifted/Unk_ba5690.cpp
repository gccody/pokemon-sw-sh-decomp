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
struct Unk_23d3e88 : Unk_23f43c8 {
    void vf0();
    Unk_23d3e88(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u32 field_78;
    u8 _7c[0x4];
    u8 field_80[0x90];
    u8 field_110[0x80];
};
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_110, 0x110);
struct Unk_23d3560_190 {
    virtual void vf190_0();
    virtual void vf190_1();
    virtual void vf190_2();
    virtual void vf190_3();
    virtual void vf190_4();
    virtual void vf190_5();
    virtual void vf190_6();
    virtual void vf190_7();
    virtual void vf190_8();
    virtual void vf190_9();
};
struct Unk_23d3560_198 {
    virtual void vf198_0();
    virtual void vf198_1();
    virtual void vf198_2();
    virtual void vf198_3();
    virtual void vf198_4();
    virtual void vf198_5();
    virtual void vf198_6();
    virtual void vf198_7();
};
struct Unk_23d3560_1a0 {
    virtual void vf1a0_0();
    virtual void vf1a0_1();
};
struct Unk_23d3560_1a8 {
    virtual void vf1a8_0();
};
struct Unk_23d3560 : Unk_23d3e88,
                     Unk_23d3560_190,
                     Unk_23d3560_198,
                     Unk_23d3560_1a0,
                     Unk_23d3560_1a8 {
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    void vf0();
    Unk_23d3560(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u32 field_1b0;
    u8 _1b4[0x4];
    u64 field_1b8;
    u64 field_1c0;
    u32 field_1c8;
    u8 _1cc[0x4];
    u8 field_1d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23d3560, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23d3560, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_23d3560, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23d3560, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_23d3560, field_1d0, 0x1d0);
struct Unk_ba5690_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
inline Unk_23d3e88::Unk_23d3e88(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23f43c8(a0, a1) {
    field_78 = 0;
    memset(field_110, 0, 0x20);
    memset(field_80, 0, 0x30);
}

// 0x7100ba5690
Unk_23d3560::Unk_23d3560(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23d3e88(a0, a1) {
    field_1b0 = 0;
    field_1b8 = 0;
    field_1c0 = 0;
    field_1c8 = 1;
    memset(field_1d0, 0, 0x18);
}
