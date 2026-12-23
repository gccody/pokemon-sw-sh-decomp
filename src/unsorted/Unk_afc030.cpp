// Scope: common
#include <string.h>
#include <types.h>
#include <algorithm>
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
class Unk_Random128 {
public:
    using result_type = u64;
    static constexpr u64 min() { return 0; }
    static constexpr u64 max() { return ~0ull; }

    u64 operator()() {
        u64 s0 = field_0;
        u64 s1 = field_8;
        u64 result = s0 + s1;
        s1 ^= s0;
        field_0 = ((s0 << 24) | (s0 >> 40)) ^ s1 ^ (s1 << 16);
        field_8 = (s1 << 37) | (s1 >> 27);
        return result;
    }

    u64 field_0;
    u64 field_8;
};
template <typename T = u32>
inline T Unk_RandomUpTo(Unk_Random128& random, T max) {
    return std::uniform_int_distribution<T>(0, max)(random);
}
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
struct Unk_23cd558 : Unk_23c93a0 {
    ~Unk_23cd558();
    Unk_23cd558(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u64 field_88;
    u32 field_90;
    bool field_94;
    u8 _95[0xb];
    bool field_a0;
    u8 _a1[0xf];
    bool field_b0;
    u8 _b1[0xf];
    u32 field_c0;
    u16 field_c4;
    u8 _c6[0x2];
    u8 field_c8[0x22];
    bool field_ea;
};
PKMN_OFFSET_ASSERT(Unk_23cd558, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23cd558, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23cd558, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23cd558, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23cd558, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23cd558, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23cd558, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_23cd558, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23cd558, field_ea, 0xea);
struct Unk_afc030_Arg1_0_48 {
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
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    Unk_Random128* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);
extern const u32 Unk_1f22630[] __attribute__((visibility("hidden")));
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
inline Unk_23c93a0::Unk_23c93a0(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23f43c8(a0, a1) {
    field_78 = 0;
    field_80 = 0;
}

// 0x7100afc030
Unk_23cd558::Unk_23cd558(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23c93a0(a0, a1) {
    field_88 = 0;
    field_90 = 0;
    field_94 = false;
    field_a0 = false;
    field_b0 = false;
    Unk_Random128* p0 = Unk_24ba5a8->field_98;
    u64 v7 = Unk_RandomUpTo<u64>(*p0, 0xb);
    field_c0 = Unk_1f22630[v7];
    field_c4 = 0;
    field_ea = false;
    memset(field_c8, 0, 0x22);
}
