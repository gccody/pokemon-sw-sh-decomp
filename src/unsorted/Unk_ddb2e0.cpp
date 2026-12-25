// Scope: common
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
    Unk_239a418_Ref() {}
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
struct Unk_ddb2e0_Local28_0_68 {
    u8 _0[0x755];
    u8 field_755;
};
PKMN_OFFSET_ASSERT(Unk_ddb2e0_Local28_0_68, field_755, 0x755);
struct Unk_24ba5a8_Data_0_90_60_340 {
    u64 _0[0x9];
    struct {
        u64 field_48;
        u8 _50[0x8];
        u32 field_58;
        u8 _5c[0xc];
    };
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60_340, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60_340, field_58, 0x58);
struct Unk_ddb2e0_Self {
    u64 _0[0x14];
    u8 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_ddb2e0_Self, field_a0, 0xa0);
struct Unk_ddb2e0_Local28_0 {
    u64 _0[0xd];
    Unk_ddb2e0_Local28_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_ddb2e0_Local28_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_60 {
    u64 _0[0x68];
    Unk_24ba5a8_Data_0_90_60_340* field_340;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_340, 0x340);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_24ba5a8_Data_0_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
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
struct Unk_dcaa80_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dcaa80_S4 {
    virtual void* vf0();
};
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_dcaa80_S0 {
    u64 _0[0x72];
    u64 field_390;
};
PKMN_OFFSET_ASSERT(Unk_dcaa80_S0, field_390, 0x390);
struct Unk_dcaa80_S1;
struct Unk_dcaa80_S2 {
    u64 _0[0xc1];
    Unk_dcaa80_S1* field_608;
};
PKMN_OFFSET_ASSERT(Unk_dcaa80_S2, field_608, 0x608);
struct Unk_dcaa80_S5 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_dcaa80_S5, field_10, 0x10);
struct Unk_dcaa80_S1 {
    u64 _0[0x9];
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_dcaa80_S1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dcaa80_S1, field_50, 0x50);
struct Unk_dcaa80_S6 {
    u64 _0[0x9];
    Unk_dcaa80_S5* field_48;
};
PKMN_OFFSET_ASSERT(Unk_dcaa80_S6, field_48, 0x48);
struct Unk_27de920 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23eff10 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27de920::Unk_GetType());
        return &type;
    }
};
void* Unk_13f67a0();
extern Unk_27d6158_Data_0* Unk_27d6158;
// 0x7100dcaa80
Unk_239a418_Ref<Unk_ddb2e0_Local28_0> Unk_dcaa80() {
    Unk_239a418_Ref<Unk_ddb2e0_Local28_0> result;
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p4;
    for (;;) {
        if (p3 == p2) {
            result.m_ptr = nullptr;
            return result;
        }
        p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p4->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                       static_cast<Unk_239a418_Type*>(Unk_13f67a0())) &&
            reinterpret_cast<Unk_dcaa80_S0*>(reinterpret_cast<u64>(p4) - 0x50)->field_390 ==
                0x776775717ea4468b) {
            if (!(*p3)->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    Unk_239a418_Ref<Unk_dcaa80_S1> p5(
        reinterpret_cast<Unk_dcaa80_S2*>(reinterpret_cast<u64>(p4) - 0x50)->field_608);
    Unk_dcaa80_S4* p6 = reinterpret_cast<Unk_dcaa80_S4*>(&p5.m_ptr->field_50);
    void* r1 = p6->vf0();
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23eff10::Unk_GetType())) {
        result.m_ptr = nullptr;
        return result;
    }
    result.m_ptr = reinterpret_cast<Unk_ddb2e0_Local28_0*>(reinterpret_cast<u64>(p6) - 0x50);
    reinterpret_cast<void (*)(u64)>(
        reinterpret_cast<Unk_dcaa80_S6*>(reinterpret_cast<u64>(p6) - 0x50)->field_48->field_10)(
        reinterpret_cast<u64>(p6) - 0x50 + 0x48);
    return result;
}

// 0x7100ddb2e0
void Unk_ddb2e0(void* a0) {
    Unk_ddb2e0_Self* self = static_cast<Unk_ddb2e0_Self*>(a0);
    Unk_ddb2e0_Local28_0* p0;
    {
        Unk_239a418_Ref<Unk_ddb2e0_Local28_0> l0 = Unk_dcaa80();
        p0 = l0.m_ptr;
    }
    if (self->field_a0 != 0) {
        Unk_24ba5a8_Data_0_90_60* p2 =
            Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(
                    Unk_24ba5a8->field_90))
                .m_ptr->field_60;
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_60_340> p3(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_60_340>&>(p2->field_340));
        p3.m_ptr->field_58 = 0;
        return;
    }
    p0->field_68->field_755 = 1;
}

void Unk_dcfc30(void*);

// 0x7100dcd660
void Unk_dcd660() {
    if (Unk_dcaa80().m_ptr != nullptr)
        Unk_dcfc30(reinterpret_cast<u8*>(Unk_dcaa80().m_ptr->field_68) + 0x420);
}

struct Unk_dcd170_Self;
u32 Unk_dcd170(Unk_dcd170_Self* self, const u64* from, u64* out, u32 room);

// 0x7100dcd0d0
u32 Unk_dcd0d0(const u64* from, u64* out, u32 room) {
    if (Unk_dcaa80().m_ptr == nullptr)
        return 0;
    return Unk_dcd170(reinterpret_cast<Unk_dcd170_Self*>(Unk_dcaa80().m_ptr->field_68), from, out,
                      room);
}
