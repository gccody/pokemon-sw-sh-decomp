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
struct Unk_23c93a0 : Unk_23f43c8 {
    void vf0();
    Unk_23c93a0(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u64 field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_23c93a0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23c93a0, field_80, 0x80);
struct Unk_23cd628 : Unk_23c93a0 {
    ~Unk_23cd628();
    Unk_23cd628(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u32 field_88;
    u8 _8c[0x4];
    u64 field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_23cd628, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23cd628, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23cd628, field_98, 0x98);
struct Unk_acb5f0_Arg1_0_48 {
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
struct Unk_23cdf58 : Unk_23c93a0 {
    ~Unk_23cdf58();
    Unk_23cdf58(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u32 field_88;
    bool field_8c;
    u8 _8d[0xb];
    u64 field_98;
    bool field_a0;
    u8 _a1[0x857];
    bool field_8f8;
    u8 _8f9[0x77];
    u8 field_970[0x24];
    u32 field_994;
    bool field_998;
    u8 _999[0x3];
    u32 field_99c;
};
PKMN_OFFSET_ASSERT(Unk_23cdf58, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23cdf58, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23cdf58, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23cdf58, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23cdf58, field_8f8, 0x8f8);
PKMN_OFFSET_ASSERT(Unk_23cdf58, field_970, 0x970);
PKMN_OFFSET_ASSERT(Unk_23cdf58, field_994, 0x994);
PKMN_OFFSET_ASSERT(Unk_23cdf58, field_998, 0x998);
PKMN_OFFSET_ASSERT(Unk_23cdf58, field_99c, 0x99c);
struct Unk_acd8a0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23cd948_88 {
    virtual void vf88_0();
    virtual void vf88_1();
    virtual void vf88_2();
    virtual void vf88_3();
    virtual void vf88_4();
    virtual void vf88_5();
    virtual void vf88_6();
    virtual void vf88_7();
    virtual void vf88_8();
    virtual void vf88_9();
};
struct Unk_23cd948_90 {
    virtual void vf90_0();
};
struct Unk_23cd948 : Unk_23c93a0, Unk_23cd948_88, Unk_23cd948_90 {
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    ~Unk_23cd948();
    Unk_23cd948(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u64 field_98;
    u32 field_a0;
    bool field_a4;
    u8 _a5[0x7];
    u16 field_ac;
    u8 _ae[0x2];
    bool field_b0;
    u8 _b1[0x8f];
    u8 field_140[0x118];
    u64 field_258;
};
PKMN_OFFSET_ASSERT(Unk_23cd948, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23cd948, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23cd948, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_23cd948, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_23cd948, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23cd948, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23cd948, field_258, 0x258);
struct Unk_acdb30_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
extern "C" void* memset(void*, int, unsigned long);
inline Unk_23c93a0::Unk_23c93a0(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23f43c8(a0, a1) {
    field_78 = 0;
    field_80 = 0;
}

// 0x7100acb5f0
Unk_23cd628::Unk_23cd628(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23c93a0(a0, a1) {
    field_88 = 0;
    field_90 = 0;
    field_98 = 0;
}

// 0x7100acd8a0
Unk_23cdf58::Unk_23cdf58(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23c93a0(a0, a1) {
    field_88 = 0;
    field_8c = false;
    field_98 = 0;
    field_a0 = false;
    field_8f8 = false;
    field_994 = 0;
    field_998 = false;
    field_99c = 0;
    memset(field_970, 0, 0x21);
}

// 0x7100acdb30
Unk_23cd948::Unk_23cd948(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23c93a0(a0, a1) {
    field_98 = 0;
    field_a0 = 0;
    field_a4 = false;
    field_ac = 0;
    field_b0 = false;
    field_258 = 0;
    memset(field_140, 0, 0x112);
}
