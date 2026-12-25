// Scope: common
#include <types.h>
struct Unk_13a2880_Self;
struct Unk_5cfaf0_Name;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
// what a function returns that holds a reference to one object while it reads another's
template <typename T, typename U>
inline Unk_239a418_Ref<T> Unk_ReadWith(const Unk_239a418_Ref<U>&,
                                       const Unk_239a418_Ref<T>& member) {
    return member;
}
template <typename T, typename U>
inline Unk_239a418_Ref<T> Unk_ReadWith(const Unk_239a418_Ref<U>&, T* ptr) {
    return Unk_239a418_Ref<T>(ptr);
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
Unk_239a418_Type* Unk_d920c0();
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
    u8 _58[0x320];
    u8 field_378;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_378, 0x378);
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_d8cb10_Local98_18;
struct Unk_d8cb10_Local98 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_d8cb10_Local98_18* String() const { return field_18; }
    Unk_d8cb10_Local98(const Unk_d8cb10_Local98& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.String()) {
        if (field_18)
            Unk_CountOf(field_18)->vf2();
    }
    ~Unk_d8cb10_Local98() {
        if (field_18) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    Unk_d8cb10_Local98_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d8cb10_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d8cb10_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d8cb10_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d8cb10_Local98, field_18, 0x18);
struct Unk_d8cb10_Local98_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2435e88 {
    Unk_239a418_Ref<void> Unk_13e35e0(const Unk_5cfaf0_Name&);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2435e88, field_48, 0x48);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d8cb10_S0 {
    u64 _0[0x31];
    u64 field_188;
};
PKMN_OFFSET_ASSERT(Unk_d8cb10_S0, field_188, 0x188);
struct Unk_d8cb10_S1 {
    u64 _0[0x2f];
    u64 field_178;
};
PKMN_OFFSET_ASSERT(Unk_d8cb10_S1, field_178, 0x178);
struct Unk_24ba5a8_Data_0_90;
struct Unk_d8cb10_Local70_0;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
    u8 _98[0x20];
    Unk_d8cb10_Local70_0* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_d8cb10_S2 {
    u64 _0[0x7a];
    u64 field_3d0;
};
PKMN_OFFSET_ASSERT(Unk_d8cb10_S2, field_3d0, 0x3d0);
struct Unk_d8cb10_S3 {
    u64 _0[0x7b];
    u32 field_3d8;
};
PKMN_OFFSET_ASSERT(Unk_d8cb10_S3, field_3d8, 0x3d8);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_d8cb10_Local70_0_1c8;
struct Unk_d8cb10_Local70_0 {
    u64 _0[0x38];
    Unk_2435e88* field_1c0;
    Unk_d8cb10_Local70_0_1c8* field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_d8cb10_Local70_0, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_d8cb10_Local70_0, field_1c8, 0x1c8);
struct Unk_13a2880_Result {
    u64 field_0;
    void* field_8;
    u64 field_10;
    Unk_d8cb10_Local98_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13a2880_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13a2880_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13a2880_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13a2880_Result, field_18, 0x18);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
struct Unk_13a1320_Result {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13a1320_Result, field_48, 0x48);
struct Unk_d8cb10_Local70_0_1c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d8cb10_Local70_0_1c8, field_48, 0x48);
struct Unk_d8cb10_Local98_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d8cb10_Local98_18, field_48, 0x48);
struct Unk_d8cb10_S4 {};
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String(Unk_d0c0_String&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    ~Unk_d0c0_String() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    void* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, m_ptr, 0x0);
struct Unk_23e5a58 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_d920c0());
        return &type;
    }
};
u32 Unk_135a760(void*, u64);
Unk_13a1320_Result* Unk_13a1320(void*, void*, void*, void*, void*);
Unk_d8cb10_Local98* Unk_13a2880(Unk_13a2880_Self*, const u64&);
void Unk_13a16c0(void*, void*);
void Unk_13a1800(void*, u64);
extern Unk_27d6158_Data_0* Unk_27d6158;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x7100d8cb10
void Unk_d8cb10() {
    for (Unk_27d6158_Data_0_b0_0 **p3 = Unk_27d6158->field_b0, **p2 = Unk_27d6158->field_b8;
         p3 != p2; ++p3) {
        if (!((*p3)->field_378 & 0x40) || (*p3)->vf17())
            continue;
        Unk_27d6158_Data_0_b0_0_50* p5 =
            reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p5->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23e5a58::Unk_GetType()))
            continue;
        u64 l0 = reinterpret_cast<Unk_d8cb10_S0*>(reinterpret_cast<u64>(p5) - 0x50)->field_188;
        if (l0 == 0xcbf29ce484222645)
            continue;
        if (!reinterpret_cast<bool (*)(u64)>(
                (*reinterpret_cast<Unk_d8cb10_S1**>(reinterpret_cast<u64>(p5) - 0x50))->field_178)(
                reinterpret_cast<u64>(p5) - 0x50))
            continue;
        Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8> p7 =
            Unk_ReadWith(Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
                             reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(
                                 Unk_24ba5a8->field_90)),
                         reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8>&>(
                             Unk_24ba4e0->field_1b8));
        if (Unk_135a760(
                p7.m_ptr,
                reinterpret_cast<Unk_d8cb10_S2*>(reinterpret_cast<u8*>(p5) - 0x50)->field_3d0) ==
            reinterpret_cast<Unk_d8cb10_S3*>(reinterpret_cast<u8*>(p5) - 0x50)->field_3d8) {
            Unk_239a418_Ref<Unk_d8cb10_Local70_0> l1((Unk_24ba5a8->field_b8));
            void* p8 = Unk_24ba560->field_68;
            Unk_239a418_Ref<Unk_13a1320_Result> r1(
                Unk_13a1320(Unk_Temporary(Unk_d8cb10_S4()), p8, &p8, &l1, Unk_Temporary(0u)));
            Unk_d8cb10_Local98 l2(*Unk_13a2880(
                reinterpret_cast<Unk_13a2880_Self*>(
                    Unk_239a418_Ref<Unk_d8cb10_Local70_0_1c8>(l1.m_ptr->field_1c8).m_ptr),
                l0));
            void* p12;
            {
                Unk_239a418_Ref<Unk_2435e88> p11(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_2435e88>&>(l1.m_ptr->field_1c0));
                {
                    Unk_239a418_Ref<void> l4 =
                        p11.m_ptr->Unk_13e35e0(*reinterpret_cast<Unk_5cfaf0_Name*>(&l2));
                    p12 = l4.m_ptr;
                }
            }
            if (p12 != nullptr) {
                Unk_13a16c0(r1.m_ptr, Unk_Temporary(Unk_d0c0_String(l2.field_8)));
                Unk_13a1800(r1.m_ptr, l0);
            }
        }
    }
}
