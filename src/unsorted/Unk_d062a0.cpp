// Scope: common
#include <types.h>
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
template <u32 N>
struct Unk_Block1 {
    u8 bytes[N];
};
struct Unk_239a418;
struct Unk_d062a0_Self_c58;
struct Unk_23dc940 {
    bool vf13(void*,
              Unk_239a418_Ref<Unk_239a418>,
              Unk_239a418_Ref<Unk_239a418>,
              Unk_239a418_Ref<Unk_239a418>,
              u64,
              u64);
    u64 _0[0x74];
    u8 field_3a0[0x70];
    u8 field_410[0x70];
    u8 field_480[0x70];
    u8 field_4f0[0x70];
    u8 field_560[0x70];
    u8 field_5d0[0x70];
    u8 field_640[0x70];
    u8 field_6b0[0x70];
    u8 field_720[0xb0];
    bool field_7d0;
    u8 _7d1[0x7];
    struct {
        u8 field_7d8[0x63];
    };
    u8 _83b[0x5];
    struct {
        u8 field_840[0x63];
    };
    u8 _8a3[0x5];
    struct {
        u8 field_8a8[0x63];
    };
    u8 _90b[0x5];
    struct {
        u8 field_910[0x63];
    };
    u8 _973[0x5];
    struct {
        u8 field_978[0x63];
    };
    u8 _9db[0x5];
    struct {
        u8 field_9e0[0x63];
    };
    u8 _a43[0x5];
    struct {
        u8 field_a48[0x63];
    };
    u8 _aab[0x5];
    struct {
        u8 field_ab0[0x63];
    };
    u8 _b13[0x5];
    struct {
        u8 field_b18[0x63];
    };
    u8 _b7b[0xdd];
    Unk_d062a0_Self_c58* field_c58;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_7d0, 0x7d0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_7d8, 0x7d8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_840, 0x840);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_8a8, 0x8a8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_910, 0x910);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_978, 0x978);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_9e0, 0x9e0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_a48, 0xa48);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_ab0, 0xab0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_b18, 0xb18);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_c58, 0xc58);
struct Unk_d062a0_Self_c58 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d062a0_Self_c58, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d062a0_Self_c58, field_54, 0x54);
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
struct Unk_d062a0_Self_c58_48 {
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
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x750];
    void* field_7a0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_7a0, 0x7a0);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d062a0_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d062a0_S0, field_10, 0x10);
struct Unk_d062a0_Local48 {
    Unk_d062a0_Local48() {}
    Unk_d062a0_Local48(const Unk_d062a0_Local48&);
    Unk_d062a0_Self_c58* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d062a0_Local48, field_0, 0x0);
void* Unk_de96f0(void*, void*);
bool Unk_e38ce0();
template <class T0>
bool Unk_61a530(Unk_239a498*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_27d6158_Data_0* Unk_27d6158;

template <class T0, class T1>
inline void Unk_Part0(T0& p7, T1& a0) {
    Unk_d062a0_Local48 l0 = reinterpret_cast<Unk_d062a0_Local48 (*)(u64)>(
        (*reinterpret_cast<Unk_d062a0_S0**>(reinterpret_cast<u64>(p7) - 0x50))->field_10)(
        reinterpret_cast<u64>(p7) - 0x50);
    Unk_d062a0_Self_c58* p8 = static_cast<Unk_23dc940*>(a0)->field_c58;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_d062a0_Self_c58_48*>(&p8->field_48)->vf3();
        static_cast<Unk_23dc940*>(a0)->field_c58 = nullptr;
    }
    static_cast<Unk_23dc940*>(a0)->field_c58 = l0.field_0;
}

inline void* Unk_Get7a0() {
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> object(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90));
    return object.m_ptr->field_7a0;
}

// 0x7100d062a0
bool Unk_d062a0(void* a0, void* a1, void* a2, void* a3, void* a4, u64 a5, u64 a6) {
    Unk_239a418** p2_ = static_cast<Unk_239a418**>(a2);
    Unk_239a418** p3_ = static_cast<Unk_239a418**>(a3);
    Unk_239a418** p4_ = static_cast<Unk_239a418**>(a4);
    if (!static_cast<Unk_23dc940*>(a0)->Unk_23dc940::vf13(
            a1, Unk_239a418_Ref<Unk_239a418>(*p2_), Unk_239a418_Ref<Unk_239a418>(*p3_),
            Unk_239a418_Ref<Unk_239a418>(*p4_), a5, a6)) {
        return false;
    }
    void* p1 = Unk_Get7a0();
    *reinterpret_cast<Unk_Block1<0x63>*>(static_cast<Unk_23dc940*>(a0)->field_7d8) =
        *static_cast<Unk_Block1<0x63>*>(Unk_de96f0(p1, static_cast<Unk_23dc940*>(a0)->field_3a0));
    *reinterpret_cast<Unk_Block1<0x63>*>(static_cast<Unk_23dc940*>(a0)->field_840) =
        *static_cast<Unk_Block1<0x63>*>(Unk_de96f0(p1, static_cast<Unk_23dc940*>(a0)->field_410));
    *reinterpret_cast<Unk_Block1<0x63>*>(static_cast<Unk_23dc940*>(a0)->field_8a8) =
        *static_cast<Unk_Block1<0x63>*>(Unk_de96f0(p1, static_cast<Unk_23dc940*>(a0)->field_480));
    *reinterpret_cast<Unk_Block1<0x63>*>(static_cast<Unk_23dc940*>(a0)->field_910) =
        *static_cast<Unk_Block1<0x63>*>(Unk_de96f0(p1, static_cast<Unk_23dc940*>(a0)->field_4f0));
    *reinterpret_cast<Unk_Block1<0x63>*>(static_cast<Unk_23dc940*>(a0)->field_978) =
        *static_cast<Unk_Block1<0x63>*>(Unk_de96f0(p1, static_cast<Unk_23dc940*>(a0)->field_560));
    *reinterpret_cast<Unk_Block1<0x63>*>(static_cast<Unk_23dc940*>(a0)->field_9e0) =
        *static_cast<Unk_Block1<0x63>*>(Unk_de96f0(p1, static_cast<Unk_23dc940*>(a0)->field_5d0));
    *reinterpret_cast<Unk_Block1<0x63>*>(static_cast<Unk_23dc940*>(a0)->field_a48) =
        *static_cast<Unk_Block1<0x63>*>(Unk_de96f0(p1, static_cast<Unk_23dc940*>(a0)->field_640));
    *reinterpret_cast<Unk_Block1<0x63>*>(static_cast<Unk_23dc940*>(a0)->field_ab0) =
        *static_cast<Unk_Block1<0x63>*>(Unk_de96f0(p1, static_cast<Unk_23dc940*>(a0)->field_6b0));
    *reinterpret_cast<Unk_Block1<0x63>*>(static_cast<Unk_23dc940*>(a0)->field_b18) =
        *static_cast<Unk_Block1<0x63>*>(Unk_de96f0(p1, static_cast<Unk_23dc940*>(a0)->field_720));
    static_cast<Unk_23dc940*>(a0)->field_7d0 = Unk_e38ce0();
    Unk_d062a0_Self_c58* p2 = static_cast<Unk_23dc940*>(a0)->field_c58;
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
        Unk_Part0(p7, a0);
    }
    return true;
}
