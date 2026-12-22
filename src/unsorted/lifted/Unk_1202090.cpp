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
struct Unk_2399bf0_0 {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0(u8);
    u8 _58[0x1d];
};
struct Unk_2422e18_Base : Unk_2399bf0 {
    void vf0();
    Unk_2422e18_Base();
    u8 field_75;
    u8 _76[0x2];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_2422e18_Base, field_75, 0x75);
PKMN_OFFSET_ASSERT(Unk_2422e18_Base, field_78, 0x78);
struct Unk_2422e18 : Unk_2422e18_Base {
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    void vf0();
    Unk_2422e18();
};
struct Unk_239a418;
struct Unk_241fe30_0 {
    virtual ~Unk_241fe30_0();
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
struct Unk_241fe30_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_241fe30_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_241fe30 : Unk_241fe30_0, Unk_241fe30_48, Unk_241fe30_50 {
    ~Unk_241fe30();
    Unk_241fe30(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u8 _58[0x38];
};
struct Unk_2422f58 : Unk_241fe30 {
    ~Unk_2422f58();
    Unk_2422f58(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u8 _b8[0x8];
    u64 field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_2422f58, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2422f58, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2422f58, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2422f58, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2422f58, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2422f58, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2422f58, field_c8, 0xc8);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_1f07bd0_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f07bd0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f07bd0_Data, field_8, 0x8);
extern Unk_1f07bd0_Data Unk_1f07bd0;
inline Unk_2422e18_Base::Unk_2422e18_Base() : Unk_2399bf0(0) {
    field_75 = 1;
    field_78 = 0;
}

// 0x7101202090
Unk_2422e18::Unk_2422e18() : Unk_2422e18_Base() {}

// 0x7101202bf0
Unk_2422f58::Unk_2422f58(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_241fe30(Unk_239a418_Ref<Unk_239a418>(a0.m_ptr), Unk_239a418_Ref<Unk_239a418>(a1.m_ptr)) {
    field_90 = 0;
    field_a8 = 0;
    field_b0 = 0;
    field_98 = 0;
    field_a0 = 0;
    u64 v0 = Unk_1f07bd0.field_0;
    u64 v1 = Unk_1f07bd0.field_8;
    field_c0 = v0;
    field_c8 = v1;
}
