// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual void* vf0();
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
struct Unk_d4f630_Local48_0;
struct Unk_d4f630_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_d4f630_Local48_0> vf2();
    u8 _8[0x5d8];
    u64 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_d4f630_Self, field_5e0, 0x5e0);
struct Unk_d4f630_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d4f630_S3 {
    u64 _0[0x8a];
    Unk_d4f630_Local48_0* field_450;
};
PKMN_OFFSET_ASSERT(Unk_d4f630_S3, field_450, 0x450);
struct Unk_d4f630_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d4f630_S5 {
    u64 _0[0x8b];
    u8 field_458;
};
PKMN_OFFSET_ASSERT(Unk_d4f630_S5, field_458, 0x458);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d4f630_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d4f630_S0, field_1a0, 0x1a0);
struct Unk_d4f630_S1;
struct Unk_d4f630_S2 {
    u64 _0[0x8a];
    Unk_d4f630_S1* field_450;
};
PKMN_OFFSET_ASSERT(Unk_d4f630_S2, field_450, 0x450);
struct Unk_d4f630_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d4f630_Local48_0, field_48, 0x48);
struct Unk_d4f630_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d4f630_S1, field_48, 0x48);
struct Unk_23e6d88 {
    static Unk_239a418_Type* Unk_GetType();
};
extern Unk_27d6158_Data_0* Unk_27d6158;

// 0x7100d4f630
void Unk_d4f630(void* a0) {
    Unk_d4f630_Self* self = static_cast<Unk_d4f630_Self*>(a0);
    u64 v0 = self->field_5e0;
    if (v0 == 0xcbf29ce484222645) {
        return;
    }
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p4;
    for (;;) {
        if (p3 == p2) {
            return;
        }
        p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p4->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23e6d88::Unk_GetType()) &&
            reinterpret_cast<Unk_d4f630_S0*>(reinterpret_cast<u64>(p4) - 0x50)->field_1a0 == v0) {
            if (!(*p3)->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    Unk_239a418_Ref<Unk_d4f630_Local48_0> l0 = self->vf2();
    Unk_d4f630_Local48_0* p5 = l0.m_ptr;
    l0.m_ptr = nullptr;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_d4f630_Local48_0_48*>(&p5->field_48)->vf2();
    }
    Unk_d4f630_S1* p6 =
        reinterpret_cast<Unk_d4f630_S2*>(reinterpret_cast<u64>(p4) - 0x50)->field_450;
    reinterpret_cast<Unk_d4f630_S3*>(reinterpret_cast<u64>(p4) - 0x50)->field_450 = p5;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_d4f630_S4*>(&p6->field_48)->vf3();
    }
    reinterpret_cast<Unk_d4f630_S5*>(reinterpret_cast<u64>(p4) - 0x50)->field_458 = 1;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_d4f630_Local48_0_48*>(&p5->field_48)->vf3();
    }
}
