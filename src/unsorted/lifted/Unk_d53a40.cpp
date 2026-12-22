// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a498;
struct Unk_23ea168;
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
struct Unk_d53a40_Self_6f8;
struct Unk_23e0278 {
    bool vf13(void*,
              Unk_239a418_Ref<Unk_239a418>,
              Unk_239a418_Ref<Unk_239a418>,
              Unk_239a418_Ref<Unk_239a418>,
              u64,
              u64);
    u64 _0[0x86];
    u64 field_430;
    u8 _438[0x4];
    bool field_43c;
    u8 _43d[0x3];
    u8 field_440[0x240];
    u32 field_680;
    u8 _684[0x74];
    Unk_d53a40_Self_6f8* field_6f8;
};
PKMN_OFFSET_ASSERT(Unk_23e0278, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_23e0278, field_43c, 0x43c);
PKMN_OFFSET_ASSERT(Unk_23e0278, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_23e0278, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_23e0278, field_6f8, 0x6f8);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_790_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d53a40_Local2a0 {
    Unk_d53a40_Self_6f8* field_0;
    u8 _8[0x238];
};
PKMN_OFFSET_ASSERT(Unk_d53a40_Local2a0, field_0, 0x0);
struct Unk_d53a40_Self_6f8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d53a40_Self_6f8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d53a40_Self_6f8, field_54, 0x54);
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_d53a40_Self_6f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_790;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x740];
    Unk_24ba5a8_Data_0_90_790* field_790;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_790, 0x790);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d53a40_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d53a40_S0, field_10, 0x10);
struct Unk_24ba5a8_Data_0_90_790 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_790, field_48, 0x48);
Unk_d53a40_Local2a0 Unk_cb30b0(u64, void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
bool Unk_e38ce0();
template <class T0>
bool Unk_61a530(Unk_239a498*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_27d6158_Data_0* Unk_27d6158;

// 0x7100d53a40
bool Unk_d53a40(void* a0, void* a1, void* a2, void* a3, void* a4, u64 a5, u64 a6) {
    Unk_239a418** p2_ = static_cast<Unk_239a418**>(a2);
    Unk_239a418** p3_ = static_cast<Unk_239a418**>(a3);
    Unk_239a418** p4_ = static_cast<Unk_239a418**>(a4);
    if (!static_cast<Unk_23e0278*>(a0)->Unk_23e0278::vf13(
            a1, Unk_239a418_Ref<Unk_239a418>(*p2_), Unk_239a418_Ref<Unk_239a418>(*p3_),
            Unk_239a418_Ref<Unk_239a418>(*p4_), a5, a6)) {
        return false;
    }
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_790* p1 = p0->field_790;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_790_48*>(&p1->field_48)->vf2();
    }
    Unk_d53a40_Local2a0 l1;
    u64 l0;
    l0 = static_cast<Unk_23e0278*>(a0)->field_430;
    new (&l1) Unk_d53a40_Local2a0(Unk_cb30b0(reinterpret_cast<u64>(p1), &l0));
    memcpy(static_cast<Unk_23e0278*>(a0)->field_440, reinterpret_cast<const void*>(&l1), 0x23e);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_790_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23e0278*>(a0)->field_680 = 0;
    static_cast<Unk_23e0278*>(a0)->field_43c = Unk_e38ce0();
    Unk_d53a40_Self_6f8* p2 = static_cast<Unk_23e0278*>(a0)->field_6f8;
    if (p2 != nullptr) {
        if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
            return true;
        }
    }
    Unk_27d6158_Data_0* p3 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p4 = p3->field_b0;
    Unk_27d6158_Data_0_b0_0** p5 = p3->field_b8;
    if (p4 != p5) {
        Unk_27d6158_Data_0_b0_0** p6 = p4;
        void* p7;
        for (;;) {
            p7 = &(*p6)->field_50;
            if (Unk_61a530<Unk_23ea168>(static_cast<Unk_239a498*>(p7))) {
                if (!(*p6)->vf17()) {
                    break;
                }
            }
            if (p5 == p6 + 1) {
                return true;
            }
            p6 = p6 + 1;
        }
        new (&l1) Unk_d53a40_Local2a0(reinterpret_cast<Unk_d53a40_Local2a0 (*)(u64)>(
            (*reinterpret_cast<Unk_d53a40_S0**>(reinterpret_cast<u64>(p7) - 0x50))->field_10)(
            reinterpret_cast<u64>(p7) - 0x50));
        Unk_d53a40_Self_6f8* p8 = static_cast<Unk_23e0278*>(a0)->field_6f8;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_d53a40_Self_6f8_48*>(&p8->field_48)->vf3();
            static_cast<Unk_23e0278*>(a0)->field_6f8 = nullptr;
        }
        static_cast<Unk_23e0278*>(a0)->field_6f8 = l1.field_0;
    }
    return true;
}
