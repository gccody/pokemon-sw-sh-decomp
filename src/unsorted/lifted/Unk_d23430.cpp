// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_b33500_Self;
struct Unk_b4c060;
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_d23430_Return_0;
struct Unk_d23430_Return {
    Unk_d23430_Return() {}
    Unk_d23430_Return(const Unk_d23430_Return&);
    Unk_d23430_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d23430_Return, field_0, 0x0);
struct Unk_d23430_Return_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d23430_Return_0, field_54, 0x54);
struct Unk_d23430_Local38 {
    Unk_d23430_Local38() {}
    Unk_d23430_Local38(const Unk_d23430_Local38&);
    Unk_d23430_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d23430_Local38, field_0, 0x0);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_d32cc0_Self_58;
struct Unk_d32cc0_Self_78;
struct Unk_d32cc0_Self_80;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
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
    Unk_d32cc0_Self_58* field_58;
    u8 _60[0x18];
    Unk_d32cc0_Self_78* field_78;
    Unk_d32cc0_Self_80* field_80;
    u64 field_88;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
struct Unk_23e9280 : Unk_239a418 {
    ~Unk_23e9280();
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
    static void operator delete(void*) {}
};
struct Unk_d32cc0_Self_78 {
    virtual void vf0();
};
struct Unk_d32cc0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_d32cc0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d32cc0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d32cc0_Self_58, field_48, 0x48);
struct Unk_23dc940_State;
struct Unk_23dc940 {
    void vf35(Unk_239a418_Ref<Unk_23dc940_State>);
    u64 _0[0xcb];
    u64 field_658;
    u64 field_660;
    u64 field_668;
    u64 field_670;
    u64 field_678;
    u64 field_680;
    u64 field_688;
    u64 field_690;
    u64 field_698;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_698, 0x698);
struct Unk_23dc940_State {
    u64 _0[0x14];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_e0, 0xe0);
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
Unk_d23430_Local38 Unk_b33c60(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
inline Unk_239a418::~Unk_239a418() {
    Unk_d32cc0_Self_58* p0 = static_cast<Unk_23e9280*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_d32cc0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23e9280*>(this)->field_58 = nullptr;
}

// 0x7100d23430
Unk_d23430_Return Unk_d23430(void* a0) {
    Unk_239a418** self = static_cast<Unk_239a418**>(a0);
    Unk_d23430_Return result;
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    void* p1 = p0->field_78;
    {
        Unk_239a418_Ref<void> l0 = Unk_b4c060_call(static_cast<const Unk_b4c060*>(p1));
        void* p2 = l0.m_ptr;
        Unk_239a418* p3 = *self;
        Unk_d23430_Local38 l1 =
            Unk_b33c60(static_cast<const Unk_b33500_Self*>(p2), Unk_239a418_Ref<Unk_239a418>(p3));
        Unk_d23430_Return_0* p4 = l1.field_0;
        if (p4 != nullptr) {
            u32 v0 = __atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE);
            if (v0 != 0) {
                Unk_d23430_Return_0* p5 = l1.field_0;
                l1.field_0 = nullptr;
                result.field_0 = p5;
                return result;
            }
            result.field_0 = nullptr;
            Unk_Release(l1.field_0);
            return result;
        }
        result.field_0 = nullptr;
    }
    return result;
}

// 0x7100d32cc0
Unk_23e9280::~Unk_23e9280() {
    Unk_d32cc0_Self_78* p1 = field_78;
    field_78 = nullptr;
    if (p1 != nullptr) {
        p1->vf0();
        field_80->vf3(p1, field_88, field_90);
    }
}

// 0x7100d36670
void Unk_d36670(void* a0, void* a1) {
    Unk_23dc940_State** p1_ = static_cast<Unk_23dc940_State**>(a1);
    static_cast<Unk_23dc940*>(a0)->vf35(Unk_239a418_Ref<Unk_23dc940_State>(*p1_));
    Unk_23dc940_State* p0 = *p1_;
    static_cast<Unk_23dc940*>(a0)->field_658 = p0->field_a0;
    static_cast<Unk_23dc940*>(a0)->field_660 = p0->field_a8;
    static_cast<Unk_23dc940*>(a0)->field_668 = p0->field_b0;
    static_cast<Unk_23dc940*>(a0)->field_670 = p0->field_b8;
    static_cast<Unk_23dc940*>(a0)->field_678 = p0->field_c0;
    static_cast<Unk_23dc940*>(a0)->field_680 = p0->field_c8;
    static_cast<Unk_23dc940*>(a0)->field_688 = p0->field_d0;
    static_cast<Unk_23dc940*>(a0)->field_690 = p0->field_d8;
    static_cast<Unk_23dc940*>(a0)->field_698 = p0->field_e0;
}
