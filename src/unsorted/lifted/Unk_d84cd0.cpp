// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_7c2da0;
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
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_23f5318_0 {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    u8 _8[0x40];
};
struct Unk_23f5318_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f5318_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f5318 : Unk_23f5318_0, Unk_23f5318_48, Unk_23f5318_50 {
    void vf0();
    Unk_23f5318(void*, void*);
    u8 _58[0x34];
};
struct Unk_23edfd0_Base : Unk_23f5318 {
    void vf0();
    Unk_23edfd0_Base(void*, void*);
    u16 field_8c;
    u8 _8e[0x2];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_23edfd0_Base, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23edfd0_Base, field_90, 0x90);
struct Unk_23edfd0 : Unk_23edfd0_Base {
    virtual void vf19();
    ~Unk_23edfd0();
    Unk_23edfd0(void*, void*);
    u8 _94[0x4];
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x30];
    u64 field_e0;
    u64 field_e8;
    u8 field_f0[0x10];
    u64 field_100;
    u64 field_108;
    u8 field_110[0x118];
    u8 field_228[0x118];
    u64 field_340;
    u8 _348[0x8];
    u8 field_350[0x2c0];
    u64 field_610;
    bool field_618;
    u8 _619[0x7];
    u64 field_620;
    u64 field_628;
    u8 field_630[0x38];
    u64 field_668;
    u8 field_670;
    u8 _671[0x3];
    u32 field_674;
    u8 _678[0x8];
    float32x4_t field_680;
};
PKMN_OFFSET_ASSERT(Unk_23edfd0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23edfd0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23edfd0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23edfd0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23edfd0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23edfd0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23edfd0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23edfd0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23edfd0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23edfd0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23edfd0, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_23edfd0, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_23edfd0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23edfd0, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23edfd0, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23edfd0, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_23edfd0, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_23edfd0, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23edfd0, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_23edfd0, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23edfd0, field_674, 0x674);
PKMN_OFFSET_ASSERT(Unk_23edfd0, field_680, 0x680);
struct Unk_2399178 {
    Unk_2399178();
};
void Unk_7c2da0_set(Unk_7c2da0*);
void Unk_68ac20(void*);
inline Unk_23edfd0_Base::Unk_23edfd0_Base(void* a0, void* a1)
    : Unk_23f5318(Unk_Temporary(Unk_239a418_Ref<void>(*static_cast<void**>(a0))),
                  Unk_Temporary(Unk_239a418_Ref<void>(*static_cast<void**>(a1)))) {
    field_90 = 0;
}

// 0x7100d84cd0
Unk_23edfd0::Unk_23edfd0(void* a0, void* a1) : Unk_23edfd0_Base(a0, a1) {
    void** p1_ = static_cast<void**>(a0);
    void** p2_ = static_cast<void**>(a1);
    field_8c = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x84) = 0;
    field_a8 = 0;
    field_98 = 0xcbf29ce484222645;
    field_a0 = 0xcbf29ce484222645;
    field_e0 = 0;
    field_e8 = 0;
    void* p0 = field_f0;
    memset(field_b0, 0, 0x30);
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p0));
    Unk_2399178* p1 = reinterpret_cast<Unk_2399178*>(field_110);
    field_100 = 0;
    field_108 = 0;
    new (p1) Unk_2399178();
    new (reinterpret_cast<Unk_2399178*>(field_228)) Unk_2399178();
    void* p2 = field_350;
    field_340 = 0;
    Unk_68ac20(p2);
    field_620 = 0xf4b17a579f18960;
    field_668 = 0;
    field_628 = 0x82a2b175229d6a5b;
    field_610 = 0;
    field_618 = false;
    memset(field_630, 0, 0x38);
    field_670 = 1;
    field_674 = 0;
    field_680 = vdupq_n_f32(0.0f);
}
