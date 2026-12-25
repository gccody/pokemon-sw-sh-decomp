// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_23f4760;
struct Unk_2444570;
struct Unk_2444f50;
struct Unk_e83430;
struct Unk_eb7b00_Query;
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
struct Unk_1514f20_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1514f20_Self, field_100, 0x100);
struct Unk_1515020_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1515020_Local48_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1515020_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1515020_Self_60;
struct Unk_1515020_Self_2b0;
struct Unk_1515020_Self {
    u64 _0[0xc];
    Unk_1515020_Self_60* field_60;
    u8 _68[0x248];
    Unk_1515020_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1515020_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1515020_Self, field_2b0, 0x2b0);
struct Unk_1515020_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1515020_Self_60, field_b0, 0xb0);
struct Unk_1515020_Local48_0_60;
struct Unk_1515020_Local48_0 {
    u64 _0[0xc];
    Unk_1515020_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1515020_Local48_0, field_60, 0x60);
struct Unk_1515020_Self_2b0_2e8;
struct Unk_1515020_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_1515020_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_1515020_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1515020_Self_2b0, field_2e8, 0x2e8);
struct Unk_1515020_Local48_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1515020_Local48_0_60, field_48, 0x48);
struct Unk_1515020_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1515020_Self_2b0_2e8, field_48, 0x48);
struct Unk_15153a0_Self_4c0_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15153a0_Local38 {
    void** field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15153a0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15153a0_Local38, field_8, 0x8);
struct Unk_15153a0_Self_4c0;
struct Unk_15153a0_Self {
    u64 _0[0x98];
    Unk_15153a0_Self_4c0* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_15153a0_Self, field_4c0, 0x4c0);
struct Unk_15153a0_Self_4c0_58;
struct Unk_15153a0_Self_4c0 {
    u64 _0[0xb];
    Unk_15153a0_Self_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_15153a0_Self_4c0, field_58, 0x58);
struct Unk_15153a0_Self_4c0_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15153a0_Self_4c0_58, field_48, 0x48);
struct Unk_1515520_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1515520_Self, field_100, 0x100);
struct Unk_151b940_Self_30;
struct Unk_151b940_Self_50;
struct Unk_151b940_Self_70;
struct Unk_151b940_Self_90;
struct Unk_151b940_Self_b0;
struct Unk_151b940_Self_30 {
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_151b940_Self_50 {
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_151b940_Self_70 {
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_151b940_Self_90 {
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_151b940_Self_b0 {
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
void Unk_14e1a30(u64, bool);
u64 Unk_e84310(Unk_23f4760*, const u64&);
void Unk_e80580(u64, bool, bool);
Unk_239a418_Ref<Unk_1515020_Local48_0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
void Unk_eb7b00(Unk_2444570*, Unk_eb7b00_Query*, bool);
void Unk_14ea9a0(Unk_2444f50*, u32);
void Unk_e83430_call(const Unk_e83430*, void*);

// 0x7101514f20
void Unk_1514f20(void* a0) {
    Unk_1514f20_Self* self = static_cast<Unk_1514f20_Self*>(a0);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0x84800ae152bcc465;
    Unk_14e1a30(Unk_e84310(static_cast<Unk_23f4760*>(p0), *&l0), 0);
    Unk_e80580(reinterpret_cast<u64>(self), 0, 1);
}

// 0x7101515020
void Unk_1515020(void* a0, u64 a1, u64 a2) {
    Unk_1515020_Self* self = static_cast<Unk_1515020_Self*>(a0);
    u64 l1;
    u64 l0;
    l0 = a2;
    l1 = a1;
    Unk_1515020_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1515020_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_1515020_Local48_0_60* p1;
    {
        Unk_239a418_Ref<Unk_1515020_Local48_0> l2 = Unk_e7eb10(self->field_60->field_b0, 0);
        p1 = l2.m_ptr->field_60;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1515020_Local48_0_60_48*>(&p1->field_48)->vf2();
        }
    }
    Unk_1515020_Self_2b0_2e8* p2 = p0->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1515020_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p1), &l1, reinterpret_cast<Unk_239a418*>(p2));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1515020_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    }
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0), reinterpret_cast<u64>(&l0), 0xa);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1515020_Local48_0_60_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_1515020_Self_2b0_48*>(&p0->field_48)->vf3();
}

// 0x71015153a0
void Unk_15153a0(void* a0) {
    Unk_15153a0_Self* self = static_cast<Unk_15153a0_Self*>(a0);
    Unk_15153a0_Self_4c0* p0 = self->field_4c0;
    void* p4;
    if (p0 != nullptr) {
        Unk_15153a0_Self_4c0_58* p1 = p0->field_58;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_15153a0_Self_4c0_58_48*>(&p1->field_48)->vf2();
            reinterpret_cast<Unk_15153a0_Self_4c0_58_48*>(&p1->field_48)->vf3();
            Unk_15153a0_Self_4c0_58* p2 = self->field_4c0->field_58;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_15153a0_Self_4c0_58_48*>(&p2->field_48)->vf2();
            }
            void* l1;
            Unk_15153a0_Local38 l0;
            l0.field_0 = &l1;
            l0.field_8 = 0xe2c06acab97c29c2;
            l1 = nullptr;
            Unk_eb7b00(reinterpret_cast<Unk_2444570*>(p2), reinterpret_cast<Unk_eb7b00_Query*>(&l0),
                       false);
            void* p3 = l1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_15153a0_Self_4c0_58_48*>(&p2->field_48)->vf3();
                p4 = p3;
            } else {
                p4 = p3;
            }
        } else {
            p4 = nullptr;
        }
    } else {
        p4 = nullptr;
    }
    Unk_14ea9a0(static_cast<Unk_2444f50*>(p4), 0);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(p4), 1);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(p4), 2);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(p4), 3);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(p4), 4);
}

// 0x7101515520
void Unk_1515520(void* a0) {
    Unk_1515520_Self* self = static_cast<Unk_1515520_Self*>(a0);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0x2046ddf23e2b8d2d;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
}
