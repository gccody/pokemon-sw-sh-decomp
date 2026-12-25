// Scope: common
#include <types.h>
struct Unk_66efd0;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual Unk_239a418_Type* vf0();
};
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
struct Unk_13c51e0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13c51e0_Arg1, field_8, 0x8);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_13c51e0_S1 {
    u64 _0[0x98];
    u64 field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_13c51e0_S1, field_4c0, 0x4c0);
struct Unk_13c51e0_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_13c51e0_S0, field_1a0, 0x1a0);
struct Unk_13c51e0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13c51e0_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13c51e0_Local48_0, field_58, 0x58);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23dd820 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
Unk_239a418_Ref<Unk_13c51e0_Local48_0> Unk_13b1210(Unk_66efd0*, s64);
extern Unk_27d6158_Data_0* Unk_27d6158;
extern u64 Unk_1b14200;

// 0x71013c51e0
u64 Unk_13c51e0(void* a0, void* a1) {
    Unk_13c51e0_Arg1* p1_ = static_cast<Unk_13c51e0_Arg1*>(a1);
    u64 v1;
    {
        Unk_239a418_Ref<Unk_13c51e0_Local48_0> l0 =
            Unk_13b1210(static_cast<Unk_66efd0*>(a0), p1_->field_8);
        Unk_27d6158_Data_0* p0 = Unk_27d6158;
        Unk_13c51e0_S0* p5;
        {
            Unk_239a418_Ref<Unk_13c51e0_Local48_0> p1(
                reinterpret_cast<const Unk_239a418_Ref<Unk_13c51e0_Local48_0>&>(l0.m_ptr));
            Unk_27d6158_Data_0_b0_0** p2 = p0->field_b0;
            Unk_27d6158_Data_0_b0_0** p3 = p0->field_b8;
            Unk_27d6158_Data_0_b0_0** p4 = p2;
            for (;;) {
                if (p4 == p3) {
                    p5 = nullptr;
                    break;
                }
                Unk_27d6158_Data_0_b0_0_50* p6 =
                    reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p4)->field_50);
                void* r0 = p6->vf0();
                bool found = false;
                if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23dd820::Unk_GetType())) {
                    u64 id = reinterpret_cast<Unk_13c51e0_S1*>(reinterpret_cast<u64>(p6) - 0x50)
                                 ->field_4c0;
                    found =
                        *(p1.m_ptr == nullptr ? &Unk_1b14200
                                              : reinterpret_cast<u64*>(p1.m_ptr->field_58)) == id;
                }
                if (found) {
                    if (!(*p4)->vf17()) {
                        p5 = reinterpret_cast<Unk_13c51e0_S0*>(reinterpret_cast<u64>(p6) - 0x50);
                        break;
                    }
                    p4 = p4 + 1;
                } else {
                    p4 = p4 + 1;
                }
            }
        }
        if (p5 != nullptr) {
            u64 v0 = p5->field_1a0;
            v1 = v0;
        } else {
            v1 = 0;
        }
    }
    return v1;
}
