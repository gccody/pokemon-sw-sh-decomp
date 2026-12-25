// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_5cfaf0_Name;
struct Unk_e7ea90_Self;
struct Unk_e807f0;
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
    T* Get() const { return m_ptr; }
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
struct Unk_9390c0_Local50_18;
struct Unk_9390c0_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_9390c0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_9390c0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9390c0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9390c0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9390c0_Local50, field_18, 0x18);
struct Unk_9390c0_Self_8;
struct Unk_9390c0_Self {
    u64 _0[0x1];
    Unk_9390c0_Self_8* field_8;
    u8 _10[0x10];
    u32 field_20;
    u8 _24[0x4];
    u8 field_28[0x8];
    u8 field_30[0x10];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_9390c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9390c0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_9390c0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_9390c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_9390c0_Self, field_40, 0x40);
struct Unk_9390c0_Local60 {
    Unk_9390c0_Local60() {}
    Unk_9390c0_Local60(const Unk_9390c0_Local60&);
    u16 field_0;
    u8 _2[0x2];
    u32 field_4;
    u16 field_8;
    u8 field_a;
    u8 _b[0x5];
};
PKMN_OFFSET_ASSERT(Unk_9390c0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9390c0_Local60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_9390c0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9390c0_Local60, field_a, 0xa);
struct Unk_9390c0_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9390c0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();
};
struct Unk_9390c0_Self_8_548 {
    u64 _0[0x16];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_9390c0_Self_8_548, field_b0, 0xb0);
struct Unk_9390c0_Local60_0_60;
struct Unk_9390c0_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_9390c0_Local60_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_9390c0_Local60_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_9390c0_Local60_0, field_60, 0x60);
struct Unk_9390c0_Self_8 {
    u64 _0[0xa9];
    Unk_9390c0_Self_8_548* field_548;
};
PKMN_OFFSET_ASSERT(Unk_9390c0_Self_8, field_548, 0x548);
struct Unk_9390c0_Local60_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9390c0_Local60_0_60, field_48, 0x48);
struct Unk_9390c0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9390c0_Local50_18, field_48, 0x48);
Unk_9390c0_Local60 Unk_e7ea90(Unk_e7ea90_Self*, const Unk_5cfaf0_Name&, u32);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_93b600(void*, void*, void*);
extern u8 Unk_1f1b7e8 __attribute__((visibility("hidden")));

// 0x71009390c0
u32 Unk_9390c0(Unk_9390c0_Self* a0) {
    Unk_9390c0_Local50 l0;
    l0.field_18 = nullptr;
    a0->field_20 = 0;
    void* p0 = a0->field_8->field_548->field_b0;
    l0.field_0 = 0x821d6d2a779fe786;
    l0.field_8 = "common/btl_app.dat";
    l0.field_10 = 0x12;
    Unk_9390c0_Local60 l1 = Unk_e7ea90(static_cast<Unk_e7ea90_Self*>(p0),
                                       *reinterpret_cast<Unk_5cfaf0_Name*>(&l0), 0xa);
    {
        Unk_239a418_Ref<Unk_9390c0_Local60_0_60> p1(
            (*reinterpret_cast<Unk_9390c0_Local60_0**>(&l1))->field_60);
        Unk_9390c0_Local60_0* p2 = *reinterpret_cast<Unk_9390c0_Local60_0**>(&l1);
        if (p2 != nullptr) {
            reinterpret_cast<Unk_9390c0_Local60_0_48*>(&p2->field_48)->vf3();
            *reinterpret_cast<Unk_9390c0_Local60_0**>(&l1) = nullptr;
        }
        u32 v0 = a0->field_20;
        void** p3;
        switch (v0) {
            case 1: {
                p3 = reinterpret_cast<void**>(a0->field_30);
                break;
            }
            case 2: {
                p3 = reinterpret_cast<void**>(a0->field_30);
                break;
            }
            case 3: {
                p3 = reinterpret_cast<void**>(a0->field_30);
                break;
            }
            case 0: {
                p3 = reinterpret_cast<void**>(a0->field_28);
                break;
            }
            default:
                nn::diag::detail::AbortImpl("", "", "", 0);
        }
        void* p4 = a0->field_40;
        void* p5 = *p3;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p1.m_ptr), reinterpret_cast<u64*>(&Unk_1f1b7e8),
                   static_cast<Unk_239a418*>(p4));
        Unk_e807f0_call(static_cast<Unk_e807f0*>(p5), false);
        l1.field_0 = 0;
        l1.field_4 = 0;
        l1.field_8 = 0x101;
        l1.field_a = 1;
        Unk_93b600(p5, a0->field_40, &l1);
    }
    Unk_9390c0_Local50_18* p6 = l0.field_18;
    if (p6 == nullptr) {
        return 0;
    }
    u32 r0 = reinterpret_cast<Unk_9390c0_Local50_18_48*>(&p6->field_48)->vf3();
    l0.field_18 = nullptr;
    return r0;
}
